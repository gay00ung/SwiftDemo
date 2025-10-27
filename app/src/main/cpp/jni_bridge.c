#include <jni.h>
#include <dlfcn.h>
#include <android/log.h>
#include <stdint.h>

#define LOGE(...) __android_log_print(ANDROID_LOG_ERROR, "SwiftDemo", __VA_ARGS__)

typedef int32_t (*swift_add_fn)(int32_t, int32_t);

JNIEXPORT jint JNICALL
Java_net_lateinit_swiftdemo_SwiftBridge_swift_1add(
        JNIEnv* env, jclass clazz, jint a, jint b) {

    void* handle = dlopen("libswiftlib.so", RTLD_NOW);
    if (!handle) {
        LOGE("dlopen failed: %s", dlerror());
        return -1;
    }
    swift_add_fn sym = (swift_add_fn)dlsym(handle, "swift_add");
    if (!sym) {
        LOGE("dlsym failed: %s", dlerror());
        dlclose(handle);
        return -1;
    }
    int32_t res = sym((int32_t)a, (int32_t)b);
    dlclose(handle);
    return (jint)res;
}

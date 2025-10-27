package net.lateinit.swiftdemo

object SwiftBridge {
    init {
        // 순서 중요: Swift .so 먼저, 그다음 브리지 .so
        System.loadLibrary("swiftlib")
        System.loadLibrary("jnibridge")
    }
    external fun swift_add(a: Int, b: Int): Int
}

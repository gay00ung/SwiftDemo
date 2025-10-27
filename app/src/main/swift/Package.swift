//
// Created by shingayeong on 2025. 10. 27..
//
// swift-tools-version: 6.3
import PackageDescription

let package = Package(
    name: "swiftlib",
    products: [
        .library(name: "swiftlib", type: .dynamic, targets: ["swiftlib"]),
    ],
    targets: [
        .target(
            name: "swiftlib",
            dependencies: [],           // ← 의존성 비움
            linkerSettings: [
                .linkedLibrary("log"),  // 필요 시만
            ]
        )
    ]
)

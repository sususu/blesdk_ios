#import <HwBluetoothSDK/HwBluetoothSDK.h>
#import <HwBluetoothSDK/HwMultipleFileTransferModel.h>
#import <HwBluetoothSDK/HwBluetoothCenter+JLWatchFace.h>
#import <HwBluetoothSDK/HwJLWatchFaceConfigModel.h>
#import <AiSDK/AiSDK.h>
#import <AiSDK/AiSDK+HealthAgents.h>
#import <AiSDK/DefaultHealthAnalysisResultHandler.h>
#import <AiSDK/AppOnlyHealthAnalysisResultHandler.h>
#import "HaWoFFmpegBridge.h"
#import "HWImageresizerViewController.h"
#import "JPImageresizerConfigure.h"

// Keep the exact Objective-C block for removal across the Swift bridge.
static inline dispatch_block_t _Nonnull DemoListenForWorkoutRequests(HwDeviceWorkoutRequestCallback _Nonnull callback) {
    HwDeviceWorkoutRequestCallback listener = [callback copy];
    [[HwBluetoothSDK sharedInstance] addDeviceWorkoutRequestListener:listener];
    return ^{
        [[HwBluetoothSDK sharedInstance] removeDeviceWorkoutRequestListener:listener];
    };
}

#include <jni.h>
#include <android/log.h>
#include <random>
#include <cstdint>
#include <cstdio>

#define TAG "udidspoof"
#define LOGI(...) __android_log_print(ANDROID_LOG_INFO, TAG, __VA_ARGS__)

extern "C" JNIEXPORT jint JNICALL JNI_OnLoad(JavaVM *, void *) {
    LOGI("loaded");
    return JNI_VERSION_1_6;
}

extern "C" JNIEXPORT jstring JNICALL
Java_com_netease_neox_UdidSpoof_next(JNIEnv *env, jclass) {
    std::random_device rd;
    uint64_t v = ((uint64_t)rd() << 32) | (uint64_t)rd();
    char buf[17];
    snprintf(buf, sizeof buf, "%016llx", (unsigned long long)v);
    LOGI("next() -> %s", buf);
    return env->NewStringUTF(buf);
}

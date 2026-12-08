#include <jni.h>
#include <random>
#include <cstdint>
#include <cstdio>

extern "C" JNIEXPORT jstring JNICALL
Java_com_netease_neox_UdidSpoof_next(JNIEnv *env, jclass) {
    std::random_device rd;
    uint64_t v = ((uint64_t)rd() << 32) | (uint64_t)rd();
    char buf[17];
    snprintf(buf, sizeof buf, "%016llx", (unsigned long long)v);
    return env->NewStringUTF(buf);
}

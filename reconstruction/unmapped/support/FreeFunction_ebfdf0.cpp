// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below and in the header
// SPDX-License-Identifier: CC0-1.0
// s_lockebfdf0: GUESS(low)
// Adapted bodies: none
// 0xebfdf0 Functionebfdf0
// CI hash: 0xebfdf0 ?Functionebfdf0@@YA_NPEAXII@Z
// 0x17b1ad0 s_lockebfdf0
// CI hash: 0x17b1ad0 ??__Fs_lockebfdf0@?1??Functionebfdf0@@YA_NPEAXII@Z@YAXXZ
#include "FreeFunction_ebfdf0.h"

// Asks the callback under a lock; the answer is yes while no callback is set.
bool Functionebfdf0(void* a_object, std::uint32_t a_value1, std::uint32_t a_value2)
{
    static CriticalSection s_lockebfdf0;
    s_lockebfdf0.Lock();
    bool result;
    if (g_callback331a808) {
        result = g_callback331a808(a_object, a_value1, a_value2);
    } else {
        result = true;
    }
    s_lockebfdf0.Unlock();
    return result;
}

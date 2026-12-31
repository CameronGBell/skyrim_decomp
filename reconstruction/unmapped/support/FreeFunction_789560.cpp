// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below and in the header
// SPDX-License-Identifier: CC0-1.0
// s_lock789560: GUESS(low)
// Adapted bodies: none
// 0x789560 Function789560
// CI hash: 0x789560 ?Function789560@@YAAEAVCriticalSection@@XZ
// 0x179d890 s_lock789560
// CI hash: 0x179d890 ??__Fs_lock789560@?1??Function789560@@YAAEAVCriticalSection@@XZ@YAXXZ
#include "FreeFunction_789560.h"

// Returns a lock that is set up on first use and deleted at exit.
CriticalSection& Function789560()
{
    static CriticalSection s_lock789560;
    return s_lock789560;
}

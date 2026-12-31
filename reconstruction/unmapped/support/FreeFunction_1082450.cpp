// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original clean-room reconstruction from the pinned image listing; no third-party body adapted.
// SPDX-License-Identifier: CC0-1.0
// 0x1082450 Function1082450
// CI hash: 0x1082450 ?Function1082450@@YAPEAXPEBX@Z
// Adapted bodies: none
#include "FreeFunction_1082450.h"

namespace
{
    extern "C" void __fastcall Helper_15a97ec(void* a_dst, const void* a_src, std::uint32_t a_size);  // 0x15a97ec
}

// Copies 0xC710 bytes into a stack buffer via Helper_15a97ec and returns the buffer address.
void* Function1082450(const void* a_src)
{
    char buf[0xC710];
    Helper_15a97ec(buf, a_src, sizeof(buf));
    return buf;
}

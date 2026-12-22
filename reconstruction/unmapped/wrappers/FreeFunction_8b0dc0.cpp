// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x8b0dc0 Function8b0dc0
// CI hash: 0x8b0dc0 ?Function8b0dc0@@YA_NPEBUHost8b0dc0@@@Z
// Adapted bodies: none
// Function8b0dc0, Host8b0dc0, flags8, unk00: GUESS(low) STANDIN
#include "FreeFunction_8b0dc0.h"

// Checks whether bits 18-20 of the host flags field are neither 0 nor 5.
bool Function8b0dc0(const Host8b0dc0* a_host)
{
    std::uint32_t masked = a_host->flags8 & 0x1c0000u;
    return masked != 0 && masked != 0x140000u;
}

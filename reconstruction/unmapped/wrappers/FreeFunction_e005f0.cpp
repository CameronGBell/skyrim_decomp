// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xe005f0 Functione005f0
// CI hash: 0xe005f0 ?Functione005f0@@YAXPEAXPEBD_K@Z
// Adapted bodies: none
// Functione005f0, Calleee005f0: GUESS(low) STANDIN
#include "FreeFunction_e005f0.h"

#include <cstring>

// Resolves a_len via strlen when a_len is static_cast<std::size_t>(-1) and forwards to the helper.
void Functione005f0(void* a_host, const char* a_str, std::size_t a_len)
{
    if (a_len == static_cast<std::size_t>(-1))
    {
        a_len = std::strlen(a_str);
    }
    Calleee005f0(a_host, a_str, a_len);
}

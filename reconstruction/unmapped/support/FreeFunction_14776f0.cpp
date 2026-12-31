// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14776f0 Function14776f0
// CI hash: 0x14776f0 ?Function14776f0@@YA?AUOptionalInt_14776f0@@PEBD@Z
// Adapted bodies: none.
#include "FreeFunction_14776f0.h"

// Parses one of two known string tokens into an optional integer code.
OptionalInt_14776f0 Function14776f0(const char* a_text)
{
    if (CompareStr_128eb20(a_text, g_tokenA_14776f0) == 0) {
        return OptionalInt_14776f0(0);
    }
    if (CompareStr_128eb20(a_text, g_tokenB_14776f0) == 0) {
        return OptionalInt_14776f0(1);
    }
    return OptionalInt_14776f0();
}

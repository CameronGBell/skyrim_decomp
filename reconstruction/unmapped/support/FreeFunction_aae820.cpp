// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xaae820 Functionaae820
// Adapted bodies: none
// Functionaae820, StringBuf_aae820, data_00, size_08: GUESS(low) STANDIN
#include "FreeFunction_aae820.h"

// Replaces one or all matching characters in the string buffer.
std::int32_t Functionaae820(StringBuf_aae820* a_str, char a_from, char a_to, std::int32_t a_replaceAll)
{
    std::int32_t replaced = 0;
    for (std::int32_t i = 0; i < a_str->size_08 - 1; ++i)
    {
        if (a_str->data_00[i] == a_from)
        {
            a_str->data_00[i] = a_to;
            replaced = 1;
            if (!a_replaceAll)
            {
                break;
            }
        }
    }
    return replaced;
}

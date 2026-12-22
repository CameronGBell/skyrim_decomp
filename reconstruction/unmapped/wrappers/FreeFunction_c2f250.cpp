// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xc2f250 Functionc2f250
// CI hash: 0xc2f250 ?Functionc2f250@@YAXPEAXPEAGG@Z
// Adapted bodies: none
// Functionc2f250: GUESS(low) STANDIN
#include "FreeFunction_c2f250.h"

// Finds the first element equal to a_target in a 3-element array and replaces it with 0xffff.
void Functionc2f250(void*, std::uint16_t* a_arr, std::uint16_t a_target)
{
    for (std::int32_t i = 0; i < 3; ++i)
    {
        if (a_arr[i] == a_target)
        {
            a_arr[i] = 0xffffu;
            return;
        }
    }
}

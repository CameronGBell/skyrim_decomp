// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xed4a60 Functioned4a60
// Adapted bodies: none
// Functioned4a60, GetSeparator_ed79c0: GUESS(low) STANDIN
#include "FreeFunction_ed4a60.h"

void Functioned4a60(char* a_dst, const char* a_src)
{
    int ch = *a_src;
    while (ch != 0)
    {
        ++a_src;
        if (ch == 47 || ch == 92)
        {
            ch = GetSeparator_ed79c0();
        }
        *a_dst = static_cast<char>(ch);
        ++a_dst;
        ch = *a_src;
    }
}

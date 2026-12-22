// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1475ab0 Function1475ab0
// CI hash: 0x1475ab0 ?Function1475ab0@@YAPEBDPEBD@Z
// Adapted bodies: none
// Function1475ab0: GUESS(low) STANDIN
#include "FreeFunction_1475ab0.h"

// Advances past leading control and space characters up to 0x20, stopping at null or any character > 0x20.
const char* Function1475ab0(const char* a_str)
{
    while (*a_str != 0 && *a_str <= 0x20)
    {
        ++a_str;
    }
    return a_str;
}

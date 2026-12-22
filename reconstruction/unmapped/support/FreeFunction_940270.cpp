// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x940270 Function940270
// Adapted bodies: none
#include "FreeFunction_940270.h"

// Copies values from a_src->ptr08 and stores the result of Call915090 into a_out when a_src is non-null.
void Function940270(Out940270* a_out, Src940270* a_src)
{
    if (a_src != nullptr) {
        a_out->val00 = a_src->ptr08->val00;
        Node940270* next = a_src->ptr08->next08;
        a_out->val08 = next != nullptr ? next->val00 : 0u;
        a_out->val10 = a_src->Call915090();
    }
}

// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x126f0c0 Function126f0c0
// Adapted bodies: none
#include "FreeFunction_126f0c0.h"

// Clears sub20 and sub10 when their respective flag bytes are nonzero.
void Function126f0c0(Obj126f0c0* a_obj) noexcept
{
    a_obj->sub20.~SubA126f0c0();
    a_obj->sub10.~SubB126f0c0();
}

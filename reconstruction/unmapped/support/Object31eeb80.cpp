// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x2cb270 (reconstruction/skyrim_shared/world/TESObjectCELL_2cb270.cpp).
// SPDX-License-Identifier: CC0-1.0
// 0x5058a0 Function5058a0
// CI hash: 0x5058a0 ?Function5058a0@@YAXXZ
// 0x5058e0 Function5058e0
// CI hash: 0x5058e0 ?Function5058e0@@YAXXZ
// Adapted bodies: none.
#include "Object31eeb80.h"

// Runs the visitor through the first function.
void Function5058a0()
{
    Action action;
    Visitor visitor{ action };
    g_object31eeb80->unk110.ForEach506030(visitor);
}

// Runs the visitor through the second function.
void Function5058e0()
{
    Action action;
    Visitor visitor{ action };
    g_object31eeb80->unk110.ForEach5061d0(visitor);
}

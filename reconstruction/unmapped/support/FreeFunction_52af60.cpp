// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x52af60 Function52af60
// Adapted bodies: none
#include "FreeFunction_52af60.h"

// Packs arguments into Args_52af60 and forwards them to Function52e640.
void Function52af60(void* a_unused, void* a_target, void* a_p2, float a_p3, void* a_p4, std::uint8_t a_p5, std::uint8_t a_p6)
{
    (void)a_unused;
    Args_52af60 args;
    args.ptr00 = a_p2;
    args.val08 = a_p3;
    args.ptr10 = a_p4;
    args.flag18 = a_p5;
    args.flag19 = a_p6;
    Function52e640(a_target, &args);
}

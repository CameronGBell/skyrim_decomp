// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original member swap from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x615110 Function615110
// CI hash: 0x615110 ?Function615110@@YAXAEAUSwapRecord615110@@0@Z
// Adapted bodies: none
#include "FreeFunction_615110.h"

// Exchanges the carried members of two records.
void Function615110(SwapRecord615110& a_lhs, SwapRecord615110& a_rhs)
{
    std::swap(a_rhs.unk0C, a_lhs.unk0C);
    std::swap(a_rhs.unk10, a_lhs.unk10);
    std::swap(a_rhs.unk14, a_lhs.unk14);
    std::swap(a_rhs.unk18, a_lhs.unk18);
    std::swap(a_rhs.unk28, a_lhs.unk28);
    std::swap(a_rhs.unk3C, a_lhs.unk3C);
    std::swap(a_rhs.unk40, a_lhs.unk40);
    std::swap(a_rhs.unk44, a_lhs.unk44);
    std::swap(a_rhs.unk48, a_lhs.unk48);
    std::swap(a_rhs.unk58, a_lhs.unk58);
    std::swap(a_rhs.unk60, a_lhs.unk60);
}

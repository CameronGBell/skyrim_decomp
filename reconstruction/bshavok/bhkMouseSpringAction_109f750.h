// Source exposure: mixed (the executable's run-time type information; the sibling decompilation; the pinned image listing; bshavok/bhkMotorAction_10bfd30.h and bshavok/bhkBinaryAction_10ed890.h, labelled there).
// Code origin: the compared body is adapted from the sibling decompilation sources listed below, in the form bhkRigidBody::SaveBinary (0x1056bc0) has here; the declarations are ours.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/globalfunc_o2_variant.cpp:2963
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/globalfunc_o2_variant.cpp:3021
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// bhkMouseSpringAction, bhkUnaryAction: EXE_RTTI
// bhkMouseSpringAction::SaveBinary: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// bhkMouseSpringActionCinfo, SwapEndian, unk10, unk14, unk18, unk1C, unk20, unk24, unk28, unk2C, unk30, unk34, unk38, unk3C: GUESS(low)
// bhkUnaryAction::SaveBinary, bhkUnaryAction::Unk_2F, bhkUnaryActionCinfo: from bshavok/bhkMotorAction_10bfd30.h, labelled there
// NiStream, saveLittleEndian, a_stream: from bshavok/bhkBinaryAction_10ed890.h, labelled there
#pragma once

#include <cstdint>
#include <intrin.h>

#include "bhkMotorAction_10bfd30.h"

// The unary action's settings followed by twelve 32-bit values.
struct bhkMouseSpringActionCinfo : bhkUnaryActionCinfo
{
    // Reverses the byte order of the twelve values.
    void SwapEndian()
    {
        unk10 = _byteswap_ulong(unk10);  // swap bytes of a big-endian field
        unk14 = _byteswap_ulong(unk14);  // swap bytes of a big-endian field
        unk18 = _byteswap_ulong(unk18);  // swap bytes of a big-endian field
        unk1C = _byteswap_ulong(unk1C);  // swap bytes of a big-endian field
        unk20 = _byteswap_ulong(unk20);  // swap bytes of a big-endian field
        unk24 = _byteswap_ulong(unk24);  // swap bytes of a big-endian field
        unk28 = _byteswap_ulong(unk28);  // swap bytes of a big-endian field
        unk2C = _byteswap_ulong(unk2C);  // swap bytes of a big-endian field
        unk30 = _byteswap_ulong(unk30);  // swap bytes of a big-endian field
        unk34 = _byteswap_ulong(unk34);  // swap bytes of a big-endian field
        unk38 = _byteswap_ulong(unk38);  // swap bytes of a big-endian field
        unk3C = _byteswap_ulong(unk3C);  // swap bytes of a big-endian field
    }

    std::uint32_t unk10;        // 10
    std::uint32_t unk14;        // 14
    std::uint32_t unk18;        // 18
    std::uint32_t unk1C;        // 1C
    std::uint32_t unk20;        // 20
    std::uint32_t unk24;        // 24
    std::uint32_t unk28;        // 28
    std::uint32_t unk2C;        // 2C
    std::uint32_t unk30;        // 30
    std::uint32_t unk34;        // 34
    std::uint32_t unk38;        // 38
    std::uint32_t unk3C;        // 3C
};
static_assert(sizeof(bhkMouseSpringActionCinfo) == 0x40, "bhkMouseSpringActionCinfo size");

class bhkMouseSpringAction : public bhkUnaryAction
{
public:
    void SaveBinary(NiStream& a_stream) override;  // 1B, compared: 0x109f750
};

// Source exposure: mixed (community declarations; sibling declarations through another repo unit; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESCameraState, ThirdPersonState, PlayerInputHandler, GetRotation, UpdateRotation, Unk_0A: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiQuaternion: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); declared in reconstruction/gamebryo/nimain/NiQuaternion_2fbdf0.h
// NiMatrix3, NiPoint3: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); declared in the same header
// ThirdPersonState::Function8fda40, Unk_0D, Unk_0C, Unk_0B, Unk_09, Unk_05, Unk_06, Unk_07, Unk_08, Unk_03, Unk_02, Unk_01, unk08, unk30, unk68, operator*, a_matrix, a_point, a_offset, a_flattenY: GUESS(low)
// ToRotation: GUESS(low); the name reconstruction/gamebryo/nimain/NiQuaternion_2fbdf0.h gives the callee
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:14731
// Adapted bodies: none. The origin check reports operator* as similar to the sibling body below; that source was not opened and no reuse is known.
#pragma once

#include "../../gamebryo/nimain/NiQuaternion_2fbdf0.h"

#include <cstddef>
#include <cstdint>

// Rotates a point by a matrix.
inline f3m_008e2480::NiPoint3 operator*(const f3m_008e2480::NiMatrix3& a_matrix, const f3m_008e2480::NiPoint3& a_point)
{
    f3m_008e2480::NiPoint3 result;
    result.x = a_matrix.m_pEntry[0][0] * a_point.x + a_matrix.m_pEntry[0][1] * a_point.y + a_matrix.m_pEntry[0][2] * a_point.z;
    result.y = a_matrix.m_pEntry[1][0] * a_point.x + a_matrix.m_pEntry[1][1] * a_point.y + a_matrix.m_pEntry[1][2] * a_point.z;
    result.z = a_matrix.m_pEntry[2][0] * a_point.x + a_matrix.m_pEntry[2][1] * a_point.y + a_matrix.m_pEntry[2][2] * a_point.z;
    return result;
}

// The camera state base; only the virtual slots up to the ones used here are declared.
class TESCameraState
{
public:
    virtual ~TESCameraState();                                        // 00
    virtual void Unk_01();                                            // 01
    virtual void Unk_02();                                            // 02
    virtual void Unk_03();                                            // 03
    virtual void GetRotation(f3m_008e2480::NiQuaternion& a_rotation);  // 04
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();

    std::uint8_t unk08[0x18];  // 08
};

// The input handler base of the state.
class PlayerInputHandler
{
public:
    virtual ~PlayerInputHandler();  // 00
};

// The third person camera state.
class ThirdPersonState : public TESCameraState, public PlayerInputHandler
{
public:
    virtual void Unk_09();          // 09
    virtual void Unk_0A();          // 0A
    virtual void Unk_0B();          // 0B
    virtual void Unk_0C();          // 0C
    virtual void Unk_0D();          // 0D
    virtual void UpdateRotation();  // 0E

    void Function8fda40(f3m_008e2480::NiPoint3& a_offset, bool a_flattenY);  // compared: 0x8fda40

    std::uint8_t           unk30[0x68 - 0x28];  // 28
    f3m_008e2480::NiPoint3 unk68;               // 68
};
static_assert(offsetof(ThirdPersonState, unk68) == 0x68, "ThirdPersonState::unk68 offset");

// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: clean-room reconstruction from the pinned SkyrimSE 1.7.104 binary.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Functiond3b4c0, Cxform_d3b4c0, Matrix_d3b4c0, FilterList_d3b4c0, CharPosInfo_d3b4c0, Character_d3b4c0, DisplayEntry_d3b4c0, DisplayList_d3b4c0, GetFilters_d3b4c0, AddDisplayObject_d3b4c0: GUESS(low) STANDIN
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../thirdparty/scaleform/GRefCountImplCore.h"

struct Cxform_d3b4c0
{
    float m[8];  // 00
};

struct Matrix_d3b4c0
{
    float m[2][3];  // 00

    // guess: copies the six 2D affine matrix entries element-by-element.
    Matrix_d3b4c0& operator=(const Matrix_d3b4c0& a_rhs)
    {
        m[0][0] = a_rhs.m[0][0];
        m[0][1] = a_rhs.m[0][1];
        m[0][2] = a_rhs.m[0][2];
        m[1][0] = a_rhs.m[1][0];
        m[1][1] = a_rhs.m[1][1];
        m[1][2] = a_rhs.m[1][2];
        return *this;
    }
};

struct FilterList_d3b4c0
{
    std::uint64_t unk00[4];  // 00
};

struct CharPosInfo_d3b4c0
{
    std::uint8_t unk00[0x18];  // 00
    Cxform_d3b4c0 cxform;      // 18
    Matrix_d3b4c0 matrix;      // 38
    std::uint32_t ratio;       // 50
    std::int32_t depth;        // 54
    std::uint32_t unk58;       // 58
    std::uint16_t clipDepth;   // 5C
    std::uint8_t blendMode;    // 5E
    std::uint8_t flags;        // 5F
};

struct Character_d3b4c0 : public GRefCountNTSImpl
{
    virtual void OnCxformChanged() = 0;                 // 008
    virtual void Unk_02() = 0;                          // 010
    virtual void Unk_03() = 0;                          // 018
    virtual void Unk_04() = 0;                          // 020
    virtual std::uint32_t GetBlendMode() = 0;           // 028
    virtual void Unk_06() = 0;                          // 030
    virtual void Unk_07() = 0;                          // 038
    virtual void Unk_08() = 0;                          // 040
    virtual void SetBlendMode(std::uint32_t a_mode) = 0; // 048
    virtual void Unk_0A() = 0;                          // 050
    virtual void Unk_0B() = 0;                          // 058
    virtual void SetFilters(const FilterList_d3b4c0* a_filters) = 0; // 060
    virtual void Unk_0D() = 0;                          // 068
    virtual void Unk_0E() = 0;                          // 070
    virtual void Unk_0F() = 0;                          // 078
    virtual void Unk_10() = 0;                          // 080
    virtual void Unk_11() = 0;                          // 088
    virtual void Unk_12() = 0;                          // 090
    virtual void Unk_13() = 0;                          // 098
    virtual void Unk_14() = 0;                          // 0A0
    virtual void Unk_15() = 0;                          // 0A8
    virtual void Unk_16() = 0;                          // 0B0
    virtual void Unk_17() = 0;                          // 0B8
    virtual void Unk_18() = 0;                          // 0C0
    virtual void Unk_19() = 0;                          // 0C8
    virtual void Unk_1A() = 0;                          // 0D0
    virtual void Unk_1B() = 0;                          // 0D8
    virtual void Unk_1C() = 0;                          // 0E0
    virtual void Unk_1D() = 0;                          // 0E8
    virtual void OnAddToDisplayList() = 0;              // 0F0
    virtual void Unk_1F() = 0;                          // 0F8
    virtual void Unk_20() = 0;                          // 100
    virtual void Unk_21() = 0;                          // 108
    virtual void OnUnload() = 0;                        // 110

    std::uint8_t unk10[0x14];  // 10
    std::int32_t depth;        // 24
    std::uint32_t unk28;       // 28
    std::uint32_t ratio;       // 2C
    std::uint64_t unk30;       // 30
    Cxform_d3b4c0 cxform;      // 38
    Matrix_d3b4c0 matrix;      // 58
    std::uint8_t unk70[0x24];  // 70
    std::uint16_t clipDepth;   // 94
    std::uint16_t flags;       // 96
};

struct DisplayEntry_d3b4c0
{
    Character_d3b4c0* character;  // 00

    // guess: releases any currently held character and installs the replacement with a new reference.
    void SetCharacter(Character_d3b4c0* a_char)
    {
        if (character != nullptr) {
            character->Release();
        }
        character = a_char;
        if (a_char != nullptr) {
            a_char->AddRef();
        }
    }
};

struct DisplayList_d3b4c0
{
    DisplayEntry_d3b4c0* data;  // 00
    std::intptr_t size;         // 08
    std::uint64_t unk10;        // 10
    std::uint64_t unk18;        // 18
};

FilterList_d3b4c0* GetFilters_d3b4c0(FilterList_d3b4c0* a_out, const CharPosInfo_d3b4c0* a_posInfo);
void AddDisplayObject_d3b4c0(
    DisplayList_d3b4c0* a_list,
    const CharPosInfo_d3b4c0* a_posInfo,
    Character_d3b4c0* a_newChar,
    std::uint32_t a_addFlags);

// guess: replaces an existing display-list object at the target depth or adds it when absent.
void Functiond3b4c0(
    DisplayList_d3b4c0* a_list,
    const CharPosInfo_d3b4c0* a_posInfo,
    Character_d3b4c0* a_newChar);  // compared: 0xd3b4c0

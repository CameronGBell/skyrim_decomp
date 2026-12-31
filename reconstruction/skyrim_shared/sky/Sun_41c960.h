// Source exposure: mixed (the public Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: written from the pinned image listing with the cited sibling body at hand; the steps agree.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140650000_b_f4.cpp:126
// Sun::CalculateSunGlare, spSunQuery, bDoOcclusionTests, spSunAccumulator: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSShaderAccumulator::IssueSunOcclusionQuery: as in the merged bsshader/BSShaderAccumulator_1520db0.h: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject, NiPointer: from gamebryo/nimain/NiPointer.h, labelled there
// BSTriShape, BSShaderAccumulator: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what is used here is declared
// kSkyContext, kCulled, SetCulled, a_test, a_accumulator, a_camera, unk00, unk10, unk30: GUESS(low)
// BSTriShape::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "gamebryo/nimain/NiPointer.h"

class NiCamera;

// The allocation context of the sky.
constexpr std::uint32_t kSkyContext = 93;

class BSTriShape : public NiRefObject
{
public:
    static constexpr std::uint32_t kCulled = 1 << 0;

    void SetCulled(bool a_culled)
    {
        if (a_culled) {
            flags |= kCulled;
        } else {
            flags &= ~kCulled;
        }
    }

    std::uint8_t  unk10[0xE4];  // 10
    std::uint32_t flags;        // F4
};
static_assert(offsetof(BSTriShape, flags) == 0xF4, "BSTriShape::flags offset");

class BSShaderAccumulator : public NiRefObject
{
public:
    void IssueSunOcclusionQuery(BSTriShape* a_geometry, std::uint32_t a_index, NiCamera* a_camera);  // callee at 0x1520db0
};

// The merged Sun_41ca50.h knows the last two members by their offsets only.
class Sun
{
public:
    void CalculateSunGlare(std::uint32_t a_test, BSShaderAccumulator* a_accumulator, NiCamera* a_camera);  // compared: 0x41c960

    std::uint8_t                   unk00[0x28];        // 00
    BSTriShape*                    spSunQuery;         // 28
    std::uint8_t                   unk30[0x1C];        // 30
    bool                           bDoOcclusionTests;  // 4C
    NiPointer<BSShaderAccumulator> spSunAccumulator;   // 50
};
static_assert(offsetof(Sun, spSunQuery) == 0x28, "Sun::spSunQuery offset");
static_assert(offsetof(Sun, bDoOcclusionTests) == 0x4C, "Sun::bDoOcclusionTests offset");
static_assert(offsetof(Sun, spSunAccumulator) == 0x50, "Sun::spSunAccumulator offset");

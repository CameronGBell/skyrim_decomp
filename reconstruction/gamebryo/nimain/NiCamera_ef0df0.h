// Source exposure: mixed (local pinned-image analysis and labelled declarations).
// Code origin: original reconstruction from the local listing and labelled declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiCamera, WorldPtToScrPt, worldToCam, port: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
// unrecovered000, unrecovered150, unrecovered184: GUESS(low)
// Recipe: reconstruction/recipes/o2-fpfast.json
#pragma once

#include "NiRect.h"

#include <cstddef>
#include <cstdint>
#include "NiPoint3_2dfa60.h"

class NiCamera
{
public:
    bool WorldPtToScrPt(const NiPoint3& in, float& xOut, float& yOut, float zeroTolerance) const;

    std::uint8_t unrecovered000[0x110];  // 000
    float worldToCam[4][4];              // 110
    std::uint8_t unrecovered150[0x24];   // 150
    NiRect<float> port;                  // 174
    std::uint8_t unrecovered184[0x4];    // 184
};
static_assert(offsetof(NiCamera, worldToCam) == 0x110, "worldToCam offset");
static_assert(offsetof(NiCamera, port) == 0x174, "port offset");
static_assert(sizeof(NiCamera) == 0x188, "NiCamera size");

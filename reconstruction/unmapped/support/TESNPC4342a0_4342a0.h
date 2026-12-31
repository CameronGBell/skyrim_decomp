// Source exposure: mixed (pinned image listing, community and CrashLogger declarations, public Fallout 4 sibling names and adapted logic through unmapped/support/HeadPartList_4340f0.h).
// Code origin: adapted from unmapped/support/HeadPartList_4340f0.h (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESNPC4342a0, HasOverlays, GetBaseOverlays, GetNumBaseOverlays, headParts, numHeadParts: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// ApplyHeadParts, a_request, unk00: GUESS(low) STANDIN
// MorphRequest4340f0, g_faceManager219e5e0, face, name, weight: from unmapped/support/HeadPartList_4340f0.h, labelled there
// BGSHeadPart, HasModel, GetModel, GetMorphModel, formEditorID, kChargenMorph, HasModelPath: from skyrim_shared/facegen/BSFaceGenManager_432a20.h, labelled there
// BSFaceGenModel, ApplyRaceMorph: CRASHLOGGER_PDB(59818@2026.10.24)
// GetFaceGenModel: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSFixedString, BSTriShape, NiPointer, GetObjectByName, AsTriShape: from the headers that skyrim_shared/facegen/BSFaceGenManager_432a20.h includes, labelled there
// ApplyToPart, manager, part, object, shape, model, morphModel, request, parts, count, i: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "HeadPartList_4340f0.h"

// An actor base as far as its head parts are read here.
class TESNPC4342a0
{
public:
    bool HasOverlays() const;                  // callee at 0x3c8c00
    BGSHeadPart** GetBaseOverlays() const;     // callee at 0x3c8d00
    std::uint32_t GetNumBaseOverlays() const;  // callee at 0x3c8d90
    void ApplyHeadParts(const MorphRequest4340f0& a_request) const;

    std::uint8_t  unk00[0x238];  // 000
    BGSHeadPart** headParts;     // 238
    std::uint8_t  numHeadParts;  // 240
};
static_assert(offsetof(TESNPC4342a0, numHeadParts) == 0x240, "numHeadParts offset");

// Source exposure: mixed (local pinned-image analysis and labelled declarations).
// Code origin: original reconstruction from the local listing and labelled declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiCamera, WorldPtToScreenPt3: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
// Recipe: reconstruction/recipes/o2-fpfast.json
#pragma once

#include "NiRect.h"
#include "NiPoint3_2dfa60.h"

class NiCamera
{
public:
    static bool WorldPtToScreenPt3(
        const float matrix[4][4],
        const NiRect<float>& port,
        const NiPoint3& in,
        float& xOut,
        float& yOut,
        float& zOut,
        float zeroTolerance);
};

// Source exposure: mixed (Fallout 3 sibling, not opened while drafting; pinned image and cited public declarations; CommonLibSSE-NG declarations; CrashLogger PDB names, executable RTTI).
// Code origin: original reconstruction from the pinned blend and spline code.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBSplineTransformInterpolator: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24)
// LoadBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// value, translationHandle, rotationHandle, scaleHandle: GUESS(low)
// NiQuatTransform, NiQuaternion: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiQuatTransform::LoadBinary: GUESS(low); the transform layouts follow the measured offsets
// Adapted bodies: none known. ReadValue resembles a helper in the sibling source named below; that
// file was not opened while drafting and nothing was adapted from it.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/staging/blk_00a80000_o2.cpp:3546 resembles ReadValue (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
#pragma once

#include "NiBSplineInterpolator_f77f50.h"
#include "../nimain/NiPoint3_2dfa60.h"

// NiQuaternion: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
struct NiQuaternion
{
    float w;
    float x;
    float y;
    float z;
};

// The transform value is read through its own out-of-line loader, at the measured offset.
class NiQuatTransform
{
public:
    void LoadBinary(NiStream& stream);

    NiPoint3 translation;
    NiQuaternion rotation;
    float scale;
};
static_assert(sizeof(NiQuatTransform) == 0x20, "quaternion transform size");

class NiBSplineTransformInterpolator : public NiBSplineInterpolator
{
public:
    void LoadBinary(NiStream& stream) override;

private:
    NiQuatTransform value;
    std::uint32_t translationHandle;
    std::uint32_t rotationHandle;
    std::uint32_t scaleHandle;
};
static_assert(sizeof(NiBSplineTransformInterpolator) == 0x60, "transform spline size");

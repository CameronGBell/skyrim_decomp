// Source exposure: mixed (the executable's run-time type information; community declarations; the merged unit skyrim_shared/facegen/BSFaceGenAnimationData_423ae0.h; the shared entry model unmapped/support/FreeFunction_246fe0.h; the pinned image listing).
// Code origin: adapted from the merged unit skyrim_shared/facegen/BSFaceGenAnimationData_423ae0.h and .cpp (0x423ae0) and written from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSFaceGenAnimationData::~BSFaceGenAnimationData, from the merged skyrim_shared/facegen/BSFaceGenAnimationData_423ae0.h and .cpp.
// BSFaceGenKeyframeMultiple, NiExtraData, BSFaceGenAnimationData: EXE_RTTI
// BSFaceGenAnimationData::~BSFaceGenAnimationData, BSFaceGenAnimationData::GetRTTI: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFaceGenAnimationData::unk18, ::unk20, ::unk40, ::unk60, ::unk80, ::unkA0, ::unkC0, ::unkE0, ::unk100, ::unk120, ::unk140, ::unk160, ::unk180, ::unk1A0, ::unk228, BSFaceGenKeyframeMultiple::unk08, NiExtraData::unk08, Object228::Function246fe0, BSFaceGenAnimationData::Function4249c0: GUESS(low); offsets from the image, purposes unknown
// Object228: GUESS(low) STANDIN; the object at 0x228, laid out as Entry246fe0
// Entry246fe0 and its fields, Function246fe0: from the included unmapped/support/FreeFunction_246fe0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../unmapped/support/FreeFunction_246fe0.h"

// A member destroyed out of line.
class BSFaceGenKeyframeMultiple
{
public:
    virtual ~BSFaceGenKeyframeMultiple();  // callee at 0x431310

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(BSFaceGenKeyframeMultiple) == 0x20, "BSFaceGenKeyframeMultiple size");

// The object at 0x228 of the animation data, with the shared release-entry layout.
class Object228 : public Entry246fe0
{
public:
    // noexcept: the destructor still owns its members at this call, the target's exception data has a later
    // entry that requires this call not to throw, and the callee only updates a reference count and calls the wait import, with no unwind state.
    void Function246fe0() noexcept;  // callee at 0x246fe0
};

// The extra data base.
class NiExtraData
{
public:
    virtual ~NiExtraData();  // callee at 0xef9b00

    std::uint8_t unk08[0x10];  // 08
};

// The animation state of a face.
class BSFaceGenAnimationData : public NiExtraData
{
public:
    virtual ~BSFaceGenAnimationData() override;
    void Function4249c0();  // callee at 0x4249c0

    std::uint8_t unk18[0x8];  // 18
    BSFaceGenKeyframeMultiple unk20;  // 20
    BSFaceGenKeyframeMultiple unk40;  // 40
    BSFaceGenKeyframeMultiple unk60;  // 60
    BSFaceGenKeyframeMultiple unk80;  // 80
    BSFaceGenKeyframeMultiple unkA0;  // A0
    BSFaceGenKeyframeMultiple unkC0;  // C0
    BSFaceGenKeyframeMultiple unkE0;  // E0
    BSFaceGenKeyframeMultiple unk100;  // 100
    BSFaceGenKeyframeMultiple unk120;  // 120
    BSFaceGenKeyframeMultiple unk140;  // 140
    BSFaceGenKeyframeMultiple unk160;  // 160
    BSFaceGenKeyframeMultiple unk180;  // 180
    std::uint8_t unk1A0[0x88];  // 1A0
    Object228* unk228;  // 228
};
static_assert(sizeof(BSFaceGenAnimationData) == 0x230, "the size its deleting destructor passes to the delete");
static_assert(offsetof(BSFaceGenAnimationData, unk228) == 0x228, "BSFaceGenAnimationData::unk228 offset");

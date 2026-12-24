// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included header).
// Code origin: the destructor body is that of the merged bsshader/BSDynamicTriShape_efd640.cpp, with the slot and offsets of this class from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSDynamicLines_1571350: EXE_RTTI STANDIN; the image's BSDynamicLines
// dynamicData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name is that of the same member of BSDynamicTriShape
// dynamicDataSize, unk164: GUESS(low); as in the merged BSDynamicLines_15714f0.h
// GeometryReleaser1571350, Slot24, ReleaseDynamicLines, a_geometry: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../gamebryo/nimain/BSLines_1570c50.h"

// The merged GeometryReleaser331d7c0 ends with the slot that releases plain lines; this adds the slots up to the one
// that releases dynamic lines.
class GeometryReleaser1571350 : public GeometryReleaser331d7c0
{
public:
    virtual void Slot24();
    virtual void ReleaseDynamicLines(TriShape* a_geometry);
};

// The image's BSDynamicLines. The merged BSDynamicLines_15714f0.h has neither its base class nor its destructor.
// BSDynamicLines_1571120.h and BSDynamicLines_1571190.h have base classes other than the BSLines included here, and
// declare no destructor.
class BSDynamicLines_1571350 : public BSLines
{
public:
    ~BSDynamicLines_1571350() override;  // compared: 0x1571350

    std::uint32_t dynamicDataSize;  // 160
    std::uint8_t  unk164[0xC];      // 164
    void*         dynamicData;      // 170
};
static_assert(offsetof(BSDynamicLines_1571350, dynamicDataSize) == 0x160, "BSDynamicLines_1571350 dynamicDataSize offset");
static_assert(offsetof(BSDynamicLines_1571350, dynamicData) == 0x170, "BSDynamicLines_1571350 dynamicData offset");
static_assert(sizeof(BSDynamicLines_1571350) == 0x178, "BSDynamicLines_1571350 size");

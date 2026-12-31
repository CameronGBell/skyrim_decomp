// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, CrashLogger PDB name and layout, Fallout 4 sibling declarations through hkaAnimationControl_bfd850.h).
// Code origin: original reconstruction from the pinned image listing.
// hkaDefaultAnimationControl_bf6670, cropStartAmountLocalTime, cropEndAmountLocalTime, hkaDefaultAnimationControl_bf6670::mapper: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// MotionMapper_bf6670, MotionMapper_bf6670::Apply, MapperRef_bf6670, MapperRef_bf6670::mapper, GetMotion, step, motion, delta, unk40, unkA4: GUESS(low) STANDIN; typed transform arguments for the mapper call at 0xbedfc0
// hkaAnimationControl_bfd850, hkQsTransformf_bfd850: from the included header, labelled there
#pragma once

#include "unmapped/support/hkaAnimationControl_bfd850.h"
#include <cstddef>

// The mapper view at Objbedfc0 takes two integers where this call passes transform addresses.
struct MotionMapper_bf6670
{
    void Apply(const hkQsTransformf_bfd850& delta, hkQsTransformf_bfd850& motion) const;
};

struct MapperRef_bf6670
{
    virtual ~MapperRef_bf6670();
    std::uint64_t unk08;
    const MotionMapper_bf6670* mapper;
};

class hkaDefaultAnimationControl_bf6670 : public hkaAnimationControl_bfd850
{
public:
    void GetMotion(float step, hkQsTransformf_bfd850& motion) const;

    std::uint8_t unk40[0x5C];
    float cropStartAmountLocalTime;
    float cropEndAmountLocalTime;
    std::uint8_t unkA4[0x14];
    const MapperRef_bf6670* mapper;
};
static_assert(offsetof(hkaDefaultAnimationControl_bf6670, cropStartAmountLocalTime) == 0x9C, "crop start");
static_assert(offsetof(hkaDefaultAnimationControl_bf6670, mapper) == 0xB8, "mapper reference");
static_assert(offsetof(MapperRef_bf6670, mapper) == 0x10, "mapper offset");

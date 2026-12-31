// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkaAnimationControl_bf5d80.h, hkaDefaultAnimationControlMapperData_bf6700.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkaDefaultAnimationControl: EXE_RTTI STANDIN; only what these functions need is declared
// hkaDefaultAnimationControl::listeners, hkaDefaultAnimationControl::mapper: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetMapper, SetMapper, unk58, unk5C, unk60, unk64, unk68, unk70, unk80, unk90, unk94, unk98, unk9C, unkA0: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkaAnimationControl_bf5d80.h"
#include "hkaDefaultAnimationControlMapperData_bf6700.h"

class hkaDefaultAnimationControl : public hkaAnimationControl
{
public:
    hkaDefaultAnimationControl(const hkaDefaultAnimationControl& a_other);
    virtual ~hkaDefaultAnimationControl();

    const hkaSkeletonMapper* GetMapper() const;                             // callee at 0xbf6320
    void                     SetMapper(const hkaSkeletonMapper* a_mapper);  // callee at 0xbf6340

    float                                 unk58;      // 58
    float                                 unk5C;      // 5C
    float                                 unk60;      // 60
    float                                 unk64;      // 64
    std::uint8_t                          unk68[0x8]; // 68
    hkVector4                             unk70;      // 70
    hkVector4                             unk80;      // 80
    float                                 unk90;      // 90
    float                                 unk94;      // 94
    float                                 unk98;      // 98
    float                                 unk9C;      // 9C
    std::int32_t                          unkA0;      // A0
    EmptyArray<void*>                     listeners;  // A8
    hkaDefaultAnimationControlMapperData* mapper;     // B8
};

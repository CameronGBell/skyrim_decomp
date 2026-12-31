// Source exposure: mixed (community headers; the pinned image listing; the FNV sibling for names).
// Code origin: original reconstruction from the pinned image listing; declarations reused from NiPSysEmitter_fa03b0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// NiPSysBoxEmitter: GUESS(low)
// ComputeVolumeInitialPositionAndVelocity: from NiPSysEmitter_fa03b0.h, labelled there
// m_fEmitterWidth, m_fEmitterHeight, m_fEmitterDepth: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
#pragma once

#include "gamebryo/niparticle/NiPSysEmitter_fa03b0.h"

class NiPSysBoxEmitter : public NiPSysVolumeEmitter
{
public:
    void ComputeVolumeInitialPositionAndVelocity(NiTransform& a_emitterToSystem, NiPoint3& a_position, NiPoint3& a_velocity) override;  // compared: 0xfa96e0

    float m_fEmitterWidth;   // 78
    float m_fEmitterHeight;  // 7C
    float m_fEmitterDepth;   // 80
    std::uint8_t unk84[0x04];  // 84
};
static_assert(sizeof(NiPSysBoxEmitter) == 0x88, "NiPSysBoxEmitter size");

// Source exposure: mixed (FNV sibling, for the name of one member; the pinned image listing and its RTTI; community declarations).
// Code origin: adapted from the merged constructor at 0x1003ae0, see the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfa9da0 NiPSysColliderManager_fa9da0::NiPSysColliderManager_fa9da0
// CI hash: 0xfa9da0 ??0NiPSysColliderManager_fa9da0@@QEAA@PEBDPEAVNiPSysCollider_fa9da0@@@Z
// Adapted bodies: BSPSysScaleModifier::BSPSysScaleModifier (gamebryo/niparticle/BSPSysScaleModifier.cpp)
#include "NiPSysColliderManager_fa9da0.h"

// Makes the modifier that handles collisions, with its name and its first collider.
NiPSysColliderManager_fa9da0::NiPSysColliderManager_fa9da0(const char* a_name, NiPSysCollider_fa9da0* a_collider) :
    NiPSysModifier(BSFixedString(a_name), kColliderOrder),
    m_spColliders(a_collider)
{
}

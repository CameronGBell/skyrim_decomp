// Source exposure: mixed (FNV sibling, for the name of one member; the pinned image listing and its RTTI; community declarations).
// Code origin: adapted from the merged constructor at 0x1003ae0 (gamebryo/niparticle/BSPSysScaleModifier), with this class's own name, order value and member; the class was identified from the function table it installs.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysColliderManager_fa9da0, NiPSysCollider_fa9da0: EXE_RTTI STANDIN; partial views of NiPSysColliderManager and NiPSysCollider
// NiPSysColliderManager_fa9da0::NiPSysColliderManager_fa9da0, a_name, a_collider: GUESS(low)
// kColliderOrder: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the value of ORDER::kCollider, which the included ORDER does not list
// m_spColliders: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the name used by the merged NiPSysColliderManager_fa9ae0.h
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshadermanager.cpp:2760 (cited by the included BSPSysScaleModifier.h for NiPointer::NiPointer)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshadermanager.cpp:2805 (cited by the included BSPSysScaleModifier.h for NiPointer::NiPointer)
#pragma once

#include <cstddef>

#include "BSPSysScaleModifier.h"

// The update order of the modifiers that handle collisions.
constexpr ORDER kColliderOrder = static_cast<ORDER>(5000);

// The merged declarations of NiPSysCollider either bring their own NiObject, which conflicts with the one included
// above, or do not derive from it. Only its base class is used here.
class NiPSysCollider_fa9da0 : public NiObject
{
};

// The merged NiPSysColliderManager (NiPSysColliderManager_fa9ae0.h) has no constructor, and its base class has bytes
// where the name and the order are. This view is built on the full NiPSysModifier instead.
class NiPSysColliderManager_fa9da0 : public NiPSysModifier
{
public:
    NiPSysColliderManager_fa9da0(const char* a_name, NiPSysCollider_fa9da0* a_collider);  // compared: 0xfa9da0

    NiPointer<NiPSysCollider_fa9da0> m_spColliders;  // 30
};
static_assert(offsetof(NiPSysColliderManager_fa9da0, m_spColliders) == 0x30, "m_spColliders offset");
static_assert(sizeof(NiPSysColliderManager_fa9da0) == 0x38, "NiPSysColliderManager_fa9da0 size");

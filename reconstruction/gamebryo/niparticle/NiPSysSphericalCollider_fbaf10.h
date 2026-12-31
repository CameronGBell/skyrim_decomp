// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x213b70 (reconstruction/gamebryo/nimain/BSPortal_213b70.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysSphericalCollider, NiPSysCollider, NiPSysColliderManager, NiPSysSpawnModifier: EXE_RTTI
// NiPSysSphericalCollider::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
// m_fBounce, m_bSpawnOnCollide, m_bDieOnCollide, m_pkSpawnModifier, m_kCollisionPoint, m_fCollisionTime, m_pkManager, m_spNext: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// unk40: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include "gamebryo/nianimation/NiInterpolator.h"
#include "gamebryo/nimain/NiPointer_f15600.h"
#include "../nimain/NiPoint3_2dfa60.h"

// Not used by value here: the modifier that spawns on collision and the manager that owns the collider.
class NiPSysSpawnModifier;
class NiPSysColliderManager;

class NiPSysCollider : public NiObject
{
public:
    NiPSysCollider();
    ~NiPSysCollider() override = default;

    float                     m_fBounce;          // 10
    bool                      m_bSpawnOnCollide;  // 14
    bool                      m_bDieOnCollide;    // 15
    NiPSysSpawnModifier*      m_pkSpawnModifier;  // 18
    NiPoint3                  m_kCollisionPoint;  // 20
    float                     m_fCollisionTime;   // 2C
    NiPSysColliderManager*    m_pkManager;        // 30
    NiPointer<NiPSysCollider> m_spNext;           // 38
};
static_assert(sizeof(NiPSysCollider) == 0x40, "NiPSysCollider size");

class NiPSysSphericalCollider : public NiPSysCollider
{
public:
    NiPSysSphericalCollider();
    ~NiPSysSphericalCollider() override = default;  // the deleting form is 0xfbaf10

    std::uint8_t unk40[0x88];  // 40
};
static_assert(sizeof(NiPSysSphericalCollider) == 0xC8, "the size the deleting destructor frees");

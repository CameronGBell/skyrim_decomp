// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf11d10 (reconstruction/gamebryo/nimain/NiFogProperty_f11d10.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiCollisionData: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// NiAVObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
// m_kLocalVelocity, m_kWorldVelocity, m_ePropagationMode, m_eCollisionMode, NiBoundingVolume, m_pkModelABV: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// sceneObject, unk68, unk38, unk70: GUESS(low)
// CreateObject: GUESS(low); the stream loader registration takes its address
// Create: GUESS(low); a second copy of the same factory
// NiObject, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// a_size: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"
#include "NiPoint3_2dfa60.h"

class NiAVObject;
class NiBoundingVolume;

class NiCollisionData : public NiObject
{
public:
    // The engine heap; the factories test the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiCollisionData();  // out of line, at 0xf242c0

    static NiObject* CreateObject();  // registered with the stream loader
    static NiObject* Create();

    NiAVObject*       sceneObject;         // 10
    NiPoint3          m_kLocalVelocity;    // 18
    NiPoint3          m_kWorldVelocity;    // 24
    std::int32_t      m_ePropagationMode;  // 30
    std::int32_t      m_eCollisionMode;    // 34
    std::uint8_t      unk38[0x28];         // 38
    NiBoundingVolume* m_pkModelABV;        // 60
    NiBoundingVolume* unk68;               // 68
    std::uint8_t      unk70[0x8];          // 70
};
static_assert(sizeof(NiCollisionData) == 0x78, "the allocation size the factory requests");

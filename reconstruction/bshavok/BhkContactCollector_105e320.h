// Source exposure: mixed (the pinned image listing; the sources of the included headers, named there: run-time type names, CrashLogger PDB names, community declarations and sibling decompilations).
// Code origin: original reconstruction from the pinned image listing; the first steps have the form of the merged CreateSpherePhantom_3ff650 (unmapped/support/FreeFunction_3ff650).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BhkContactCollector, Create, a_size, a_id, phantom, unk000: GUESS(low) STANDIN; BhkContactCollector_105dbf0 of the merged BhkContactCollector_105dbf0.h, declared again because that header and unmapped/support/FreeFunction_3ff650.h, which has the phantom, include two declarations of NiRefObject
// SimpleShapePhantomCinfo3ff650, SphereShape3ff650, bhkSimpleShapePhantom_3ff650, kCollisionLayer, kGroupShift: from unmapped/support/FreeFunction_3ff650.h, labelled there
// bhkCollisionFilter, Function107cb70: from FreeFunction_107cb70.h, labelled there; hkpWorldObject: from hkpWorldObject_b5dc00.h, labelled there
// g_text1a7e618, g_collisionFilter21a3e00, kLayerBitfield: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_107cb70.h"
#include "hkpWorldObject_b5dc00.h"
#include "unmapped/support/FreeFunction_3ff650.h"

// A phantom of the engine and the collector of the contacts it reports; the contacts come first and are not used here.
class BhkContactCollector
{
public:
    void Create(float a_size, std::uint32_t a_id);  // compared: 0x105e320

    std::uint64_t                           unk000[0x44];  // 000
    NiPointer<bhkSimpleShapePhantom_3ff650> phantom;       // 220
};
static_assert(offsetof(BhkContactCollector, phantom) == 0x220, "BhkContactCollector::phantom offset");

// The layers that the layer of the phantom meets.
constexpr std::uint64_t kLayerBitfield = 0xFFFFD478BFE3F637;

extern bhkCollisionFilter* g_collisionFilter21a3e00;  // data at 0x21a3e00
extern const char          g_text1a7e618[];           // data at 0x1a7e618

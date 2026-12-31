// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing, community declarations, CrashLogger PDB names and the sources of the shared partition walk).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// NiAVObject, BSGeometry, NiSkinInstance, NiRTTILink, NiPointer, GetRTTI, AsGeometry, skinInstance, flags, parent, pointer: declared and labelled in the included gamebryo/nimain/BSGeometry.h, NiAVObject.h and NiObject.h
// BSDismemberSkinInstance, BSDismemberSkinInstanceData, slot, UpdateDismemberPartion, IsKindOf: from FreeFunction_38a660.h, labelled there
// numPartitions, partitions: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) CRASHLOGGER_PDB(59818@2026.10.24); names as in FreeFunction_38a660.h, offsets 0x88 and 0x90
// NiRTTI_BSDismemberSkinInstance: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the type information of the dismember skin instance, declared with the name and type of gamebryo/nimain/FreeFunction_38a660.h
// kHidden: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG's NiAVObject flag name for bit 0
// BSDynamicTriShape_3cc770: GUESS(low) STANDIN; the file stem; the function is a free helper over any scene object and its owner is not known
// UpdatePartitionsForSlot, BipedSlot_3cc770, index, unk000, a_object, a_slot, a_hide, skin, dismember, total, list, i, bodySlot: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_38a660.h"

// guess: the owner of a biped slot number, counted from the first body slot.
struct BipedSlot_3cc770
{
    std::uint8_t  unk000[0x130];  // 000
    std::uint32_t index;          // 130
};

struct BSDynamicTriShape_3cc770
{
    static constexpr std::uint32_t kHidden = 1u << 0;

    static void UpdatePartitionsForSlot(NiAVObject* a_object, const BipedSlot_3cc770* a_slot, bool a_hide);  // compared: 0x3cc770
};

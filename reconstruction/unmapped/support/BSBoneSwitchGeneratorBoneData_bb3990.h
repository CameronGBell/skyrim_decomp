// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSBoneSwitchGeneratorBoneData: EXE_RTTI
// hkbBindable_bb3990: STANDIN EXE_RTTI; hkbBindable in the image. The merged hkbNode.h declares it without its destructor, and cannot be included beside hkReferencedObjectInlineView.h
// ClearedReferencebb3990, ClearedReferencebb3990::ptr: GUESS(low) STANDIN
// variableBindingSet, cachedBindables, areBindablesCached: CRASHLOGGER_PDB(59818@2026.10.24); as the merged hkbNode.h has them
// unk30, reference38, a_ptr, a_size: GUESS(low)
// BSBoneSwitchGeneratorBoneData::~BSBoneSwitchGeneratorBoneData: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkArray.h"
#include "../../bshavok/hkReferencedObjectInlineView.h"
#include "../../bshavok/hkpSingleShapeContainer_b36f10.h"

// Releases its object on destruction and forgets it.
class ClearedReferencebb3990
{
public:
    ~ClearedReferencebb3990()
    {
        if (ptr) {
            ptr->Release();
        }
        ptr = nullptr;
    }

    Sharedaa2770* ptr;  // 00
};

class hkbBindable_bb3990 : public hkReferencedObject
{
public:
    ~hkbBindable_bb3990() override;  // callee at 0xad1a70

    // The class allocator each Havok class declares for itself.
    static void operator delete(void* a_ptr, std::size_t a_size) { hkReferencedObjectInlineView::DeallocateTagged(a_ptr, a_size); }

    void*         variableBindingSet;  // 10
    hkArray<void> cachedBindables;     // 18
    bool          areBindablesCached;  // 28
};
static_assert(sizeof(hkbBindable_bb3990) == 0x30, "hkbBindable size");

class BSBoneSwitchGeneratorBoneData : public hkbBindable_bb3990
{
public:
    BSBoneSwitchGeneratorBoneData();
    // Releases the referenced object, then destroys the base; the deleting form then frees the memory.
    ~BSBoneSwitchGeneratorBoneData() override = default;  // compared: 0xbb3990 (scalar deleting destructor)

    std::uint64_t unk30;             // 30
    ClearedReferencebb3990 reference38;  // 38
};
static_assert(offsetof(BSBoneSwitchGeneratorBoneData, reference38) == 0x38, "reference offset");
static_assert(sizeof(BSBoneSwitchGeneratorBoneData) == 0x40, "BSBoneSwitchGeneratorBoneData size");

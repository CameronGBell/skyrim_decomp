// Source exposure: mixed (community declarations; the pinned image listing; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// EntryArray7d9000, Entry7d9000, DestroyRange, a_first, a_count: GUESS(low) STANDIN; declared again because EntryArray_7d82b0 of the merged FreeFunction_7d82b0.h keeps all but the first member of an entry in filler, and ArrayBlock7d8420 of FreeFunction_7d8420.h has no entry type
// Entry7d9000::reference, unk04, unk08, object, request, unk20, unk21, entries, capacity, unk0C, count, data, entry, i: GUESS(low)
// g_shadowSceneNode20d68b0, UpdateAlwaysRenderObject, a_object, a_notify, a_add: GUESS(low); as in the merged units
// ShadowSceneNode: EXE_RTTI STANDIN; declared again because the merged headers that declare the function bring their own copies of the smart pointers
// CountedObject, BSTSmartPointer: declared in bscore/BSTSmartPointer.h
// NiAVObject, NiNode: declared in gamebryo/nimain/NiAVObject_193770.h; NiPointer: declared in gamebryo/nimain/NiPointer_1ff8e0.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTSmartPointer.h"
#include "gamebryo/nimain/NiAVObject_193770.h"
#include "gamebryo/nimain/NiPointer_1ff8e0.h"

// The root of the lit scene. Partial view: only the function that is called here is declared.
class ShadowSceneNode : public NiNode
{
public:
    // Puts an object on the list of those that are always drawn; the flags decide whether the portal graph is told and whether it adds or removes the object.
    void UpdateAlwaysRenderObject(NiAVObject* a_object, bool a_notify, bool a_add);  // compared callee: 0x150e1f0
};

extern ShadowSceneNode* g_shadowSceneNode20d68b0;  // data at 0x20d68b0

// A model that is attached for a reference while its request runs.
struct Entry7d9000
{
    // Hands the model to the shadow scene, takes it off its parent and lets go of it, and of the request after that.
    // guess: the shadow scene is told that the model goes; the merged body of the callee puts it on a list and, with both flags set, adds it to the portal graph
    ~Entry7d9000()
    {
        if (object) {
            g_shadowSceneNode20d68b0->UpdateAlwaysRenderObject(object.get(), true, true);
            if (object->parent) {
                object->parent->DetachChild2(object.get());
            }
        }
        object.reset();
    }

    std::uint32_t                  reference;  // 00
    std::uint32_t                  unk04;      // 04
    void*                          unk08;      // 08
    NiPointer<NiAVObject>          object;     // 10
    BSTSmartPointer<CountedObject> request;    // 18
    bool                           unk20;      // 20
    std::uint8_t                   unk21[7];   // 21
};
static_assert(offsetof(Entry7d9000, object) == 0x10, "Entry7d9000::object offset");
static_assert(offsetof(Entry7d9000, request) == 0x18, "Entry7d9000::request offset");
static_assert(sizeof(Entry7d9000) == 0x28, "Entry7d9000 size");

// The growing array of the attached models.
class EntryArray7d9000
{
public:
    void DestroyRange(std::uint32_t a_first, std::uint32_t a_count);

    Entry7d9000*  entries;   // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t count;     // 10
};
static_assert(offsetof(EntryArray7d9000, count) == 0x10, "EntryArray7d9000::count offset");

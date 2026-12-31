// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; community headers and CrashLogger PDB names through GHashSetBase_d5aa30.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// GFxSpriteDef_d5b400: STANDIN EXE_RTTI; a partial view of the class the image's type descriptor names
// GlobalHeap_d5b400, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot10, Slot11, Free, g_globalHeap_3275ae0, SpriteBase_d5b400, TagList_e03140, DestroyTags, FrameArray_d5b400, a_ptr: GUESS(low) STANDIN
// HashTypes_d59ac0, Table: from thirdparty/scaleform/HashTypes_d59ac0.h, labelled there
// unk08, unk20, labels, unk30, unk34, frames, unk50, unk58, tags, count, unk0C, data, size, capacity, i: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "GHashSetBase_d5aa30.h"

// The library's global heap; slot 12 releases a block.
struct GlobalHeap_d5b400
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Free(void* a_ptr);  // 0C
};

extern GlobalHeap_d5b400* g_globalHeap_3275ae0;

// The base definition; its objects are released to the global heap.
class SpriteBase_d5b400
{
public:
    static void operator delete(void* a_ptr) { g_globalHeap_3275ae0->Free(a_ptr); }

    virtual ~SpriteBase_d5b400() {}

    std::uint8_t unk08[0x18];  // 08
};

// One frame's list of tags.
struct TagList_e03140
{
    void DestroyTags();  // callee at 0xe03140: destroys each tag and empties the list

    void* tags;            // 00
    std::uint32_t count;   // 08
    std::uint32_t unk0C;   // 0C
};

// The per-frame tag lists; the buffer goes back to the global heap.
struct FrameArray_d5b400
{
    ~FrameArray_d5b400() { g_globalHeap_3275ae0->Free(data); }

    TagList_e03140* data;  // 00
    std::size_t size;      // 08
    std::size_t capacity;  // 10
};

class GFxSpriteDef_d5b400 : public SpriteBase_d5b400
{
public:
    virtual ~GFxSpriteDef_d5b400() override;  // 00, compared: 0xd5ae80

    void* unk20;                     // 20
    HashTypes_d59ac0::Table labels;  // 28, the frames by their labels
    std::int32_t unk30;              // 30
    std::int32_t unk34;              // 34
    FrameArray_d5b400 frames;        // 38
    void* unk50;                     // 50
    std::uint8_t unk58[0x8];         // 58
};
static_assert(sizeof(GFxSpriteDef_d5b400) == 0x60, "the size the deleting destructor frees");

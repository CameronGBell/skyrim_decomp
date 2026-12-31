// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ScaleformFormatter_d70780, FormatterBase_d70780, FormatterEntry_d70780, EntryStorage_d70780, FormatterObj_d70780, Heap_d70780, g_globalHeap_d70780: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Global allocator interface exposing virtual Free at slot 12.
class Heap_d70780
{
public:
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
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Free(void* a_ptr);
};

extern Heap_d70780* g_globalHeap_d70780;

// Polymorphic formatted element destroyed via its virtual destructor.
class FormatterObj_d70780
{
public:
    virtual ~FormatterObj_d70780();
};

// Entry in the formatter storage array.
struct FormatterEntry_d70780
{
    std::uint32_t        kind;   // 00
    std::uint32_t        unk04;  // 04
    FormatterObj_d70780* obj;    // 08
    std::uint8_t         owned;  // 10
    std::uint8_t         unk11;  // 11
    std::uint16_t        unk12;  // 12
    std::uint32_t        unk14;  // 14
};
static_assert(sizeof(FormatterEntry_d70780) == 0x18, "FormatterEntry_d70780 size");

// Polymorphic base class whose destructor restores the base vtable.
class FormatterBase_d70780
{
public:
    // Restores the base vtable on teardown.
    virtual ~FormatterBase_d70780() {}

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
};

// Hybrid inline-and-overflow array of formatter entries.
struct EntryStorage_d70780
{
    // Frees the overflow buffer if allocated.
    ~EntryStorage_d70780() { g_globalHeap_d70780->Free(heapEntries); }

    // Returns the entry at the given index.
    FormatterEntry_d70780& operator[](std::size_t a_index)
    {
        return (a_index < 16) ? inlineEntries[a_index] : heapEntries[a_index - 16];
    }

    std::size_t            count;              // 00
    FormatterEntry_d70780* heapEntries;        // 08
    std::uint64_t          unk10;              // 10
    std::uint64_t          unk18;              // 18
    FormatterEntry_d70780  inlineEntries[16];  // 20
};

// Formatter holding up to 16 inline entries, an overflow buffer, and a 512-byte pool.
class ScaleformFormatter_d70780 : public FormatterBase_d70780
{
public:
    // Destroys owned entry objects and frees the overflow buffer (0xd70780).
    ~ScaleformFormatter_d70780() override;

    EntryStorage_d70780 entries;            // 40
    std::uint64_t       unk1E0;             // 1E0
    std::uint8_t        inlinePool[0x200];  // 1E8
};
static_assert(offsetof(ScaleformFormatter_d70780, entries) == 0x40, "entries offset");
static_assert(offsetof(ScaleformFormatter_d70780, inlinePool) == 0x1E8, "inlinePool offset");

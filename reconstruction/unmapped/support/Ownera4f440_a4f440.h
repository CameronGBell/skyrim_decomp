// Source exposure: mixed (the pinned image listing; AutoMemContext through the included bscore/AutoMemContext.h, which draws on FO4 PDB hints and sibling sources; the table constructor of unmapped/support/BGSFootIkRaycastInterfaceDB_54a170.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: written from the pinned image listing; the constructor of Part_a4f440 follows this project's unmapped/support/BGSFootIkRaycastInterfaceDB_54a170.h.
// Adapted bodies: the constructor of Part_a4f440 follows FootIkTableCore::InitTable in unmapped/support/BGSFootIkRaycastInterfaceDB_54a170.h (this project, CC0-1.0); the table without entries for a count of zero is original
// AutoMemContext: from bscore/AutoMemContext.h, labelled there (included by the .cpp)
// MemoryManager, MemoryManager::Instance, MemoryManager::Allocate: from bscore/MemoryManager.h, labelled there
// Ownera4f440, Ownera4f440::ReleaseHeldObject, Ownera4f440::kContext, Holder_a4f440, Holder_a4f440::GetSingleton, Holder_a4f440::Create, Holder_a4f440::unk00, Holder_a4f440::handlePolicy, Holder_a4f440::unk10, Holder_a4f440::part, Part_a4f440, Part_a4f440::kMaxDoublings, Part_a4f440::RoundUp, Part_a4f440::Callee_a54850, PartEntry_a4f440, PartMapHeader_a4f440, PartMap_a4f440, key, value, next, unk00, capacity, freeCount, goodCount, sentinel, unk18, entries, g_holder_3258ee8, g_holderStorage_325a200, g_tableSentinel_20bccb0: GUESS(low) STANDIN; Holder_a4f440 is a partial view, only what the code uses is declared
// IObjectHandlePolicy: from bsscript/IVirtualMachine.h, labelled there (declared by name only)
// context, a_count, size, triesLeft: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>
#include <new>

#include "bscore/MemoryManager.h"

namespace BSScript
{
    struct IObjectHandlePolicy;
}

// The mark that ends every chain of a hash table.
extern const std::uint8_t g_tableSentinel_20bccb0;

// One entry of the holder's table: a key, its value and the next entry of the chain.
struct PartEntry_a4f440
{
    std::uint64_t     key;    // 00
    std::uint64_t     value;  // 08
    PartEntry_a4f440* next;   // 10
};

// The holder's table: its counts, the end mark of its chains and its entries.
class Part_a4f440
{
public:
    // How often the size is doubled at most: up to the highest bit of the count.
    static constexpr std::uint32_t kMaxDoublings = 31;

    // Builds an empty table with room for at least a_count entries, a_count being the number of entries to make room
    // for. It takes the memory for the entries and leaves each of them without a next entry; a table for no entries takes none.
    explicit Part_a4f440(std::uint32_t a_count)
    {
        const std::uint32_t size = RoundUp(a_count);
        capacity = size;
        freeCount = size;
        goodCount = size;
        sentinel = &g_tableSentinel_20bccb0;
        entries = nullptr;
        if (a_count != 0) {
            entries = static_cast<PartEntry_a4f440*>(MemoryManager::Instance().Allocate(sizeof(PartEntry_a4f440) * size, 0, false));
            if (entries) {
                for (std::uint32_t i = 0; i < size; ++i) {
                    entries[i].next = nullptr;
                }
            }
        }
    }

    // Not reconstructed here; guess: tears down or releases the table.
    void Callee_a54850();

    // The first power of two that is not below a_count, at most the highest bit; zero stays zero.
    static std::uint32_t RoundUp(std::uint32_t a_count)
    {
        if (a_count == 0) {
            return 0;
        }
        std::uint32_t size = 1;
        for (std::uint32_t triesLeft = kMaxDoublings; size < a_count && triesLeft != 0; --triesLeft) {
            size *= 2;
        }
        return size;
    }

    std::uint32_t     unk00;      // 00
    std::uint32_t     capacity;   // 04
    std::uint32_t     freeCount;  // 08
    std::uint32_t     goodCount;  // 0C
    const void*       sentinel;   // 10
    std::uint64_t     unk18;      // 18
    PartEntry_a4f440* entries;    // 20
};
static_assert(sizeof(Part_a4f440) == 0x28, "the table ends with the pointer to its entries");

// The word in front of a map's table.
struct PartMapHeader_a4f440
{
    std::uint64_t unk00;  // 00
};

// A map is its table behind one word, as BSTHashMap in bsscript/BSTHashMap_14b0e40.h.
class PartMap_a4f440 : public PartMapHeader_a4f440, public Part_a4f440
{
public:
    // Builds an empty table unless a count is given.
    explicit PartMap_a4f440(std::uint32_t a_count = 0) : Part_a4f440(a_count) {}
};
static_assert(sizeof(PartMap_a4f440) == 0x30, "the map is its table behind one word");

// The object the global points at.
class Holder_a4f440
{
public:
    // A holder without a handle policy and with an empty table.
    Holder_a4f440() :
        handlePolicy(nullptr),
        unk10(0)
    {
    }

    // The one holder; built in its storage at the first call.
    static Holder_a4f440* GetSingleton();

    // Builds the holder in its storage.
    static Holder_a4f440* Create();

    std::uint64_t unk00;                          // 00
    BSScript::IObjectHandlePolicy* handlePolicy;  // 08
    std::uint64_t unk10;                          // 10
    PartMap_a4f440 part;                          // 18
};
static_assert(sizeof(Holder_a4f440) == 0x48, "the holder ends with its table");

// The global pointer to the held object; guess: owned elsewhere, it is not yet defined in this repository.
extern Holder_a4f440* g_holder_3258ee8;

// The storage the holder is built in.
extern std::uint8_t g_holderStorage_325a200[];

inline Holder_a4f440* Holder_a4f440::Create()
{
    return new (g_holderStorage_325a200) Holder_a4f440;
}

inline Holder_a4f440* Holder_a4f440::GetSingleton()
{
    if (!g_holder_3258ee8) {
        g_holder_3258ee8 = Create();
    }
    return g_holder_3258ee8;
}

class Ownera4f440
{
public:
    static constexpr std::uint32_t kContext = 0x19;

    // Runs under allocation context kContext; when the global holds an object, calls the callee on its sub-object and
    // clears the global.
    static void ReleaseHeldObject();
};

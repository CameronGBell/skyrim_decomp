// Source exposure: mixed (the pinned image listing; the executable's run-time type information; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. The table search follows the merged twin at 0x322130, skyrim_shared/audio/BGSMaterialType_3220d0.h.
// Adapted bodies: MovementTypeTable::Erase, from MaterialTypeTable::Erase of the twin 0x322130 (skyrim_shared/audio/BGSMaterialType_3220d0.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSMovementType, TESForm: EXE_RTTI; the merged BGSMovementType_393410.h declares neither this destructor nor the table that names the types
// TESForm::ClearData, BGSMovementType::~BGSMovementType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSCRC32, BSCRC32::hashValue, MovementTypeTable, MovementTypeTable::Erase, MovementTypeTable::unk00, MovementTypeTable::capacity, MovementTypeTable::freeCount, MovementTypeTable::lastFree, MovementTypeTable::sentinel, MovementTypeTable::allocator, MovementTypeTable::entries, MovementTypeEntry, MovementTypeEntry::key, MovementTypeEntry::value, MovementTypeEntry::next, MovementTypeEntry::Free, g_movementTypes209a290, a_key: GUESS(low); as in that twin
// MovementData, MovementData::kindName, MovementData::unk08, BGSMovementType::movement, current, following, hash, previous, table: GUESS(low)
// TESForm::sourceFiles, formFlags, formID, inGameFormFlags, formType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG wraps the file pointer in a class of its own
// TESForm::unk1B, unk1C: GUESS(low)
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared and labelled in the included bscore/BSFixedString.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <string.h>
#include "../../bscore/BSFixedString.h"

// The checksum of a key, which picks its bucket.
struct BSCRC32
{
    explicit BSCRC32(std::uint64_t a_key);  // external: 0xce25f0

    std::uint32_t hashValue;  // 00
};

class BGSMovementType;

// One named movement type; the next pointer is null while the entry is free.
struct MovementTypeEntry
{
    // Marks the entry as free and drops its key.
    void Free()
    {
        next = nullptr;
        key.~BSFixedString();
    }

    BSFixedString      key;    // 00
    BGSMovementType*   value;  // 08
    MovementTypeEntry* next;   // 10
};
static_assert(sizeof(MovementTypeEntry) == 0x18, "MovementTypeEntry size");

// The part of the engine's hash table that takes an entry out.
struct MovementTypeTable
{
    // Takes the entry with the key out of its chain; an entry that others follow gets the next one's content.
    void Erase(const BSFixedString& a_key)
    {
        const BSCRC32 hash(reinterpret_cast<std::uint64_t>(a_key.value));
        MovementTypeEntry* const table = entries;
        if (table == nullptr) {
            return;
        }
        MovementTypeEntry* current = &table[hash.hashValue & (capacity - 1)];
        if (current->next == nullptr) {
            return;
        }
        MovementTypeEntry* previous = nullptr;
        do {
            if (current->key.value == a_key.value) {
                MovementTypeEntry* const following = current->next;
                if (following == sentinel) {
                    if (previous != nullptr) {
                        previous->next = sentinel;
                    }
                    current->Free();
                } else {
                    current->Free();
                    memcpy_s(current, sizeof(*current), following, sizeof(*current));
                    following->next = nullptr;
                }
                ++freeCount;
                return;
            }
            previous = current;
            current = current->next;
        } while (current != sentinel);
    }

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t lastFree;   // 0C
    MovementTypeEntry* sentinel;  // 10
    void*         allocator;  // 18
    MovementTypeEntry* entries;   // 20
};
static_assert(offsetof(MovementTypeTable, entries) == 0x20, "MovementTypeTable::entries offset");

// The movement types by name.
extern MovementTypeTable g_movementTypes209a290;

class TESForm
{
public:
    virtual ~TESForm();  // external: 0x1e3350
    void ClearData();    // external: 0x1e36b0; a virtual of the class that is called directly here

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

struct MovementData
{
    BSFixedString kindName;     // 00
    std::uint8_t  unk08[0x34];  // 08
};

class BGSMovementType : public TESForm
{
public:
    ~BGSMovementType() override;  // compared: 0x3932c0, and its deleting destructor 0x393c20

    MovementData movement;  // 20
};
static_assert(offsetof(BGSMovementType, movement) == 0x20, "BGSMovementType::movement offset");
static_assert(sizeof(BGSMovementType) == 0x60, "BGSMovementType size");

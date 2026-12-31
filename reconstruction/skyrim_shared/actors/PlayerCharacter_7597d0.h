// Source exposure: mixed (the pinned image listing; community declarations; run-time type names; bscore/BSTScatterTable.h, labelled there).
// Code origin: the bodies named under Adapted bodies are adapted from merged units; the rest is read from the pinned image listing.
// Adapted bodies: the HashKey for a faction, StolenItemValueTable::Find and StolenItemValueTable::SetAt, from skyrim_shared/actors/PlayerCharacter_758e70.h; the four Get and Set helpers, from PlayerCharacter_759680.cpp, PlayerCharacter_759720.cpp and PlayerCharacter_7598e0.cpp in the same folder
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter_7597d0: EXE_RTTI STANDIN; PlayerCharacter with only the table of stolen values
// TESFaction, StolenItemValueStruct, unwitnessed, witnessed, stolenItemValueMap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// StolenItemValueMap, unk00, table, StolenItemValueTraits, StolenItemValueTable, Find, SetAt, AddUnwitnessedStolenValue, AddWitnessedStolenValue, a_owner, a_amount, a_crc, a_key, a_value, hash, entry, noPrevious, unk000: GUESS(low)
// GetUnwitnessedStolenValue, GetWitnessedStolenValue, SetUnwitnessedStolenValue, SetWitnessedStolenValue, stolen: GUESS(low)
// BSTScatterTable, ScatterTableEntry, ScatterTableHeapStorage, ScatterTableCRCHash, CRC32Calculator, SizeOf64, KeyType, ValueType, EntryType, HashPolicy, StorageType, HashKey, Key, Value, pNext, pTable, pSentinel, kStorage, uiSize, HashOf, SetAtImpl, NoOpPreviousValueFunctor: from bscore/BSTScatterTable.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTScatterTable.h"

class TESFaction;

// The value of the goods stolen from one owner, split by whether the theft was seen.
struct StolenItemValueStruct
{
    std::int32_t unwitnessed;  // 00
    std::int32_t witnessed;    // 04
};
static_assert(sizeof(StolenItemValueStruct) == 0x8, "StolenItemValueStruct size");

// Hashes the address of the faction.
inline void HashKey(std::uint32_t& a_crc, const TESFaction* const& a_key)
{
    CRC32Calculator::SizeOf64(a_crc, reinterpret_cast<std::uint64_t>(a_key));
}

struct StolenItemValueTraits
{
    typedef const TESFaction*                      KeyType;
    typedef StolenItemValueStruct                  ValueType;
    typedef ScatterTableEntry<KeyType, ValueType>  EntryType;
    typedef ScatterTableCRCHash<KeyType>           HashPolicy;
    typedef ScatterTableHeapStorage<EntryType>     StorageType;
};

class StolenItemValueTable : public BSTScatterTable<StolenItemValueTraits>
{
public:
    // Copies the value of a_key to a_value; false, and no copy, when there is none.
    bool Find(const TESFaction* const& a_key, StolenItemValueStruct& a_value) const
    {
        const std::uint32_t hash = HashOf(a_key);
        if (kStorage.pTable) {
            const EntryType* entry = &kStorage.pTable[hash & (uiSize - 1)];
            if (entry->pNext) {
                do {
                    if (entry->Key == a_key) {
                        a_value = entry->Value;
                        return true;
                    }
                    entry = entry->pNext;
                } while (entry != pSentinel);
            }
        }
        return false;
    }

    // Stores a_value under a_key.
    bool SetAt(const TESFaction* const& a_key, const StolenItemValueStruct& a_value)
    {
        NoOpPreviousValueFunctor noPrevious;
        return SetAtImpl(a_key, a_value, noPrevious);
    }
};
static_assert(sizeof(StolenItemValueTable) == 0x28, "StolenItemValueTable size");

// The map of stolen values: eight bytes of unknown use, then the table.
struct StolenItemValueMap
{
    std::uint64_t        unk00;  // 00
    StolenItemValueTable table;  // 08
};
static_assert(sizeof(StolenItemValueMap) == 0x30, "StolenItemValueMap size");

class PlayerCharacter_7597d0
{
public:
    void AddUnwitnessedStolenValue(const TESFaction* a_owner, std::int32_t a_amount);  // compared: 0x7597d0
    void AddWitnessedStolenValue(const TESFaction* a_owner, std::int32_t a_amount);    // compared: 0x759990

    // The value stolen from the faction without a witness; zero when none is on record.
    std::int32_t GetUnwitnessedStolenValue(const TESFaction* a_owner) const
    {
        if (a_owner) {
            StolenItemValueStruct stolen;
            stolen.unwitnessed = 0;
            stolenItemValueMap.table.Find(a_owner, stolen);
            return stolen.unwitnessed;
        }
        return 0;
    }

    // The value the player was seen stealing from the faction; zero when none is on record.
    std::int32_t GetWitnessedStolenValue(const TESFaction* a_owner) const
    {
        if (a_owner) {
            StolenItemValueStruct stolen;
            stolen.witnessed = 0;
            stolenItemValueMap.table.Find(a_owner, stolen);
            return stolen.witnessed;
        }
        return 0;
    }

    // Stores the value stolen without a witness and keeps the other one. a_owner must be a faction.
    void SetUnwitnessedStolenValue(const TESFaction* a_owner, std::int32_t a_value)
    {
        StolenItemValueStruct stolen;
        stolen.witnessed = 0;
        stolenItemValueMap.table.Find(a_owner, stolen);
        stolen.unwitnessed = a_value;
        stolenItemValueMap.table.SetAt(a_owner, stolen);
    }

    // Stores the value stolen before a witness and keeps the other one. a_owner must be a faction.
    void SetWitnessedStolenValue(const TESFaction* a_owner, std::int32_t a_value)
    {
        StolenItemValueStruct stolen;
        stolen.unwitnessed = 0;
        stolenItemValueMap.table.Find(a_owner, stolen);
        stolen.witnessed = a_value;
        stolenItemValueMap.table.SetAt(a_owner, stolen);
    }

    std::uint8_t       unk000[0x420];       // 000
    StolenItemValueMap stolenItemValueMap;  // 420
};
static_assert(offsetof(PlayerCharacter_7597d0, stolenItemValueMap) == 0x420, "PlayerCharacter_7597d0::stolenItemValueMap offset");

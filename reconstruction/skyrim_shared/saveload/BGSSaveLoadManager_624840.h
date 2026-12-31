// Source exposure: mixed (community declarations read through declaration lines only; CrashLogger PDB names; solved units of this project; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the key, the profile key and the display key update follow the merged reconstruction/skyrim_shared/saveload/BGSSaveLoadManager_6245d0.h (original to this project); the table layout follows the merged BGSSaveLoadManager_626c70.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BGSSaveLoadManager::SetDisplayPlayerID follows BGSSaveLoadManager::sub_140588740 of the merged reconstruction/skyrim_shared/saveload/BGSSaveLoadManager_6245d0.cpp (this project)
// BGSSaveLoadManager, BGSSaveLoadManager::playerIDNameMap, BGSSaveLoadManager::displayPlayerID, BSWin32SaveDataSystemUtility, BSWin32SaveDataSystemUtility::profileHash, BSFixedString, TESDataHandler: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetRandomNumber, CRC32Calculator, CRC32Calculator::SizeOf64: CRASHLOGGER_PDB(59818@2026.10.24)
// PlayerIDMap624840::Entry::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the chain link of a scatter table entry
// BGSSaveLoadManager::CharacterKey, BGSSaveLoadManager::CharacterKey::characterID, BGSSaveLoadManager::CharacterKey::isModded, BGSSaveLoadManager::CharacterKey::kFlagBit0, BGSSaveLoadManager::CharacterKey::HasFlagBit0, BGSSaveLoadManager::CharacterKey::Function632c20, BGSSaveLoadManager::Function629e70, SaveProfileKey, SaveProfileKey::id, SaveProfileKey::flag, GetSaveDataSystemUtility: GUESS(low); the names the merged units of this class use
// BGSSaveLoadManager::Function624840, BGSSaveLoadManager::SetDisplayPlayerID, BGSSaveLoadManager::CharacterKey::Matches, BGSSaveLoadManager::CharacterKey::AsBits, BGSSaveLoadManager::kNoCharacter, BGSSaveLoadManager::unk000, BGSSaveLoadManager::unknown0A0, BGSSaveLoadManager::lastPlayerID, PlayerIDMap624840, PlayerIDMap624840::Entry, PlayerIDMap624840::Entry::key, PlayerIDMap624840::Entry::playerName, PlayerIDMap624840::Contains, PlayerIDMap624840::unk00, PlayerIDMap624840::unk08, PlayerIDMap624840::capacity, PlayerIDMap624840::freeCount, PlayerIDMap624840::goodCount, PlayerIDMap624840::sentinel, PlayerIDMap624840::unk20, PlayerIDMap624840::entries, RandomGenerator624840, RandomGenerator624840::unk000, RandomGenerator624840::state, RandomGenerator624840::position, RandomGenerator624840::seeded, GetRandomGenerator1ea850, Function1bfa00, g_dataHandler219ded8, BSWin32SaveDataSystemUtility::unk000, a_key, a_other, a_generator, a_limit, a_crc, a_data, a_handler, a_checkState: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

class TESDataHandler;

extern TESDataHandler* g_dataHandler219ded8;

// guess: true when any loaded file asks for the modded mark; callee at 0x1bfa00
bool Function1bfa00(TESDataHandler* a_handler, bool a_checkState);

// A random number generator with its state; only its construction and draws are used here.
// The member layout is that of Statece4400 in the merged reconstruction/bscore/Unlockce4400.h.
class RandomGenerator624840
{
public:
    RandomGenerator624840();   // callee at 0xce4400
    ~RandomGenerator624840();  // run at exit for the local generator

    // 000, cleared by the constructor
    std::uint32_t unk000;
    // 004, guess: the state words of a Mersenne Twister
    std::uint32_t state[624];
    // 9C4, guess: the next word to draw; the constructor sets it past the last word
    std::uint32_t position;
    // 9C8, guess: false until the generator has been seeded
    bool seeded;
};
static_assert(sizeof(RandomGenerator624840) == 0x9CC, "generator size");

// The generator the game keeps for general draws; callee at 0x1ea850.
RandomGenerator624840* GetRandomGenerator1ea850();

// A draw below a_limit, or from the whole 32-bit range for 0xFFFFFFFF; callee at 0xce44e0.
std::uint32_t GetRandomNumber(RandomGenerator624840* a_generator, std::uint32_t a_limit);

class CRC32Calculator
{
public:
    static void SizeOf64(std::uint32_t& a_crc, std::uint64_t a_data);  // callee at 0xce25f0
};

// The form of the key that the save data utility keeps.
struct SaveProfileKey
{
    // 00
    std::uint32_t id;
    // 04
    bool flag;
};
static_assert(sizeof(SaveProfileKey) == 0x8, "SaveProfileKey is 8 bytes");

// Partial view.
class BSWin32SaveDataSystemUtility
{
public:
    // 000
    std::uint8_t unk000[0x64];
    // 064
    SaveProfileKey profileHash;
};
static_assert(offsetof(BSWin32SaveDataSystemUtility, profileHash) == 0x64, "profileHash sits at 0x64");

BSWin32SaveDataSystemUtility* GetSaveDataSystemUtility();  // callee at 0x159a8d0

class BSFixedString
{
public:
    // 00
    const char* data;
};

// Partial view.
class BGSSaveLoadManager
{
public:
    static constexpr std::uint32_t kNoCharacter = 0xFFFFFFFF;

    // guess: tells one character's saves from another's.
    struct CharacterKey
    {
        static constexpr std::uint32_t kFlagBit0 = 0x1;

        // Reads the low bit of the second word.
        bool HasFlagBit0() const { return (isModded & kFlagBit0) != 0; }

        // Both words as one number, the form the key is hashed in.
        std::uint64_t AsBits() const
        {
            std::uint64_t bits;
            std::memcpy(&bits, this, sizeof(bits));
            return bits;
        }

        bool Matches(const CharacterKey& a_other) const;  // callee at 0x632c40
        // guess: true when the two keys differ
        bool Function632c20(const CharacterKey& a_other) const;  // callee at 0x632c20
        CharacterKey& operator=(const CharacterKey& a_other);  // callee at 0x632cb0

        // 00
        std::uint32_t characterID;
        // 04, a word of flag bits
        std::uint32_t isModded;
    };
    static_assert(sizeof(CharacterKey) == 0x8, "a character key is 8 bytes");

    // The table from a character key to the character's name.
    class PlayerIDMap624840
    {
    public:
        struct Entry
        {
            // 00
            CharacterKey key;
            // 08
            BSFixedString playerName;
            // 10, null while the slot is free
            Entry* next;
        };

        // Tells whether a_key is in the table.
        bool Contains(const CharacterKey& a_key) const
        {
            std::uint32_t hash;
            CRC32Calculator::SizeOf64(hash, a_key.AsBits());
            bool found = false;
            if (entries) {
                const Entry* entry = &entries[hash & (capacity - 1)];
                if (entry->next) {
                    do {
                        if (entry->key.Matches(a_key)) {
                            found = true;
                            break;
                        }
                        entry = entry->next;
                    } while (entry != sentinel);
                }
            }
            return found;
        }

        // 00
        std::uint64_t unk00;
        // 08
        std::uint32_t unk08;
        // 0C
        std::uint32_t capacity;
        // 10
        std::uint32_t freeCount;
        // 14
        std::uint32_t goodCount;
        // 18
        const Entry* sentinel;
        // 20
        std::uint64_t unk20;
        // 28
        Entry* entries;
    };
    static_assert(sizeof(PlayerIDMap624840) == 0x30, "the table is 0x30 bytes");

    // Picks a character id for a new game, makes it the last and the displayed one, then
    // clears the displayed one again and registers the new key.
    void Function624840();  // compared: 0x624840

    // Makes a_key the displayed character and hands its profile key to the save data utility.
    void SetDisplayPlayerID(const CharacterKey& a_key)
    {
        if (a_key.Function632c20(displayPlayerID)) {
            displayPlayerID = a_key;
        }

        SaveProfileKey profile;
        profile.id = displayPlayerID.characterID;
        profile.flag = displayPlayerID.HasFlagBit0();
        GetSaveDataSystemUtility()->profileHash = profile;
    }

    void* Function629e70(const CharacterKey& a_key);  // callee at 0x629e70

    // 000, event sink bases and the save thread state
    std::uint8_t unk000[0x70];
    // 070
    PlayerIDMap624840 playerIDNameMap;
    // 0A0
    std::uint8_t unknown0A0[0x30];
    // 0D0
    CharacterKey lastPlayerID;
    // 0D8
    CharacterKey displayPlayerID;
};
static_assert(offsetof(BGSSaveLoadManager, playerIDNameMap) == 0x70, "playerIDNameMap sits at 0x70");
static_assert(offsetof(BGSSaveLoadManager, lastPlayerID) == 0xD0, "lastPlayerID sits at 0xD0");
static_assert(offsetof(BGSSaveLoadManager, displayPlayerID) == 0xD8, "displayPlayerID sits at 0xD8");

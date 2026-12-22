// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSLocation, BGSLocation::SaveGame, BGSSaveFormBuffer: CRASHLOGGER_PDB(59818@2026.10.24)
// LocationFormBase, LocationKeywordEntry, LocationKeywordArray, SaveData, SaveCount, SaveForm, TestChangeFlag, SaveKeywordEntries, changeFlags, key, value, data, size, keywordEntries, everCleared, cleared, unk00, unk08, unk0C, unk14, unkE8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#pragma pack(push, 1)
class BGSSaveFormBuffer
{
public:
    void SaveForm(void* a_form, std::uint32_t a_flags);
    void SaveCount(std::uint32_t a_count);
    void SaveData(const void* a_src, std::uint32_t a_bytes, std::uint32_t a_elementSize, std::uint32_t a_flags);

    std::uint8_t unk00[0x1B];   // 00
    std::int32_t changeFlags;   // 1B
};
#pragma pack(pop)
static_assert(offsetof(BGSSaveFormBuffer, changeFlags) == 0x1B, "BGSSaveFormBuffer::changeFlags offset");

struct LocationKeywordEntry
{
    void* key;            // 00
    std::uint32_t value;  // 08
    std::uint32_t unk0C;  // 0C
};
static_assert(offsetof(LocationKeywordEntry, value) == 0x08, "LocationKeywordEntry::value offset");
static_assert(sizeof(LocationKeywordEntry) == 0x10, "LocationKeywordEntry size");

struct LocationKeywordArray
{
    LocationKeywordEntry* data;  // 00
    std::uint8_t unk08[0x08];    // 08
    std::uint32_t size;          // 10
    std::uint32_t unk14;         // 14
};
static_assert(offsetof(LocationKeywordArray, size) == 0x10, "LocationKeywordArray::size offset");
static_assert(sizeof(LocationKeywordArray) == 0x18, "LocationKeywordArray size");

class LocationFormBase
{
public:
    virtual ~LocationFormBase();
    virtual void SaveGame(BGSSaveFormBuffer* a_buf);

    std::uint8_t unk08[0xC8];  // 08
};
static_assert(sizeof(LocationFormBase) == 0xD0, "LocationFormBase size");

class BGSLocation : public LocationFormBase
{
public:
    static bool TestChangeFlag(std::uint32_t a_flags, std::uint32_t a_bit)
    {
        return ((a_flags >> a_bit) & 1U) != 0U;
    }

    void SaveKeywordEntries(BGSSaveFormBuffer* a_buf, const LocationKeywordArray* a_entries)
    {
        const std::uint32_t count = (a_entries != nullptr) ? keywordEntries.size : 0U;
        a_buf->SaveCount(count);
        for (std::uint32_t i = 0; i < count; ++i) {
            LocationKeywordEntry& entry = a_entries->data[i];
            a_buf->SaveForm(entry.key, 0U);
            a_buf->SaveData(&entry.value, sizeof(entry.value), sizeof(entry.value), 0U);
        }
    }

    void SaveGame(BGSSaveFormBuffer* a_buf) override;  // compared: 0x29b860

    LocationKeywordArray keywordEntries;  // D0
    std::uint8_t unkE8[0x04];             // E8
    std::uint8_t everCleared;             // EC
    std::uint8_t cleared;                 // ED
};
static_assert(offsetof(BGSLocation, keywordEntries) == 0xD0, "BGSLocation::keywordEntries offset");
static_assert(offsetof(BGSLocation, everCleared) == 0xEC, "BGSLocation::everCleared offset");
static_assert(offsetof(BGSLocation, cleared) == 0xED, "BGSLocation::cleared offset");

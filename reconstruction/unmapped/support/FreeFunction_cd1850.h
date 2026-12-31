// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SoundObj_cd1850, SaveData_cd1850, Entry_cd1850, MapEntry_cd1850, HashUInt32_cd1850, Table_cd1850, SaveMap_cd1850, AudioManager_cd1850, g_audioManager_cd1850, Functioncd1850: GUESS(low) STANDIN
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401c0000_a_f4.cpp:79 resembles Iterator::operator++ (found by the similarity check, which measures likeness and not origin; the step to the next used entry of the same hash table; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

class SoundObj_cd1850
{
public:
    virtual void          VFunc00();
    virtual void          VFunc01();
    virtual void          VFunc02();
    virtual void          VFunc03();
    virtual std::uint32_t GetState();  // 0x20

    static inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
    {
        return ((a_flags >> a_bit) & 1u) != 0u;
    }

    std::uint8_t  unk08[0x44];   // 08
    std::uint32_t field4C;       // 4C
    std::uint32_t field50;       // 50
    std::uint8_t  unk54[0x08];   // 54
    std::uint32_t flags5C;       // 5C
    std::uint32_t field60;       // 60
    std::uint8_t  unk64[0x0C];   // 64
    float         pitch70;       // 70
    std::uint8_t  unk74[0x4C];   // 74
    std::uint8_t  volumeByteC0;  // C0
};
static_assert(offsetof(SoundObj_cd1850, field4C) == 0x4C, "SoundObj_cd1850::field4C offset");
static_assert(offsetof(SoundObj_cd1850, field50) == 0x50, "SoundObj_cd1850::field50 offset");
static_assert(offsetof(SoundObj_cd1850, flags5C) == 0x5C, "SoundObj_cd1850::flags5C offset");
static_assert(offsetof(SoundObj_cd1850, field60) == 0x60, "SoundObj_cd1850::field60 offset");
static_assert(offsetof(SoundObj_cd1850, pitch70) == 0x70, "SoundObj_cd1850::pitch70 offset");
static_assert(offsetof(SoundObj_cd1850, volumeByteC0) == 0xC0, "SoundObj_cd1850::volumeByteC0 offset");

struct SaveData_cd1850
{
    std::uint32_t field00;   // 00
    float         volume04;  // 04
    float         pitch08;   // 08
    std::uint32_t field0C;   // 0C
    std::uint32_t field10;   // 10
    bool          flag14;    // 14
    std::uint32_t field18;   // 18
};
static_assert(offsetof(SaveData_cd1850, volume04) == 0x04, "SaveData_cd1850::volume04 offset");
static_assert(offsetof(SaveData_cd1850, pitch08) == 0x08, "SaveData_cd1850::pitch08 offset");
static_assert(offsetof(SaveData_cd1850, field0C) == 0x0C, "SaveData_cd1850::field0C offset");
static_assert(offsetof(SaveData_cd1850, field10) == 0x10, "SaveData_cd1850::field10 offset");
static_assert(offsetof(SaveData_cd1850, flag14) == 0x14, "SaveData_cd1850::flag14 offset");
static_assert(offsetof(SaveData_cd1850, field18) == 0x18, "SaveData_cd1850::field18 offset");

struct Entry_cd1850
{
    std::uint32_t    key00;    // 00
    SoundObj_cd1850* value08;  // 08
    Entry_cd1850*    next10;   // 10
};
static_assert(sizeof(Entry_cd1850) == 0x18, "Entry_cd1850 size");

struct MapEntry_cd1850
{
    std::uint32_t    key00;    // 00
    SaveData_cd1850* value08;  // 08
    MapEntry_cd1850* next10;   // 10
};
static_assert(sizeof(MapEntry_cd1850) == 0x18, "MapEntry_cd1850 size");

void HashUInt32_cd1850(std::uint32_t* a_out, std::uint32_t a_key);  // callee at 0xce2570

struct Table_cd1850
{
    struct Iterator
    {
        Entry_cd1850* cur;
        Entry_cd1850* end;

        Iterator& operator++()
        {
            do {
                ++cur;
            } while (cur < end && cur->next10 == nullptr);
            return *this;
        }

        bool operator!=(const Entry_cd1850* a_rhs) const { return cur != a_rhs; }
    };

    static Entry_cd1850* FindFirstUsed(Entry_cd1850* a_entry, Entry_cd1850* a_end)
    {
        bool found = false;
        while (!found && a_entry < a_end) {
            if (a_entry->next10 != nullptr) {
                found = true;
            } else {
                ++a_entry;
            }
        }
        return a_entry;
    }

    Iterator Begin() const
    {
        Iterator it{ nullptr, nullptr };
        Entry_cd1850* const table = entries20;
        if (table != nullptr) {
            it.cur = table;
            it.end = table + capacity04;
            it.cur = FindFirstUsed(it.cur, it.end);
        }
        return it;
    }

    Entry_cd1850* End() const
    {
        return entries20 ? entries20 + capacity04 : nullptr;
    }

    std::uint32_t unk00;       // 00
    std::uint32_t capacity04;  // 04
    std::uint8_t  unk08[0x08]; // 08
    Entry_cd1850* sentinel10;  // 10
    std::uint8_t  unk18[0x08]; // 18
    Entry_cd1850* entries20;   // 20
};
static_assert(offsetof(Table_cd1850, capacity04) == 0x04, "Table_cd1850::capacity04 offset");
static_assert(offsetof(Table_cd1850, sentinel10) == 0x10, "Table_cd1850::sentinel10 offset");
static_assert(offsetof(Table_cd1850, entries20) == 0x20, "Table_cd1850::entries20 offset");

struct SaveMap_cd1850
{
    MapEntry_cd1850* Find(const std::uint32_t& a_key) const
    {
        std::uint32_t hash;
        HashUInt32_cd1850(&hash, a_key);
        if (entries20 != nullptr) {
            std::uint32_t idx = hash & (capacity04 - 1u);
            MapEntry_cd1850* e = &entries20[idx];
            if (e->next10 != nullptr) {
                do {
                    if (e->key00 == a_key) {
                        return e;
                    }
                    e = e->next10;
                } while (e != sentinel10);
            }
        }
        return nullptr;
    }

    std::uint32_t    unk00;       // 00
    std::uint32_t    capacity04;  // 04
    std::uint8_t     unk08[0x08]; // 08
    MapEntry_cd1850* sentinel10;  // 10
    std::uint8_t     unk18[0x08]; // 18
    MapEntry_cd1850* entries20;   // 20
};
static_assert(offsetof(SaveMap_cd1850, capacity04) == 0x04, "SaveMap_cd1850::capacity04 offset");
static_assert(offsetof(SaveMap_cd1850, sentinel10) == 0x10, "SaveMap_cd1850::sentinel10 offset");
static_assert(offsetof(SaveMap_cd1850, entries20) == 0x20, "SaveMap_cd1850::entries20 offset");

struct AudioManager_cd1850
{
    std::uint8_t   unk00[0x60];  // 00
    SaveMap_cd1850 map60;        // 60
};
static_assert(offsetof(AudioManager_cd1850, map60) == 0x60, "AudioManager_cd1850::map60 offset");

extern AudioManager_cd1850* g_audioManager_cd1850;  // external: 0x3273930

std::uint32_t Functioncd1850(Table_cd1850* a_table, void* a_context);  // compared: 0xcd1850

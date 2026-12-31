// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function611380, OwnedStr_611380, ContentID_611380, Version_611380, Entry_611380, ArrayHeap_611380, ArrayBase_611380, EntryArray_611380, FixedString_611380, Service_611380, GetEntries_603f30, FormatMessage_647570, LogMessage_ec0250, g_service_611380, g_formatStr_611380: GUESS(low) STANDIN
// Compare, GetID, GetVersion, Free, Data, Lookup, data, length, capacity, unk0C, id, flags, name, value, number, text, version, size, unk04, a_other, a_number, a_id, a_outVersion, a_out, a_version, a_fmt, a_text, items, count, result, list, item, remoteVer, msg, i: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct OwnedStr_611380
{
    char*         data;      // 00
    std::uint16_t length;    // 08
    std::uint16_t capacity;  // 0A
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(OwnedStr_611380) == 0x10, "OwnedStr_611380 size");

struct ContentID_611380
{
    ContentID_611380(const ContentID_611380& a_other);  // callee: 0x584b00
    ~ContentID_611380();                                // callee: 0x125ad10

    std::int32_t    id;     // 00
    std::int32_t    flags;  // 04
    OwnedStr_611380 name;   // 08
    OwnedStr_611380 value;  // 18
};
static_assert(sizeof(ContentID_611380) == 0x28, "ContentID_611380 size");

struct Version_611380
{
    explicit Version_611380(std::int32_t a_number);    // callee: 0xce7930
    Version_611380(const Version_611380& a_other);     // callee: 0xce7ac0
    ~Version_611380();                                 // callee: 0xce7b10

    bool Compare(const Version_611380& a_other) const;  // callee: 0xce8260

    std::int32_t    number;  // 00
    OwnedStr_611380 text;    // 08
};
static_assert(sizeof(Version_611380) == 0x18, "Version_611380 size");

struct Entry_611380
{
    Entry_611380(const Entry_611380& a_other) = default;
    ~Entry_611380();  // callee: 0x603ce0

    // Returns a copy of this entry's content identifier.
    ContentID_611380 GetID() const
    {
        return id;
    }

    // Returns a copy of this entry's version.
    Version_611380 GetVersion() const
    {
        return version;
    }

    ContentID_611380 id;       // 00
    Version_611380   version;  // 28
};
static_assert(sizeof(Entry_611380) == 0x40, "Entry_611380 size");
static_assert(offsetof(Entry_611380, version) == 0x28, "Entry_611380::version offset");

struct ArrayHeap_611380
{
    ArrayHeap_611380();   // callee: 0xce0cb0
    ~ArrayHeap_611380();  // callee: 0xce0f30
    void Free();          // callee: 0xce0ed0

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(ArrayHeap_611380) == 0x10, "ArrayHeap_611380 size");

struct ArrayBase_611380
{
    ArrayBase_611380();   // callee: 0xce0970
    ~ArrayBase_611380();  // callee: 0xce0ca0

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(ArrayBase_611380) == 0x8, "ArrayBase_611380 size");

struct EntryArray_611380 : ArrayHeap_611380, ArrayBase_611380
{
    // Destroys every live entry and releases the backing buffer.
    ~EntryArray_611380()
    {
        if (data) {
            Entry_611380*       items = static_cast<Entry_611380*>(data);
            const std::uint32_t count = size;
            for (std::uint32_t i = 0; i < count; ++i) {
                items[i].~Entry_611380();
            }
            Free();
            size = 0;
        }
    }

    // Returns the typed element buffer pointer.
    Entry_611380* Data()
    {
        return static_cast<Entry_611380*>(data);
    }
};
static_assert(sizeof(EntryArray_611380) == 0x18, "EntryArray_611380 size");

struct FixedString_611380
{
    // Initializes an empty fixed string.
    FixedString_611380() :
        data(nullptr)
    {
    }

    ~FixedString_611380();  // callee: 0xeb1100

    const char* data;  // 00
};
static_assert(sizeof(FixedString_611380) == 0x8, "FixedString_611380 size");

struct Service_611380
{
    bool Lookup(ContentID_611380 a_id, Version_611380* a_outVersion);  // callee: 0x610670
};

bool GetEntries_603f30(EntryArray_611380* a_out);                                                              // callee: 0x603f30
void FormatMessage_647570(ContentID_611380 a_id, Version_611380 a_version, const char* a_fmt, FixedString_611380* a_out);  // callee: 0x647570
void LogMessage_ec0250(const char* a_text);                                                                    // callee: 0xec0250

extern Service_611380* g_service_611380;
extern const char*     g_formatStr_611380;

std::uint32_t Function611380(void*);  // compared: 0x611380

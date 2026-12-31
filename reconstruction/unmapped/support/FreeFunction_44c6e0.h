// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FixedString_44c6e0, LoadGameBuffer_44c6e0, PackageData_44c6e0, PackageDataCreator_44c6e0, PackageDataTableKernel_44c6e0, PackageDataTable_44c6e0, PackageDataCreators_44c6e0, PackageDataList_44c6e0, CreatorEntry_44c6e0, CRC32SizeOf64_ce25f0, Function44c6e0, g_sentinel20b0f10, LoadCount_637e10, LoadDataEndian_637e70, LoadFixedString_637c30, Add_44bf20, Replace, Create, LoadGame, Find, GetSingleton, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, data, uids, dataSize, key, value, next, unk00, capacity, freeCount, freeCursor, kernel, sentinel, storage, entries, table, kEntryCount, a_crc, a_data, a_dst, a_elemSize, a_count, a_out, a_buf, a_key, a_name, a_item, a_uid, a_list, count, i, typeName, uid, item, replaced, j, hash, entry, creator, singleton: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

void CRC32SizeOf64_ce25f0(std::uint32_t& a_crc, std::uint64_t a_data);  // callee at 0xce25f0

class FixedString_44c6e0
{
public:
    FixedString_44c6e0() : data(nullptr) {}
    ~FixedString_44c6e0();  // callee at 0xeb1100

    const char* data;  // 00
};
static_assert(sizeof(FixedString_44c6e0) == 0x8, "FixedString_44c6e0 size");

class LoadGameBuffer_44c6e0
{
public:
    std::uint32_t LoadCount_637e10();                                                            // callee at 0x637e10
    void          LoadDataEndian_637e70(void* a_dst, std::uint32_t a_elemSize, std::uint32_t a_count);  // callee at 0x637e70
    void          LoadFixedString_637c30(FixedString_44c6e0& a_out);                             // callee at 0x637c30
};

class PackageData_44c6e0
{
public:
    virtual ~PackageData_44c6e0();                         // 00
    virtual void Unk01();                                  // 01
    virtual void Unk02();                                  // 02
    virtual void Unk03();                                  // 03
    virtual void Unk04();                                  // 04
    virtual void Unk05();                                  // 05
    virtual void Unk06();                                  // 06
    virtual void Unk07();                                  // 07
    virtual void LoadGame(LoadGameBuffer_44c6e0* a_buf);   // 08
};

class PackageDataCreator_44c6e0
{
public:
    virtual ~PackageDataCreator_44c6e0();         // 00
    virtual PackageData_44c6e0* Create() const;   // 01
};

struct CreatorEntry_44c6e0
{
    const char*                      key;    // 00
    const PackageDataCreator_44c6e0* value;  // 08
    CreatorEntry_44c6e0*             next;   // 10
};
static_assert(sizeof(CreatorEntry_44c6e0) == 0x18, "CreatorEntry_44c6e0 size");

extern const CreatorEntry_44c6e0 g_sentinel20b0f10;  // data at 0x20b0f10

struct PackageDataTableKernel_44c6e0
{
    PackageDataTableKernel_44c6e0()
    {
        capacity = 0;
        freeCount = 0;
        freeCursor = 0;
    }

    std::uint32_t unk00;       // 00
    std::uint32_t capacity;    // 04
    std::uint32_t freeCount;   // 08
    std::uint32_t freeCursor;  // 0C
};
static_assert(sizeof(PackageDataTableKernel_44c6e0) == 0x10, "PackageDataTableKernel_44c6e0 size");

struct PackageDataTable_44c6e0
{
    static constexpr std::uint32_t kEntryCount = 256;

    const PackageDataCreator_44c6e0* Find(const FixedString_44c6e0& a_key) const
    {
        std::uint32_t hash;
        CRC32SizeOf64_ce25f0(hash, reinterpret_cast<std::uint64_t>(a_key.data));
        if (entries) {
            const CreatorEntry_44c6e0* entry = &entries[hash & (kernel.capacity - 1u)];
            if (entry->next) {
                do {
                    if (entry->key == a_key.data) {
                        return entry->value;
                    }
                    entry = entry->next;
                } while (entry != sentinel);
            }
        }
        return nullptr;
    }

    PackageDataTableKernel_44c6e0 kernel;                            // 0000
    const CreatorEntry_44c6e0*    sentinel = &g_sentinel20b0f10;     // 0010
    CreatorEntry_44c6e0           storage[kEntryCount];              // 0018
    CreatorEntry_44c6e0*          entries = nullptr;                 // 1818
};
static_assert(offsetof(PackageDataTable_44c6e0, entries) == 0x1818, "PackageDataTable_44c6e0::entries offset");
static_assert(sizeof(PackageDataTable_44c6e0) == 0x1820, "PackageDataTable_44c6e0 size");

class PackageDataCreators_44c6e0
{
public:
    PackageDataCreators_44c6e0() : table() {}
    ~PackageDataCreators_44c6e0();

    static PackageDataCreators_44c6e0& GetSingleton()
    {
        static PackageDataCreators_44c6e0 singleton;
        return singleton;
    }

    const PackageDataCreator_44c6e0* Find(const FixedString_44c6e0& a_name) const
    {
        return table.Find(a_name);
    }

private:
    std::uint64_t           unk00;  // 0000
    PackageDataTable_44c6e0 table;  // 0008
};
static_assert(sizeof(PackageDataCreators_44c6e0) == 0x1828, "PackageDataCreators_44c6e0 size");

class PackageDataList_44c6e0
{
public:
    std::uint8_t Add_44bf20(PackageData_44c6e0* a_item, std::uint8_t a_uid);  // callee at 0x44bf20

    bool Replace(PackageData_44c6e0* a_item, std::uint8_t a_uid)
    {
        bool replaced = false;
        for (std::uint32_t j = 0; j < dataSize; ++j) {
            if (uids[j] == a_uid) {
                delete data[j];
                data[j] = a_item;
                j = dataSize;
                replaced = true;
            }
        }
        return replaced;
    }

    PackageData_44c6e0** data;      // 00
    std::uint8_t*        uids;      // 08
    std::uint16_t        dataSize;  // 10
};
static_assert(offsetof(PackageDataList_44c6e0, dataSize) == 0x10, "PackageDataList_44c6e0::dataSize offset");

void Function44c6e0(PackageDataList_44c6e0* a_list, LoadGameBuffer_44c6e0* a_buf);  // compared: 0x44c6e0

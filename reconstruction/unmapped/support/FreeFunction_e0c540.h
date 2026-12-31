// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Functione0c540, Heap_e0c540, StringData_e0c540, String_e0c540, ResourceId_e0c540, Resource_e0c540, ResourceHandle_e0c540, Stream_e0c540, Log_e0c540, DataDef_e0c540, Loader_e0c540, TagInfo_e0c540, g_fmtCount_e0c540, g_fmtEntry_e0c540, g_fmtWarn_e0c540, g_globalHeap_e0c540: GUESS(low); inferred from the pinned image listing
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct Heap_e0c540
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
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Free(void* a_ptr);  // slot 12
};

extern Heap_e0c540* g_globalHeap_e0c540;  // external: 0x3275ae0

struct StringData_e0c540
{
    std::uint64_t size00;     // 00
    long          refCount08; // 08
    char          data0C[1];  // 0C
};
static_assert(offsetof(StringData_e0c540, refCount08) == 0x08, "StringData_e0c540::refCount08 offset");
static_assert(offsetof(StringData_e0c540, data0C) == 0x0C, "StringData_e0c540::data0C offset");

struct String_e0c540
{
    void Init(void* a_heap);  // external: 0xcfcc30

    explicit String_e0c540(void* a_heap)
    {
        Init(a_heap);
    }

    ~String_e0c540()
    {
        StringData_e0c540* const data = GetData();
        // Decrement shared string reference count atomically and free when zero.
        if (_InterlockedDecrement(&data->refCount08) == 0) {
            g_globalHeap_e0c540->Free(data);
        }
    }

    StringData_e0c540* GetData() const
    {
        return reinterpret_cast<StringData_e0c540*>(taggedPtr00 & ~std::uintptr_t(3));
    }

    const char* ToCStr() const
    {
        return GetData()->data0C;
    }

    std::uintptr_t taggedPtr00;  // 00
    void*          heap08;       // 08
};
static_assert(offsetof(String_e0c540, heap08) == 0x08, "String_e0c540::heap08 offset");
static_assert(sizeof(String_e0c540) == 0x10, "String_e0c540 size");

struct ResourceId_e0c540
{
    explicit ResourceId_e0c540(std::uint32_t a_id) : id00(a_id) {}
    ResourceId_e0c540(const ResourceId_e0c540& a_other) : id00(a_other.id00) {}

    std::uint32_t id00;  // 00
};
static_assert(sizeof(ResourceId_e0c540) == 0x04, "ResourceId_e0c540 size");

struct Resource_e0c540
{
    void Release();  // external: 0xd07fb0
};

struct ResourceHandle_e0c540
{
    ResourceHandle_e0c540() : bindType00(0), resource08(nullptr) {}

    ~ResourceHandle_e0c540()
    {
        if (bindType00 == 0 && resource08 != nullptr) {
            resource08->Release();
        }
    }

    std::uint32_t    bindType00;  // 00
    Resource_e0c540* resource08;  // 08
};
static_assert(offsetof(ResourceHandle_e0c540, resource08) == 0x08, "ResourceHandle_e0c540::resource08 offset");
static_assert(sizeof(ResourceHandle_e0c540) == 0x10, "ResourceHandle_e0c540 size");

struct Stream_e0c540
{
    void PopulateBuffer(std::int32_t a_bytes);  // external: 0xd78540
    void ReadString(String_e0c540* a_out);      // external: 0xd795c0

    std::uint16_t ReadU16()
    {
        unusedBits29 = 0;
        if (static_cast<std::int32_t>(size50 - pos4C) < 2) {
            PopulateBuffer(2);
        }
        const std::uint16_t value = static_cast<std::uint16_t>(buffer60[pos4C] | (buffer60[pos4C + 1] << 8));
        pos4C += 2;
        return value;
    }

    std::uint8_t        unk00[0x29];  // 00
    std::uint8_t        unusedBits29; // 29
    std::uint8_t        unk2A[0x22];  // 2A
    std::uint32_t       pos4C;        // 4C
    std::uint32_t       size50;       // 50
    std::uint8_t        unk54[0x0C];  // 54
    const std::uint8_t* buffer60;     // 60
};
static_assert(offsetof(Stream_e0c540, unusedBits29) == 0x29, "Stream_e0c540::unusedBits29 offset");
static_assert(offsetof(Stream_e0c540, pos4C) == 0x4C, "Stream_e0c540::pos4C offset");
static_assert(offsetof(Stream_e0c540, size50) == 0x50, "Stream_e0c540::size50 offset");
static_assert(offsetof(Stream_e0c540, buffer60) == 0x60, "Stream_e0c540::buffer60 offset");

struct Log_e0c540
{
    void LogPrintf(const char* a_fmt, ...);  // external: 0xd2b8b0
    void LogWarn(const char* a_fmt, ...);    // external: 0xe0ebb0
};

struct DataDef_e0c540
{
    bool GetResourceHandle(ResourceHandle_e0c540* a_out, ResourceId_e0c540 a_id);                             // external: 0xd80f70
    void ExportResource(const String_e0c540& a_name, ResourceId_e0c540 a_id, const ResourceHandle_e0c540& a_h);  // external: 0xd7f260

    std::uint8_t unk00[0x38];  // 00
    void*        heap38;       // 38
};
static_assert(offsetof(DataDef_e0c540, heap38) == 0x38, "DataDef_e0c540::heap38 offset");

struct Loader_e0c540
{
    std::uint16_t  ReadU16();    // external: 0xd4faa0
    Stream_e0c540* GetStream();  // external: 0xdd8870

    std::uint8_t    unk00[0x20];       // 00
    Log_e0c540      log20;             // 20
    std::uint8_t    unk21[0x17];       // 21
    DataDef_e0c540* dataDef38;         // 38
    std::uint8_t    unk40[0x08];       // 40
    Stream_e0c540   inlineStream48;    // 48
    std::uint8_t    unkB0[0x338];      // B0
    Stream_e0c540*  activeStream3E8;   // 3E8
};
static_assert(offsetof(Loader_e0c540, log20) == 0x20, "Loader_e0c540::log20 offset");
static_assert(offsetof(Loader_e0c540, dataDef38) == 0x38, "Loader_e0c540::dataDef38 offset");
static_assert(offsetof(Loader_e0c540, inlineStream48) == 0x48, "Loader_e0c540::inlineStream48 offset");
static_assert(offsetof(Loader_e0c540, activeStream3E8) == 0x3E8, "Loader_e0c540::activeStream3E8 offset");

struct TagInfo_e0c540;

extern const char g_fmtCount_e0c540[];  // external: 0x1a3d1c8
extern const char g_fmtEntry_e0c540[];  // external: 0x1a3d1e0
extern const char g_fmtWarn_e0c540[];   // external: 0x1a3d200

void Functione0c540(Loader_e0c540* a_loader, const TagInfo_e0c540& a_tagInfo);

// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// File_e0af10, Heap_e0af10, Image_e0af10, ImagePtr_e0af10, JpegTables_e0af10, JpegSupport_e0af10, LoadStates_e0af10, DataDef_e0af10, Stream_e0af10, ResourceId_e0af10, LoadProcess_e0af10, g_noJpegMsg_e0af10, g_globalHeap_e0af10, GetHeap_e0af10, Functione0af10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct File_e0af10;
struct Heap_e0af10;
struct DataDef_e0af10;

extern const char   g_noJpegMsg_e0af10[];  // address 0x1a3ced0
extern Heap_e0af10* g_globalHeap_e0af10;   // address 0x3275ae0

Heap_e0af10* GetHeap_e0af10(DataDef_e0af10* a_def);  // callee at 0xd80510

struct Image_e0af10
{
    void Release();  // callee at 0xcf3270
};

struct ImagePtr_e0af10
{
    ImagePtr_e0af10() : ptr(nullptr) {}
    ~ImagePtr_e0af10()
    {
        if (ptr) {
            ptr->Release();
        }
    }

    Image_e0af10* ptr;  // 00
};

struct JpegTables_e0af10
{
    virtual void Slot0();
    virtual void Slot1();
};

struct JpegSupport_e0af10
{
    virtual void          Slot0();
    virtual void          Slot1();
    virtual Image_e0af10* ReadJpeg(File_e0af10* a_file, Heap_e0af10* a_heap);          // 02 (+0x10)
    virtual void          Slot3();
    virtual void          Slot4();
    virtual Image_e0af10* ReadJpegWithTables(JpegTables_e0af10* a_tables, Heap_e0af10* a_heap);  // 05 (+0x28)
};

struct LoadStates_e0af10
{
    void* GetImageCreator(std::uint32_t a_flags);  // callee at 0xdf9620

    std::uint8_t        unk00[0x48];    // 00
    JpegSupport_e0af10* jpegSupport48;  // 48
};
static_assert(offsetof(LoadStates_e0af10, jpegSupport48) == 0x48, "LoadStates_e0af10::jpegSupport48 offset");

struct Stream_e0af10
{
    void PopulateBuffer(std::int32_t a_size);     // callee at 0xd78540
    void LogError(const char* a_message, ...);    // callee at 0xd63480
    void SyncFileStream();                        // callee at 0xd79d80

    std::uint16_t ReadU16()
    {
        unusedBits29 = 0;
        if (static_cast<std::int32_t>(size50 - pos4C) < 2) {
            PopulateBuffer(2);
        }
        const std::uint32_t pos = pos4C;
        const std::uint8_t  hi = data60[pos + 1];
        const std::uint8_t  lo = data60[pos];
        pos4C = pos + 2;
        return static_cast<std::uint16_t>((static_cast<std::uint32_t>(hi) << 8) | lo);
    }

    File_e0af10* GetUnderlyingFile()
    {
        SyncFileStream();
        File_e0af10* file = file20;
        flag58 = 1;
        return file;
    }

    std::uint8_t  unk00[0x20];   // 00
    File_e0af10*  file20;        // 20
    std::uint8_t  unk28;         // 28
    std::uint8_t  unusedBits29;  // 29
    std::uint8_t  unk2A[0x22];   // 2A
    std::uint32_t pos4C;         // 4C
    std::uint32_t size50;        // 50
    std::uint32_t unk54;         // 54
    std::uint8_t  flag58;        // 58
    std::uint8_t  unk59[0x07];   // 59
    std::uint8_t* data60;        // 60
};
static_assert(offsetof(Stream_e0af10, file20) == 0x20, "Stream_e0af10::file20 offset");
static_assert(offsetof(Stream_e0af10, unusedBits29) == 0x29, "Stream_e0af10::unusedBits29 offset");
static_assert(offsetof(Stream_e0af10, pos4C) == 0x4C, "Stream_e0af10::pos4C offset");
static_assert(offsetof(Stream_e0af10, size50) == 0x50, "Stream_e0af10::size50 offset");
static_assert(offsetof(Stream_e0af10, flag58) == 0x58, "Stream_e0af10::flag58 offset");
static_assert(offsetof(Stream_e0af10, data60) == 0x60, "Stream_e0af10::data60 offset");

struct ResourceId_e0af10
{
    explicit ResourceId_e0af10(std::uint32_t a_id) : id(a_id) {}
    ResourceId_e0af10(const ResourceId_e0af10& a_other) : id(a_other.id) {}

    std::uint32_t id;  // 00
};

struct LoadProcess_e0af10
{
    void AddImageResourceImpl(const ResourceId_e0af10& a_id, Image_e0af10* a_image);  // callee at 0xdf8400

    void AddImageResource(std::uint32_t a_id, Image_e0af10* a_image)
    {
        ResourceId_e0af10 resId(a_id);
        AddImageResourceImpl(resId, a_image);
    }

    Stream_e0af10* GetStream()
    {
        return altStream3E8 == nullptr ? &inlineStream48 : altStream3E8;
    }

    Heap_e0af10* GetLoadImageHeap()
    {
        if (loadStates18->GetImageCreator(bindFlags340)) {
            return g_globalHeap_e0af10;
        }
        return GetHeap_e0af10(dataDef38);
    }

    std::uint8_t       unk00[0x18];     // 00
    LoadStates_e0af10* loadStates18;    // 18
    std::uint8_t       unk20[0x18];     // 20
    DataDef_e0af10*    dataDef38;       // 38
    std::uint64_t      unk40;           // 40
    Stream_e0af10      inlineStream48;  // 48
    std::uint8_t       unkB0[0x288];    // B0
    JpegTables_e0af10* jpegTables338;   // 338
    std::uint32_t      bindFlags340;    // 340
    std::uint8_t       unk344[0xA4];    // 344
    Stream_e0af10*     altStream3E8;    // 3E8
};
static_assert(offsetof(LoadProcess_e0af10, loadStates18) == 0x18, "LoadProcess_e0af10::loadStates18 offset");
static_assert(offsetof(LoadProcess_e0af10, dataDef38) == 0x38, "LoadProcess_e0af10::dataDef38 offset");
static_assert(offsetof(LoadProcess_e0af10, inlineStream48) == 0x48, "LoadProcess_e0af10::inlineStream48 offset");
static_assert(offsetof(LoadProcess_e0af10, jpegTables338) == 0x338, "LoadProcess_e0af10::jpegTables338 offset");
static_assert(offsetof(LoadProcess_e0af10, bindFlags340) == 0x340, "LoadProcess_e0af10::bindFlags340 offset");
static_assert(offsetof(LoadProcess_e0af10, altStream3E8) == 0x3E8, "LoadProcess_e0af10::altStream3E8 offset");

void Functione0af10(LoadProcess_e0af10* a_proc);  // compared: 0xe0af10

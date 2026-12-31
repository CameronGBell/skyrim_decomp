// Source exposure: binary-analysis
// Code origin: original structural reconstruction of a JPEG-with-alpha tag loader.
// SPDX-License-Identifier: CC0-1.0
// File_e0b1d0, Heap_e0b1d0, Image_e0b1d0, ImagePtr_e0b1d0, ZlibSupport_e0b1d0, JpegSupport_e0b1d0, LoadStates_e0b1d0, DataDef_e0b1d0, Stream_e0b1d0, Logger_e0b1d0, ResourceId_e0b1d0, LoadProcess_e0b1d0: GUESS(low) STANDIN
// g_logParseFmt_e0b1d0, g_noZlibMsg_e0b1d0, g_noJpegMsg_e0b1d0, g_globalHeap_e0b1d0, GetHeap_e0b1d0, Functione0b1d0, vftable00, log08, parseControl10: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct File_e0b1d0;
struct DataDef_e0b1d0;

struct Heap_e0b1d0 {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void* Alloc(std::size_t a_size, std::size_t a_align);  // +0x50 (slot 10)
    virtual void Slot11();
    virtual void Free(void* a_ptr);  // +0x60 (slot 12)
};

extern const char g_logParseFmt_e0b1d0[];
extern const char g_noZlibMsg_e0b1d0[];
extern const char g_noJpegMsg_e0b1d0[];
extern Heap_e0b1d0* g_globalHeap_e0b1d0;

Heap_e0b1d0* GetHeap_e0b1d0(DataDef_e0b1d0* a_def);

struct Image_e0b1d0 {
    void Release();
    void Functione0eed0();

    std::uint8_t unk00[0x14];
    std::uint32_t width;
    std::uint32_t height;
    std::uint8_t unk1C[0x4];
    std::uint8_t* pixels;
};
static_assert(offsetof(Image_e0b1d0, width) == 0x14, "Image_e0b1d0 width offset");
static_assert(offsetof(Image_e0b1d0, height) == 0x18, "Image_e0b1d0 height offset");
static_assert(offsetof(Image_e0b1d0, pixels) == 0x20, "Image_e0b1d0 pixels offset");

struct ImagePtr_e0b1d0 {
    ImagePtr_e0b1d0() : ptr(nullptr) {}
    ~ImagePtr_e0b1d0()
    {
        if (ptr) {
            ptr->Release();
        }
    }

    Image_e0b1d0* ptr;
};

struct Stream_e0b1d0 {
    void SyncFileStream();
    void SetPosition(std::int32_t a_pos);

    std::int32_t Tell() const
    {
        return static_cast<std::int32_t>(pos4C + filePos54 - size50);
    }

    File_e0b1d0* GetUnderlyingFile()
    {
        SyncFileStream();
        File_e0b1d0* file = file20;
        flag58 = 1;
        return file;
    }

    std::uint8_t unk00[0x20];
    File_e0b1d0* file20;
    std::uint8_t unk28[0x24];
    std::uint32_t pos4C;
    std::uint32_t size50;
    std::uint32_t filePos54;
    std::uint8_t flag58;
    std::uint8_t unk59[0x0F];
};
static_assert(offsetof(Stream_e0b1d0, file20) == 0x20, "Stream_e0b1d0 file20 offset");
static_assert(offsetof(Stream_e0b1d0, pos4C) == 0x4C, "Stream_e0b1d0 pos4C offset");
static_assert(offsetof(Stream_e0b1d0, size50) == 0x50, "Stream_e0b1d0 size50 offset");
static_assert(offsetof(Stream_e0b1d0, filePos54) == 0x54, "Stream_e0b1d0 filePos54 offset");
static_assert(offsetof(Stream_e0b1d0, flag58) == 0x58, "Stream_e0b1d0 flag58 offset");

struct ZlibSupport_e0b1d0 {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Uncompress(Stream_e0b1d0* a_stream, void* a_buffer, std::int32_t a_size);  // +0x10 (slot 2)
};

struct JpegSupport_e0b1d0 {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual Image_e0b1d0* ReadJpegRgba(File_e0b1d0* a_file, Heap_e0b1d0* a_heap);  // +0x30 (slot 6)
};

struct LoadStates_e0b1d0 {
    void* GetImageCreator(std::uint32_t a_flags);

    std::uint8_t unk00[0x48];
    JpegSupport_e0b1d0* jpegSupport48;
    ZlibSupport_e0b1d0* zlibSupport50;
};
static_assert(offsetof(LoadStates_e0b1d0, jpegSupport48) == 0x48, "LoadStates_e0b1d0 jpegSupport48 offset");
static_assert(offsetof(LoadStates_e0b1d0, zlibSupport50) == 0x50, "LoadStates_e0b1d0 zlibSupport50 offset");

struct Logger_e0b1d0 {
    void LogParse(const char* a_fmt, ...);
    void LogError(const char* a_fmt, ...);

    void* vftable00;       // 00
    void* log08;           // 08
    void* parseControl10;  // 10
};
static_assert(sizeof(Logger_e0b1d0) == 0x18, "Logger_e0b1d0 size");

struct ResourceId_e0b1d0 {
    explicit ResourceId_e0b1d0(std::uint32_t a_id) : id(a_id) {}
    ResourceId_e0b1d0(const ResourceId_e0b1d0& a_other) : id(a_other.id) {}

    std::uint32_t id;
};

struct LoadProcess_e0b1d0 {
    std::uint16_t ReadU16();
    std::int32_t ReadS32();
    void AddImageResourceImpl(const ResourceId_e0b1d0& a_id, Image_e0b1d0* a_image);

    void AddImageResource(std::uint32_t a_id, Image_e0b1d0* a_image)
    {
        ResourceId_e0b1d0 resId(a_id);
        AddImageResourceImpl(resId, a_image);
    }

    Stream_e0b1d0* GetStream()
    {
        return altStream3E8 == nullptr ? &inlineStream48 : altStream3E8;
    }

    Heap_e0b1d0* GetLoadImageHeap()
    {
        if (loadStates18->GetImageCreator(bindFlags340)) {
            return g_globalHeap_e0b1d0;
        }
        return GetHeap_e0b1d0(dataDef38);
    }

    std::uint8_t unk00[0x18];
    LoadStates_e0b1d0* loadStates18;
    Logger_e0b1d0 logger20;
    DataDef_e0b1d0* dataDef38;
    std::uint64_t unk40;
    Stream_e0b1d0 inlineStream48;
    std::uint8_t unkB0[0x290];
    std::uint32_t bindFlags340;
    std::uint8_t unk344[0xA4];
    Stream_e0b1d0* altStream3E8;
};
static_assert(offsetof(LoadProcess_e0b1d0, loadStates18) == 0x18, "LoadProcess_e0b1d0 loadStates18 offset");
static_assert(offsetof(LoadProcess_e0b1d0, logger20) == 0x20, "LoadProcess_e0b1d0 logger20 offset");
static_assert(offsetof(LoadProcess_e0b1d0, dataDef38) == 0x38, "LoadProcess_e0b1d0 dataDef38 offset");
static_assert(offsetof(LoadProcess_e0b1d0, inlineStream48) == 0x48, "LoadProcess_e0b1d0 inlineStream48 offset");
static_assert(offsetof(LoadProcess_e0b1d0, bindFlags340) == 0x340, "LoadProcess_e0b1d0 bindFlags340 offset");
static_assert(offsetof(LoadProcess_e0b1d0, altStream3E8) == 0x3E8, "LoadProcess_e0b1d0 altStream3E8 offset");

void Functione0b1d0(LoadProcess_e0b1d0* a_proc);

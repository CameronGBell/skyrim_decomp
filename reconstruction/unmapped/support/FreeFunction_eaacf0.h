// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functioneaacf0: GUESS(low)
// StringData_eaacf0, String_eaacf0, Heap_eaacf0, File_eaacf0, GetUTF8Length_eaacf0,
// DecodeUTF8_eaacf0, WfopenS_eaacf0, Rewind_eaacf0, Errno_eaacf0, g_heap_eaacf0,
// g_modeRead_eaacf0, g_modeTruncRW_eaacf0, g_modeTruncW_eaacf0, g_modeAppendRW_eaacf0,
// g_modeAppendW_eaacf0, g_modeReadWrite_eaacf0: GUESS(low) STANDIN
// local and parameter names: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct StringData_eaacf0
{
    std::uint64_t size00;
    std::int32_t  refCount08;
    char          data0C[1];
};
static_assert(offsetof(StringData_eaacf0, data0C) == 0x0C, "StringData_eaacf0::data0C offset");

struct String_eaacf0
{
    const char* ToCStr() const
    {
        return reinterpret_cast<const StringData_eaacf0*>(taggedPtr00 & ~std::uintptr_t{3})->data0C;
    }

    std::uintptr_t taggedPtr00;
};

class Heap_eaacf0
{
public:
    virtual void  Slot00();
    virtual void  Slot01();
    virtual void  Slot02();
    virtual void  Slot03();
    virtual void  Slot04();
    virtual void  Slot05();
    virtual void  Slot06();
    virtual void  Slot07();
    virtual void  Slot08();
    virtual void  Slot09();
    virtual void* Alloc(std::size_t a_size, std::size_t a_align);  // slot 0A (+0x50)
    virtual void  Slot0B();
    virtual void  Free(void* a_ptr);                               // slot 0C (+0x60)
};

struct File_eaacf0
{
    std::uint8_t  unk00[0x10];
    String_eaacf0 fileName10;
    bool          opened18;
    std::uint8_t  unk19[0x07];
    void*         file20;
    std::uint32_t openFlags28;
    std::uint32_t errorCode2C;
    std::uint32_t lastOp30;
};
static_assert(offsetof(File_eaacf0, fileName10) == 0x10, "File_eaacf0::fileName10 offset");
static_assert(offsetof(File_eaacf0, opened18) == 0x18, "File_eaacf0::opened18 offset");
static_assert(offsetof(File_eaacf0, file20) == 0x20, "File_eaacf0::file20 offset");
static_assert(offsetof(File_eaacf0, openFlags28) == 0x28, "File_eaacf0::openFlags28 offset");
static_assert(offsetof(File_eaacf0, errorCode2C) == 0x2C, "File_eaacf0::errorCode2C offset");
static_assert(offsetof(File_eaacf0, lastOp30) == 0x30, "File_eaacf0::lastOp30 offset");

std::size_t  GetUTF8Length_eaacf0(const char* a_str, std::intptr_t a_maxBytes);
void         DecodeUTF8_eaacf0(wchar_t* a_dst, const char* a_src, std::intptr_t a_maxBytes);
std::int32_t WfopenS_eaacf0(void** a_file, const wchar_t* a_path, const wchar_t* a_mode);
void         Rewind_eaacf0(void* a_file);
int*         Errno_eaacf0();

extern Heap_eaacf0* g_heap_eaacf0;
extern const char   g_modeRead_eaacf0[];
extern const char   g_modeTruncRW_eaacf0[];
extern const char   g_modeTruncW_eaacf0[];
extern const char   g_modeAppendRW_eaacf0[];
extern const char   g_modeAppendW_eaacf0[];
extern const char   g_modeReadWrite_eaacf0[];

void Functioneaacf0(File_eaacf0* a_self);  // compared: 0xeaacf0

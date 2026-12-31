// Source exposure: mixed (the pinned image listing; sibling and FO4 PDB names through bscore/AutoMemContext.h).
// Code origin: original reconstruction from the pinned image listing; AutoMemContext from bscore/AutoMemContext.h.
// SPDX-License-Identifier: CC0-1.0
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// Function61ee40, ReadFn_61ee40, File_61ee40, SaveInfo_61ee40, LoadBuf_61ee40, g_seekOrigin_1a41400, g_magic_20b53d8: GUESS(low) STANDIN
// VFunc0, VFunc1, VFunc2, VFunc3, VFunc4, VFunc5, Seek, GetShort_6148f0, LoadBody_6378a0, Parse_61efe0, LoadHeader, offset08, readFn10, val58, val170, shortBC8, flagBCA, version30, val4C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "../../bscore/AutoMemContext.h"

struct File_61ee40;
using ReadFn_61ee40 = std::uint32_t (*)(File_61ee40* a_file, void* a_buf, std::uint32_t a_len, std::uint32_t* a_count, std::uint32_t a_elemSize);

extern std::uint32_t g_seekOrigin_1a41400;
extern const char*   g_magic_20b53d8;

struct File_61ee40
{
    virtual void VFunc0();
    virtual void VFunc1();
    virtual void VFunc2();
    virtual void VFunc3();
    virtual void VFunc4();
    virtual void VFunc5();
    virtual void Seek(std::int32_t a_offset, std::uint32_t a_origin);  // slot 6 (+0x30)

    std::uint32_t offset08;         // 08
    std::uint32_t unk0C;            // 0C
    ReadFn_61ee40 readFn10;         // 10
    std::uint8_t  unk18[0x40];      // 18
    std::int32_t  val58;            // 58
    std::uint8_t  unk5C[0x114];     // 5C
    std::int32_t  val170;           // 170
    std::uint8_t  unk174[0xA54];    // 174
    std::uint16_t shortBC8;         // BC8
    std::uint8_t  flagBCA;          // BCA
};
static_assert(offsetof(File_61ee40, offset08) == 0x8, "File_61ee40::offset08 offset");
static_assert(offsetof(File_61ee40, readFn10) == 0x10, "File_61ee40::readFn10 offset");
static_assert(offsetof(File_61ee40, val58) == 0x58, "File_61ee40::val58 offset");
static_assert(offsetof(File_61ee40, val170) == 0x170, "File_61ee40::val170 offset");
static_assert(offsetof(File_61ee40, shortBC8) == 0xBC8, "File_61ee40::shortBC8 offset");
static_assert(offsetof(File_61ee40, flagBCA) == 0xBCA, "File_61ee40::flagBCA offset");

struct SaveInfo_61ee40
{
    std::uint16_t GetShort_6148f0();  // external: 0x6148f0

    std::uint8_t unk00[0x30];  // 00
    std::int32_t version30;    // 30
    std::uint8_t unk34[0x18];  // 34
    std::int32_t val4C;        // 4C
};
static_assert(offsetof(SaveInfo_61ee40, version30) == 0x30, "SaveInfo_61ee40::version30 offset");
static_assert(offsetof(SaveInfo_61ee40, val4C) == 0x4C, "SaveInfo_61ee40::val4C offset");

struct LoadBuf_61ee40
{
    LoadBuf_61ee40();                                // external: 0x637820
    ~LoadBuf_61ee40();                               // external: 0x637850
    void LoadBody_6378a0(File_61ee40* a_file);       // external: 0x6378a0
    void Parse_61efe0(SaveInfo_61ee40* a_info);      // external: 0x61efe0

    bool LoadHeader(File_61ee40* a_file)
    {
        AutoMemContext memCtx(0x5Bu);
        a_file->Seek(0, g_seekOrigin_1a41400);
        char magic[0x104];
        std::memset(magic, 0, sizeof(magic));
        const std::uint32_t len = static_cast<std::uint32_t>(std::strlen(g_magic_20b53d8));
        std::uint32_t       count = 1u;
        a_file->offset08 += a_file->readFn10(a_file, magic, len, &count, 1u);
        const int cmp = std::strcmp(magic, g_magic_20b53d8);
        if (cmp == 0) {
            LoadBody_6378a0(a_file);
        }
        return cmp == 0;
    }

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};
static_assert(sizeof(LoadBuf_61ee40) == 0x28, "LoadBuf_61ee40 size");

void Function61ee40(File_61ee40* a_self, SaveInfo_61ee40* a_info);  // compared: 0x61ee40

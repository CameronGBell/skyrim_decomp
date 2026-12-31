// Source exposure: mixed (the pinned image listing; included bscore/AutoMemContext.h and bscore/MemoryManager.h).
// Code origin: original reconstruction from the pinned image listing; memory context and allocator from included bscore headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function4292a0, FutBinaryFileC_4292a0, BSResourceFaceGenBinaryFile_4292a0, BSFixedString_4292a0, EntryBase_4292a0, Elem_4292a0, FaceGenData_4292a0, FaceGenEntry_4292a0: GUESS(low) STANDIN
// AutoMemContext, MemoryManager: declared and labelled in included bscore headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <string>

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"

struct Elem_4292a0
{
    Elem_4292a0();   // callee at 0x42a190
    ~Elem_4292a0();  // callee at 0x42b070

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(Elem_4292a0) == 0x20, "Elem_4292a0 size");

struct FaceGenData_4292a0
{
    FaceGenData_4292a0() :
        arr(),
        unk88(0),
        unk90(0),
        unk98(0),
        unkA0(0),
        unkA8(0),
        unkB0(0)
    {}

    ~FaceGenData_4292a0();  // callee at 0x42b240

    std::uint64_t unk00;   // 00
    Elem_4292a0   arr[4];  // 08
    std::uint64_t unk88;   // 88
    std::uint64_t unk90;   // 90
    std::uint64_t unk98;   // 98
    std::uint64_t unkA0;   // A0
    std::uint64_t unkA8;   // A8
    std::uint64_t unkB0;   // B0
};
static_assert(offsetof(FaceGenData_4292a0, arr) == 0x08, "FaceGenData_4292a0::arr offset");
static_assert(offsetof(FaceGenData_4292a0, unk88) == 0x88, "FaceGenData_4292a0::unk88 offset");
static_assert(sizeof(FaceGenData_4292a0) == 0xB8, "FaceGenData_4292a0 size");

class FutBinaryFileC_4292a0
{
public:
    virtual ~FutBinaryFileC_4292a0();  // callee at 0x427820

    std::string  m_fname;      // 08
    std::uint8_t unk28[0x28];  // 28
};
static_assert(offsetof(FutBinaryFileC_4292a0, m_fname) == 0x08, "FutBinaryFileC_4292a0::m_fname offset");
static_assert(sizeof(FutBinaryFileC_4292a0) == 0x50, "FutBinaryFileC_4292a0 size");

class BSResourceFaceGenBinaryFile_4292a0 : public FutBinaryFileC_4292a0
{
public:
    explicit BSResourceFaceGenBinaryFile_4292a0(void* a_arg3);  // callee at 0x4271b0

    ~BSResourceFaceGenBinaryFile_4292a0() override { Close(); }

    void Close();                                             // callee at 0x427720
    bool Open(const std::string& a_path, void* a_arg1);       // callee at 0x4271e0
    void Read(FaceGenData_4292a0* a_out);                     // callee at 0x15a15c0

    void* unk50;  // 50
};
static_assert(sizeof(BSResourceFaceGenBinaryFile_4292a0) == 0x58, "BSResourceFaceGenBinaryFile_4292a0 size");

struct BSFixedString_4292a0
{
    explicit BSFixedString_4292a0(const char* a_str);  // callee at 0xeb0f90

    const char* data;  // 00
};
static_assert(sizeof(BSFixedString_4292a0) == 0x08, "BSFixedString_4292a0 size");

struct EntryBase_4292a0
{
    explicit EntryBase_4292a0(const std::string& a_name) : refCount(0), name(a_name.c_str()) {}
    ~EntryBase_4292a0();  // callee at 0x427a10

    std::uint32_t        refCount;  // 00
    BSFixedString_4292a0 name;      // 08
};
static_assert(offsetof(EntryBase_4292a0, name) == 0x08, "EntryBase_4292a0::name offset");
static_assert(sizeof(EntryBase_4292a0) == 0x10, "EntryBase_4292a0 size");

struct FaceGenEntry_4292a0 : EntryBase_4292a0
{
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    explicit FaceGenEntry_4292a0(BSResourceFaceGenBinaryFile_4292a0& a_file) :
        EntryBase_4292a0(a_file.m_fname),
        data()
    {
        a_file.Read(&data);
    }

    FaceGenData_4292a0 data;  // 10
};
static_assert(offsetof(FaceGenEntry_4292a0, data) == 0x10, "FaceGenEntry_4292a0::data offset");
static_assert(sizeof(FaceGenEntry_4292a0) == 0xC8, "FaceGenEntry_4292a0 size");

FaceGenEntry_4292a0* Function4292a0(void* a_arg1, const char* a_path, void* a_arg3);  // compared: 0x4292a0

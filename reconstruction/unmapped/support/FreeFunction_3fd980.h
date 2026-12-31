// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Function3fd980, RefObject_3fd980, RefPointer_3fd980, BaseStream_3fd980, FileStream_3fd980, GetSaveMode_1094490, SetSaveMode_1094480: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

struct RefObject_3fd980
{
    virtual ~RefObject_3fd980();  // 00
    virtual void DeleteThis();    // 01

    void IncRef()
    {
        // atomic: shared intrusive reference count
        _InterlockedIncrement(&refCount08);
    }

    void DecRef()
    {
        // atomic: release intrusive reference and delete when last holder drops
        if (_InterlockedExchangeAdd(&refCount08, -1) == 1) {
            DeleteThis();
        }
    }

    // volatile: operand of _InterlockedIncrement and _InterlockedExchangeAdd on the shared intrusive refcount.
    volatile long refCount08;  // 08
};
static_assert(offsetof(RefObject_3fd980, refCount08) == 0x08, "RefObject_3fd980::refCount08 offset");

struct RefPointer_3fd980
{
    explicit RefPointer_3fd980(RefObject_3fd980* a_ptr) :
        ptr00(a_ptr)
    {
        if (a_ptr) {
            a_ptr->IncRef();
        }
    }

    ~RefPointer_3fd980()
    {
        RefObject_3fd980* const held = ptr00;
        if (held) {
            held->DecRef();
        }
    }

    RefObject_3fd980* ptr00;  // 00
};

class BaseStream_3fd980
{
public:
    BaseStream_3fd980();                                  // callee at 0xee3980
    virtual ~BaseStream_3fd980();                         // 00
    void InsertObject(RefObject_3fd980* a_object);        // callee at 0xee3de0

    std::uint32_t      headerVersion008;      // 008
    char               author00C[64];         // 00C
    char               processScript04C[64];  // 04C
    char               exportScript08C[64];   // 08C
    std::uint8_t       unk0CC[0x194];         // 0CC
    RefObject_3fd980** topObjects260;         // 260
    std::uint8_t       unk268[0x3B8];         // 268
};
static_assert(offsetof(BaseStream_3fd980, author00C) == 0x00C, "BaseStream_3fd980::author00C offset");
static_assert(offsetof(BaseStream_3fd980, exportScript08C) == 0x08C, "BaseStream_3fd980::exportScript08C offset");
static_assert(offsetof(BaseStream_3fd980, topObjects260) == 0x260, "BaseStream_3fd980::topObjects260 offset");
static_assert(sizeof(BaseStream_3fd980) == 0x620, "BaseStream_3fd980 size");

class FileStream_3fd980 : public BaseStream_3fd980
{
public:
    FileStream_3fd980()
    {
        unk628 = nullptr;
        unk620 = nullptr;
    }

    ~FileStream_3fd980() override;        // callee at 0x19b3a0
    bool Load(const char* a_path);        // callee at 0xfd15f0
    bool Save(const char* a_path);        // callee at 0xfd16b0

    void* unk620;  // 620
    void* unk628;  // 628
};
static_assert(offsetof(FileStream_3fd980, unk620) == 0x620, "FileStream_3fd980::unk620 offset");
static_assert(offsetof(FileStream_3fd980, unk628) == 0x628, "FileStream_3fd980::unk628 offset");
static_assert(sizeof(FileStream_3fd980) == 0x630, "FileStream_3fd980 size");

std::uint32_t GetSaveMode_1094490();                       // callee at 0x1094490
void          SetSaveMode_1094480(std::uint32_t a_mode);   // callee at 0x1094480

bool Function3fd980(const char* a_inPath, const char* a_outPath, std::uint32_t a_saveMode);  // compared: 0x3fd980

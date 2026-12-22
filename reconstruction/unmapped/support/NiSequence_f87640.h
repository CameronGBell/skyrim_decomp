// Source exposure: binary-analysis (pinned image listing and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiSequence, NiSequence::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// NiSeqObject, NiSeqTArrayBase, NiSeqObjectArray, NiSeqInterpArray, NiSeqTextKey, NiSeqTextKeyPtr, NiSeqAlloc: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

void* NiSeqAlloc(std::size_t size);

class NiSeqObject
{
public:
    NiSeqObject();
    virtual ~NiSeqObject();

    std::uint8_t unk08[0x08];
};
static_assert(sizeof(NiSeqObject) == 0x10, "NiSeqObject size");

class NiSeqTArrayBase
{
public:
    NiSeqTArrayBase(std::uint32_t maxSize = 0, std::uint32_t growBy = 1)
    {
        size10 = static_cast<std::uint16_t>(maxSize);
        maxSize12 = 0;
        count14 = 0;
        growBy16 = static_cast<std::uint16_t>(growBy);
        if (size10 > 0)
        {
            data08 = NiSeqAlloc(static_cast<std::size_t>(size10) * sizeof(void*));
        }
        else
        {
            data08 = nullptr;
        }
    }

    virtual ~NiSeqTArrayBase();

    void* data08;
    std::uint16_t size10;
    std::uint16_t maxSize12;
    std::uint16_t count14;
    std::uint16_t growBy16;
};
static_assert(offsetof(NiSeqTArrayBase, data08) == 0x08, "NiSeqTArrayBase::data08 offset");
static_assert(offsetof(NiSeqTArrayBase, size10) == 0x10, "NiSeqTArrayBase::size10 offset");
static_assert(offsetof(NiSeqTArrayBase, count14) == 0x14, "NiSeqTArrayBase::count14 offset");
static_assert(offsetof(NiSeqTArrayBase, growBy16) == 0x16, "NiSeqTArrayBase::growBy16 offset");
static_assert(sizeof(NiSeqTArrayBase) == 0x18, "NiSeqTArrayBase size");

class NiSeqObjectArray : public NiSeqTArrayBase
{
public:
    NiSeqObjectArray()
        : NiSeqTArrayBase()
    {
    }

    virtual ~NiSeqObjectArray();
    void SetSize(std::uint32_t size);
};
static_assert(sizeof(NiSeqObjectArray) == 0x18, "NiSeqObjectArray size");

class NiSeqInterpArray : public NiSeqTArrayBase
{
public:
    NiSeqInterpArray()
        : NiSeqTArrayBase()
    {
    }

    virtual ~NiSeqInterpArray();
    void SetSize(std::uint32_t size);
};
static_assert(sizeof(NiSeqInterpArray) == 0x18, "NiSeqInterpArray size");

class NiSeqTextKey
{
public:
    virtual ~NiSeqTextKey();
    virtual void DeleteThis();

    long refCount08;
    std::uint32_t unk0C;
};
static_assert(offsetof(NiSeqTextKey, refCount08) == 0x08, "NiSeqTextKey::refCount08 offset");

struct NiSeqTextKeyPtr
{
    NiSeqTextKeyPtr()
        : ptr(nullptr)
    {
    }

    ~NiSeqTextKeyPtr();

    void Reset()
    {
        NiSeqTextKey* prev = ptr;
        if (prev)
        {
            ptr = nullptr;
            // Release intrusive text-key reference count.
            if (_InterlockedDecrement(&prev->refCount08) == 0)
            {
                prev->DeleteThis();
            }
        }
    }

    NiSeqTextKey* ptr;
};
static_assert(sizeof(NiSeqTextKeyPtr) == 0x08, "NiSeqTextKeyPtr size");

class NiSequence : public NiSeqObject
{
public:
    NiSequence(const char* name, std::uint32_t size, std::uint32_t growBy);  // compared: 0xf87640

    char* name10;
    NiSeqObjectArray array18;
    NiSeqInterpArray array30;
    NiSeqTextKeyPtr textKeys48;
    std::uint32_t field50;
    std::uint32_t unk54;
};
static_assert(offsetof(NiSequence, name10) == 0x10, "NiSequence::name10 offset");
static_assert(offsetof(NiSequence, array18) == 0x18, "NiSequence::array18 offset");
static_assert(offsetof(NiSequence, array30) == 0x30, "NiSequence::array30 offset");
static_assert(offsetof(NiSequence, textKeys48) == 0x48, "NiSequence::textKeys48 offset");
static_assert(offsetof(NiSequence, field50) == 0x50, "NiSequence::field50 offset");

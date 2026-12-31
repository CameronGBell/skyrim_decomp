// Source exposure: mixed (community declarations; the pinned image listing; sibling source f4_decomp, cited for a resemblance only).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiRefObject, NiObject, NiPointer, _ptr, _refCount, NiBinaryStream, _absoluteCurrentPos, _readFn, NiStream, iStr, NiBoolInterpolator, NiBoolInterpolator::LoadBinary: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiBoolInterpolator::LoadBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// NiKeyBasedInterpolator, NiBoolData, ResolveLinkID, boolValue, boolData, unk10, unk19, unk00, unk0C, unk1C, unk28: GUESS(low)
// _InterlockedIncrement, _InterlockedDecrement: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140670000_f_f4_mbsfixedstring.cpp:599 resembles NiRefObject::DecRefCount (similar body; whether the original draft used it is not recorded; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include "NiPointer_f61340.h"

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    // Drops one reference and deletes the object at zero.
    void DecRefCount()
    {
        if (_InterlockedDecrement(reinterpret_cast<long*>(&_refCount)) == 0) {  // atomic reference count decrement
            DeleteThis();
        }
    }

    std::uint32_t _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};

class NiObject : public NiRefObject
{
};

class NiBoolData : public NiObject
{
};

class NiBinaryStream
{
public:
    using ReadFn = std::uint32_t(NiBinaryStream* a_this, void* a_buffer, std::uint32_t a_bytes, std::uint32_t* a_componentSizes, std::uint32_t a_numComponents);

    std::uint8_t  unk00[8];
    std::uint32_t _absoluteCurrentPos;  // 08
    std::uint32_t unk0C;
    ReadFn*       _readFn;  // 10
};

class NiStream
{
public:
    // Returns the object the next link id in the stream names.
    NiObject* ResolveLinkID();

    std::uint8_t    unk00[0x298];
    NiBinaryStream* iStr;  // 298
};
static_assert(offsetof(NiStream, iStr) == 0x298, "iStr offset");

class NiKeyBasedInterpolator : public NiObject
{
public:
    virtual void LoadBinary(NiStream& a_stream);

    std::uint8_t unk10[8];  // 10
};

class NiBoolInterpolator : public NiKeyBasedInterpolator
{
public:
    void LoadBinary(NiStream& a_stream) override;

    bool                boolValue;   // 18
    std::uint8_t        unk19[7];    // 19
    NiPointer<NiBoolData> boolData;  // 20
    std::uint8_t        unk28[8];    // 28
};
static_assert(offsetof(NiBoolInterpolator, boolValue) == 0x18, "boolValue offset");
static_assert(offsetof(NiBoolInterpolator, boolData) == 0x20, "boolData offset");

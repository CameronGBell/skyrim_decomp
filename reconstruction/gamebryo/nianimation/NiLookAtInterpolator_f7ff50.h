// Source exposure: mixed (pinned image listing, sibling spellings and cited public declarations; CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiLookAtInterpolator::LoadBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// NiLookAtInterpolator, m_pkLookAt, m_kLookAtName, m_kTransformValue, m_aspInterpolators: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// NiInterpolator, NiStream, NiObject, NiAVObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiStream::LoadFixedString, NiStream::Functionee5310, NiQuatTransform, NiQuatTransform::LoadBinary, NiInterpolator::LoadBinary, m_uFlags, _refCount, IncRefCount, DecRefCount, DeleteThis, input, position, read: GUESS(low); the called slots and member offsets are read from the listing
// NiBinaryStream: GUESS(low)
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared and labelled in the included bscore/BSFixedString.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include "../../bscore/BSFixedString.h"

class NiAVObject;

class NiBinaryStream
{
public:
    void* vtable;
    std::uint32_t position;
    std::uint32_t unk0C;
    std::uint32_t (*read)(NiBinaryStream*, void*, std::uint32_t, std::uint32_t*, std::uint32_t);
    std::uint32_t (*write)(NiBinaryStream*, const void*, std::uint32_t, std::uint32_t*, std::uint32_t);
};

class NiObject
{
public:
    virtual ~NiObject();
    virtual void DeleteThis();

    // IncRefCount, DecRefCount: GUESS(low); adjusting the atomic count before testing the result
    void IncRefCount()
    {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&_refCount));  // taking a new shared reference
    }

    void DecRefCount()
    {
        const std::uint32_t count = static_cast<std::uint32_t>(_InterlockedDecrement(reinterpret_cast<volatile long*>(&_refCount)));  // releasing the superseded shared reference
        if (count == 0) {
            DeleteThis();
        }
    }

    long _refCount;       // 0x08
    std::uint32_t unk0C;  // 0x0C
};

class NiStream
{
public:
    NiObject* Functionee5310();
    void LoadFixedString(BSFixedString& name);

    std::uint8_t unk00[0x298];
    NiBinaryStream* input;  // 0x298
};

class NiInterpolator : public NiObject
{
public:
    void LoadBinary(NiStream& stream);

private:
    std::uint8_t unk10[0x08];
};

class NiQuatTransform
{
public:
    void LoadBinary(NiStream& stream);

    float rotation[4];
    float translation[3];
    std::uint32_t unk1C;
};

class NiLookAtInterpolator : public NiInterpolator
{
public:
    void LoadBinary(NiStream& stream);

    std::uint16_t m_uFlags;       // 0x18
    std::uint16_t unk1A;          // 0x1A
    std::uint32_t unk1C;          // 0x1C
    NiAVObject* m_pkLookAt;       // 0x20
    BSFixedString m_kLookAtName;  // 0x28
    NiQuatTransform m_kTransformValue;              // 0x30
    NiInterpolator* m_aspInterpolators[3];          // 0x50
};

static_assert(offsetof(NiStream, input) == 0x298, "input offset");
static_assert(offsetof(NiLookAtInterpolator, m_uFlags) == 0x18, "flags offset");
static_assert(offsetof(NiLookAtInterpolator, m_pkLookAt) == 0x20, "lookAt offset");
static_assert(offsetof(NiLookAtInterpolator, m_kLookAtName) == 0x28, "name offset");
static_assert(offsetof(NiLookAtInterpolator, m_kTransformValue) == 0x30, "transform offset");
static_assert(offsetof(NiLookAtInterpolator, m_aspInterpolators) == 0x50, "interpolators offset");
static_assert(sizeof(NiQuatTransform) == 0x20, "transform size");
static_assert(sizeof(NiInterpolator) == 0x18, "base interpolator size");
static_assert(offsetof(NiObject, _refCount) == 0x08, "reference count offset");

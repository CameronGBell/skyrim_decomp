// Source exposure: mixed (community declarations; the pinned image listing; sibling decompilation f3_decomp, as cited below; sibling source f4_decomp, cited for a resemblance only).
// Code origin: original reconstruction from the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// NiControllerSequence, NiControllerSequence::InterpArrayItem, NiObject, NiPointer, NiStream, NiBinaryStream: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiControllerSequence::InterpArrayItem::LoadBinary, NiControllerSequence::InterpArrayItem::interpolator, NiControllerSequence::InterpArrayItem::interpCtlr, NiControllerSequence::InterpArrayItem::blendInterp, NiControllerSequence::InterpArrayItem::blendIdx, NiControllerSequence::InterpArrayItem::field19, NiControllerSequence::InterpArrayItem::unk1A, NiObject::IncRefCount, NiObject::DecRefCount, NiObject::DeleteThis, NiObject::refCount, NiObject::unk0C, NiPointer::_ptr, NiStream::ReadLinkID, NiStream::iStr, NiBinaryStream::_absoluteCurrentPos, NiBinaryStream::_readFn, NiBinaryStream::unk0C: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/niscreentexture.cpp:538 resembles NiObject::IncRefCount (not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140390000_7_f4.cpp:22 resembles NiObject::IncRefCount (similar body; whether the original draft used it is not recorded; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include "NiPointer_eeb2d0.h"

class NiObject
{
public:
    virtual ~NiObject();
    virtual void DeleteThis();

    void IncRefCount()
    {
        // Increment the shared intrusive reference count atomically across threads.
        _InterlockedIncrement(&refCount);
    }

    void DecRefCount()
    {
        // Decrement the shared intrusive reference count atomically and destroy on the final release.
        std::uint32_t count = static_cast<std::uint32_t>(_InterlockedDecrement(&refCount));
        if (count == 0) {
            DeleteThis();
        }
    }

    long refCount;
    std::uint32_t unk0C;
};
static_assert(sizeof(NiObject) == 0x10, "NiObject size");

class NiBinaryStream
{
public:
    using ReadFn = std::uint32_t(NiBinaryStream*, void*, std::uint32_t, std::uint32_t*, std::uint32_t);

    virtual ~NiBinaryStream();  // 00

    // 08
    std::uint32_t _absoluteCurrentPos;
    // 0C
    std::uint32_t unk0C;
    // 10
    ReadFn* _readFn;
};

class NiStream
{
public:
    NiObject* ReadLinkID();

    std::uint8_t unk00[0x298];
    NiBinaryStream* iStr;
};
static_assert(offsetof(NiStream, iStr) == 0x298, "iStr offset");

class NiControllerSequence
{
public:
    struct InterpArrayItem
    {
        void LoadBinary(NiStream& a_stream);

        // 00
        NiPointer<NiObject> interpolator;
        // 08
        NiPointer<NiObject> interpCtlr;
        // 10
        void* blendInterp;
        // 18
        std::uint8_t blendIdx;
        // 19
        std::uint8_t field19;
        // 1A
        std::uint8_t unk1A[0x6];
    };
    static_assert(0x20 == sizeof(InterpArrayItem), "interp array item size");
};

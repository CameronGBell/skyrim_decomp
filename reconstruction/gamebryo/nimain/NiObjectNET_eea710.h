// Source exposure: mixed (pinned image, sibling spelling and cited declarations; sibling symbol-file names).
// Code origin: Stand-in declarations and intrusive reference helpers adapted for the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiObjectNET, NiObjectNET::LinkObject, NiObjectNET::SetExtraDataSize, NiObjectNET::AddExtraData, controllers, _ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiStream, NiExtraData, NiTimeController: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiStream::ReadLinkID: SYMBOLS(tesv-2013-map)
// NiStream::ReadLinkIDCount: OBSERVED
// unk10: GUESS(low)
// NiRefObject::IncRefCount, NiRefObject::DecRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiRefObject.h
// NiObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through gamebryo/nimain/NiObject.h
// Adapted bodies: NiPointer::operator= follows momusdigital/fnv_decomp@91e1b6e8 src/gamebryo2.2/corelibs/niconsolerenderer/nid3dshaderconstantmap.cpp
// Sibling source: momusdigital/fnv_decomp@91e1b6e8 src/gamebryo2.2/corelibs/niconsolerenderer/nid3dshaderconstantmap.cpp:248
#pragma once

#include <cstdint>
#include <intrin.h>
#include "NiObject.h"

class NiStream;

class NiStream
{
public:
    std::uint32_t ReadLinkIDCount();
    NiObject* ReadLinkID();
};

class NiExtraData : public NiObject
{
};

class NiTimeController : public NiObject
{
};

// NiPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
template <class T>
class NiPointer
{
public:
    NiPointer& operator=(T* object)
    {
        T* old = _ptr;
        if (old != object)
        {
            if (object)
                object->IncRefCount();
            _ptr = object;
            if (old)
                old->DecRefCount();
        }
        return *this;
    }

private:
    T* _ptr;
};

class NiObjectNET : public NiObject
{
public:
    void LinkObject(NiStream& stream) override;

private:
    bool SetExtraDataSize(std::uint16_t size);
    bool AddExtraData(NiExtraData* extra);

    std::uint8_t unk10[8];
    NiPointer<NiTimeController> controllers;
};

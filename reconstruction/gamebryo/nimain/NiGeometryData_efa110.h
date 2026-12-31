// Source exposure: mixed (pinned image, sibling spelling and cited declarations; sibling symbol-file names).
// Code origin: Stand-in declarations and intrusive reference helpers adapted for the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiGeometryData, NiGeometryData::LinkObject, additionalGeomData, _ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiStream, NiAdditionalGeometryData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiStream::ReadLinkID: SYMBOLS(tesv-2013-map)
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
    NiObject* ReadLinkID();
};

class NiAdditionalGeometryData : public NiObject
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

class NiGeometryData : public NiObject
{
public:
    void LinkObject(NiStream& stream) override;

private:
    std::uint8_t unk10[0x48];
    NiPointer<NiAdditionalGeometryData> additionalGeomData;
};

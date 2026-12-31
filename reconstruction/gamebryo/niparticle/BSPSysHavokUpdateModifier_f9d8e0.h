// Source exposure: mixed (FNV sibling, not opened while drafting; Fallout 3 sibling, not opened while drafting; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and layout as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPSysHavokUpdateModifier, Functionf9d8e0, Functionfa1510: GUESS(low)
// NiRefObject, DeleteThis, IncRefCount, DecRefCount, _refCount, NiObject, _ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Slot02 to Slot18, linkedObject50, unk10, unk0C: GUESS(low)
// Adapted bodies: none
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/distantlodshader_decls.h:21 (NiRefObject::IncRefCount resembles it; found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/boltshader.cpp:27 (NiRefObject::IncRefCount resembles it; found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPointer_194880.h
#pragma once

#include <cstdint>
#include <intrin.h>
#include "../nimain/NiPointer_194880.h"

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    void IncRefCount()
    {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&_refCount));  // the reference count is an interlocked counter
    }

    void DecRefCount()
    {
        const std::uint32_t count = _InterlockedDecrement(reinterpret_cast<volatile long*>(&_refCount));  // the reference count is an interlocked counter
        if (count == 0) {
            DeleteThis();
        }
    }

    // volatile: updated with interlocked operations in this unit's IncRefCount and DecRefCount, which take a volatile long*
    volatile std::uint32_t _refCount;
    std::uint32_t          unk0C;
};

class NiObject : public NiRefObject
{
public:
    virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C(); virtual void Slot0D();
    virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13();
    virtual void Slot14(); virtual void Slot15(); virtual void Slot16();
    virtual NiObject* Slot17(void* arg3);
    virtual void Slot18();
};

class NiPSysMeshUpdateModifier : public NiObject
{
public:
    std::uint8_t unk10[0x40];
};

class BSPSysHavokUpdateModifier : public NiPSysMeshUpdateModifier
{
public:
    void Functionfa1510(BSPSysHavokUpdateModifier* other, void* arg3);
    void Functionf9d8e0(BSPSysHavokUpdateModifier* other, void* arg3);

    NiPointer<NiObject> linkedObject50;
};
static_assert(sizeof(NiPSysMeshUpdateModifier) == 0x50, "mesh update modifier size");

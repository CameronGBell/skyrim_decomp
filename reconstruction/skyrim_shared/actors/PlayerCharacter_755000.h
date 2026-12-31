// Source exposure: mixed (FNV sibling; Fallout 3 sibling; community headers; the pinned image listing, executable RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter, NiRefObject, BSLight: EXE_RTTI
// NiRefObject::DeleteThis, NiRefObject::IncRefCount, NiRefObject::DecRefCount, firstPersonLight, thirdPersonLight: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); light offsets are the community SE offsets moved by 0x10
// PlayerCharacter::Function755000, PlayerCharacter::pad00, NiRefObject::pad0C: GUESS(low)
// Adapted bodies: NiRefObject::IncRefCount and NiRefObject::DecRefCount resemble the sibling bodies cited below (CC0-1.0). Those files were not read. The bodies were written from the pinned image listing following cookbook rule 29.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/distantlodshader_decls.h:21
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/distantlodshader_decls.h:25
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/boltshader.cpp:27
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/boltshader.cpp:31
// NiRefObject::refCount: GUESS(low); NG names this counter _refCount
// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPointer_194880.h
#pragma once

#include <intrin.h>

#include <cstdint>
#include "../../gamebryo/nimain/NiPointer_194880.h"

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    void IncRefCount() { _InterlockedIncrement(reinterpret_cast<volatile long*>(&refCount)); }  // the reference count is an interlocked counter

    void DecRefCount()
    {
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&refCount)) == 0) {  // the reference count is an interlocked counter
            DeleteThis();
        }
    }

    std::uint32_t refCount;  // 08
    std::uint32_t pad0C;     // 0C
};

class BSLight : public NiRefObject
{
};

class PlayerCharacter
{
public:
    void Function755000(BSLight* a_light, bool a_firstPerson);  // compared: 0x755000

    std::uint8_t       pad00[0x9a8];
    NiPointer<BSLight> firstPersonLight;  // 9A8
    NiPointer<BSLight> thirdPersonLight;  // 9B0
};

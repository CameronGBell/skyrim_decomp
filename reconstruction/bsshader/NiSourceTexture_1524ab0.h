// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names; the pinned image listing; the FNV, F3 and F4 siblings are cited only as resemblance notes).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// The types here are stand-ins shared by the units that include this header, not the project's owner definitions.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiRefObject, NiRefObject::~NiRefObject, NiRefObject::DeleteThis, NiRefObject::IncRefCount, NiRefObject::DecRefCount, NiPointer, NiPointer::_ptr, NiSourceTexture: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject::refCountWord, ::unk0C, a_object, count, held, old: GUESS(low); the NiPointer release and assignment follow TESWaterForm_306300.h in this repository
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectcell_ob1_variant.cpp:133 resembles NiRefObject::IncRefCount (recorded as not opened while drafting in the headers these classes come from; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderpplightingproperty.cpp:2424 resembles NiRefObject::IncRefCount (recorded as not opened while drafting in the headers these classes come from; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (recorded as not opened while drafting in the headers these classes come from; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (recorded as not opened while drafting in the headers these classes come from; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2.cpp:18771 resembles NiPointer::~NiPointer (recorded as not opened while drafting in the headers these classes come from; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140540610.cpp resembles NiPointer::operator= (found by the origin check when the shared header was split out, without opening that file; whether the original draft used it is not recorded; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140260000_4_o2.cpp resembles NiPointer::~NiPointer (found by the origin check when the shared header was split out, without opening that file; whether the original draft used it is not recorded; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140090000_0_f4.cpp resembles NiRefObject::DecRefCount (found by the origin check when the shared header was split out, without opening that file; whether the original draft used it is not recorded; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c1b240.cpp resembles NiRefObject::IncRefCount (found by the origin check when the shared header was split out, without opening that file; whether the original draft used it is not recorded; CC0-1.0)
#pragma once

#include <cstdint>
#include <intrin.h>

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    void IncRefCount()
    {
        // the engine counts references atomically
        _InterlockedIncrement(&refCountWord);
    }
    void DecRefCount()
    {
        // the engine releases references atomically; the last one deletes the object
        const long count = _InterlockedDecrement(&refCountWord);
        if (count == 0) {
            DeleteThis();
        }
    }

    // volatile: the count is changed atomically with interlocked operations
    volatile long refCountWord;  // 08
    std::uint32_t unk0C;         // 0C
};

template <class T>
class NiPointer
{
public:
    ~NiPointer()
    {
        T* const held = _ptr;
        if (held) {
            held->DecRefCount();
        }
    }
    NiPointer& operator=(T* a_object)
    {
        T* old = _ptr;
        if (old != a_object) {
            if (a_object) {
                a_object->IncRefCount();
            }
            _ptr = a_object;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    T* _ptr;  // 00
};

class NiSourceTexture : public NiRefObject
{
};

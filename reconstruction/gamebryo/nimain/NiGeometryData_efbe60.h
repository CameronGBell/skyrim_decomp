// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; sibling decompilations f3_decomp and fnv_decomp, as cited below; sibling source f4_decomp, cited for a resemblance only).
// Code origin: original reconstruction from pinned-image observations and community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiGeometryData, NiGeometryData::~NiGeometryData, NiAdditionalGeometryData, NiObject, NiRefObject, NiPoint2, NiPoint3, NiColorA, NiPointer, DeleteThis, DecRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiGeometryData::dtor_deleting, vertex, normal, color, texture, additionalGeomData: CRASHLOGGER_PDB(59818@2026.10.24)
// ms_totalObjects, refCount, ptr, DeallocateBuffer, unknown0C, unknown10, unknown48, unknown60: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@91e1b6e8 src/bsmenu/debugtext_ob1_variant.cpp:1509 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; no-licence)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp:78 resembles NiPointer::~NiPointer (similar body; whether the original draft used it is not recorded; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141150000_b_f4.cpp:660 resembles NiPointer::operator= (similar body; whether the original draft used it is not recorded; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/MemoryManager.h"
#include "NiRefObject_efa800.h"

class NiPoint2;
class NiPoint3;
struct NiColorA;

class NiAdditionalGeometryData : public NiObject
{
};

template <class T>
class NiPointer
{
public:
    ~NiPointer()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    NiPointer& operator=(T* a_object)
    {
        if (ptr != a_object) {
            if (a_object) {
                // Atomic increment of the shared reference counter across threads.
                _InterlockedIncrement(&a_object->refCount);
            }
            T* const old = ptr;
            ptr = a_object;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    T* ptr;  // 00
};

class NiGeometryData : public NiObject
{
public:
    ~NiGeometryData() override;  // 00; deleting dtor compared: 0xefbe60

    template <class T>
    static void DeallocateBuffer(T*& a_ptr)
    {
        void* const ptr = a_ptr;
        MemoryManager::Instance().Deallocate(ptr, true);
        a_ptr = nullptr;
    }

    std::uint8_t                        unknown10[0x18];     // 10
    NiPoint3*                           vertex;              // 28
    NiPoint3*                           normal;              // 30
    NiColorA*                           color;               // 38
    NiPoint2*                           texture;             // 40
    std::uint8_t                        unknown48[0x10];     // 48
    NiPointer<NiAdditionalGeometryData> additionalGeomData;  // 58
    std::uint8_t                        unknown60[0x08];     // 60
};
static_assert(sizeof(NiGeometryData) == 0x68, "NiGeometryData size");

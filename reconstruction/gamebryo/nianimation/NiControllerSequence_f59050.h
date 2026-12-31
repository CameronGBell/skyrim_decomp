// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/NiObject.h for NiObject.
// NiControllerSequence, NiControllerSequence::~NiControllerSequence, NiControllerSequence::GetRTTI, NiControllerSequence::CreateClone, NiControllerSequence::LoadBinary, NiControllerSequence::LinkObject, NiControllerSequence::RegisterStreamables, NiControllerSequence::SaveBinary, NiControllerSequence::IsEqual, NiControllerSequence::ProcessClone, NiControllerSequence::PostLinkObject, NiControllerSequence::Deactivate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiControllerSequence::Functionf59050, NiAVObjectRef, InterpArrayItem, IdTagItem, ControllerTarget, ControllerOwner, PaletteEntry, RefPalette, RefPtr, Global_331ddb8, InvalidIndex_1a5318c, Functioneeb7a0, unknown10, unknown28, unknown30, unknown68, arraySize, interpArray, idTags, owner: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include "declarations/NiObject.h"

extern "C" {
    extern std::uint8_t Global_331ddb8[1];
    extern std::uint16_t InvalidIndex_1a5318c;
}

struct NiAVObjectRef
{
    void* Functioneeb7a0(const void* a_rtti);
};

struct InterpArrayItem
{
    std::uint8_t unknown00[0x10];  // 00
    void* blendInterp;  // 10
    std::uint8_t unknown18[0x08];  // 18
};
static_assert(sizeof(InterpArrayItem) == 0x20, "InterpArrayItem size");

struct IdTagItem
{
    std::uint8_t data[0x28];  // 00
};
static_assert(sizeof(IdTagItem) == 0x28, "IdTagItem size");

struct PaletteEntry
{
    std::uint8_t data[0x48];  // 00
};
static_assert(sizeof(PaletteEntry) == 0x48, "PaletteEntry size");

struct ControllerTarget
{
    virtual ~ControllerTarget();
    void* VFunc128(IdTagItem* a_tag)
    {
        using Fn = void* (*)(ControllerTarget*, IdTagItem*);
        auto** vtbl = *reinterpret_cast<void***>(this);
        return reinterpret_cast<Fn>(vtbl[0x128 / 8])(this, a_tag);
    }
};

struct ControllerOwner
{
    std::uint8_t unknown00[0xC0];  // 00
    ControllerTarget* target;  // C0
};

struct RefPalette
{
    virtual ~RefPalette();  // 00
    virtual void DeleteThis();  // 08

    void IncRef()
    {
        // Atomic reference count increment for shared palette lifetime.
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&refCount));
    }

    std::int32_t refCount;  // 08
    std::uint8_t unknown0C[0x3C];  // 0C
    PaletteEntry* entries;  // 48
    void** keys;  // 50
    std::uint16_t count;  // 58
};
static_assert(offsetof(RefPalette, entries) == 0x48, "entries offset");
static_assert(offsetof(RefPalette, keys) == 0x50, "keys offset");
static_assert(offsetof(RefPalette, count) == 0x58, "count offset");

template <class T>
class RefPtr
{
public:
    explicit RefPtr(T* a_ptr) : ptr(a_ptr)
    {
        if (ptr) {
            ptr->IncRef();
        }
    }

    ~RefPtr()
    {
        if (ptr) {
            // Atomic reference count decrement before deleting on zero.
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&ptr->refCount)) == 0) {
                ptr->DeleteThis();
            }
        }
    }

    T* get() const { return ptr; }
    T* operator->() const { return ptr; }
    explicit operator bool() const { return ptr != nullptr; }

private:
    T* ptr;
};

class NiControllerSequence : public NiObject
{
public:
    virtual ~NiControllerSequence();  // 00
    virtual const NiRTTI* GetRTTI() const;  // 02
    virtual NiObject* CreateClone(NiCloningProcess& a_cloning);  // 17
    virtual void LoadBinary(NiStream& a_stream);  // 18
    virtual void LinkObject(NiStream& a_stream);  // 19
    virtual bool RegisterStreamables(NiStream& a_stream);  // 1A
    virtual void SaveBinary(NiStream& a_stream);  // 1B
    virtual bool IsEqual(NiObject* a_object);  // 1C
    virtual void ProcessClone(NiCloningProcess& a_cloning);  // 1D
    virtual void PostLinkObject(NiStream& a_stream);  // 1E
    virtual bool Deactivate(float a_easeOutTime, bool a_transition);  // 25
    void Functionf59050(void* a_root);  // compared: 0xf59050

    std::uint8_t unknown10[0x08];  // 10
    std::uint32_t arraySize;  // 18
    std::uint8_t unknown1C[0x04];  // 1C
    InterpArrayItem* interpArray;  // 20
    IdTagItem* idTags;  // 28
    std::uint8_t unknown30[0x30];  // 30
    ControllerOwner* owner;  // 60
    std::uint8_t unknown68[0x50];  // 68
};
static_assert(sizeof(NiControllerSequence) == 0xB8, "NiControllerSequence size");
static_assert(offsetof(NiControllerSequence, arraySize) == 0x18, "arraySize offset");
static_assert(offsetof(NiControllerSequence, interpArray) == 0x20, "interpArray offset");
static_assert(offsetof(NiControllerSequence, idTags) == 0x28, "idTags offset");
static_assert(offsetof(NiControllerSequence, owner) == 0x60, "owner offset");

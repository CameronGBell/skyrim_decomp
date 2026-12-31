// Source exposure: mixed (community declarations; CrashLogger PDB size; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBlendInterpolator, NiInterpolator, NiObject, NiRefObject: EXE_RTTI
// DeleteThis, IncRefCount, DecRefCount, _refCount, NiPointer, _ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObjectF5d440, NiObjectF5d440, NiInterpolatorF5d440, NiPointerF5d440, BlendSlot, source, slotWeight, slotNormalized, slotPriority, slotEase, slotTime, unk0C, unk10, unk1C: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

class NiRefObjectF5d440
{
public:
    virtual ~NiRefObjectF5d440();
    virtual void DeleteThis();

    void IncRefCount()
    {
        // Atomic reference-count increment required by NiRefObject ownership semantics.
        _InterlockedIncrement(reinterpret_cast<long*>(&_refCount));
    }

    void DecRefCount()
    {
        // Atomic reference-count decrement required by NiRefObject ownership semantics.
        const std::uint32_t remaining = _InterlockedDecrement(reinterpret_cast<long*>(&_refCount));
        if (remaining == 0) {
            DeleteThis();
        }
    }

    // 08
    std::uint32_t _refCount;
    std::uint32_t unk0C;
};

class NiObjectF5d440 : public NiRefObjectF5d440
{
};

class NiInterpolatorF5d440 : public NiObjectF5d440
{
public:
    NiInterpolatorF5d440();
    ~NiInterpolatorF5d440() override;

    // 10
    std::uint64_t unk10;
};

template <class T>
class NiPointerF5d440
{
public:
    NiPointerF5d440() : _ptr(nullptr) {}

    ~NiPointerF5d440()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    NiPointerF5d440& operator=(T* a_ptr)
    {
        if (_ptr != a_ptr) {
            if (a_ptr) {
                a_ptr->IncRefCount();
            }
            if (_ptr) {
                _ptr->DecRefCount();
            }
            _ptr = a_ptr;
        }
        return *this;
    }

    T* _ptr;
};

class NiBlendInterpolator
{
public:
    struct BlendSlot
    {
        BlendSlot();

        // 00
        NiPointerF5d440<NiInterpolatorF5d440> source;
        // 08
        float slotWeight;
        float slotNormalized;
        // 10
        std::int8_t slotPriority;
        // 14
        float slotEase;
        float slotTime;
        std::uint32_t unk1C;
    };
};
static_assert(0x20 == sizeof(NiBlendInterpolator::BlendSlot), "NiBlendInterpolator::BlendSlot layout size");
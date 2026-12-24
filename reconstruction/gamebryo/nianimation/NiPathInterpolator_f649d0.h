// Source exposure: mixed (community declarations; the pinned image listing; the f3_decomp sibling named only by a similarity report, not opened; a function name from the CrashLogger PDB; member names from the sibling symbol file fo4-pdb).
// Code origin: original reconstruction from the pinned image listing; the smart pointer follows the form of reconstruction/contrib_nifloatinterpolator/NiFloatInterpolator_f61340.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none known. The origin check reports TestBit as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 (CC0-1.0); those files were not opened while drafting; nothing was adapted from them.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiPathInterpolator, NiKeyBasedInterpolator, NiInterpolator, NiObject, NiRefObject: EXE_RTTI
// NiPathInterpolator::LinkObject, NiStream::GetObjectFromLinkID: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject, NiObject, NiPointer, _refCount, NiStream: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// lastPathIdx, lastPctIdx, partialLength, totalLength, maxBankAngle, smoothing, followAxis, maxCurvature, flags: SYMBOLS(fo4-pdb)
// NiPosData, NiFloatData, keyCount, keys, keyType, g_posKeyCurvatureTable331df50, TestBit, Functionf66a40, unk10, unk14, unk1A, unk24, unk4E, unk54, unk0C: GUESS(low)
// _InterlockedIncrement, _InterlockedDecrement: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" long _InterlockedIncrement(long* a_addend);  // intrinsic: atomic reference count increment
extern "C" long _InterlockedDecrement(long* a_addend);  // intrinsic: atomic reference count decrement

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    // Drops one reference and deletes the object at zero.
    void DecRefCount()
    {
        // atomic reference count decrement; the count after this release is kept in a named local
        long count = _InterlockedDecrement(reinterpret_cast<long*>(&_refCount));
        if (count == 0) {
            DeleteThis();
        }
    }

    std::uint32_t _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};

class NiObject : public NiRefObject
{
};

// Smart pointer that counts references on assignment.
template <class T>
class NiPointer
{
public:
    NiPointer& operator=(T* a_ptr)
    {
        if (_ptr != a_ptr) {
            T* old = _ptr;
            if (a_ptr) {
                _InterlockedIncrement(reinterpret_cast<long*>(&a_ptr->_refCount));  // atomic reference count increment
            }
            _ptr = a_ptr;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    T* _ptr;
};

class NiStream
{
public:
    // Returns the object the next link id in the stream names.
    NiObject* GetObjectFromLinkID();
};

// One routine per key type, each computing a curvature value from a key array and its key count.
extern float (*g_posKeyCurvatureTable331df50[])(void* a_keys, std::uint32_t a_count);

// Position key data: a key count, a key array and the key type that selects the routine working on the array.
class NiPosData : public NiObject
{
public:
    std::uint32_t keyCount;  // 10
    std::uint32_t unk14;     // 14
    void*         keys;      // 18
    std::int32_t  keyType;   // 20

};
static_assert(offsetof(NiPosData, keyCount) == 0x10, "keyCount offset");
static_assert(offsetof(NiPosData, keyType) == 0x20, "keyType offset");

class NiFloatData : public NiObject
{
};

// Tests one bit of a flag word.
inline bool TestBit(std::uint32_t a_word, std::uint32_t a_bit)
{
    return (a_word >> a_bit) & 1u;
}

class NiInterpolator : public NiObject
{
public:
    std::uint8_t unk10[8];  // 10
};

class NiKeyBasedInterpolator : public NiInterpolator
{
public:
    virtual void LinkObject(NiStream& a_stream);
};

class NiPathInterpolator : public NiKeyBasedInterpolator
{
public:
    void LinkObject(NiStream& a_stream) override;

    // Called when flag bit 4 is set; its work is not decoded here.
    void Functionf66a40();

    std::uint16_t          flags;          // 18
    std::uint16_t          unk1A;          // 1A
    std::uint32_t          lastPathIdx;    // 1C
    std::uint32_t          lastPctIdx;     // 20
    std::uint32_t          unk24;          // 24
    NiPointer<NiPosData>   pathData;       // 28
    NiPointer<NiFloatData> percentData;    // 30
    float*                 partialLength;  // 38
    float                  totalLength;    // 40
    float                  maxBankAngle;   // 44
    float                  smoothing;      // 48
    std::int16_t           followAxis;     // 4C
    std::uint16_t          unk4E;          // 4E
    float                  maxCurvature;   // 50
    std::uint32_t          unk54;          // 54
};
static_assert(offsetof(NiPathInterpolator, flags) == 0x18, "flags offset");
static_assert(offsetof(NiPathInterpolator, pathData) == 0x28, "pathData offset");
static_assert(offsetof(NiPathInterpolator, maxCurvature) == 0x50, "maxCurvature offset");

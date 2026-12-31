// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; F4 sibling names of four virtual functions and their parameters; F4 sibling bodies named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; the NiPointer assignment follows main's NiControllerSequence_f58b80.h; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e70000_0_o2.cpp:355 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14102f4a0.cpp:177 resembles NiPointer::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiBlendInterpolator, NiBlendInterpolator::LoadBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject, NiObject, NiInterpolator: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject::DeleteThis, _refCount, NiObject::LoadBinary, NiPointer, _ptr, NiStream, iStr, NiBinaryStream, _absoluteCurrentPos, _readFn, NiBinaryStream::ReadFn: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiStream::Functionee5310, NiBinaryStream::ReadInto, BlendSlot, BlendSlot::LoadBinary, source, slotWeight, slotNormalized, slotPriority, slotEase, slotTime, flags, slotCapacity, interpCount, singleIdx, highPriority, nextHighPriority, interpArray, singleInterpolator, minimumWeight, singleTime, highSumOfWeights, nextHighSumOfWeights, highEaseSpinner, kManagerControlled, kComputeNormalizedWeights, Slot02 through Slot17, unk0C, unk10, unk0C_stream, unknown00: GUESS(low)
// AddInterpInfo, RemoveInterpInfo, InterpolatorIsCorrectType, ReallocateArrays, interpolator, weight, priority, easeSpinner, index: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Slot19 through Slot38: GUESS(low); they keep the places of the virtual functions between the named ones
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/MemoryManager.h"

class NiObject;

class NiBinaryStream
{
public:
    using ReadFn = std::uint32_t(NiBinaryStream*, void*, std::uint32_t, std::uint32_t*, std::uint32_t);

    virtual ~NiBinaryStream();

    // Transfers count values of T and advances the stream position by what was read.
    template <class T>
    void ReadInto(T* values, std::uint32_t count)
    {
        std::uint32_t size = sizeof(T);
        _absoluteCurrentPos += _readFn(this, values, count * size, &size, 1);
    }

    // 08
    std::uint32_t _absoluteCurrentPos;
    std::uint32_t unk0C_stream;
    // 10
    ReadFn* _readFn;
};

// Only the input stream is reached by this unit.
class NiStream
{
public:
    // Reads a link id and returns the object loaded under it.
    NiObject* Functionee5310();

    // 000
    std::uint8_t unknown00[0x298];
    // 298
    NiBinaryStream* iStr;
};
static_assert(0x298 == offsetof(NiStream, iStr), "input stream sits at 0x298");

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    // 08
    long _refCount;
    std::uint32_t unk0C;
};

// Only the slot this unit calls is named; the others keep their places.
class NiObject : public NiRefObject
{
public:
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void LoadBinary(NiStream& stream);
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
};

class NiInterpolator : public NiObject
{
public:
    void LoadBinary(NiStream& stream) override;
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();

    // 10
    std::uint64_t unk10;
};
static_assert(0x18 == sizeof(NiInterpolator), "interpolator base size");

// A pointer that holds one reference on the object it points at.
template <class T>
class NiPointer
{
public:
    NiPointer() : _ptr(nullptr) {}

    ~NiPointer()
    {
        // the count is shared across threads, so the release is interlocked
        if (_ptr && _InterlockedDecrement(&_ptr->_refCount) == 0) {
            _ptr->DeleteThis();
        }
    }

    // Takes a reference on the new object before dropping the old one.
    NiPointer& operator=(T* object)
    {
        T* previous = _ptr;
        if (previous != object) {
            if (object) {
                // other threads may hold references too
                _InterlockedIncrement(&object->_refCount);
            }
            _ptr = object;
            if (previous) {
                // the last release deletes the object
                const long remaining = _InterlockedDecrement(&previous->_refCount);
                if (remaining == 0) {
                    previous->DeleteThis();
                }
            }
        }
        return *this;
    }

    T* _ptr;
};

// Reads one value of T from the stream's input.
template <class T>
inline void StreamLoad(NiStream& stream, T& value)
{
    stream.iStr->ReadInto(&value, 1);
}

class NiBlendInterpolator : public NiInterpolator
{
public:
    enum : std::uint8_t
    {
        kManagerControlled = 1 << 0,
        kComputeNormalizedWeights = 1 << 2
    };

    // One weighted source of the blend; the array owns a reference to each source.
    struct BlendSlot
    {
        // The array allocation goes through the memory manager.
        static void* operator new[](std::size_t bytes) { return MemoryManager::Instance().Allocate(bytes, 0, false); }

        // Loads the source link and its blend values.
        void LoadBinary(NiStream& stream)
        {
            source = static_cast<NiInterpolator*>(stream.Functionee5310());
            StreamLoad(stream, slotWeight);
            StreamLoad(stream, slotNormalized);
            StreamLoad(stream, slotPriority);
            StreamLoad(stream, slotEase);
        }

        NiPointer<NiInterpolator> source;
        // 08
        float slotWeight;
        float slotNormalized;
        // 10
        std::int8_t slotPriority;
        // 14
        float slotEase;
        float slotTime;
    };
    static_assert(0x20 == sizeof(BlendSlot), "each blend source takes 0x20 bytes");

    // Loads the blend state and its source array from the stream.
    void LoadBinary(NiStream& stream) override;  // compared: 0xf5b9c0

    // Puts a source into the first free slot and returns the number of the slot; 0xFF when no room can be made.
    virtual std::uint8_t AddInterpInfo(NiInterpolator* interpolator, float weight, std::int8_t priority, float easeSpinner);  // 39, compared: 0xf5c410
    // Empties one slot, finds the two highest priorities again and, when one source is left, makes it the single one.
    virtual void RemoveInterpInfo(std::uint8_t index);  // 3A, compared: 0xf5c550
    virtual bool InterpolatorIsCorrectType(NiInterpolator* interpolator) const;  // 3B, declared only
    // Makes room for more sources; false when it cannot.
    virtual bool ReallocateArrays();  // 3C, declared only

    // 18
    std::uint8_t flags;
    std::uint8_t slotCapacity;
    std::uint8_t interpCount;
    std::uint8_t singleIdx;
    std::int8_t highPriority;
    std::int8_t nextHighPriority;
    // 20
    BlendSlot* interpArray;
    // 28
    NiInterpolator* singleInterpolator;
    // 30
    float minimumWeight;
    float singleTime;
    // 38
    float highSumOfWeights;
    float nextHighSumOfWeights;
    // 40
    float highEaseSpinner;
};
static_assert(0x48 == sizeof(NiBlendInterpolator), "blend interpolator size (CrashLogger layout)");
static_assert(0x40 == offsetof(NiBlendInterpolator, highEaseSpinner), "last blend value at 0x40");

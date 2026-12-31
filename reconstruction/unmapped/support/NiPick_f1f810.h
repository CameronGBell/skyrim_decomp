// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// NiPick, NiPick::NiPick: CRASHLOGGER_PDB(59818@2026.10.24)
// PickTargetObject, PickTargetPtr, PickResultsBase, PickResults, ReservePickArray, AllocPickEntries, DeleteThis, Reset, refCount, unk0C, ptr, entries, maxSize, size, freeIdx, growBy, validEntries, unk1C, field00, field08, field0C, field10, field11, unk12, target, results, field40, flag48, flag49, flag4A, flag4B, unk4C: GUESS(low)
// NiPick::AddRecord_f22f60, NiPickRecord_f22000, a_object: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

void** ReservePickArray(std::uint32_t byteSize);

inline void** AllocPickEntries(std::uint32_t count, std::uint32_t elemSize)
{
    return ReservePickArray(count * elemSize);
}

class PickTargetObject
{
public:
    virtual ~PickTargetObject();
    virtual void DeleteThis();

    long refCount;
    std::uint32_t unk0C;
};
static_assert(offsetof(PickTargetObject, refCount) == 0x08, "PickTargetObject::refCount offset");

struct PickTargetPtr
{
    PickTargetPtr()
        : ptr(nullptr)
    {
    }

    ~PickTargetPtr();

    void Reset()
    {
        PickTargetObject* old = ptr;
        if (old) {
            ptr = nullptr;
            // Atomically decrements the pick target reference count and deletes on last reference.
            long count = _InterlockedDecrement(&old->refCount);
            if (count == 0) {
                old->DeleteThis();
            }
        }
    }

    PickTargetObject* ptr;
};
static_assert(sizeof(PickTargetPtr) == 0x08, "PickTargetPtr size");

class PickResultsBase
{
public:
    PickResultsBase(std::uint32_t initialSize, std::uint32_t growStep)
    {
        maxSize = static_cast<std::uint16_t>(initialSize);
        growBy = static_cast<std::uint16_t>(growStep);
        size = 0;
        freeIdx = 0;
        if (maxSize > 0) {
            entries = AllocPickEntries(maxSize, sizeof(void*));
        } else {
            entries = nullptr;
        }
    }

    virtual ~PickResultsBase();

    void** entries;
    std::uint16_t maxSize;
    std::uint16_t size;
    std::uint16_t freeIdx;
    std::uint16_t growBy;
};
static_assert(offsetof(PickResultsBase, entries) == 0x08, "PickResultsBase::entries offset");
static_assert(offsetof(PickResultsBase, maxSize) == 0x10, "PickResultsBase::maxSize offset");
static_assert(offsetof(PickResultsBase, size) == 0x12, "PickResultsBase::size offset");
static_assert(offsetof(PickResultsBase, freeIdx) == 0x14, "PickResultsBase::freeIdx offset");
static_assert(offsetof(PickResultsBase, growBy) == 0x16, "PickResultsBase::growBy offset");
static_assert(sizeof(PickResultsBase) == 0x18, "PickResultsBase size");

class PickResults : public PickResultsBase
{
public:
    PickResults(std::uint32_t initialSize, std::uint32_t growStep)
        : PickResultsBase(initialSize, growStep)
        , validEntries(0)
    {
    }

    ~PickResults() override;

    std::uint32_t validEntries;
    std::uint32_t unk1C;
};
static_assert(offsetof(PickResults, validEntries) == 0x18, "PickResults::validEntries offset");
static_assert(sizeof(PickResults) == 0x20, "PickResults size");

class NiAVObject;
struct NiPickRecord_f22000;

class NiPick
{
public:
    NiPickRecord_f22000* AddRecord_f22f60(NiAVObject* a_object);  // callee at 0xf22f60
    NiPick(std::uint32_t arraySize, std::uint32_t growBy);  // compared: 0xf1f810

    void* field00;
    std::uint32_t field08;
    std::uint32_t field0C;
    bool field10;
    bool field11;
    std::uint8_t unk12[0x06];
    PickTargetPtr target;
    PickResults results;
    void* field40;
    bool flag48;
    bool flag49;
    bool flag4A;
    bool flag4B;
    std::uint32_t unk4C;
};
static_assert(offsetof(NiPick, field08) == 0x08, "NiPick::field08 offset");
static_assert(offsetof(NiPick, field0C) == 0x0C, "NiPick::field0C offset");
static_assert(offsetof(NiPick, field10) == 0x10, "NiPick::field10 offset");
static_assert(offsetof(NiPick, target) == 0x18, "NiPick::target offset");
static_assert(offsetof(NiPick, results) == 0x20, "NiPick::results offset");
static_assert(offsetof(NiPick, field40) == 0x40, "NiPick::field40 offset");
static_assert(offsetof(NiPick, flag48) == 0x48, "NiPick::flag48 offset");
static_assert(sizeof(NiPick) == 0x50, "NiPick size");

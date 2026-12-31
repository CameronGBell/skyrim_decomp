// Source exposure: mixed (the pinned image listing and its class descriptions; through the included headers, community declarations, CrashLogger PDB names and layouts and sibling declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbStateMachine, hkbStateMachine::StateInfo, TransitionInfoArray, hkError: EXE_RTTI
// transitions, name, stateId, probability, enable, TransitionInfo, triggerInterval, initiateInterval, transition, condition, eventId, toStateId, fromNestedStateId, toNestedStateId, priority, flags: OBSERVED; names, offsets and kinds as in the class descriptions in the image, and as in bshavok/hkbStateMachine_af82d0.h
// TimeInterval, enterEventId, exitEventId, enterTime, exitTime: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); there the members carry the prefix m_; as in bshavok/hkbStateMachine_af82d0.h
// hkError::Message: GUESS(low); as in the merged bshavok/FreeFunction_aa7040.h
// kWarning, kWarningId, kUseTriggerInterval, kUseInitiateInterval, g_hkError: GUESS(low); hkError as in the merged FreeFunction_aa7040.h, which brings another hkReferencedObject
// hkContainerTempAllocator, hkContainerTempAllocator::Allocator: EXE_RTTI
// hkStringBuf, InlineCharArray, s_alloc, getAllocator, ReserveExactly, GetText, kInlineCapacity: GUESS(low); hkStringBuf::Printf as in the merged hkStringBuf_c01e80.h
// getLength: GUESS(low)
// kAbutAtEndOfFromGenerator: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged hkbStateMachine_af4a30.h
// a_array, a_size, a_text, a_format, a_message, a_id, a_description, a_file, a_line, a_storage, data, storage, unk30, unk58: GUESS(low)
// g_file19e3b18, g_noEvent19e3ad8, g_emptyInterval19e3b40: GUESS(low); message texts in the image, bound by address
// SetSize: from bshavok/hkArray_bb1150.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray_bb1150.h"
#include "hkbStateMachine_af7c00.h"

// Characters that start in storage of the owner and move to a block of the allocator when they grow.
class InlineCharArray : public hkArray<char>
{
public:
    InlineCharArray(char* a_storage, std::int32_t a_size)
    {
        _data = a_storage;
        _size = 0;
        // The top bit says that the storage is not from the allocator.
        _capacityAndFlags = static_cast<std::int32_t>(0x80000000u) | a_size;
    }
    // Gives the block back; inline storage stays.
    ~InlineCharArray();
};

// The allocator that temporary containers use.
struct hkContainerTempAllocator
{
    struct Allocator : hkMemoryAllocator
    {
    };

    static Allocator s_alloc;  // data at 0x20bce00
    static hkMemoryAllocator& getAllocator() { return s_alloc; }
};

inline InlineCharArray::~InlineCharArray()
{
    _size = 0;
    if (_capacityAndFlags >= 0) {
        hkContainerTempAllocator::getAllocator().BufFree(_data, _capacityAndFlags & hkArrayUtil::kCapacityMask);
    }
}

// A text that can be changed.
class hkStringBuf
{
public:
    static constexpr std::int32_t kInlineCapacity = 128;

    // Starts with an empty text.
    hkStringBuf() :
        data(storage, kInlineCapacity)
    {
        data._size = 1;
        data._data[0] = 0;
    }

    // Starts with a copy of a text.
    explicit hkStringBuf(const char* a_text);  // callee at 0xaad370

    void         Printf(const char* a_format, ...);     // callee at 0xaadd40
    hkStringBuf& operator+=(const char* a_text);        // callee at 0xaadff0
    std::int32_t getLength() const { return data._size - 1; }

    const char* cString() const { return data._data; }

    InlineCharArray data;                      // 00
    char            storage[kInlineCapacity];  // 10
};
static_assert(sizeof(hkStringBuf) == 0x90, "hkStringBuf size");

// Havok's error reporter.
class hkError : public hkReferencedObject
{
public:
    virtual std::int32_t Message(std::int32_t a_message, std::int32_t a_id, const char* a_description, const char* a_file, std::int32_t a_line);  // 03
};

extern hkError* g_hkError;  // rva: 0x325a898

extern const char g_file19e3b18[];            // data at 0x19e3b18, the name of the source file
extern const char g_noEvent19e3ad8[];         // data at 0x19e3ad8
extern const char g_emptyInterval19e3b40[];   // data at 0x19e3b40

// The text of a string pointer; its lowest bit says who owns the characters.
inline const char* GetText(const char* a_text)
{
    return reinterpret_cast<const char*>(reinterpret_cast<std::uintptr_t>(a_text) & ~std::uintptr_t(1));
}

// Gives the array room for exactly a_size elements.
inline void ReserveExactly(hkArray<std::uint8_t>& a_array, std::int32_t a_size)
{
    if ((a_array._capacityAndFlags & hkArrayUtil::kCapacityMask) < a_size) {
        hkArrayUtil::_reserve(hkContainerHeapAllocator::getAllocator(), &a_array, a_size, sizeof(std::uint8_t));
    }
}

// One transition of a state or of the wildcard array.
struct hkbStateMachine::TransitionInfo
{
    // The window in which a transition may start: two event ids, or else two times.
    struct TimeInterval
    {
        std::int32_t enterEventId;  // 00
        std::int32_t exitEventId;   // 04
        float        enterTime;     // 08
        float        exitTime;      // 0C
    };

    static constexpr std::uint16_t kUseTriggerInterval = 0x1;
    static constexpr std::uint16_t kUseInitiateInterval = 0x2;
    static constexpr std::uint16_t kAbutAtEndOfFromGenerator = 0x4000;  // a transition of one state may not carry it

    TimeInterval        triggerInterval;    // 00
    TimeInterval        initiateInterval;   // 10
    hkReferencedObject* transition;         // 20
    hkReferencedObject* condition;          // 28
    std::int32_t        eventId;            // 30
    std::int32_t        toStateId;          // 34
    std::int32_t        fromNestedStateId;  // 38
    std::int32_t        toNestedStateId;    // 3C
    std::int16_t        priority;           // 40
    std::uint16_t       flags;              // 42
};
static_assert(sizeof(hkbStateMachine::TransitionInfo) == 0x48, "TransitionInfo size");

// The transitions that start in one place.
class hkbStateMachine::TransitionInfoArray : public hkReferencedObject
{
public:
    hkArray<TransitionInfo> transitions;  // 10
};

// One state of the machine.
class hkbStateMachine::StateInfo : public hkbBindable
{
public:
    std::uint64_t        unk30[4];     // 30
    TransitionInfoArray* transitions;  // 50
    void*                unk58;        // 58
    const char*          name;         // 60
    std::int32_t         stateId;      // 68
    float                probability;  // 6C
    bool                 enable;       // 70
};
static_assert(offsetof(hkbStateMachine::StateInfo, transitions) == 0x50, "StateInfo::transitions offset");
static_assert(offsetof(hkbStateMachine::StateInfo, enable) == 0x70, "StateInfo::enable offset");

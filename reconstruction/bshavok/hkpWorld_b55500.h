// Source exposure: mixed (the 2013 symbol map, by a label on main; the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations; through hkpWorld_b5e5d0.h, the sources named there, with sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing; the timer helpers follow the merged bshavok/hkpWorld_b5a190.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpSimulation: EXE_RTTI STANDIN; as in the merged bshavok/hkpWorld_b5ded0.h, which cannot be included beside hkpWorld_b5e5d0.h
// hkContainerTempAllocator, getAllocator, hkTempArray, hkArrayRemoval: GUESS(low) STANDIN; as in the merged bshavok/hkpWorld_b5a190.h and hkArrayRemoval.h, which bring another hkArray
// hkpWorldCallbackUtil, hkpWorldCallbackUtil::fireEntityRemoved, hkpWorldCallbackUtil::firePhantomRemoved: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0) STANDIN; as in the merged bshavok/hkpWorldCallbackUtil_b69d40.h, which brings another view of the classes
// hkpEntityCallbackUtil: SYMBOLS(tesv-2013-map) STANDIN; as in the merged bshavok/hkpEntityCallbackUtil_b680b0.h, which brings another view of the classes
// hkpEntityCallbackUtil::fireEntityRemoved: GUESS(medium); as there
// hkpEntity: EXE_RTTI STANDIN; declared here because hkpSaveContactPointsUtil_ba9980.h, a user of hkpWorld_b5e5d0.h, has its own hkpEntity
// DeallocateInternalArrays: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RemoveEntityBatch, RemovePhantomBatch, Functionb5e890, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C: GUESS(low)
// hkTimerCommand, name, time, hkTimerBeginListCommand, firstName, hkMonitorStream, start, current, capacity, end, g_monitorStreamTlsSlot, hkTimerBeginList, hkTimerSplitList, hkTimerEndList: GUESS(low)
// g_timerList19f5158, g_timer19f5168, g_timer19f5178, g_timer19f5188, g_timer19f5198, g_timerEndList_afe840: GUESS(low); timer names in the image, bound by address
// EntityBatchOperation, kType, batch, numEntities, reserve, pushBackUnchecked, findIndex, RemoveAt, CopyForward, a_to, a_from, a_numBytes, a_array, a_index, a_element, a_value: GUESS(low)
// a_entities, a_numEntities, a_entity, a_phantom, a_world, a_mode, a_list, a_first, a_name: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "hkpWorld_b5e5d0.h"

extern std::uint32_t g_monitorStreamTlsSlot;  // data at 0x325a8e0

// timer names in the image, bound by address
extern const char g_timerList19f5158[];
extern const char g_timer19f5168[];
extern const char g_timer19f5178[];
extern const char g_timer19f5188[];
extern const char g_timer19f5198[];
extern const char g_timerEndList_afe840[];

struct hkTimerCommand
{
    const char*   name;  // 00
    std::uint32_t time;  // 08
};

// the command that opens a timer list also names the first timer of the list
struct hkTimerBeginListCommand : hkTimerCommand
{
    const char* firstName;  // 10
};

// the per-thread stream the timers write their commands to
struct hkMonitorStream
{
    hkTimerCommand* start;     // 00
    hkTimerCommand* current;   // 08
    hkTimerCommand* capacity;  // 10
    hkTimerCommand* end;       // 18
};

// open a timer list and start its first timer
inline void hkTimerBeginList(const char* a_list, const char* a_first)
{
    hkMonitorStream& stream = *static_cast<hkMonitorStream*>(TlsGetValue(g_monitorStreamTlsSlot));
    if (stream.current < stream.end) {
        hkTimerBeginListCommand* command = static_cast<hkTimerBeginListCommand*>(stream.current);
        command->name = a_list;
        command->firstName = a_first;
        // the time stamp is the low half of the cpu counter
        command->time = static_cast<std::uint32_t>(__rdtsc());
        stream.current = command + 1;
    }
}

// start the next timer of the list
inline void hkTimerSplitList(const char* a_name)
{
    hkMonitorStream& stream = *static_cast<hkMonitorStream*>(TlsGetValue(g_monitorStreamTlsSlot));
    if (stream.current < stream.end) {
        hkTimerCommand* command = stream.current;
        command->name = a_name;
        // the time stamp is the low half of the cpu counter
        command->time = static_cast<std::uint32_t>(__rdtsc());
        stream.current = command + 1;
    }
}

// close a timer list
inline void hkTimerEndList()
{
    hkMonitorStream& stream = *static_cast<hkMonitorStream*>(TlsGetValue(g_monitorStreamTlsSlot));
    if (stream.current < stream.end) {
        hkTimerCommand* command = stream.current;
        command->name = g_timerEndList_afe840;
        // the time stamp is the low half of the cpu counter
        command->time = static_cast<std::uint32_t>(__rdtsc());
        stream.current = command + 1;
    }
}

// The allocator of temporary containers: one global object, handed out as a plain memory allocator.
struct hkContainerTempAllocator
{
    struct Allocator : hkMemoryAllocator
    {
    };

    static Allocator          s_alloc;
    static hkMemoryAllocator& getAllocator() { return s_alloc; }
};

// An array whose block comes from the temporary allocator.
template <class T>
class hkTempArray : public hkArray<T>
{
public:
    // Gives the block back; the array is left empty, without a block.
    ~hkTempArray()
    {
        this->_size = 0;
        if (this->_capacityAndFlags >= 0) {
            hkContainerTempAllocator::getAllocator().BufFree(this->_data, (this->_capacityAndFlags & hkArray<T>::kCapacityMask) * static_cast<std::int32_t>(sizeof(T)));
        }
        this->_capacityAndFlags = static_cast<std::int32_t>(0x80000000u);
    }

    // Makes room for a number of elements.
    void reserve(std::int32_t a_numElements)
    {
        if ((this->_capacityAndFlags & hkArray<T>::kCapacityMask) < a_numElements) {
            hkArrayUtil::_reserve(hkContainerTempAllocator::getAllocator(), this, a_numElements, sizeof(T));
        }
    }
};

// Adds an element to an array that already has room for it.
template <class T>
inline void pushBackUnchecked(hkArray<T>& a_array, const T& a_element)
{
    a_array._data[a_array._size] = a_element;
    ++a_array._size;
}

// Helpers that find and take out elements of a Havok array.
struct hkArrayRemoval
{
    // The place of the first element with this value, or -1.
    template <class T>
    static std::int32_t findIndex(const hkArray<T>& a_array, const T& a_value)
    {
        for (std::int32_t i = 0; i < a_array._size; ++i) {
            if (a_array._data[i] == a_value) {
                return i;
            }
        }
        return -1;
    }

    // Copies whole elements, first to last; the amount is given in bytes.
    template <class T>
    static void CopyForward(T* a_to, const T* a_from, std::int32_t a_numBytes)
    {
        for (std::int32_t i = 0; a_numBytes > 0; ++i, a_numBytes -= static_cast<std::int32_t>(sizeof(T))) {
            a_to[i] = a_from[i];
        }
    }

    // Takes one element out and puts the last one into its place.
    template <class T>
    static void RemoveAt(hkArray<T>& a_array, std::int32_t a_index)
    {
        if (--a_array._size != a_index) {
            CopyForward(a_array._data + a_index, a_array._data + a_array._size, static_cast<std::int32_t>(sizeof(T)));
        }
    }
};

// A body that the simulation moves; its own members are left out.
class hkpEntity : public hkpWorldObject
{
public:
    virtual void DeallocateInternalArrays();  // 06
};

// Steps the world.
class hkpSimulation : public hkReferencedObject
{
public:
    // Virtual slots whose names are unknown; hkReferencedObject of hkReferencedObject_af3a50.h has the destructor only.
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    // guess: forgets what it knows of the collisions of these entities.
    virtual void Slot0C(hkpEntity** a_entities, std::int32_t a_numEntities, hkpWorld* a_world, std::int32_t a_mode);  // 0C
};

// Tells the listeners of a world what happened in it.
class hkpWorldCallbackUtil
{
public:
    static void fireEntityRemoved(hkpWorld* a_world, hkpEntity* a_entity);     // callee at 0xb6a160
    static void firePhantomRemoved(hkpWorld* a_world, hkpPhantom* a_phantom);  // callee at 0xb6a6e0
};

// Tells the listeners of an entity what happened to it.
class hkpEntityCallbackUtil
{
public:
    static void fireEntityRemoved(hkpEntity* a_entity);  // callee at 0xb680b0
};

// Entities that leave the world, kept until the world accepts changes again.
struct EntityBatchOperation : hkWorldOperation::BaseOperation
{
    static constexpr std::uint8_t kType = 0x08;

    hkpEntity**   batch;        // 08
    std::uint16_t numEntities;  // 10
};

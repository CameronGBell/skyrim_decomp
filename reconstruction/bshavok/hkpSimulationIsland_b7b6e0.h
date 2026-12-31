// Source exposure: mixed (the pinned image listing and its run-time type information; through the included merged header, the sources named there; CommonLibSSE-NG and CrashLogger PDB names; one name from a sibling decompilation, as labelled).
// Code origin: original reconstruction from the pinned image listing; AddArray follows the merged bshavok/hkpBroadPhase_c0f160.h and bshavok/hkStatisticsCollector.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkStatisticsCollector: EXE_RTTI STANDIN; declared again because the merged headers with it bring another hkReferencedObject than the included one
// m_clientData, m_vtblRegistry, m_includeUnmanagedArrayMemory: GUESS(low); as in bshavok/hkStatisticsCollector.h
// addChildObject: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the label of bshavok/hkStatisticsCollector.h
// Unk_04, AddMemory, PushDir, PopDir, AddChildObjectIfSized, AddArray, GetAllocatedSize, kArrayMemory, kCapacityMask: GUESS(low); as in bshavok/hkpBroadPhase_c0f160.h
// GetData, GetSize, GetCapacity: GUESS(low); as in bshavok/hkStatisticsCollector.h
// hkpEntity, hkpConstraintInstance, hkpConstraintData, hkConstraintInternal, hkpWorld: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members read here
// constraintsMaster, constraint, data, collisionInput, hkpProcessCollisionInput: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpAgentNnTrack_CalcContentStatistics, hkAgentNnMachine_CalcContentStatistics: GUESS(low)
// g_name19f5e88, g_name19f5e94, g_name19f5ea0, g_name19f5eb0, g_name19f5ec0, g_name19f5ed0, g_name19f5ed8, g_name19f5ee8, g_name19f5ef0: GUESS(low); texts in the image, bound by address
// unk00, unk18, unk40, unk110, a_name, a_object, a_array, a_class, a_type, a_data, a_used, a_allocated, a_collector, a_track, a_input, a_buffer, a_numBytes, capacity, allocated, i, j, entity, kind: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkSmallArray.h"
#include "hkpSimulationIsland_b7ba70.h"

class hkpProcessCollisionInput;

extern const char g_name19f5e88[];  // data at 0x19f5e88
extern const char g_name19f5e94[];  // data at 0x19f5e94
extern const char g_name19f5ea0[];  // data at 0x19f5ea0
extern const char g_name19f5eb0[];  // data at 0x19f5eb0
extern const char g_name19f5ec0[];  // data at 0x19f5ec0
extern const char g_name19f5ed0[];  // data at 0x19f5ed0
extern const char g_name19f5ed8[];  // data at 0x19f5ed8
extern const char g_name19f5ee8[];  // data at 0x19f5ee8
extern const char g_name19f5ef0[];  // data at 0x19f5ef0

std::int32_t GetAllocatedSize(const void* a_buffer, std::int32_t a_numBytes);  // callee at 0xab0710

// The elements of an array, their number and the number there is room for, as in bshavok/hkStatisticsCollector.h.
template <class T>
inline const T* GetData(const hkArray<T>& a_array)
{
    return a_array._data;
}

template <class T>
inline std::int32_t GetSize(const hkArray<T>& a_array)
{
    return a_array._size;
}

template <class T>
inline std::int32_t GetCapacity(const hkArray<T>& a_array)
{
    return a_array._capacityAndFlags & 0x3FFFFFFF;
}

// Gathers what an object and the objects it points to occupy.
class hkStatisticsCollector : public hkReferencedObject
{
public:
    // The kind of memory that an array takes.
    static constexpr std::int32_t kArrayMemory = 3;
    // The bits of _capacityAndFlags that hold the capacity.
    static constexpr std::int32_t kCapacityMask = 0x3FFFFFFF;

    virtual void Unk_01();                                                                          // 01
    virtual void Unk_02();                                                                          // 02
    virtual void addChildObject(const char* a_name, const void* a_object, const hkClass* a_class);  // 03
    virtual void Unk_04();                                                                          // 04
    // Takes note of one block: its kind, its name, where it is, and the bytes used and allocated.
    virtual void AddMemory(std::int32_t a_type, const char* a_name, const void* a_data, std::int32_t a_used, std::int32_t a_allocated);  // 05
    virtual void PushDir(const char* a_name);                                                                                            // 06
    virtual void PopDir();                                                                                                               // 07

    // Adds an object only when it says what its own block of memory is.
    void AddChildObjectIfSized(const char* a_name, const hkReferencedObject* a_object)
    {
        if (a_object->memSizeAndFlags & 0x7FFF) {
            addChildObject(a_name, a_object, nullptr);
        }
    }

    // Reports the storage of an array that owns it, or of any array when asked to.
    template <class T>
    void AddArray(const char* a_name, const hkArray<T>& a_array)
    {
        if ((a_array._capacityAndFlags & 0x80000000) == 0 || m_includeUnmanagedArrayMemory) {
            std::int32_t allocated = GetAllocatedSize(GetData(a_array), GetCapacity(a_array) * sizeof(T));
            AddMemory(kArrayMemory, a_name, GetData(a_array), static_cast<std::int32_t>(GetSize(a_array) * sizeof(T)), allocated);
        }
    }

    // The same for an array with 16-bit counts, whose storage is taken to be exactly its capacity.
    template <class T>
    void AddArray(const char* a_name, const hkSmallArray<T>& a_array)
    {
        if ((a_array.capacityAndFlags & hkSmallArray<T>::kDontDeallocate) == 0 || m_includeUnmanagedArrayMemory) {
            AddMemory(kArrayMemory, a_name, a_array.data, static_cast<std::int32_t>(a_array.size * sizeof(T)),
                static_cast<std::int32_t>((a_array.capacityAndFlags & 0x3FFF) * sizeof(T)));
        }
    }

    void* m_clientData;                   // 10
    void* m_vtblRegistry;                 // 18
    bool  m_includeUnmanagedArrayMemory;  // 20
};
static_assert(offsetof(hkStatisticsCollector, m_includeUnmanagedArrayMemory) == 0x20, "m_includeUnmanagedArrayMemory offset");

class hkpConstraintData : public hkReferencedObject
{
};

class hkpConstraintInstance : public hkReferencedObject
{
public:
    std::uint64_t      unk10[1];  // 10
    hkpConstraintData* data;      // 18
};
static_assert(offsetof(hkpConstraintInstance, data) == 0x18, "hkpConstraintInstance::data offset");

struct hkConstraintInternal
{
    hkpConstraintInstance* constraint;  // 00
    std::uint64_t          unk08[7];    // 08
};
static_assert(sizeof(hkConstraintInternal) == 0x40, "hkConstraintInternal size");

class hkpEntity : public hkReferencedObject
{
public:
    std::uint64_t                      unk10[30];          // 10
    hkSmallArray<hkConstraintInternal> constraintsMaster;  // 100
};
static_assert(offsetof(hkpEntity, constraintsMaster) == 0x100, "hkpEntity::constraintsMaster offset");

class hkpWorld
{
public:
    std::uint64_t             unk00[25];       // 00
    hkpProcessCollisionInput* collisionInput;  // C8
};
static_assert(offsetof(hkpWorld, collisionInput) == 0xC8, "hkpWorld::collisionInput offset");

void hkpAgentNnTrack_CalcContentStatistics(const hkpAgentNnTrack& a_track, hkStatisticsCollector* a_collector);  // callee at 0xc260c0
void hkAgentNnMachine_CalcContentStatistics(const hkpAgentNnTrack& a_track, const hkpProcessCollisionInput* a_input, hkStatisticsCollector* a_collector);  // callee at 0xc25f30

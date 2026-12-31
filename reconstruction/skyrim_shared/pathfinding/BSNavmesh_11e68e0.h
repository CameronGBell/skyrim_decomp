// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts; community headers; sibling sources and symbol names through the included headers).
// Code origin: the search and append steps of NavmeshList_11e68e0 are adapted from unmapped/support/List6b7650.h; the rest is original, from the pinned image listing. The layouts follow the CrashLogger records and the names are labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AutoMemContext, BSIntrusiveRefCounted, BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor: from the included bscore headers, labelled there
// NiPointer, NiRefObject, NiPoint3, ArrayCount9af0d0, ScrapStorage9af0d0, Reference6b7650, ptr: from the included gamebryo/nimain and unmapped/support headers, labelled there
// BSNavmesh_11e68e0, vertices, triangles, extraEdgeInfo, doorPortals, closedDoors: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view of BSNavmesh
// BSNavmeshTriangle_11e68e0, vertices, triangles, triangleFlags: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); BSNavmeshTriangle
// BSNavmeshClosedDoorInfo_11e68e0, door, triangleIndex: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); BSNavmeshClosedDoorInfo, the element that Owner11e7900_11e7900.h has with neutral names
// BSPathingDoor_11e68e0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view of BSPathingDoor
// GetDoorID, Slot01, a_other: GUESS(low)
// BSNavmeshEdgeExtraInfo_11e68e0, BSNavmeshTriangleDoorPortal_11e68e0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); BSNavmeshEdgeExtraInfo and BSNavmeshTriangleDoorPortal, declared only
// BSNavmeshObstacleData_11e68e0: STANDIN EXE_RTTI; partial view of BSNavmeshObstacleData, with the places that BSNavmeshObstacleData_11f2630.h gives
// ScrapIndexArray_11e68e0: GUESS(low) STANDIN; a BSScrapArray of 16-bit numbers
// NavmeshList_11e68e0, DoorPointer_11e68e0: GUESS(low) STANDIN; BSTArray and BSTSmartPointer with the steps that the included headers lack
// Items, Find, Add, AddUnique, AddSlot, ConstructItems, Retain, kNoIndex: GUESS(low); as unmapped/support/List6b7650.h and unmapped/support/Reference6b7650.h name them
// found, count, index, item, i, old, a_value, a_start, a_count, a_item, a_object, Arg, T: GUESS(low)
// AddClosedDoor, FindTrianglesUnderObstacle, kDoorTriangle: GUESS(low)
// localMin, localMax, unk10, unk18, unk20, unk28, unk2C, a_door, a_obstacle, a_margin, a_triangles, a_index: GUESS(low)
// g_zeroPoint331c458: GUESS(low); the name most merged units give this global
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

#include "bscore/AutoMemContext.h"
#include "bscore/BSTArray_3aa130.h"
#include "gamebryo/nimain/NiPointer.h"
#include "unmapped/support/ArrayCount9af0d0.h"
#include "unmapped/support/NiPoint3_11ec460.h"
#include "unmapped/support/Reference6b7650.h"

// The point at the origin.
extern const NiPoint3 g_zeroPoint331c458;  // data at 0x331c458

// An array in the game heap, with the search and the append steps that the included array does not declare.
template <class T>
class NavmeshList_11e68e0 : public BSTArray<T, BSTArrayHeapAllocator>
{
public:
    // The index that stands for no element.
    static constexpr std::uint32_t kNoIndex = 0xFFFFFFFF;

    T* Items() { return static_cast<T*>(this->QBuffer()); }

    // The element at an index.
    T& operator[](std::uint32_t a_index) { return Items()[a_index]; }

    // Returns the index of the first element equal to a_value, or kNoIndex.
    std::uint32_t Find(const T& a_value)
    {
        std::uint32_t       found = kNoIndex;
        const std::uint32_t count = this->iSize;
        for (std::uint32_t i = 0; i < count && found == kNoIndex; ++i) {
            if (a_value == (*this)[i]) {
                found = i;
            }
        }
        return found;
    }

    // Appends a copy of a_value and returns its index, or kNoIndex when there is no room.
    std::uint32_t Add(const T& a_value)
    {
        const std::uint32_t index = AddSlot();
        if (index != kNoIndex) {
            ConstructItems<const T&>(index, 1, a_value);
        }
        return index;
    }

    // Appends a copy of a_value unless the list holds an equal element. Returns the index of that element or of the
    // new one, or kNoIndex when there is no room.
    std::uint32_t AddUnique(const T& a_value)
    {
        std::uint32_t index = Find(a_value);
        if (index == kNoIndex) {
            index = Add(a_value);
        }
        return index;
    }

private:
    // Makes room for one more element and returns its index, or kNoIndex.
    std::uint32_t AddSlot()
    {
        return BSTArrayBase::AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), this->QAllocSize(), sizeof(T));
    }

    // Makes a_count elements from a_item, starting at a_start.
    template <class Arg>
    void ConstructItems(std::uint32_t a_start, std::uint32_t a_count, Arg a_item)
    {
        T* item = static_cast<T*>(this->QBuffer()) + a_start;
        for (std::uint32_t i = 0; i < a_count; ++i, ++item) {
            new (item) T(a_item);
        }
    }
};

// A door as the path search sees it.
class BSPathingDoor_11e68e0 : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingDoor_11e68e0();         // 00
    virtual void          Slot01();           // 01
    virtual std::uint32_t GetDoorID() const;  // 02; guess: a number that identifies the door
};
static_assert(sizeof(BSPathingDoor_11e68e0) == 0x10, "BSPathingDoor_11e68e0 size");

// Holds one reference to a door.
class DoorPointer_11e68e0 : public Reference6b7650<BSPathingDoor_11e68e0>
{
public:
    // Refers to the door of a_other instead and gives the earlier one back.
    DoorPointer_11e68e0& operator=(const DoorPointer_11e68e0& a_other)
    {
        BSPathingDoor_11e68e0* const old = ptr;
        if (old != a_other.ptr) {
            ptr = Retain(a_other.ptr);
            if (old && old->DecRef() == 0) {
                delete old;
            }
        }
        return *this;
    }

    BSPathingDoor_11e68e0* operator->() const { return ptr; }

private:
    // Adds a reference to the door, if there is one, and returns it.
    static BSPathingDoor_11e68e0* Retain(BSPathingDoor_11e68e0* a_object)
    {
        if (a_object) {
            // Pathing threads share the count.
            _InterlockedIncrement(&a_object->refCount);
        }
        return a_object;
    }
};

// A closed door and a triangle that it blocks.
struct BSNavmeshClosedDoorInfo_11e68e0
{
    // Two entries are the same when they name the same door and triangle.
    bool operator==(const BSNavmeshClosedDoorInfo_11e68e0& a_other) const
    {
        return door->GetDoorID() == a_other.door.ptr->GetDoorID() && triangleIndex == a_other.triangleIndex;
    }

    DoorPointer_11e68e0 door;           // 00
    std::uint16_t       triangleIndex;  // 08
};
static_assert(sizeof(BSNavmeshClosedDoorInfo_11e68e0) == 0x10, "BSNavmeshClosedDoorInfo_11e68e0 size");

// A scratch list of triangle indices.
class ScrapIndexArray_11e68e0 : public ScrapStorage9af0d0, public ArrayCount9af0d0
{
public:
    ScrapIndexArray_11e68e0() {}

    ~ScrapIndexArray_11e68e0()
    {
        if (data) {
            Free();
            size = 0;
        }
    }

    const std::uint16_t& operator[](std::uint32_t a_index) const { return static_cast<const std::uint16_t*>(GetData())[a_index]; }
};
static_assert(sizeof(ScrapIndexArray_11e68e0) == 0x20, "ScrapIndexArray_11e68e0 size");

struct BSNavmeshTriangle_11e68e0
{
    // Set on every triangle that a door stands on.
    static constexpr std::uint32_t kDoorTriangle = 0x1000;

    std::uint16_t vertices[3];    // 00
    std::uint16_t triangles[3];   // 06
    std::uint32_t triangleFlags;  // 0C
};
static_assert(sizeof(BSNavmeshTriangle_11e68e0) == 0x10, "BSNavmeshTriangle_11e68e0 size");

// An object that blocks a part of the navmesh, with its bounds.
class BSNavmeshObstacleData_11e68e0 : public NiRefObject
{
public:
    void*                  unk10;      // 10
    NiPointer<NiRefObject> unk18;      // 18
    void*                  unk20;      // 20
    std::uint32_t          unk28;      // 28
    std::uint32_t          unk2C[14];  // 2C
    NiPoint3               localMin;   // 64
    NiPoint3               localMax;   // 70
};
static_assert(offsetof(BSNavmeshObstacleData_11e68e0, localMin) == 0x64, "BSNavmeshObstacleData_11e68e0::localMin offset");
static_assert(offsetof(BSNavmeshObstacleData_11e68e0, localMax) == 0x70, "BSNavmeshObstacleData_11e68e0::localMax offset");

struct BSNavmeshEdgeExtraInfo_11e68e0;
struct BSNavmeshTriangleDoorPortal_11e68e0;

class BSNavmesh_11e68e0 : public BSIntrusiveRefCounted
{
public:
    virtual ~BSNavmesh_11e68e0();  // 00

    // Records a closed door on every triangle that its obstacle covers.
    bool AddClosedDoor(const DoorPointer_11e68e0& a_door, const NiPointer<BSNavmeshObstacleData_11e68e0>& a_obstacle);  // compared: 0x11e68e0

    // Lists the triangles that an obstacle covers when its bounds grow by a margin.
    void FindTrianglesUnderObstacle(const NiPointer<BSNavmeshObstacleData_11e68e0>& a_obstacle, const NiPoint3& a_margin,
        ScrapIndexArray_11e68e0& a_triangles);  // callee at 0x11e7b60

    NavmeshList_11e68e0<NiPoint3> vertices;  // 10
    NavmeshList_11e68e0<BSNavmeshTriangle_11e68e0> triangles;  // 28
    NavmeshList_11e68e0<BSNavmeshEdgeExtraInfo_11e68e0> extraEdgeInfo;  // 40
    NavmeshList_11e68e0<BSNavmeshTriangleDoorPortal_11e68e0> doorPortals;  // 58
    NavmeshList_11e68e0<BSNavmeshClosedDoorInfo_11e68e0> closedDoors;  // 70
};
static_assert(offsetof(BSNavmesh_11e68e0, triangles) == 0x28, "BSNavmesh_11e68e0::triangles offset");
static_assert(offsetof(BSNavmesh_11e68e0, closedDoors) == 0x70, "BSNavmesh_11e68e0::closedDoors offset");

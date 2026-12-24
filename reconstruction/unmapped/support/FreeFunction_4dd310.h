// Source exposure: mixed (community headers; CrashLogger PDB names; the 2013 symbol map; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// ForEachConnectedNavmeshWithinRadiusRecursive, FetchConnectedNavmeshPtrFunctor, FetchConnectedNavmeshPtrFunctor::operator(), BSNavmeshInfo_4dd310::GetBounds, BSNavmeshInfo_4dd310::GetNavMesh, BSNavmeshInfo_4dd310::QAdjacentMesh, BSNavmeshInfo_4dd310::QAdjacentMeshCount, BSNavmeshBounds, BSNavmesh_4dd310::GetBounds, BSContainer: SYMBOLS(tesv-2013-map)
// BSNavmeshInfo_4dd310: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); BSNavmeshInfo
// navMeshID, approxLocation, connectedDoorsArray, adjacentMeshesArray, connectedDoorCount, adjacentMeshCount, preferredPercent, navMesh, bounds, pathingCell, preferredStartIndex, uiFlags, GetNavMeshInfoFixID, GetNavmeshInfo, ForEachResult: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArray, BSTArrayHeapAllocator, BSScrapArrayAllocator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSNavmesh_4dd310: STANDIN GUESS(low); partial view, the reference count and the one method called here
// NavmeshInfoSource, g_navmeshInfoSource31ec8d8 (as in the merged skyrim_shared/pathfinding/BSPathingLocation_11b6810.h), GetPathing, BSNavmeshInfoMap_4dd310, FetchConnectedNavmeshPtrFunctor::navmeshes, boundingBoxMin, boundingBoxMax, unk18, unk20, unk28, unk2C, unk43: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTSmartPointer.h"
#include "../../skyrim_shared/pathfinding/BSNavmeshInfoMap.h"
#include "../../skyrim_shared/pathfinding/Pathing_11bc2c0.h"

class BSScrapArrayAllocator;
class BSTArrayHeapAllocator;
template <class T, class Allocator>
class BSTArray;

namespace BSContainer
{
    enum class ForEachResult
    {
        kStop = 0,
        kContinue = 1
    };
}

// The merged BSNavmesh declarations lack the reference count that BSTSmartPointer needs.
class BSNavmesh_4dd310 : public BSIntrusiveRefCounted
{
public:
    virtual ~BSNavmesh_4dd310();

    // Copies the grid's bounding box out; false when the navmesh has no usable box.
    bool GetBounds(NiPoint3& a_min, NiPoint3& a_max) const;  // callee at 0x11e22c0
};

// The bounds of a navmesh whose data is not loaded.
class BSNavmeshBounds
{
public:
    BSNavmeshBounds();   // callee at 0x11ebd20
    ~BSNavmeshBounds();  // callee at 0x11ebd60

    NiPoint3 boundingBoxMin;  // 00
    NiPoint3 boundingBoxMax;  // 0C
    void* unk18;              // 18
    std::uint64_t unk20;      // 20
    std::uint32_t unk28;      // 28
    std::uint32_t unk2C;      // 2C
};
static_assert(sizeof(BSNavmeshBounds) == 0x30, "BSNavmeshBounds size");

// What the info map knows about one navmesh. The merged BSNavmeshInfo in skyrim_shared/pathfinding/BSPathingLocation_11b68b0.h
// declares only the pathing cell; it has neither the adjacent navmeshes nor the two functions called here.
class BSNavmeshInfo_4dd310
{
public:
    // Fills in the stored bounds; false when this entry has none.
    bool GetBounds(BSNavmeshBounds& a_bounds) const;  // callee at 0x11eaad0
    // Hands out the loaded navmesh; false when it is not loaded.
    bool GetNavMesh(BSTSmartPointer<BSNavmesh_4dd310>& a_navMesh) const;  // callee at 0x11eaa10

    std::uint16_t QAdjacentMeshCount() const { return adjacentMeshCount; }
    // The ID of one adjacent navmesh.
    std::uint32_t QAdjacentMesh(std::uint16_t a_index) const
    {
        return adjacentMeshesArray ? adjacentMeshesArray[a_index] : 0;
    }

    std::uint32_t navMeshID;             // 00
    NiPoint3 approxLocation;             // 04
    void* connectedDoorsArray;           // 10
    std::uint32_t* adjacentMeshesArray;  // 18
    std::uint16_t connectedDoorCount;    // 20
    std::uint16_t adjacentMeshCount;     // 22
    float preferredPercent;              // 24
    void* navMesh;                       // 28
    void* bounds;                        // 30
    void* pathingCell;                   // 38
    std::uint16_t preferredStartIndex;   // 40
    std::uint8_t uiFlags;                // 42
    std::uint8_t unk43[5];               // 43
};
static_assert(sizeof(BSNavmeshInfo_4dd310) == 0x48, "BSNavmeshInfo_4dd310 size");
static_assert(offsetof(BSNavmeshInfo_4dd310, adjacentMeshesArray) == 0x18, "BSNavmeshInfo_4dd310::adjacentMeshesArray offset");
static_assert(offsetof(BSNavmeshInfo_4dd310, adjacentMeshCount) == 0x22, "BSNavmeshInfo_4dd310::adjacentMeshCount offset");

// The merged BSNavmeshInfoMap stops at its destructor; these are the next two slots.
class BSNavmeshInfoMap_4dd310 : public BSNavmeshInfoMap
{
public:
    virtual BSNavmeshInfo_4dd310* GetNavMeshInfoFixID(std::uint32_t a_id);  // 01
    virtual BSNavmeshInfo_4dd310* GetNavmeshInfo(std::uint32_t a_id);       // 02
};

// The pathing singleton. A merged unit names its class NavmeshInfoSource, after the one virtual it calls;
// the box test is merged as a member of Pathing, so the object is viewed as that class.
class NavmeshInfoSource;
extern NavmeshInfoSource* g_navmeshInfoSource31ec8d8;
inline const Pathing& GetPathing()
{
    return *reinterpret_cast<const Pathing*>(g_navmeshInfoSource31ec8d8);
}

// Collects each navmesh it is given and stops at one it already holds.
template <class Allocator>
struct FetchConnectedNavmeshPtrFunctor
{
    BSContainer::ForEachResult operator()(const BSNavmeshInfo_4dd310& a_info);  // callee at 0x4deb40 (scrap), 0x4dec50 (heap)

    BSTArray<BSTSmartPointer<BSNavmesh_4dd310>, Allocator>& navmeshes;  // 00
};

// Calls the functor for a navmesh, then walks on to every adjacent navmesh whose bounds overlap the box.
// Returns false only for a null navmesh.
template <class Functor>
bool ForEachConnectedNavmeshWithinRadiusRecursive(
    const BSNavmeshInfo_4dd310* a_info, const NiPoint3& a_min, const NiPoint3& a_max, Functor& a_functor)
{
    bool result = a_info != nullptr;
    if (a_info && a_functor(*a_info) == BSContainer::ForEachResult::kContinue) {
        for (std::uint16_t i = 0; result && i < a_info->QAdjacentMeshCount(); ++i) {
            BSNavmeshInfoMap_4dd310* infoMap = static_cast<BSNavmeshInfoMap_4dd310*>(bsNavmeshInfoMapInstance);
            const BSNavmeshInfo_4dd310* adjacent = infoMap->GetNavmeshInfo(a_info->QAdjacentMesh(i));
            if (adjacent) {
                BSNavmeshBounds bounds;
                if (adjacent->GetBounds(bounds)) {
                    if (GetPathing().BoxesOverlap(bounds.boundingBoxMin, bounds.boundingBoxMax, a_min, a_max)) {
                        result = result && ForEachConnectedNavmeshWithinRadiusRecursive(adjacent, a_min, a_max, a_functor);
                    }
                } else {
                    // No stored bounds: ask the navmesh itself, if it is loaded.
                    BSTSmartPointer<BSNavmesh_4dd310> navMesh = { nullptr };
                    if (adjacent->GetNavMesh(navMesh)) {
                        NiPoint3 boxMin = { 0.0f, 0.0f, 0.0f };
                        NiPoint3 boxMax = { 0.0f, 0.0f, 0.0f };
                        if (navMesh.ptr->GetBounds(boxMin, boxMax) &&
                            GetPathing().BoxesOverlap(boxMin, boxMax, a_min, a_max)) {
                            result = result && ForEachConnectedNavmeshWithinRadiusRecursive(adjacent, a_min, a_max, a_functor);
                        }
                    }
                }
            }
        }
    }
    return result;
}

// The instance for this functor.
extern template bool ForEachConnectedNavmeshWithinRadiusRecursive(  // compared: 0x4dd310
    const BSNavmeshInfo_4dd310*, const NiPoint3&, const NiPoint3&, FetchConnectedNavmeshPtrFunctor<BSScrapArrayAllocator>&);

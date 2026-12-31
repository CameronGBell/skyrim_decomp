// Source exposure: mixed (community headers, sibling declarations, CrashLogger PDB names, the Fallout 4 sibling, named by the origin check only, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; LIGHT_CREATE_PARAMS is the community declaration, NiPoint3 and the pointer list follow the siblings and two layouts follow the CrashLogger PDB headers, all labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LIGHT_CREATE_PARAMS: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// view structs, padding: GUESS(low); shapes measured from the listing
// NiPoint3: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0) STANDIN; bodies listed below
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (NiPoint3 operator=, a member-wise copy)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (named by the origin check, without opening that file; whether the original draft used it is not recorded; CC0-1.0)
// MemoryManager: STANDIN GUESS(low); the allocator object the image reads at 0x369a810, with its once-init guard at 0x369ac98
// g_memoryManager, g_memoryManagerGuard, InitMemoryManager: GUESS(low)
// AllocateGameObject: GUESS(low); the engine allocator behind the class operators new below
// FocusFrustum: GUESS(low); the counted bounds object a scene node keeps for the shadow focus, only the fields the setter writes are named
// NiTListItem, NiTPointerList: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0) STANDIN; only the walk is kept
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00420000_o2.cpp:46326 (NiTPointerList GetNext)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ca0000_b_o2.cpp:136 resembles NiTPointerList::GetNext (named by the origin check, without opening that file; whether the original draft used it is not recorded; CC0-1.0)
// NiFrustumPlanes, BSOcclusionShape layouts: CRASHLOGGER_PDB(59818@2026.10.24)
// NiFrustumPlanes(): GUESS(low); every plane starts active
// BSOcclusionShape::IsOcclusionPlane at slot 25: GUESS(low)
// BSOcclusionPlane::InsidePlanes: CRASHLOGGER_PDB(59818@2026.10.24)
// BSOcclusionPlane::IsInFront: GUESS(low)
#pragma once

// The types here are stand-ins shared by these units, not the project's owner definitions of those types.

#include <cstdint>
#include <new>
#include "declarations/NiAVObject.h"
#include "declarations/NiObject.h"
#include "CullBound_10dfb0.h"

class BSLensFlareRenderData;

struct NiPoint3
{
    NiPoint3() = default;
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float x;
    float y;
    float z;
};

class MemoryManager
{
public:
    void* Allocate(std::uint32_t a_size, std::int32_t a_alignment, bool a_alignmentRequired);
};
extern MemoryManager g_memoryManager;
extern std::int32_t g_memoryManagerGuard;
void InitMemoryManager(MemoryManager* a_manager, std::int32_t* a_guard);

inline void* AllocateGameObject(std::size_t a_size)
{
    if (g_memoryManagerGuard != 2) {
        InitMemoryManager(&g_memoryManager, &g_memoryManagerGuard);
    }
    return g_memoryManager.Allocate(static_cast<std::uint32_t>(a_size), 0, false);
}

class NiFrustumPlanes
{
public:
    NiFrustumPlanes() : activePlanes(0x3F), basePlaneStates(0x3F) {}

    NiPlane cullingPlanes[6];  // 00
    std::uint32_t activePlanes;  // 60
    std::uint32_t basePlaneStates;  // 64
    std::uint32_t unk68;  // 68
    std::uint32_t unk6C;  // 6C
};
static_assert(sizeof(NiFrustumPlanes) == 0x70, "NiFrustumPlanes size");

class BSOcclusionShape : public NiObject
{
public:
    virtual bool IsOcclusionPlane();  // 25

    NiPoint3 translation;  // 10
    NiMatrix3 rotation;  // 1C
    std::uint32_t visibilityState;  // 40
};

class BSOcclusionPlane : public BSOcclusionShape
{
public:
    bool InsidePlanes(const NiPoint3& a_point);
    bool IsInFront(const NiPoint3& a_point);
};

template <class T>
struct NiTListItem
{
    NiTListItem* next;  // 00
    NiTListItem* previous;  // 08
    T element;  // 10
};

template <class T>
class NiTPointerList
{
public:
    NiTListItem<T>* GetHeadPos() const { return head; }
    T& GetNext(NiTListItem<T>*& a_pos) const
    {
        T& element = a_pos->element;
        a_pos = a_pos->next;
        return element;
    }

    NiTListItem<T>* head;  // 00
    NiTListItem<T>* tail;  // 08
    void* allocator;  // 10
};

struct BSPortalGraph
{
    std::uint8_t unknown00[0x10];
    NiTPointerList<BSOcclusionShape*> occlusionShapes;  // 10
    std::uint8_t unknown28[0x50 - 0x28];
    std::uint32_t unk50;  // 50

    void AddAlwaysRenderChild(NiAVObject* a_child);
    void RemoveAlwaysRenderChild(NiAVObject* a_child);

    std::uint32_t GetAlwaysRenderCount();
    NiAVObject* GetAlwaysRenderAt(std::uint32_t a_index);
};

struct LIGHT_CREATE_PARAMS
{
    std::uint8_t unk00;  // 00
    std::uint8_t unk01 = 0;  // 01
    bool portalStrict = false;  // 02
    bool affectLand = true;  // 03
    std::uint8_t unk04 = 1;  // 04
    bool neverFades = true;  // 05
    float fov = 1.0f;  // 08
    float falloff = 1.0f;  // 0C
    float nearDistance = 5.0f;  // 10
    float depthBias;  // 14
    std::uint32_t unk18 = 0;  // 18
    NiAVObject* objectNode = nullptr;  // 20
    BSLensFlareRenderData* lensFlareData = nullptr;  // 28
};

class FocusFrustum : public NiRefCounted
{
public:
    FocusFrustum();
    static void* operator new(std::size_t a_size) throw() { return AllocateGameObject(a_size); }

    std::uint8_t unknown10[0x38 - 0x10];
    FocusPoint centreA;  // 38
    FocusPoint centreB;  // 44
    float limitA;  // 50
    float limitB;  // 54
    float limitC;  // 58
    float limitD;  // 5C
    std::uint8_t unknown60[0x78 - 0x60];
    FocusPoint centreC;  // 78
    float scaleA;  // 84
    float scaleB;  // 88
    std::uint8_t unknown8C[0x90 - 0x8C];
};
static_assert(sizeof(FocusFrustum) == 0x90, "FocusFrustum size");

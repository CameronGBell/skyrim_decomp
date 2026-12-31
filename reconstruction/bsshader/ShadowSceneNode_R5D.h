// Source exposure: mixed (community headers, sibling declarations, the Fallout 4 sibling, named by the origin check only, and the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSLight, BSShadowLight, BSSpinLock, LIGHT_CREATE_PARAMS: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// frustumCull, shadowmapIndex, dynamic, portalStrict, affectLand, affectWater, lodFade, shadowLight, sceneGraphIndex, shadowBiasScale: CRASHLOGGER_PDB(59818@2026.10.24)
// BSShadowFrustumLight and BSShadowParabolicLight constructors, the memory helper, g_niDirectionalLightRTTI, g_niPointLightRTTI: GUESS(low); shapes measured from the listing
// view structs, padding: GUESS(low); shapes measured from the listing
// BSAutoLock: SIBLING(fo4-private@1b765c70, author-permission) STANDIN; the name and the lock-guard shape
// NiPoint3, NiPlane: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0) STANDIN; bodies listed below
// MemoryContextScope: GUESS(low); the scope destructor body is listed below
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (NiPoint3 operator=, a member-wise copy)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00c80000_o2.cpp:5505 (scope destructor)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/staging/blk_00c80000_o2.cpp:6643 (scope destructor)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile3d.cpp:33 (NiPointer constructor)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00420000_o2.cpp:46326 (NiTPointerList GetNext)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/layout_support.h:375 (NiPointer constructor)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/niconsolerenderer/nid3dshaderconstantmap_decls.h:172 (NiPointer destructor)
// ShadowSceneNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// activeLights, shadowCasterLights, sceneGraphIndex: CRASHLOGGER_PDB(59818@2026.10.24)
// queue arrays, padding: GUESS(low); shapes measured from the listing
// Code origin: original reconstruction from the pinned image listing; the sibling container shapes (BSTArray, NiPointer) are named in the units that include this
// Adapted bodies: BSShaderAccumulator::operator new (momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00680000_o2.cpp:17866, CC0-1.0), NiPointer::NiPointer (momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile3d.cpp:33, CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00680000_o2.cpp:17866 (BSShaderAccumulator operatornew: the class allocation forwarded to the engine allocator)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2585 (NiPointer constructor)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPointer.h:19 resembles NiPointer::NiPointer (named by the origin check, without opening that file; whether the original draft used it is not recorded; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPointer.h:20 resembles NiPointer::~NiPointer (named by the origin check, without opening that file; whether the original draft used it is not recorded; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPointer.h:23 resembles NiPointer::operator= (named by the origin check, without opening that file; whether the original draft used it is not recorded; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140190000_6_o2.cpp:494 resembles NiPointer::Acquire (named by the origin check, without opening that file; whether the original draft used it is not recorded; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140190000_6_o2.cpp:502 resembles NiPointer::Release (named by the origin check, without opening that file; whether the original draft used it is not recorded; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140340000_0_o2.cpp:1011 resembles BSAutoLock::~BSAutoLock (named by the origin check, without opening that file; whether the original draft used it is not recorded; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e20000_9_o2.cpp:299 resembles NiPointer::NiPointer (named by the origin check, without opening that file; whether the original draft used it is not recorded; CC0-1.0)
// BSCompoundFrustum, BSMultiBoundRoom, BSPortal: CRASHLOGGER_PDB(59818@2026.10.24); the members read here and the methods are guesses
// Shared by the shadow units: the light, array and scope classes, here or in the included headers, sit ahead of ShadowSceneNode
// ShadowSceneNode_R5D: GUESS(low); the unit name only; the shadow declarations of the fifth round, batch D, a header of its own so the units merged against the earlier headers keep their closure
#pragma once

class ShadowSceneNode_R5D
{
};

#include <cstdint>
#include <intrin.h>
#include <new>
#include "declarations/NiNode.h"
#include "declarations/NiRefObject.h"
#include "CullBound_10dfb0.h"
#include "BSTArrayAllocatorFunctor_150c000.h"

class BSLight;
class BSPortalGraph;
class BSLensFlareRenderData;
struct BSPortal;
class BSGeometryListCullingProcess;
struct NiRTTIView;

// BSSpinLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

class BSSpinLock
{
public:
    void Unlock();

    std::uint32_t owningThread;
    std::uint32_t lockCount;
};

// BSAutoLock: SIBLING(fo4-private@1b765c70, author-permission) STANDIN; the constructor is out of line, the destructor releases inline
class BSAutoLock
{
public:
    explicit BSAutoLock(BSSpinLock* a_lock) noexcept;
    ~BSAutoLock()
    {
        if (lock) {
            lock->Unlock();
        }
    }

    BSSpinLock* lock;
};

// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// m_pObject: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Acquire, Release, copy shape: GUESS(low); two stores of the pointer in the copy constructor
// NiAddRef, NiReleaseRef: GUESS(low); every counted object shares the reference count of its NiRefObject base
template <class T>
inline void NiAddRef(T* a_object)
{
    static_cast<NiRefCounted*>(static_cast<NiRefObject*>(a_object))->IncRefCount();
}

template <class T>
inline void NiReleaseRef(T* a_object)
{
    static_cast<NiRefCounted*>(static_cast<NiRefObject*>(a_object))->DecRefCount();
}

template <class T>
class NiPointer
{
public:
    NiPointer(const NiPointer& ptr) : m_pObject(ptr.m_pObject) { m_pObject = Acquire(ptr.m_pObject); }
    NiPointer() : m_pObject(0) {}
    NiPointer(T* pObject)
    {
        m_pObject = pObject;
        if (m_pObject) {
            NiAddRef(m_pObject);
        }
    }
    ~NiPointer() { Release(m_pObject); }
    operator T*() const { return m_pObject; }
    T* operator->() const { return m_pObject; }
    NiPointer& operator=(T* pObject)
    {
        if (m_pObject != pObject) {
            T* pOld = m_pObject;
            m_pObject = Acquire(pObject);
            Release(pOld);
        }
        return *this;
    }

    T* Acquire(T* pObject)
    {
        if (pObject) {
            NiAddRef(pObject);
        }
        return pObject;
    }
    void Release(T* pObject)
    {
        if (pObject) {
            NiReleaseRef(pObject);
        }
    }

    T* m_pObject;
};

class NiCamera;
class BSMultiBoundRoom;
class CullableObject;

// BSCompoundFrustum: CRASHLOGGER_PDB(59818@2026.10.24); only the operator count is a member here, the methods are guesses
class BSCompoundFrustum
{
public:
    BSCompoundFrustum();
    ~BSCompoundFrustum();
    static BSCompoundFrustum* Create();
    void SetCamera(NiCamera* a_camera);
    void BeginOperators();
    void AddFrustum(const BSCompoundFrustum* a_other);
    void EndOperators();
    void BuildPlanes();
    void BuildOperators();

    std::uint8_t unknown00[0xBC];
    std::uint32_t freeOp;  // BC
    std::uint8_t unknownC0[8];
};

// BSCompoundFrustumCache: GUESS(low); a pointer-keyed table of shared frustums, then the frustum used for an open portal side
class BSCompoundFrustumCache
{
public:
    BSCompoundFrustum* Find(const void* a_key);
    void Insert(const void* a_key, BSCompoundFrustum* a_frustum);

    std::uint8_t unknown00[0x18];
    BSTArray<BSMultiBoundRoom*> rooms;  // 18
    std::uint8_t unknown30[0x68 - 0x30];
    BSCompoundFrustum openFrustum;  // 68
    bool openAllowed;  // 130
};

// BSCullingProcess: GUESS(low); the lower slots are placeholders
// ~BSCullingProcess at slot 15: CRASHLOGGER_PDB(59818@2026.10.24)
class BSCullingProcess
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C
    virtual void Unk_0D();  // 0D
    virtual void Unk_0E();  // 0E
    virtual void Unk_0F();  // 0F
    virtual void Unk_10();  // 10
    virtual void Unk_11();  // 11
    virtual void Unk_12();  // 12
    virtual void Unk_13();  // 13
    virtual void Unk_14();  // 14
    virtual ~BSCullingProcess();  // 15

    std::uint8_t unknown08[0x10];
    NiCamera* camera;  // 18
    // Prepare, TestSharedNode: GUESS(low); the image calls them on the process with these arguments
    void Prepare();
    bool TestSharedNode(const CullableObject* a_node);

    std::uint8_t unknown20[0x30190 - 0x20];
    BSCompoundFrustumCache* unk30190;  // 30190
    std::uint32_t cullMode;  // 30198
    std::uint8_t unknown3019C[4];
    BSMultiBoundRoom* unk301A0;  // 301A0
};

// NiPoint3: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0) STANDIN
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

// NiMatrix3, NiFrustum, UpdateTimeFlags: GUESS(low); shapes measured from the listing
struct NiFrustum
{
    float left;  // 00
    float right;  // 04
    float top;  // 08
    float bottom;  // 0C
    float nearPlane;  // 10
    float farPlane;  // 14
    std::uint32_t ortho;  // 18
};

// MemoryManager: STANDIN GUESS(low); the allocator object the image reads at 0x369a810, with its once-init guard at 0x369ac98
// ScrapHeap, MemoryManager::GetThreadScrapHeap: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; NG declares no argument, the image passes a zero second argument
class ScrapHeap
{
public:
    void* Allocate(std::uint32_t a_size, std::uint32_t a_alignment);
    void Deallocate(void* a_mem);
};

class MemoryManager
{
public:
    void* Allocate(std::uint32_t a_size, std::int32_t a_alignment, bool a_alignmentRequired);
    ScrapHeap* GetThreadScrapHeap(std::uint32_t a_unk);
};
// g_memoryManager, g_memoryManagerGuard, InitMemoryManager: GUESS(low)
extern MemoryManager g_memoryManager;
extern std::int32_t g_memoryManagerGuard;
void InitMemoryManager(MemoryManager* a_manager, std::int32_t* a_guard);

// AllocateGameObject: GUESS(low); the engine allocator behind the class operators new below
inline void* AllocateGameObject(std::size_t a_size)
{
    if (g_memoryManagerGuard != 2) {
        InitMemoryManager(&g_memoryManager, &g_memoryManagerGuard);
    }
    return g_memoryManager.Allocate(static_cast<std::uint32_t>(a_size), 0, false);
}

// NiCamera, BSShaderAccumulator, NiLight: GUESS(low); counted objects the descriptor holds, only the fields the shadow code reads are named
class NiCamera : public NiRefCounted
{
public:
    void SetFrustum(const NiFrustum& a_frustum);
    void UpdateObjectUpwards(UpdateTimeFlags* a_data);

    std::uint8_t unknown10[0x48 - 0x10];
    NiMatrix3 worldRotate;  // 48
    NiPoint3 worldTranslate;  // 6C
    std::uint8_t unknown78[0xA0 - 0x78];
    NiPoint3 worldPosition;  // A0
    std::uint8_t unknownAC[0x150 - 0xAC];
    NiFrustum frustum;  // 150
    std::uint8_t unknown16C[4];
};

class BSShaderAccumulator : public NiRefCounted
{
public:
    explicit BSShaderAccumulator(std::uint32_t a_mode);
    static void* operator new(std::size_t a_size) throw() { return AllocateGameObject(a_size); }
    void AccumulateSceneGraph(NiAVObject* a_root, bool a_filter);

    std::uint8_t unknown10[0x12C - 0x10];
    bool unk12C;  // 12C
    bool unk12D;  // 12D
    bool unk12E;  // 12E
    std::uint8_t unknown12F[0x148 - 0x12F];
    const void* unk148;  // 148
    std::uint32_t unk150;  // 150
    std::uint8_t unknown154[0x160 - 0x154];
    std::uint32_t passIndex;  // 160
    std::uint32_t passMask;  // 164
    std::uint32_t unk168;  // 168
    std::uint8_t unknown16C[0x180 - 0x16C];
};
static_assert(sizeof(BSShaderAccumulator) == 0x180, "BSShaderAccumulator size");

class NiLight : public NiRefCounted
{
public:
    virtual const NiRTTIView* GetRTTI() const;  // 02
    std::uint8_t unknown10[0x48 - 0x10];
    NiMatrix3 worldRotate;  // 48
    NiPoint3 worldTranslate;  // 6C
    std::uint8_t unknown78[0xA0 - 0x78];
    NiPoint3 boundCenter;  // A0
    std::uint8_t unknownAC[0xF4 - 0xAC];
    std::uint32_t flags;  // F4
    std::uint8_t unknownF8[0x110 - 0xF8];
    NiColor ambient;  // 110
    NiColor diffuse;  // 11C
    float unknown128;  // 128
    std::uint8_t unknown12C[0x134 - 0x12C];
    float radius;  // 134
    std::uint8_t unknown138[0x158 - 0x138];
    void UpdateObjectUpwards(UpdateTimeFlags* a_data);

    NiLight();
    static void* operator new(std::size_t a_size) throw() { return AllocateGameObject(a_size); }
};
static_assert(sizeof(NiLight) == 0x158, "NiLight size");

// NiFrustumPlanes, NiCullingProcess, BSOcclusionShape layouts: CRASHLOGGER_PDB(59818@2026.10.24)
// NiFrustumPlanes(): GUESS(low); every plane starts active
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

class NiVisibleArray;

// NiCullingProcess::SetFrustum: CRASHLOGGER_PDB(59818@2026.10.24)
// NiCullingProcess::NiCullingProcess, NiCullingProcess::~NiCullingProcess: GUESS(low)
class NiCullingProcess
{
public:
    explicit NiCullingProcess(NiVisibleArray* a_visibleSet);
    virtual ~NiCullingProcess();

    void SetFrustum(const NiFrustum& a_frustum);

    bool useVirtualAppend;  // 08
    NiVisibleArray* visibleSet;  // 10
    NiCamera* camera;  // 18
    std::uint8_t unknown20[0x128 - 0x20];
};
static_assert(sizeof(NiCullingProcess) == 0x128, "NiCullingProcess size");

// BSOcclusionShape::IsOcclusionPlane at slot 25: GUESS(low)
class BSOcclusionShape : public NiObject
{
public:
    virtual bool IsOcclusionPlane();  // 25

    NiPoint3 translation;  // 10
    NiMatrix3 rotation;  // 1C
    std::uint32_t visibilityState;  // 40
};

// BSOcclusionPlane::InsidePlanes: CRASHLOGGER_PDB(59818@2026.10.24)
// BSOcclusionPlane::IsInFront: GUESS(low)
class BSOcclusionPlane : public BSOcclusionShape
{
public:
    bool InsidePlanes(const NiPoint3& a_point);
    bool IsInFront(const NiPoint3& a_point);
};

// NiTListItem, NiTPointerList: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0) STANDIN; only the walk is kept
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
    std::uint32_t count;  // 10
    std::uint32_t pad14;  // 14
};

// ShadowmapDescriptor: CRASHLOGGER_PDB(59818@2026.10.24)
// BSShadowLight::Data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// camera, shaderAccumulator, cullingMode, renderTarget, shadowmapIndex, clipPlanes: CRASHLOGGER_PDB(59818@2026.10.24)
// unkBC, unkC0, unkC4, unkC8, unkCC, unkD0, unkD4, unkD8, unkDC, unkE8, unkE9: GUESS(low)
struct ShadowmapDescriptor
{
    ShadowmapDescriptor();
    ~ShadowmapDescriptor() noexcept;

    float lightTransform[16];  // 00
    NiPointer<NiCamera> camera;  // 40
    NiPointer<BSShaderAccumulator> shaderAccumulator;  // 48
    std::uint32_t cullingMode;  // 50
    std::int32_t renderTarget;  // 54
    std::uint32_t shadowmapIndex;  // 58
    NiPlane clipPlanes[6];  // 5C
    std::uint32_t unkBC;  // BC
    std::uint32_t unkC0;  // C0
    std::uint32_t unkC4;  // C4
    std::uint32_t unkC8;  // C8
    float unkCC;  // CC
    std::uint32_t unkD0;  // D0
    std::uint32_t unkD4;  // D4
    std::uint32_t unkD8;  // D8
    std::uint32_t unkDC;  // DC
    BSCullingProcess* cullingProcess;  // E0
    std::uint8_t unkE8;  // E8
    std::uint8_t unkE9;  // E9
    std::uint8_t padEA[6];  // EA
};
static_assert(sizeof(ShadowmapDescriptor) == 0xF0, "ShadowmapDescriptor size");

// ShadowLightTail: GUESS(low); the member at 528 of a shadow light, destroyed out of line
struct ShadowLightTail
{
    ~ShadowLightTail();
    std::uint8_t unknown00[0x540 - 0x528];
    float shadowBiasScale;  // 18
    std::uint8_t unknown1C[0x554 - 0x544];
    std::uint32_t sceneGraphIndex;  // 2C
    bool focusEnabled;  // 30
    std::uint8_t unknown31[0x560 - 0x559];
};

// BSLensFlareSpriteRenderData, BSLensFlareRenderData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the sprite class is only named there, its texture slot is a guess
class BSLensFlareSpriteRenderData : public NiRefCounted
{
public:
    virtual void Unk_02();  // 02

    std::uint8_t unknown10[0x40 - 0x10];
    NiPointer<NiRefCounted> texture;  // 40
};

class BSLensFlareRenderData
{
public:
    float fadeDistRadiusScale;  // 00
    float colorInfluence;  // 04
    BSTArray<NiPointer<BSLensFlareSpriteRenderData>> sprites;  // 08
};

class BSLight : public NiRefCounted
{
public:
    ~BSLight() override;  // 00
    virtual bool Unk_02(NiLight* a_light);  // 02
    virtual bool Unk_03();  // 03

    BSLight();
    static void* operator new(std::size_t a_size) throw() { return AllocateGameObject(a_size); }

    void ClearGeometryList();
    void AttachObject(NiAVObject* a_object, bool a_arg2, bool a_arg3);
    void UpdateLODFadeAndCull(NiCamera* a_camera);
    void SetLight(NiLight* a_light);
    void ReleasePortalGraph();
    float GetLuminanceAtPoint(const NiPoint3& a_point, NiLight* a_ignore);

    std::uint8_t unknown010[0x34];
    std::uint8_t unk44;  // 44
    std::uint8_t unknown045;
    std::uint8_t dynamic;  // 46
    bool portalStrict;  // 47
    NiLight* light;  // 48
    NiPoint3 position;  // 50
    std::uint32_t frustumCull;  // 5C
    std::uint8_t unknown060;
    bool affectLand;  // 61
    bool affectWater;  // 62
    bool lodFade;  // 63
    std::uint8_t unknown064[0xD0 - 0x64];
    std::uint8_t unk0D0;  // D0
    std::uint8_t unknown0D1[0x120 - 0xD1];
    BSPortalGraph* portalGraph;  // 120
    BSCullingProcess* cullingProcess;  // 128
    NiPointer<NiAVObject> objectNode;  // 130
    BSLensFlareRenderData* lensFlareData;  // 138
};
static_assert(sizeof(BSLight) == 0x140, "BSLight size");

class BSShadowLight : public BSLight
{
public:
    ~BSShadowLight() override;  // 00
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09() = 0;  // 09
    virtual void Unk_0A() = 0;  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C

    void ReturnShadowmaps();
    void AccumulateShadow(ShadowmapDescriptor* a_descriptor, const std::uint32_t* a_cascade, const void* a_data, std::uint32_t a_count);
    void RenderShadowmap(ShadowmapDescriptor* a_descriptor, std::uint32_t* a_arg, std::uint32_t a_flags);
    // noinline: the engine calls this out of line from SetShadowmapCount
    __declspec(noinline) void ReleaseShadowmapDescriptor(std::uint32_t a_index);
    void SetShadowmapCount(std::uint32_t a_count);

    std::uint32_t shadowMapCount;  // 140
    std::uint32_t unknown144;  // 144
    BSTArray<ShadowmapDescriptor> shadowmapDescriptors;  // 148
    ShadowmapDescriptor focusShadowmapDescriptors[4];  // 160
    std::uint32_t shadowmapIndex;  // 520
    std::uint8_t unknown524[4];
    ShadowLightTail tail;  // 528
};
static_assert(sizeof(BSShadowLight) == 0x560, "BSShadowLight size");

class BSShadowFrustumLight : public BSShadowLight
{
public:
    ~BSShadowFrustumLight() override;  // 00
    BSShadowFrustumLight(float a_fov, float a_arg2, float a_nearPlane, float a_farPlane);
    void Unk_09() override;  // 09
    void Unk_0A() override;  // 0A
    // operator new: GUESS(low); the shadow lights take their memory from an out-of-line engine helper
    static void* operator new(std::size_t a_size);
    void Accumulate(const std::uint32_t* a_cascade, std::uint32_t a_count);
    void Render(std::uint32_t* a_arg);
    void SetLight(NiLight* a_light);

    std::uint8_t unknown560[0x56C - 0x560];
    float unk56C;  // 56C
    std::uint8_t unknown570[0x578 - 0x570];
};
static_assert(sizeof(BSShadowFrustumLight) == 0x578, "BSShadowFrustumLight size");

class BSShadowParabolicLight : public BSShadowLight
{
public:
    ~BSShadowParabolicLight() override;  // 00
    explicit BSShadowParabolicLight(bool a_arg);
    void Unk_09() override;  // 09
    void Unk_0A() override;  // 0A
    static void* operator new(std::size_t a_size);
    void Render(void* a_arg);
    // noinline: the engine calls this out of line from Render
    __declspec(noinline) void RenderCascade(ShadowmapDescriptor* a_descriptor, void* a_arg, std::uint32_t a_flags);
};

class BSShadowDirectionalLight : public BSShadowLight
{
public:
    ~BSShadowDirectionalLight() override;  // 00
    void Accumulate(const std::uint32_t* a_cascade);
    void Render(std::uint32_t* a_arg);
    void ReturnShadowmaps();
    void SetupFocusShadowAccumulators();
    void TransformClipSpacePlanes(const void* a_arg1, const void* a_arg2);
    void UpdateSunDirection(NiPoint3* a_out);

    NiPoint3 sunDirection;  // 560
    std::uint8_t unknown56C[0x578 - 0x56C];
    NiPointer<NiCamera> cascadeCamera;  // 578
    BSTArray<BSCullingProcess*> cullingProcesses;  // 580
    std::uint8_t unknown598[0x5B0 - 0x598];
    float sunDirectionTime;  // 5B0
    std::uint32_t sunDirectionMode;  // 5B4
};

// The engine keeps the destructor of a light array as its own function that the owners call
template <>
BSTArray<NiPointer<BSLight>, BSTArrayHeapAllocator>::~BSTArray();

// ShadowLightArray: GUESS(low); the array of counted light references with an out-of-line append
struct ShadowLightArray : public BSTArray<NiPointer<BSLight>>
{
    void Append(BSLight* a_light);
};

struct ShadowObjectArray
{
    ~ShadowObjectArray();
    void Append(NiAVObject* a_object);

    void* _data;
    std::uint32_t _capacity;
    std::uint32_t pad0C;
    std::uint32_t _size;
    std::uint32_t pad14;
};

// CullableObject, BSMultiBoundRoom: GUESS(low); a scene object seen through its flags word, the visibility entry point at slot 34 and the portal list of a room
// OnVisible, flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the image passes a second argument to OnVisible that NG does not declare
class CullableObject : public NiRefCounted
{
public:
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C
    virtual void Unk_0D();  // 0D
    virtual void Unk_0E();  // 0E
    virtual void Unk_0F();  // 0F
    virtual void Unk_10();  // 10
    virtual void Unk_11();  // 11
    virtual void Unk_12();  // 12
    virtual void Unk_13();  // 13
    virtual void Unk_14();  // 14
    virtual void Unk_15();  // 15
    virtual void Unk_16();  // 16
    virtual void Unk_17();  // 17
    virtual void Unk_18();  // 18
    virtual void Unk_19();  // 19
    virtual void Unk_1A();  // 1A
    virtual void Unk_1B();  // 1B
    virtual void Unk_1C();  // 1C
    virtual void Unk_1D();  // 1D
    virtual void Unk_1E();  // 1E
    virtual void Unk_1F();  // 1F
    virtual void Unk_20();  // 20
    virtual void Unk_21();  // 21
    virtual void Unk_22();  // 22
    virtual void Unk_23();  // 23
    virtual void Unk_24();  // 24
    virtual void Unk_25();  // 25
    virtual void Unk_26();  // 26
    virtual void Unk_27();  // 27
    virtual void Unk_28();  // 28
    virtual void Unk_29();  // 29
    virtual void Unk_2A();  // 2A
    virtual void Unk_2B();  // 2B
    virtual void Unk_2C();  // 2C
    virtual void Unk_2D();  // 2D
    virtual void Unk_2E();  // 2E
    virtual void Unk_2F();  // 2F
    virtual void Unk_30();  // 30
    virtual void Unk_31();  // 31
    virtual void Unk_32();  // 32
    virtual void Unk_33();  // 33
    virtual void OnVisible(BSCullingProcess& a_process, std::uint32_t a_flags);  // 34

    // Cull: GUESS(low); the non-virtual cull step the image calls on a child
    void Cull(BSCullingProcess& a_process, std::uint32_t a_flags);

    std::uint8_t unknown10[0xF4 - 0x10];
    std::uint32_t flags;  // F4
    std::uint8_t unknownF8[0x110 - 0xF8];
};
static_assert(sizeof(CullableObject) == 0x110, "CullableObject size");

class BSMultiBoundRoom : public CullableObject
{
public:
    std::uint8_t unknown110[0x138 - 0x110];
    NiTPointerList<BSPortal*> portals;  // 138
};

struct BSPortalGraph
{
    std::uint8_t unknown00[0x10];
    NiTPointerList<BSOcclusionShape*> occlusionShapes;  // 10
    NiTPointerList<BSPortal*> unk28;  // 28
    BSTArray<BSMultiBoundRoom*> rooms;  // 40
    std::uint8_t unknown58[0x70 - 0x58];
    CullableObject* unk70;  // 70

    void AddAlwaysRenderChild(NiAVObject* a_child);
    void RemoveAlwaysRenderChild(NiAVObject* a_child);

    std::uint32_t GetAlwaysRenderCount();
    CullableObject* GetAlwaysRenderAt(std::uint32_t a_index);
};

struct LIGHT_CREATE_PARAMS
{
    std::uint8_t dynamic;  // 00
    std::uint8_t shadowLight = 0;  // 01
    bool portalStrict = false;  // 02
    bool affectLand = true;  // 03
    bool affectWater = true;  // 04
    bool neverFades = true;  // 05
    float fov = 1.0f;  // 08
    float falloff = 1.0f;  // 0C
    float nearDistance = 5.0f;  // 10
    float depthBias;  // 14
    std::uint32_t sceneGraphIndex = 0;  // 18
    NiAVObject* objectNode = nullptr;  // 20
    BSLensFlareRenderData* lensFlareData = nullptr;  // 28
};

// FocusFrustum: GUESS(low); the counted bounds object a scene node keeps for the shadow focus, only the fields the setter writes are named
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

// NiRTTIView, ObjectFlagsView, CullPropertyView, CullGeometryView: GUESS(low); shapes measured from the listing
// g_niDirectionalLightRTTI, g_niPointLightRTTI: GUESS(low); the two exact light types a scene node accepts, in the sibling's order
extern NiRTTIView g_niDirectionalLightRTTI;
extern NiRTTIView g_niPointLightRTTI;

class ShadowSceneNode : public NiNode
{
public:
    ~ShadowSceneNode() override;
    void ClearShadowCasterArray();
    BSShadowLight* GetShadowCasterLightArrayEntry(std::uint32_t a_index);
    BSLight* GetActiveLightAt(std::uint32_t a_index);
    BSLight* GetShadowCasterLightByIndex(std::uint32_t a_index);
    // noinline: the engine calls this out of line from its callers
    __declspec(noinline) BSLight* FindActiveLight(NiLight* a_light);
    BSLight* FindQueuedAddLight(NiLight* a_light);
    std::uint16_t CountLitShadowLights();
    BSLight* AddLight(NiLight* a_light, bool a_flag);
    void AddLight(BSLight* a_light);
    BSLight* AddLight(NiLight* a_light, LIGHT_CREATE_PARAMS* a_params);
    std::uint32_t AddLightsBelow(NiNode* a_node, float a_radius);
    void ClearLights_Flagged(bool a_clear, bool a_keepArrays);
    // noinline: the engine calls this out of line from its callers
    __declspec(noinline) void ClearLightArrays();
    void RemoveLightByNode(NiLight* a_light);
    // noinline: the engine calls this out of line from its callers
    __declspec(noinline) void QueueLightAdd(const NiPointer<BSLight>& a_light);
    // noinline: the engine calls this out of line from its callers, which tail-call it
    __declspec(noinline) void QueueLightRemove(BSLight* a_light);
    void TryQueueLightRemove(NiLight* a_light);
    void AttachObject(NiAVObject* a_object);
    void ClearShadowLightShadowmaps();
    void UnlinkLightFromPortalGraph(NiAVObject* a_object);
    void UnlinkChildLights(NiNode* a_node);
    void CollectLightingShaderGeometry(void* a_visitor);
    void CollectLitGeometry();
    void TestCachedAABBVisibility(CullBound* a_bound, const void* a_box, PortalCullContext* a_context);
    // noinline: the engine calls this out of line from its callers
    __declspec(noinline) void EnableLight(BSLight* a_light);
    void AttachShadowLight(BSLight* a_light, ShadowLightTail* a_tail, bool a_focus);
    void AccumulateLights(BSLight* a_light, std::uint32_t a_arg, bool a_focus);
    void UpdateLightList(BSTArray<NiPointer<BSLight>>* a_lights, NiCamera* a_camera);
    void UpdateOcclusionPlaneVisibility(NiCamera* a_camera);
    float GetLuminanceAtPoint(const NiPoint3& a_point, std::uint32_t& a_lightCount, float& a_ambient, float& a_diffuse, NiLight* a_ignore, std::uint32_t a_shadowMask);
    void BeginShadowFrame(ShadowFrameSource* a_source);
    void* FillShadowScratch(int a_value);
    void ReplaceShadowCasters(BSShadowLight* a_light, std::uint32_t a_start, std::uint32_t a_count);
    void UpdateActiveLightsLODFadeAndCull(NiCamera* a_camera);
    void QueueLightRemoveByNode(NiLight* a_light);
    void QueueLightRemoveUnscoped(BSLight* a_light);
    void AttachSceneObjectsToLight(BSLight* a_light);
    void SetLightNodeFlags(NiNode* a_node, bool a_set, bool a_remove);
    void TestGeometryVisibility(CullGeometryView* a_object, const void* a_box, PortalCullContext* a_context);
    void SetFocusFrustum(FocusFrustum* a_frustum);
    void SetCloudLight(NiLight* a_light);
    void SetSunLight(NiLight* a_light);
    void AttachObjectToList(NiAVObject* a_object, bool a_secondary);
    void UpdateAlwaysRenderObject(NiAVObject* a_object, bool a_notify, bool a_add);
    void ProcessQueuedLights(BSGeometryListCullingProcess* a_process);
    void OnVisible(BSCullingProcess& a_process, std::uint32_t a_flags);
    void BaseOnVisible(BSCullingProcess& a_process, std::uint32_t a_flags);
    BSCompoundFrustum* BuildSharedCompoundFrustum(BSCullingProcess* a_process, BSPortal* a_portal);
    BSLight* AddOrUpdateActiveLight(BSLight* a_light);
    void UnlinkLight(const NiPointer<BSLight>& a_light);

    std::uint8_t unknown128[8];
    BSTArray<NiPointer<BSLight>> activeLights;  // 130
    BSTArray<NiPointer<BSLight>> shadowLights;  // 148
    ShadowLightArray queuedAdd;  // 160
    BSTArray<NiPointer<BSLight>> queuedRemove;  // 178
    ShadowLightArray lightQueueRemove;  // 190
    BSSpinLock lightQueueLock;  // 1A8
    ShadowObjectArray alwaysRenderObjects;  // 1B0
    ShadowObjectArray particleNodes;  // 1C8
    ShadowObjectArray attachedNodes;  // 1E0
    BSSpinLock objectListLock;  // 1F8
    BSLight* sunLight;  // 200
    BSLight* cloudLight;  // 208
    BSShadowDirectionalLight* shadowDirLight;  // 210
    std::uint8_t sceneGraphIndex;  // 218
    std::uint8_t unknown219[0x220 - 0x219];
    NiPointer<FocusFrustum> focusFrustum;  // 220
    BSPortalGraph* portalGraph;  // 228
    BSTArray<BSShadowLight*> shadowCasterLights;  // 230
    std::uint8_t unknown248[0x300 - 0x248];
    bool allowLightRemoveQueues;  // 300
    std::uint8_t unknown301[0x308 - 0x301];
};
static_assert(sizeof(ShadowSceneNode) == 0x308, "ShadowSceneNode size");

// g_cullSceneGraphIndex, g_cullCamera, g_cullBlendEnd, g_cullBlendStart, g_cullBlendScale, g_cullBlendValue: GUESS(low); the culling globals the image sets for the pass
extern std::uint8_t g_cullSceneGraphIndex;
extern NiCamera* g_cullCamera;
extern float g_cullBlendEnd;
extern float g_cullBlendStart;
extern float g_cullBlendScale;
extern float g_cullBlendValue;

// BSShaderManagerState: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the community State class, only the scene node table is declared
// g_shaderManagerState, ProcessQueuedLights: GUESS(low); the CrashLogger name of the method is ProcessQueuedLights
struct BSShaderManagerState
{
    ShadowSceneNode* shadowSceneNode[4];  // 000
};
extern BSShaderManagerState g_shaderManagerState;

// SetShadowSceneNode: CRASHLOGGER_PDB(59818@2026.10.24); the CrashLogger name is BSShaderManager::SetShadowSceneNode, declared as a free function here
void SetShadowSceneNode(std::uint32_t a_index, ShadowSceneNode* a_node);

// BSPortal: GUESS(low); a portal seen from the culling code: its two rooms and the shared node
struct BSPortal
{
    std::uint8_t unknown00[0x118];
    BSMultiBoundRoom* entranceRoom;  // 118
    BSMultiBoundRoom* exitRoom;  // 120
    CullableObject* portalSharedNode;  // 128
};

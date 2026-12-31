// Source exposure: mixed (pinned image, community headers, sibling reconstruction and CrashLogger names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// BSShadowDirectionalLight, UpdateCamera, GetPassExtraParam, GetIsFrustumOrDirectionalLight, GetIsDirectionalLight, GetNeedsClipPlanes: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0) CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: local stand-ins based on the listed declarations and the pinned image. The point and scene helpers follow NiTransform_73c5c0.h and NiAVObject_150ed00.h.
// Unitize follows the void normalization routine in unmapped/leaves/Unk2b6540_2b6540.cpp.
// Adapted bodies: NiPoint3 copy constructor, NiPoint3::operator= and NiAVObject::HasFlag from the two sibling files below (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e90000_2_o2.cpp:802
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141240000_6_o2.cpp:791
// Adapted bodies: NiPoint3 default and coordinate constructors, operator[], operator+, operator-, operator*, operator*=, Dot and Length follow CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiPoint3.h:9 and src/RE/N/NiPoint3.cpp:6,27,32,42,52,89,102,110,128 (MIT).
// Adapted bodies: NiPoint3::operator/, NiPoint3::UnitCross (name from CommonLibSSE-NG MIT, body adapted from sibling) and BSTArray::operator[] over QBuffer follow the sibling files below (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:64
// Sibling source: momusdigital/f4_decomp@ac7151ed include/BSTArray.h:37
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/niparticle/nipsysgravitymodifier.cpp:555 resembles NiPoint3::operator- (CC0-1.0, similarity only)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshadermanager.cpp:4487 resembles NiPoint3::operator- (CC0-1.0, similarity only)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_c_f5.cpp:31 resembles NiPoint3::operator- (CC0-1.0, similarity only)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/niparticle/nipsysgravitymodifier.cpp:567 resembles NiPoint3::operator+ (CC0-1.0, similarity only)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/shadowscenenode.cpp:11184 resembles NiPoint3::operator+ (CC0-1.0, similarity only)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bb0000_1_f2.cpp:19 resembles NiPoint3::operator+ (CC0-1.0, similarity only)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsaudio/bsaudiomanager_ob1_variant.cpp:17 resembles NiPoint3::operator/ (CC0-1.0, similarity only)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:8652 resembles NiPoint3::operator/ (CC0-1.0, similarity only)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00a80000_o2.cpp:3643 resembles NiPoint3::operator[] (CC0-1.0, similarity only)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/staging/blk_00a80000_o2.cpp:3614 resembles NiPoint3::operator[] (CC0-1.0, similarity only)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f10000_2_o2.cpp:959 resembles NiPoint3::operator[] (CC0-1.0, similarity only)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00aa0000_o2.cpp:33945 resembles NiMatrix3::SetCol (CC0-1.0, similarity only)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1428d0000_9_f5_mnipoint3a-nipoint3copy-nipoint3ops-nipoint3-nirefobject.cpp:101 resembles NiAVObject::SetTranslate (CC0-1.0, similarity only)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140088e30.cpp:96 resembles BSTArray::operator[] (CC0-1.0, similarity only)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/NiPoint3.h:30 resembles NiPoint3::Dot (CC0-1.0, similarity only)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:258 resembles NiPoint3::operator- (CC0-1.0, similarity only)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderlightingproperty.cpp:417 resembles NiPoint3::operator* (CC0-1.0, similarity only)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceeffectsunbeams.cpp:194 resembles NiPoint3::operator- (CC0-1.0, similarity only)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespacemanager.cpp:2398 resembles Dot (CC0-1.0, similarity only)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:902 resembles operator* (CC0-1.0, similarity only)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00480000_o2.cpp:7509 resembles Max (CC0-1.0, similarity only)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00500000_o2.cpp:29680 resembles Min (CC0-1.0, similarity only)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2.cpp:16789 resembles NiPoint3::Unitize (CC0-1.0, similarity only)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:14738 resembles operator+ (CC0-1.0, similarity only)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (CC0-1.0, similarity only)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator=, :89 NiPoint3::Dot, :102 NiPoint3::operator-, :104 NiPoint3::operator-, :105 NiPoint3::operator* (CC0-1.0, similarity only)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140052e10.cpp:18 resembles MemoryContextScope::MemoryContextScope (CC0-1.0, similarity only)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400828f0.cpp:1005 resembles MemoryContextScope::~MemoryContextScope (CC0-1.0, similarity only)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140769830.cpp:332 resembles Max (CC0-1.0, similarity only)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141af69c0.cpp:188 resembles Min (CC0-1.0, similarity only)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1428cacc0.cpp:342 resembles NiCamera::operatornew (CC0-1.0, similarity only)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140580000_f_f2_mnipoint3.cpp:110 resembles operator+, :125 Length (CC0-1.0, similarity only)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408c0000_b_f2_mnipoint3.cpp:21 resembles Dot (CC0-1.0, similarity only)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140960000_9_f4.cpp:252 resembles NiPoint3::Unitize (CC0-1.0, similarity only)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ae0000_6_o2.cpp:852 resembles operator* (CC0-1.0, similarity only)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142080000_0_f4.cpp:242 resembles operator+ (CC0-1.0, similarity only)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142840000_d_f4_mnipoint3.cpp:53 resembles BSShaderAccumulator::operatornew (CC0-1.0, similarity only)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00ba0000_o2.cpp:3821 resembles operator+ (CC0-1.0, similarity only)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiPoint3.h:73 resembles NiPoint3::Dot (CC0-1.0, similarity only)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsaudio/bsaudiomanager_ob1_variant.cpp:7 resembles NiPoint3::operator- (CC0-1.0, similarity only)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/font.cpp:2686 resembles Max (CC0-1.0, similarity only)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1386 resembles NiPoint3::operator- (CC0-1.0, similarity only)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshaderlightingproperty.cpp:48 resembles NiPoint3::operator* (CC0-1.0, similarity only)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/imagespacemanager.cpp:2068 resembles Dot (CC0-1.0, similarity only)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/actor.cpp:72 resembles operator* (CC0-1.0, similarity only)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/globalfunc_o2_nood_variant.cpp:52 resembles MemoryContextScope::~MemoryContextScope (CC0-1.0, similarity only)
// NiPoint3, NiMatrix3, NiTransform, NiCamera, NiAVObject, NiRect, BSShaderAccumulator: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiUpdateData, NiFrustum, NiPlane, NiFrustumPlanes: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// x, y, z, entry, rotate, translate, scale, time, flags, kHidden, local, world, previousWorld, Update, UpdateWorldData, WorldPtToScreenPt3, worldToCam: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UpdateControllers, PerformOp, AttachProperty, SetMaterialNeedsUpdate, SetDefaultMaterialNeedsUpdateFlag, GetObjectByName, SetSelectiveUpdateFlags, UpdateDownwardPass, UpdateSelectedDownwardPass, UpdateRigidDownwardPass, UpdateWorldBound: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// normal, constant, activePlanes, basePlaneStates, cullingPlanes, fLeft, fRight, fTop, fBottom, fNear, fFar, bOrtho, Dot, Unitize, UnitCross, Length: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_maxShadowDistance, g_unitY, g_zeroPoint, g_shadowMapResolution, g_shadowSceneNode: GUESS(medium); inferred from the projection and lighting calculations
// Setting, ShadowSceneNode, BSTArray, BSTArrayHeapAllocator, BSTArrayBase, Point2, CullingProcess, GenerateConvexHull2D, Floor, Ceil: STANDIN GUESS(medium); partial views and math wrappers
// BSLight, BSShadowLight: STANDIN EXE_RTTI
// HasFlag, SetPlane, QBuffer: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SetCol, GetViewFrustum, GetWorldTransform: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// viewFrustum, minNearPlaneDist, maxFarNearRatio, port, lodAdjust: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// light, shadowMapCount, shadowMapDataList, ShadowMapData, projection, camera, shaderAccumulator, unitsPerTexel, shadowMapRect, cullingProcess, sunVector, lastSunVector, fullFrustumCamera, fullFrustumCullingProcessArray, sunUpdate, sunUpdateMode: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// BuildCascadeCameraCullingPlanes: CRASHLOGGER_PDB(59818@2026.10.24)
// UpdateSunDirectionBlend, ArrayStorage, ArraySize, ShadowArray, FreeArrayStorage: GUESS(low)
// startSplitDistances, endSplitDistances, SetCustomCullPlanes, MemoryContextScope, ScreenPoint: GUESS(medium); based on the calculations and the objects updated
// MemoryManager, ScrapHeap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// customCullPlanes, clipPlanes, activeShadowSceneNode, renderMode: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// SetUpOnce, g_memoryManager, g_memoryManagerState, g_tlsMemoryContext, doCustomCullPlanes: GUESS(low)
// bDisableShadowJumps, fSunShadowUpdateTime, fSunStaticTimeUpdateScale, fShadowDistance, fFirstSliceDistance, fSplitOverlap, bDirShadowMapFullViewPort, g_realDeltaTime, g_sunDirectionCosThreshold: GUESS(medium); game INI settings and timing globals read by UpdateCamera and UpdateSunDirectionBlend
// IMemoryHeap, GetThreadScrapHeap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetLight, GetColumn, GetEntry, GetWorldLocation, GetWorldTranslate, SetRotate, SetTranslate, SetPort, AllocateArray, GetCustomCullPlanes, GetSize, QSize: GUESS(medium); inline accessors matching the surrounding field layouts
#pragma once

#include <cfloat>
#include <cmath>
#include <cstddef>
#include <cstdint>

#include "../gamebryo/nimain/NiObject_150ed00.h"
#include "../gamebryo/nimain/NiPointer_194880.h"

struct NiPoint3
{
    // The caller fills in all three coordinates.
    NiPoint3() {}
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    // Copies the three coordinates.
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    // Copies one number at a time.
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    // Displacement from another point.
    NiPoint3 operator-(const NiPoint3& a_rhs) const
    {
        const NiPoint3 result(x - a_rhs.x, y - a_rhs.y, z - a_rhs.z);
        return result;
    }
    NiPoint3 operator+(const NiPoint3& a_rhs) const
    {
        const NiPoint3 result(x + a_rhs.x, y + a_rhs.y, z + a_rhs.z);
        return result;
    }
    NiPoint3 operator*(float a_scale) const { return NiPoint3(x * a_scale, y * a_scale, z * a_scale); }
    NiPoint3 operator-() const { return NiPoint3(-x, -y, -z); }
    float Dot(const NiPoint3& a_rhs) const { return x * a_rhs.x + y * a_rhs.y + z * a_rhs.z; }

    float Length() const { return sqrtf(x * x + y * y + z * z); }

    NiPoint3 operator/(float a_scale) const
    {
        const float inverse = 1.0f / a_scale;
        return NiPoint3(x * inverse, y * inverse, z * inverse);
    }
    NiPoint3 UnitCross(const NiPoint3& a_rhs) const
    {
        const NiPoint3 cross(y * a_rhs.z - z * a_rhs.y, z * a_rhs.x - x * a_rhs.z, x * a_rhs.y - y * a_rhs.x);
        const float length = cross.Length();
        if (length > 0.000001f) {
            return cross / length;
        }
        return NiPoint3(0.0f, 0.0f, 0.0f);
    }

    void Unitize()
    {
        const float length = Length();
        if (length > 0.000001f) {
            const float inverse = 1.0f / length;
            x *= inverse;
            y *= inverse;
            z *= inverse;
        } else {
            x = 0.0f;
            y = 0.0f;
            z = 0.0f;
        }
    }

    NiPoint3& operator*=(float scale)
    {
        x *= scale;
        y *= scale;
        z *= scale;
        return *this;
    }

    float& operator[](std::size_t a_index) { return (&x)[a_index]; }
    const float& operator[](std::size_t a_index) const { return (&x)[a_index]; }

    float x, y, z;
};

class NiMatrix3
{
public:
    void SetCol(std::uint32_t c, const NiPoint3& a)
    {
        entry[0][c] = a.x;
        entry[1][c] = a.y;
        entry[2][c] = a.z;
    }
    float entry[3][3];  // 00
};
static_assert(sizeof(NiMatrix3) == 0x24, "NiMatrix3 size");

class NiTransform
{
public:
    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

class NiAlphaProperty;
class NiCullingProcess;
class PerformOpFunc;
class BSFixedString;

struct NiUpdateData
{
    NiUpdateData() : time(0.0f), flags(0) {}
    float         time;   // 0
    std::uint32_t flags;  // 4
};

class NiAVObject : public NiObject
{
public:
    enum Flag : std::uint32_t { kHidden = 1 };

    virtual void UpdateControllers(NiUpdateData& a_data);  // 25
    virtual void PerformOp(PerformOpFunc& a_func);  // 26
    virtual void AttachProperty(NiAlphaProperty* a_property);  // 27
    virtual void SetMaterialNeedsUpdate(bool a_needsUpdate);  // 28
    virtual void SetDefaultMaterialNeedsUpdateFlag(bool a_flag);  // 29
    virtual NiAVObject* GetObjectByName(const BSFixedString& a_name);  // 2A
    virtual void SetSelectiveUpdateFlags(bool& a_selectiveUpdate, bool a_selectiveUpdateTransforms, bool& a_rigid);  // 2B
    virtual void UpdateDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2);  // 2C
    virtual void UpdateSelectedDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2);  // 2D
    virtual void UpdateRigidDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2);  // 2E
    virtual void UpdateWorldBound();  // 2F
    virtual void UpdateWorldData(NiUpdateData* a_data);  // 30
    bool HasFlag(Flag a_flag) const { return (flags & a_flag) != 0; }
    void Update(NiUpdateData& a_data);
    const NiTransform& GetWorldTransform() const { return world; }
    const NiPoint3& GetWorldTranslate() const { return world.translate; }
    void SetTranslate(const NiPoint3& a) { local.translate = a; }
    void SetRotate(const NiMatrix3& a) { local.rotate = a; }

    std::uint8_t unk010[0x38];
    NiTransform local;
    NiTransform world;
    NiTransform previousWorld;
    std::uint8_t unk0E4[0x10];
    std::uint32_t flags;
    std::uint8_t unk0F8[0x18];
};
static_assert(sizeof(NiAVObject) == 0x110, "Scene object size");

extern __declspec(thread) std::uint32_t g_tlsMemoryContext;

class MemoryContextScope
{
public:
    explicit MemoryContextScope(std::uint32_t a_context) : previous(g_tlsMemoryContext)
    {
        g_tlsMemoryContext = a_context;
    }
    ~MemoryContextScope() { g_tlsMemoryContext = previous; }

private:
    std::uint32_t previous;
};

class IMemoryHeap
{
public:
    void* Allocate(std::size_t a_size, std::size_t a_alignment);
    void Deallocate(void* a_memory);
};

class ScrapHeap : public IMemoryHeap
{
public:
    template <class T>
    void DeallocateArray(T* a_memory) { Deallocate(a_memory); }
    template <class T>
    T* AllocateArray(std::uint32_t a_count) { return static_cast<T*>(Allocate(sizeof(T) * a_count, 8)); }
};

class MemoryManager
{
public:
    static MemoryManager& Instance();
    void SetUpOnce(std::uint32_t* a_state);
    void* Allocate(std::size_t a_size, std::int32_t a_alignment, bool a_alignmentRequired);
    ScrapHeap* GetThreadScrapHeap(std::uint32_t a_reserved);
};
extern MemoryManager g_memoryManager;
extern std::uint32_t g_memoryManagerState;
inline MemoryManager& MemoryManager::Instance()
{
    if (g_memoryManagerState != 2) {
        g_memoryManager.SetUpOnce(&g_memoryManagerState);
    }
    return g_memoryManager;
}

inline float Floor(float v) { return floorf(v); }
inline float Ceil(float v) { return ceilf(v); }

inline float Dot(const NiPoint3& a, const NiPoint3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
inline float GetEntry(const NiMatrix3& m, std::uint32_t r, std::uint32_t c) { return m.entry[r][c]; }
inline void GetColumn(const NiMatrix3& m, std::uint32_t c, NiPoint3& out)
{
    out.x = GetEntry(m, 0, c);
    out.y = GetEntry(m, 1, c);
    out.z = GetEntry(m, 2, c);
}
template <class T>
inline T Min(T a, T b) { return a < b ? a : b; }
template <class T>
inline T Max(T a, T b) { return a > b ? a : b; }

struct NiFrustum
{
    NiFrustum(float l, float r, float t, float b, float n, float f, bool o);
    float fLeft, fRight, fTop, fBottom, fNear, fFar;
    bool bOrtho;
};
template <class T>
struct NiRect
{
    T left, right, top, bottom;
};

struct NiPlane
{
    NiPlane();
    NiPlane(const NiPoint3& a_normal, const NiPoint3& a_point);
    NiPlane(const NiPoint3& a_first, const NiPoint3& a_second, const NiPoint3& a_third);
    NiPoint3 normal;
    float constant;
};

struct NiFrustumPlanes
{
    NiFrustumPlanes() : activePlanes(0x3f), basePlaneStates(0x3f) {}
    void SetPlane(std::uint32_t i, const NiPlane& a_plane)
    {
        NiPoint3& normal = cullingPlanes[i].normal;
        normal.x = a_plane.normal.x;
        normal.y = a_plane.normal.y;
        normal.z = a_plane.normal.z;
        cullingPlanes[i].constant = a_plane.constant;
    }
    NiFrustumPlanes& operator=(const NiFrustumPlanes& a_rhs)
    {
        SetPlane(0, a_rhs.cullingPlanes[0]);
        SetPlane(1, a_rhs.cullingPlanes[1]);
        SetPlane(2, a_rhs.cullingPlanes[2]);
        SetPlane(3, a_rhs.cullingPlanes[3]);
        SetPlane(4, a_rhs.cullingPlanes[4]);
        SetPlane(5, a_rhs.cullingPlanes[5]);
        activePlanes = a_rhs.activePlanes;
        basePlaneStates = a_rhs.basePlaneStates;
        unk68 = a_rhs.unk68;
        unk6C = a_rhs.unk6C;
        return *this;
    }
    NiPlane cullingPlanes[6];
    std::uint32_t activePlanes;
    std::uint32_t basePlaneStates;
    std::uint32_t unk68;
    std::uint32_t unk6C;
};

class NiCamera : public NiAVObject
{
public:
    NiCamera();
    static void* operator new(std::size_t s) { return MemoryManager::Instance().Allocate(s, 0, false); }
    void SetViewFrustum(const NiFrustum& a);
    void SetPort(const NiRect<float>& a) { port = a; }
    NiPoint3 GetWorldLocation() const { return world.translate; }
    const NiFrustum& GetViewFrustum() const { return viewFrustum; }
    bool WorldPtToScreenPt3(const NiPoint3& in, float& x, float& y, float& z, float tolerance) const;
    float worldToCam[4][4];
    NiFrustum viewFrustum;
    float minNearPlaneDist;
    float maxFarNearRatio;
    NiRect<float> port;
    float lodAdjust;
};
static_assert(sizeof(NiCamera) == 0x188, "Camera size");

class ShadowSceneNode;
class BSShaderAccumulator : public NiObject
{
public:
    explicit BSShaderAccumulator(std::uint32_t n);
    static void* operator new(std::size_t s) { return MemoryManager::Instance().Allocate(s, 0, false); }
    std::uint8_t unk010[0x11C];
    bool unk12C;
    bool unk12D;
    std::uint8_t unk12E[0x1A];
    ShadowSceneNode* activeShadowSceneNode;
    std::uint32_t renderMode;
    std::uint8_t unk154[0x2C];
};
static_assert(sizeof(BSShaderAccumulator) == 0x180, "Accumulator size");

class NiCullingProcess
{
public:
    std::uint8_t unk000[0xAC];
    NiFrustumPlanes customCullPlanes;
};

class CullingProcess : public NiCullingProcess
{
public:
    NiFrustumPlanes& GetCustomCullPlanes() { return customCullPlanes; }
    void SetCustomCullPlanes(const NiFrustumPlanes& p) { GetCustomCullPlanes() = p; }
    std::uint8_t unk11C[3];
    bool doCustomCullPlanes;
};

struct ShadowMapData
{
    float projection[4][4];
    NiPointer<NiCamera> camera;
    NiPointer<BSShaderAccumulator> shaderAccumulator;
    std::uint8_t unk50[0xC];
    NiFrustumPlanes clipPlanes;
    float unitsPerTexel;
    NiRect<std::uint32_t> shadowMapRect;
    CullingProcess* cullingProcess;
    std::uint8_t unkE8[8];
};
static_assert(offsetof(ShadowMapData, unitsPerTexel) == 0xCC, "Texel scale offset");
static_assert(sizeof(ShadowMapData) == 0xF0, "Shadow map descriptor size");

class BSTArrayHeapAllocator
{
public:
    void* QBuffer() { return data; }
    void* data;
    std::uint32_t capacity;
    std::uint32_t unk0C;
};
class BSTArrayBase
{
public:
    std::uint32_t QSize() const { return size; }
    std::uint32_t size;
};
template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    std::uint32_t GetSize() const { return QSize(); }
    T& operator[](std::uint32_t i)
    {
        return static_cast<T*>(QBuffer())[i];
    }
    std::uint32_t unk14;
};

struct Point2
{
    std::int32_t x, y;
};
void GenerateConvexHull2D(ScrapHeap* heap, std::uint32_t n, const Point2* in, std::uint32_t& outN, std::uint32_t* out);

struct ArrayStorage
{
    ~ArrayStorage();
    void* data;           // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;  // 0C
};

struct ArraySize
{
    ~ArraySize();
    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};

struct ShadowArray : public ArrayStorage, public ArraySize
{
    ~ShadowArray();
};

void FreeArrayStorage(ShadowArray* a_array);

class BSLight : public NiRefObject
{
public:
    NiPointer<NiAVObject>& GetLight() { return light; }
    std::uint8_t unk010[0x38];
    NiPointer<NiAVObject> light;
    std::uint8_t unk050[0x80];
    bool unk0D0;
    std::uint8_t unk0D1[0x6F];
};
static_assert(sizeof(BSLight) == 0x140, "Light size");

class BSShadowLight : public BSLight
{
public:
    std::uint32_t shadowMapCount;
    std::uint32_t unk144;
    BSTArray<ShadowMapData> shadowMapDataList;
    std::uint8_t unk160[0x400];
};
static_assert(sizeof(BSShadowLight) == 0x560, "Shadow light size");

class BSShadowDirectionalLight : public BSShadowLight
{
public:
    virtual std::uint32_t GetPassExtraParam(std::uint32_t a_accumFlag);
    virtual bool GetIsFrustumOrDirectionalLight();
    virtual bool GetIsDirectionalLight();
    virtual bool GetNeedsClipPlanes();

    bool UpdateCamera(const NiCamera* a_camera);
    void UpdateSunDirectionBlend(NiPoint3* a_direction, std::int32_t a_previousMode);
    void BuildCascadeCameraCullingPlanes(NiFrustumPlanes& planes, const NiPoint3* corners, const std::uint32_t* hull, std::uint32_t hullN,
                                         const NiPoint3& dir, const NiPoint3& pos, std::uint32_t farthest);

    NiPoint3 sunVector;
    NiPoint3 lastSunVector;
    NiPointer<NiCamera> fullFrustumCamera;
    BSTArray<CullingProcess*> fullFrustumCullingProcessArray;
    float startSplitDistances[3];
    float endSplitDistances[3];
    float sunUpdate;
    std::uint32_t sunUpdateMode;
};
static_assert(sizeof(BSShadowDirectionalLight) == 0x5B8, "Directional light size");

// Named engine setting (vftable at 0x00, typed value at 0x08, name at 0x10).
template <class T>
class Setting
{
public:
    T Get() const { return value; }
    operator T() const { return Get(); }

    void*       vftable;  // 00
    T           value;    // 08
    const char* name;     // 10
};
static_assert(sizeof(Setting<float>) == 0x18, "Setting size");
extern float g_maxShadowDistance;
extern Setting<bool> bDisableShadowJumps;
extern float g_sunDirectionCosThreshold;
extern Setting<float> fSunShadowUpdateTime;
extern Setting<float> fSunStaticTimeUpdateScale;
extern float g_realDeltaTime;
extern const NiPoint3 g_unitY;
extern const NiPoint3 g_zeroPoint;
extern std::uint32_t g_shadowMapResolution;
extern Setting<float> fShadowDistance;
extern Setting<float> fFirstSliceDistance;
extern Setting<float> fSplitOverlap;
extern Setting<bool> bDirShadowMapFullViewPort;
extern ShadowSceneNode* g_shadowSceneNode;

inline NiPoint3 operator*(float f, const NiPoint3& a) { return NiPoint3(f * a.x, f * a.y, f * a.z); }


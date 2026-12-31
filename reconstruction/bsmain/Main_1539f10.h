// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; sibling sources through the merged helpers; sibling symbol file fo4-pdb, names only; the pinned image listing).
// Code origin: mixed (original compared function from the pinned image listing; three inline helper bodies adapted from merged repo headers); names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: AutoMemContext, from the merged reconstruction/bscore/AutoMemContext.h; DecRefCount and ~NiPointer, from the merged gamebryo/nimain/BSCullingProcess_fee050.h
// Main, RenderWorld, CullDescriptor, DispatchCullAndAccumulate, accumulator, unk08, camera, unk18, sceneRoot, lightData, unk50, renderTargetIndex: CRASHLOGGER_PDB(59818@2026.10.24)
// BSShaderAccumulator, ResetAccumulatorState, RenderFirstPersonView_End, useEqualDepthTest, SetRenderTarget, NiPoint3, NiMatrix3, NiTransform, NiRefObject, NiPointer, NiAVObject, NiCamera, world, flags, rotate, translate, scale, entry: CRASHLOGGER_PDB(59818@2026.10.24)
// BSGraphics::Renderer, StartAccumulating, FinishAccumulatingPostResolveDepth, SubmitAccumulator: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// DeleteThis, IncRefCount, DecRefCount, GetAppCulled, SetAppCulled, kHidden: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPointer::~NiPointer, NiRefObject::DecRefCount: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0) SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// AutoMemContext::~AutoMemContext: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_improvedSnow: OBSERVED; after the setting name in the executable
// Restore, Sun, RenderTargetManager, RendererShadowState, SceneCameraOwner, ShadowSceneNode, AmbientOcclusionPasses, SnowPass, CopyShaderPass, ReflectionState, SceneState, SecondView, PrepareLensFlares, GetColumn, SetDepthMode, UpdateCameraMoved, Function* names, other members, other g_* globals: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// The current allocation context of the running thread.
extern __declspec(thread) std::uint32_t g_memoryContext_tls_0x768;  // module index at 0x369a278

// Switches the thread's allocation context until it is restored.
class AutoMemContext
{
public:
    explicit AutoMemContext(std::uint32_t a_context) : saved(g_memoryContext_tls_0x768) { g_memoryContext_tls_0x768 = a_context; }
    ~AutoMemContext() { Restore(); }

    void Restore() { g_memoryContext_tls_0x768 = saved; }

private:
    std::uint32_t saved;
};

struct NiPoint3
{
    NiPoint3() = default;
    NiPoint3(const NiPoint3&) = default;
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    NiPoint3 operator-(const NiPoint3& a_rhs) const { return NiPoint3(x - a_rhs.x, y - a_rhs.y, z - a_rhs.z); }
    NiPoint3 operator/(const NiPoint3& a_rhs) const { return NiPoint3(x / a_rhs.x, y / a_rhs.y, z / a_rhs.z); }
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float x;  // 0
    float y;  // 4
    float z;  // 8
};

struct NiMatrix3
{
    void GetColumn(std::uint32_t a_column, NiPoint3& a_out) const
    {
        a_out.x = entry[0][a_column];
        a_out.y = entry[1][a_column];
        a_out.z = entry[2][a_column];
    }

    float entry[3][3];
};

struct NiTransform
{
    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    // The count is shared between threads.
    void IncRefCount() { _InterlockedIncrement(&refCount); }
    void DecRefCount()
    {
        // Only the last thread releasing a reference destroys the object.
        const std::uint32_t remaining = _InterlockedDecrement(&refCount);
        if (remaining == 0) {
            DeleteThis();
        }
    }

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

template <class T>
class NiPointer
{
public:
    NiPointer() : ptr(nullptr) {}
    ~NiPointer()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }
    NiPointer& operator=(const NiPointer& a_rhs)
    {
        T* const old = ptr;
        if (old != a_rhs.ptr) {
            T* const added = a_rhs.ptr;
            if (added) {
                added->IncRefCount();
            }
            ptr = added;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }
    NiPointer& operator=(T* a_rhs)
    {
        T* const old = ptr;
        if (old != a_rhs) {
            if (a_rhs) {
                a_rhs->IncRefCount();
            }
            ptr = a_rhs;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    T* ptr;
};

class NiAVObject : public NiRefObject
{
public:
    static constexpr std::uint32_t kHidden = 1 << 0;

    bool GetAppCulled() const { return (flags & kHidden) != 0; }
    void SetAppCulled(bool a_culled)
    {
        if (a_culled) {
            flags |= kHidden;
        } else {
            flags &= ~kHidden;
        }
    }

    std::uint8_t  unk010[0x6C];  // 010
    NiTransform   world;         // 07C
    std::uint8_t  unk0B0[0x44];  // 0B0
    std::uint32_t flags;         // 0F4
    std::uint8_t  unk0F8[0x18];  // 0F8
};
static_assert(offsetof(NiAVObject, world) == 0x7C, "world offset");
static_assert(offsetof(NiAVObject, flags) == 0xF4, "flags offset");

class NiCamera : public NiAVObject
{
public:
    void PrepareLensFlares();  // callee at 0x152e220
};

class BSShaderAccumulator : public NiRefObject
{
public:
    void ResetAccumulatorState();                 // callee at 0x1520990
    void RenderFirstPersonView_End(bool a_flag);  // callee at 0x15212d0

    std::uint8_t unk10[0x4C];        // 10
    bool         useEqualDepthTest;  // 5C
};
static_assert(offsetof(BSShaderAccumulator, useEqualDepthTest) == 0x5C, "useEqualDepthTest offset");

// What to cull and where to collect the result.
struct CullDescriptor
{
    CullDescriptor();  // callee at 0x152b6d0

    void DispatchCullAndAccumulate(std::uint32_t a_arg2, std::uint32_t a_arg3);  // callee at 0x152b740

    NiPointer<BSShaderAccumulator> accumulator;        // 00
    NiPointer<NiRefObject>         unk08;              // 08
    NiPointer<NiCamera>            camera;             // 10
    void*                          unk18[5];           // 18
    NiPointer<NiAVObject>          sceneRoot;          // 40
    void*                          lightData;          // 48
    std::uint32_t                  unk50;              // 50
    std::uint32_t                  unk54;              // 54
    std::int32_t                   renderTargetIndex;  // 58
    std::uint8_t                   unk5C[0x0C];        // 5C
};
static_assert(offsetof(CullDescriptor, sceneRoot) == 0x40, "CullDescriptor::sceneRoot offset");
static_assert(sizeof(CullDescriptor) == 0x68, "CullDescriptor size");

namespace BSGraphics
{
    class Renderer
    {
    public:
        static void StartAccumulating(NiCamera* a_camera, BSShaderAccumulator* a_accumulator, std::uint32_t a_flags);                    // callee at 0x15152d0
        static void FinishAccumulatingPostResolveDepth(NiCamera* a_camera, BSShaderAccumulator* a_accumulator, std::uint32_t a_flags);  // callee at 0x1515360
        static void SubmitAccumulator(NiCamera* a_camera, BSShaderAccumulator* a_accumulator, std::uint32_t a_flags);                   // callee at 0x1515230
    };
}

class RenderTargetManager
{
public:
    void SetRenderTarget(std::uint32_t a_slot, std::int32_t a_target, std::uint32_t a_mode, bool a_update);  // callee at 0x10155b0
};
extern RenderTargetManager g_renderTargetManager;  // 0x3335600
extern std::uint32_t       g_targetWidth;          // 0x333561c
extern std::uint32_t       g_targetHeight;         // 0x3335620

struct RendererShadowState
{
    enum { kDepthMode = 1 << 2 };

    void SetDepthMode(std::uint32_t a_mode)
    {
        if (depthMode != a_mode) {
            depthMode = a_mode;
            if (previousDepthMode != a_mode) {
                updateFlags |= kDepthMode;
            } else {
                updateFlags &= ~kDepthMode;
            }
        }
    }

    std::uint32_t updateFlags;        // 00
    std::uint8_t  unk04[0x84];        // 04
    std::uint32_t depthMode;          // 88
    std::uint32_t previousDepthMode;  // 8C
};
extern RendererShadowState g_shadowState;  // 0x20cfc00

class Sun
{
public:
    void Function41ca50();                                                                          // callee at 0x41ca50
    void Function41c960(std::uint32_t a_arg1, BSShaderAccumulator* a_accumulator, NiCamera* a_camera);  // callee at 0x41c960
};
extern Sun* g_sun;  // 0x34362f8

struct SceneCameraOwner
{
    NiCamera* GetCamera() const { return camera; }

    std::uint8_t unk000[0x128];  // 000
    NiCamera*    camera;         // 128
};
extern SceneCameraOwner* g_sceneCameraOwner;  // 0x34362e8
inline SceneCameraOwner* GetSceneCameraOwner() { return g_sceneCameraOwner; }

class ShadowSceneNode
{
public:
    void Function150c780(void* a_value);  // callee at 0x150c780
};
extern ShadowSceneNode* g_shadowSceneNode;  // 0x20d68b0

struct AmbientOcclusionPasses;
int Function1541f40(AmbientOcclusionPasses* a_passes, int a_input, int a_output);  // callee at 0x1541f40

struct SnowPass
{
    std::int32_t Function1544ab0(std::int32_t a_source, std::int32_t a_target);  // callee at 0x1544ab0

    std::uint8_t unk00[0x08];
    bool         enabled;  // 08
};
class CopyShaderPass
{
public:
    void          Function1540ef0(std::uint32_t a_source, std::uint32_t a_target, std::uint64_t a_arg3);  // callee at 0x1540ef0
    std::uint64_t Function1540f70(std::uint32_t a_x, std::uint32_t a_y, std::uint32_t a_width, std::uint32_t a_height, std::uint32_t a_arg5, std::uint32_t a_arg6);  // callee at 0x1540f70
    std::uint32_t Dispatch(std::uint32_t a_arg1, std::uint32_t a_arg2);  // callee at 0x1540db0
};
struct ReflectionState
{
    std::uint8_t unk00[0x10];
    bool         enabled;  // 10
};
struct SceneState
{
    AmbientOcclusionPasses* GetOcclusion() const { return occlusion; }

    std::uint8_t            unk000[0x198];
    CopyShaderPass*             copyShader;   // 198
    std::uint8_t            unk1A0[0x20];
    ReflectionState*        reflections;  // 1C0
    AmbientOcclusionPasses* occlusion;    // 1C8
    std::uint8_t            unk1D0[0x18];
    SnowPass*               snow;         // 1E8
};
extern SceneState* g_sceneState;  // 0x33d40a0
inline SceneState* GetSceneState() { return g_sceneState; }

struct SecondView
{
    std::uint8_t unk00[0x08];
    NiAVObject*  sceneRoot;  // 08
    NiCamera*    camera;     // 10
};
extern SecondView* g_31a5000;  // 0x31a5000

extern std::uint32_t        g_renderTarget333637c;           // 0x333637c
extern BSShaderAccumulator* g_accumulator3436230;   // 0x3436230
extern NiPointer<BSShaderAccumulator> g_accumulator3436250;  // 0x3436250
extern NiCamera*            g_camera3698b58;           // 0x3698b58
extern NiAVObject*          g_sceneRoot;         // 0x34362d8
extern void**               g_34362a0;           // 0x34362a0
extern bool                 g_improvedSnow;      // 0x20d6ce8
extern bool                 g_20d6d10;           // 0x20d6d10
extern bool                 g_343639c;           // 0x343639c
extern bool                 g_343639d;           // 0x343639d
extern bool                 g_33d3da4;           // 0x33d3da4
extern bool                 g_33d4c12;           // 0x33d4c12
extern bool                 g_33d4c13;           // 0x33d4c13
extern const NiPoint3       g_unitAll;           // 0x20ced78
extern NiPoint3             g_previousDirection;  // 0x3699100
extern NiPoint3             g_previousPosition;   // 0x3699110
extern bool                 g_cameraMoved;       // 0x3698f14

class Main
{
public:
    static void RenderWorld(bool a_arg);  // compared: 0x1539f10
};

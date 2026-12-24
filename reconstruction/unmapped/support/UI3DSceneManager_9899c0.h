// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// UI3DSceneManager, UI3DSceneManager::Render: CRASHLOGGER_PDB(59818@2026.10.24)
// GetCurrentThreadId, UI3DRenderLock, owner, depth, UI3DRenderGuard, UI3DRenderAcquire, lock, sceneLock, this, held, _mm_lfence, _mm_mfence, _InterlockedCompareExchange, _InterlockedDecrement, UI3DRenderObject, Dispose, references, Release, count, UI3DRenderPosition, x, y, z, UI3DRenderCamera, unknown10, position, UI3DRenderAccumulator, origin, extraPass, SetOrigin, other, UI3DRenderPass, accumulator, unknown08, camera, unknown18, root, unknown48, Submit, Assign, slot, value, old, _InterlockedIncrement, UI3DRenderCount, size, UI3DRenderEntry, object, UI3DRenderList, storage, items, capacity, unknown14, Free, item, remaining, do, while, UI3DRenderScene, unknown00, node, controller, UI3DRenderTarget, width, height, UI3DRenderTargets, dimensions, Width, Current, Height, Select, Bind, UI3DRenderFilter, scale, offset, bias, weight, Apply, UI3DRenderEffect, enabled, unknown19, mode, Process, UI3DRenderSettings, active, UI3DRenderPipeline, overrideTarget, unknownB8, filter, unknown1E8, effect, Settings, Prepare, Resolve, Draw, Composite, UI3DRenderWorld, shadow, unknown38, defaultCamera, UI3DRenderDevice, drawing, Begin, Resize, Color, Reset, Finish, UI3DRenderView, Configure, Update, SetFlags, UI3DRenderContext, UI3DRenderState, UI3DRenderLighting, UI3DRenderShadowWorld, UI3DRenderCameraWorld, UI3DRenderRenderer, UI3DRenderBuffers, UI3DRenderViewport, UI3DRenderEffects, UI3DRenderNormal, UI3DRenderSpecial, UI3DRenderActive, UI3DRenderDrawing, UI3DRenderNear, UI3DRenderFar, UI3DRenderNearDefault, UI3DRenderFarDefault, UI3DRenderOptions, UI3DRenderDirty, UI3DRenderMode, UI3DRenderPrevious, UI3DRenderBlend, UI3DRenderMask, UI3DRenderDepth, UI3DRenderAllowed, UI3DRenderCollect, UI3DRenderAnimate, UI3DRenderAttach, UI3DRenderUpdate, time, flags, UI3DRenderRefresh, UI3DRenderSetup, UI3DRenderLights, UI3DRenderSecondary, UI3DRenderPrimary, UI3DRenderReleaseGroup, UI3DRenderClear, UI3DRenderFlush, UI3DRenderRestore, kind, secondary, PrepareScene, FinishSecondary, lights, primary, secondaryPass, fallback, roots, scenes, unknown80, current, UI3DRenderSetBlend, UI3DRenderSetDepth: GUESS(low)
#pragma once

#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

struct UI3DRenderLock
{
    unsigned long owner;
    long depth;
};

struct UI3DRenderGuard;
extern "C" void UI3DRenderAcquire(UI3DRenderGuard*, UI3DRenderLock*);

struct UI3DRenderGuard
{
    UI3DRenderLock* lock;

    explicit inline UI3DRenderGuard(UI3DRenderLock* sceneLock)
    {
        UI3DRenderAcquire(this, sceneLock);
    }

    inline ~UI3DRenderGuard()
    {
        auto* held = lock;
        if (!held)
            return;
// Synchronize before checking ownership.
        _mm_lfence();
        if (held->owner != GetCurrentThreadId())
            return;
        if (held->depth == 1) {
            held->owner = 0;
// Publish ownership before unlocking.
            _mm_mfence();
// Release the final acquisition.
            _InterlockedCompareExchange(&held->depth, 0, 1);
        } else {
// Drop one recursive acquisition.
            _InterlockedDecrement(&held->depth);
        }
    }
};

struct UI3DRenderObject
{
    virtual ~UI3DRenderObject() = default;
    virtual void Dispose() = 0;
    long references;

    inline void Release()
    {
// Dispose after the last reference.
        unsigned count = _InterlockedDecrement(&references);
        if (count == 0)
            Dispose();
    }
};

struct UI3DRenderPosition
{
    float x, y, z;
};

struct UI3DRenderCamera : UI3DRenderObject
{
    unsigned char unknown10[0x90];
    UI3DRenderPosition position;
};

struct UI3DRenderAccumulator : UI3DRenderObject
{
    unsigned char unknown10[0x15c];
    UI3DRenderPosition origin;
    bool extraPass;
    inline void SetOrigin(const UI3DRenderPosition& other)
    {
        origin.x = other.x;
        origin.y = other.y;
        origin.z = other.z;
    }
};

struct UI3DRenderPass
{
    UI3DRenderObject* accumulator;
    void* unknown08;
    UI3DRenderObject* camera;
    unsigned char unknown18[0x28];
    UI3DRenderObject* root;
    unsigned char unknown48[0x28];

    UI3DRenderPass();
    ~UI3DRenderPass();
    void Submit(int, int);

    static inline void Assign(UI3DRenderObject*& slot, UI3DRenderObject* value)
    {
        auto* old = slot;
        if (old != value) {
            if (value) {
// Retain the replacement object.
                _InterlockedIncrement(&value->references);
            }
            slot = value;
            if (old)
                old->Release();
        }
    }
};

struct UI3DRenderCount
{
    unsigned size;
    UI3DRenderCount();
    ~UI3DRenderCount();
};

struct UI3DRenderEntry
{
    UI3DRenderObject* object;
    inline ~UI3DRenderEntry()
    {
        if (object)
            object->Release();
    }
};

struct UI3DRenderList
{
    void* storage = nullptr;
    UI3DRenderEntry* items = nullptr;
    unsigned capacity = 0;
    unsigned char unknown14[4];
    UI3DRenderCount count;

    void Free();
    inline ~UI3DRenderList()
    {
        if (items) {
            auto* item = items;
            unsigned size = count.size;
            if (size) {
                unsigned long long remaining = size;
                do {
                    item->~UI3DRenderEntry();
                    ++item;
                } while (--remaining);
            }
            Free();
            count.size = 0;
        }
    }
};

struct UI3DRenderScene
{
    unsigned char unknown00[0x28];
    void* node;
    void* controller;
};

struct UI3DRenderTarget
{
    int width, height;
    unsigned char unknown08[8];
};

struct UI3DRenderTargets
{
    unsigned char unknown00[0xcb0];
    UI3DRenderTarget dimensions[8];
    inline int Width() { return dimensions[Current()].width; }
    inline int Height() { return dimensions[Current()].height; }
    int Current();
    void Select(int, int, int, bool);
    void Bind(int, int, int, bool);
};

struct UI3DRenderFilter
{
    unsigned char unknown00[0x14];
    float scale;
    float offset;
    float bias;
    float weight;
    void Apply(unsigned, unsigned);
};

struct UI3DRenderEffect
{
    unsigned char unknown00[0x18];
    bool enabled;
    unsigned char unknown19[0x13];
    int mode;
    unsigned Process(unsigned, unsigned);
};

struct UI3DRenderSettings
{
    unsigned char unknown00[0x148];
    bool active;
};

struct UI3DRenderPipeline
{
    unsigned char unknown00[0xb0];
    void* overrideTarget;
    unsigned char unknownB8[0x128];
    UI3DRenderFilter* filter;
    void* unknown1E8;
    UI3DRenderEffect* effect;
    UI3DRenderSettings* Settings();
    void Prepare();
    void Resolve();
    void Draw(int, int, int);
    void Composite(unsigned, unsigned, int, void*);
};

struct UI3DRenderWorld
{
    unsigned char unknown00[0x30];
    void* shadow;
    unsigned char unknown38[0xf0];
    UI3DRenderCamera* defaultCamera;
};

struct UI3DRenderDevice
{
    unsigned char unknown00[0x35];
    bool drawing;
    void Begin();
    void Resize(int, int, int);
    void Color(float, float, float, float);
    void Reset(int);
    void Finish();
};

struct UI3DRenderView
{
    void Configure(UI3DRenderCamera*, bool, bool);
    void Update();
    void SetFlags(UI3DRenderCamera*, unsigned);
};

extern "C" {
extern void* UI3DRenderContext;
extern void* UI3DRenderState;
extern void* UI3DRenderLighting;
extern UI3DRenderWorld* UI3DRenderShadowWorld;
extern UI3DRenderWorld* UI3DRenderCameraWorld;
extern UI3DRenderDevice UI3DRenderRenderer;
extern UI3DRenderTargets UI3DRenderBuffers;
extern UI3DRenderView UI3DRenderViewport;
extern UI3DRenderPipeline* UI3DRenderEffects;
extern bool UI3DRenderNormal, UI3DRenderSpecial, UI3DRenderActive, UI3DRenderDrawing;
extern float UI3DRenderNear, UI3DRenderFar;
extern const float UI3DRenderNearDefault, UI3DRenderFarDefault;
extern int UI3DRenderOptions, UI3DRenderDirty, UI3DRenderMode, UI3DRenderPrevious;
extern int UI3DRenderBlend, UI3DRenderMask, UI3DRenderDepth;
}

bool UI3DRenderAllowed(void*);
void UI3DRenderCollect(void*, UI3DRenderList*);
void UI3DRenderAnimate(void*);
void UI3DRenderAttach(void*, void*);
struct UI3DRenderUpdate { float time; unsigned flags; };
void UI3DRenderRefresh(UI3DRenderObject*, UI3DRenderUpdate*);
void UI3DRenderSetup(void*);
void UI3DRenderLights(void*, void*);
void UI3DRenderSecondary(UI3DRenderCamera*, UI3DRenderAccumulator*, unsigned);
void UI3DRenderPrimary(UI3DRenderCamera*, UI3DRenderAccumulator*, unsigned);
void UI3DRenderReleaseGroup(UI3DRenderAccumulator*, int);
void UI3DRenderClear(int);
void UI3DRenderFlush();
void UI3DRenderRestore(UI3DRenderList*, int);

class UI3DSceneManager
{
public:
    void Render(int kind, UI3DRenderCamera* camera, bool secondary);
    void PrepareScene(UI3DRenderCamera*);
    void FinishSecondary();

    void* unknown00;
    void* lights;
    UI3DRenderAccumulator* primary;
    UI3DRenderAccumulator* secondaryPass;
    UI3DRenderCamera* fallback;
    UI3DRenderLock sceneLock;
    void* shadow;
    UI3DRenderObject* roots[8];
    UI3DRenderScene** scenes;
    unsigned char unknown80[0x10];
    int current;
};

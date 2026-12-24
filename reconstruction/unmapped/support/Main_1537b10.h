// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Main, Main::RenderFirstPersonView: CRASHLOGGER_PDB(59818@2026.10.24)
// MainRenderContext_tls_0x768, MainRenderScope, saved, MainRenderObject, Dispose, references, beforeRenderState, rendering, beforeFlags, flags, Retain, Release, MainRenderPtr, object, Assign, MainRenderPass, accumulator, betweenAccumulatorAndCamera, camera, beforeRoot, root, passTail, Submit, MainRenderScene, scenePrefix, Draw, MainRenderView, viewPrefix, MainRenderRange, minimum, maximum, MainRenderViewport, GetRange, SetRange, MainRenderTargets, SetColor, SetDepth, g_MainRenderRoot, g_MainRenderCamera, g_MainRenderAccumulator, g_MainRenderSecondary, g_MainRenderScene, g_MainRenderView, g_MainRenderViewport, g_MainRenderTargets, g_MainRenderMode, g_MainRenderDirty, g_MainRenderNearLimit, g_MainRenderFarLimit, MainRenderDraw, MainRenderFinish, MainRenderSetMode: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

extern __declspec(thread) unsigned int MainRenderContext_tls_0x768;

struct MainRenderScope
{
    unsigned int saved;
    explicit MainRenderScope(unsigned int context) : saved(MainRenderContext_tls_0x768)
    {
        MainRenderContext_tls_0x768 = context;
    }
    ~MainRenderScope()
    {
        MainRenderContext_tls_0x768 = saved;
    }
};

struct MainRenderObject
{
    virtual ~MainRenderObject();
    virtual void Dispose();
    long references;
    std::uint8_t beforeRenderState[0xAD];
    bool rendering;
    std::uint8_t beforeFlags[0x3A];
    unsigned int flags;

    void Retain()
    {
// Hold a shared rendering reference.
        _InterlockedIncrement(&references);
    }

    void Release()
    {
// Dispose after the final shared reference.
        const long remaining = _InterlockedDecrement(&references);
        if (!remaining) {
            Dispose();
        }
    }
};

struct MainRenderPtr
{
    MainRenderObject* object;

    explicit MainRenderPtr(MainRenderObject* value)
    {
        if (value) {
            value->Retain();
        }
        object = value;
    }

    void Assign(MainRenderObject* value)
    {
        auto* previous = object;
        if (previous != value) {
            if (value) {
                value->Retain();
            }
            object = value;
            if (previous) {
                previous->Release();
            }
        }
    }

    ~MainRenderPtr()
    {
        if (object) {
            object->Release();
        }
    }
};

struct MainRenderPass
{
    MainRenderPtr accumulator;
    void* betweenAccumulatorAndCamera;
    MainRenderPtr camera;
    std::uint8_t beforeRoot[0x28];
    MainRenderPtr root;
    std::uint8_t passTail[0x28];

    MainRenderPass();
    ~MainRenderPass();
    void Submit(unsigned int mode, bool deferred);
};

struct MainRenderScene
{
    std::uint8_t scenePrefix[0x18];
    MainRenderObject* root;
    void Draw(unsigned int mode, MainRenderObject* accumulator, MainRenderObject* camera);
};

struct MainRenderView
{
    std::uint8_t viewPrefix[0x128];
    MainRenderObject* camera;
};

struct MainRenderRange
{
    float minimum;
    float maximum;
};

struct MainRenderViewport
{
    void GetRange(MainRenderRange& range);
    void SetRange(float minimum, float maximum);
};

struct MainRenderTargets
{
    void SetColor(unsigned int slot, int target, unsigned int mode, bool apply);
    void SetDepth(unsigned int target, unsigned int mode, unsigned int slice, bool clear);
};

extern MainRenderObject* g_MainRenderRoot;
extern MainRenderObject* g_MainRenderCamera;
extern MainRenderObject* g_MainRenderAccumulator;
extern MainRenderObject* g_MainRenderSecondary;
extern MainRenderScene* g_MainRenderScene;
extern MainRenderView* g_MainRenderView;
extern MainRenderViewport g_MainRenderViewport;
extern MainRenderTargets g_MainRenderTargets;
extern unsigned int g_MainRenderMode;
extern unsigned int g_MainRenderDirty;
extern float g_MainRenderNearLimit;
extern float g_MainRenderFarLimit;

void MainRenderDraw(MainRenderObject* camera, MainRenderObject* accumulator, unsigned int flags);
void MainRenderFinish(MainRenderObject* accumulator, MainRenderObject* camera);

class Main
{
public:
    static void RenderFirstPersonView(bool alternate, bool closeRange);
};

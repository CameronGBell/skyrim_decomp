// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSProceduralLightningController, BSProceduralLightningController::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// LightningCloneScope, LightningCloneScope::LightningCloneScope, LightningCloneScope::~LightningCloneScope, LightningCloneTable, LightningCloneSettings, LightningCloneHeap, g_lightningClone_tls_0x768, g_lightningCloneHeap, g_lightningCloneStatus, LightningCloneInit, LightningCloneAllocate, LightningCloneBase, LightningCloneChild, BSProceduralLightningController::BSProceduralLightningController, operator new, saved, reserved, setChild, table, beforeChildren, children, flags, count, settings, values, afterSettings: GUESS(low)
#pragma once

extern __declspec(thread) unsigned g_lightningClone_tls_0x768;

struct LightningCloneScope
{
    unsigned saved;

    explicit LightningCloneScope(unsigned tag) : saved(g_lightningClone_tls_0x768)
    {
        g_lightningClone_tls_0x768 = tag;
    }

    ~LightningCloneScope()
    {
        g_lightningClone_tls_0x768 = saved;
    }
};

class BSProceduralLightningController;
struct LightningCloneHeap;
extern LightningCloneHeap g_lightningCloneHeap;
extern unsigned g_lightningCloneStatus;
void LightningCloneInit(LightningCloneHeap*, unsigned*);
void* LightningCloneAllocate(LightningCloneHeap*, size_t, unsigned, bool);
void LightningCloneBase(BSProceduralLightningController*, BSProceduralLightningController*, void*);
void* LightningCloneChild(void*, void*);

struct LightningCloneTable
{
    void* reserved[52];
    void (*setChild)(BSProceduralLightningController*, void*, unsigned short);
};

struct LightningCloneSettings
{
    float values[7];
};

class BSProceduralLightningController
{
public:
    BSProceduralLightningController();
    BSProceduralLightningController* CreateClone(void* context);

    static void* operator new(size_t size)
    {
        if (g_lightningCloneStatus != 2) {
            LightningCloneInit(&g_lightningCloneHeap, &g_lightningCloneStatus);
        }
        return LightningCloneAllocate(&g_lightningCloneHeap, size, 0, false);
    }

    LightningCloneTable* table;
    unsigned char beforeChildren[0x100];
    void* children[9];
    unsigned flags;
    unsigned short count;
    LightningCloneSettings settings;
    unsigned char afterSettings[0x1C];
};

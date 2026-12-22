// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// CraftingMenu, CraftingMenu::CreateMenu: CRASHLOGGER_PDB(59818@2026.10.24)
// CraftingMenuHeap, Dispatch, dispatch, slots, requestMemory, g_craftingMenuHeap, g_CraftingMenuContext_tls_0x768, CraftingMenuContext, previous, CraftingMenuBase, unknown08, movie, depth, unknown19, flags, mode, unknown24, CraftingMenuState, data, state, g_craftingMovieName, g_craftingEvent, g_craftingLoader, g_craftingControls, g_craftingManager, CraftingMenuLoad, CraftingMenuNotify, CraftingMenuReset, CraftingMenuSetControl, CraftingMenuRefresh, operator new, operator delete: GUESS(low)
#pragma once

#include <cstddef>

extern __declspec(thread) unsigned g_CraftingMenuContext_tls_0x768;

struct CraftingMenuContext
{
    unsigned previous = g_CraftingMenuContext_tls_0x768;

    explicit CraftingMenuContext(unsigned context)
    {
        g_CraftingMenuContext_tls_0x768 = context;
    }

    ~CraftingMenuContext()
    {
        g_CraftingMenuContext_tls_0x768 = previous;
    }
};

struct CraftingMenuHeap
{
    struct Dispatch
    {
        void* slots[10];
        void* (*requestMemory)(CraftingMenuHeap*, std::size_t, unsigned);
    }* dispatch;
};

extern CraftingMenuHeap* g_craftingMenuHeap;
extern const char g_craftingMovieName[];
extern const char g_craftingEvent[];
extern void* g_craftingLoader;
extern void* g_craftingControls;
extern void* g_craftingManager;

struct CraftingMenuBase
{
    CraftingMenuBase();
    virtual ~CraftingMenuBase();

    void* unknown08;
    void* movie;
    unsigned char depth;
    unsigned char unknown19[3];
    unsigned flags;
    unsigned mode;
    unsigned char unknown24[12];
};

struct CraftingMenuState
{
    void* data = nullptr;
    ~CraftingMenuState();
};

void CraftingMenuLoad(void*, CraftingMenuBase*, void**, const char*, unsigned, float);
void CraftingMenuNotify(const char*);
void CraftingMenuReset(void*);
void CraftingMenuSetControl(void*, unsigned, bool, bool);
void CraftingMenuRefresh(void*);

class CraftingMenu : public CraftingMenuBase
{
public:
    static void* operator new(std::size_t size)
    {
        return g_craftingMenuHeap->dispatch->requestMemory(g_craftingMenuHeap, size, 0);
    }
    static void operator delete(void*);

    CraftingMenu()
    {
        flags = 0x6488;
        CraftingMenuLoad(g_craftingLoader, this, &movie, g_craftingMovieName, 2, 0.0f);
        depth = 0;
        mode = 3;
        CraftingMenuNotify(g_craftingEvent);
        CraftingMenuReset(g_craftingControls);
        CraftingMenuSetControl(g_craftingControls, 0x800, false, false);
        CraftingMenuSetControl(g_craftingControls, 2, false, false);
        CraftingMenuSetControl(g_craftingControls, 0x20, false, false);
        CraftingMenuSetControl(g_craftingControls, 0x200, false, false);
        CraftingMenuRefresh(g_craftingManager);
    }

    static CraftingMenu* CreateMenu();

    CraftingMenuState state;
};
static_assert(sizeof(CraftingMenu) == 0x38, "Crafting menu size");

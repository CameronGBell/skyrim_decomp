// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// MainMenu, MainMenu::dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// MainMenuMovie, MainMenuTarget, MainMenuHeap, MainMenuMovieTable, MainMenuTargetTable, MainMenuHeapTable, MainMenuValue, MainMenuReleaseValue, MainMenuListener, MainMenuSource, MainMenuTexture, g_MainMenuQuery, g_MainMenuCommand, g_MainMenuSystemTable, g_MainMenuSaveTable, g_MainMenuHandlerTable, g_MainMenuHandlerBase, g_MainMenuSaveBase, g_MainMenuSystemBase, g_MainMenuPrimary, g_MainMenuSecondary, g_MainMenuTarget, g_MainMenuFirstValue, g_MainMenuSecondValue, g_MainMenuManager, g_MainMenuInstance, g_MainMenuInterface, g_MainMenuHeap, MainMenuRelease, MainMenuStop, MainMenuDetach, MainMenuSaveSource, MainMenuSystemSource, MainMenuRemoveSave, MainMenuRemoveSystem, MainMenuClose, MainMenuFinish, MainMenuDestroyHandler, MainMenuDestroyBase, MainMenu::~MainMenu, operator delete, priorMethods, sourceHeader, storage, has, intermediateMethods, invoke, table, release, freeMenu, owner, type, MainMenuTestBit, data, clear, listeners, reset, destroy, baseState, movie, menuState, system, save, handler, handlerState, texture, detach, releaseResources: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class MainMenu;
struct MainMenuMovie;
struct MainMenuTarget;
struct MainMenuHeap;

struct MainMenuMovieTable
{
    void* priorMethods[10];
    bool (*has)(MainMenuMovie*, const char*);
    void* intermediateMethods[12];
    void (*invoke)(MainMenuMovie*, const char*, void*, void*, unsigned);
};
struct MainMenuMovie
{
    MainMenuMovieTable* table;
};

struct MainMenuTargetTable
{
    void* priorMethods[69];
    void (*release)(MainMenuTarget*);
};
struct MainMenuTarget
{
    MainMenuTargetTable* table;
};

struct MainMenuHeapTable
{
    void* priorMethods[12];
    void (*freeMenu)(MainMenuHeap*, MainMenu*);
};
struct MainMenuHeap
{
    MainMenuHeapTable* table;
};

struct MainMenuValue
{
    void* owner;
    unsigned type;
    void* data;

    void clear();
};
void MainMenuReleaseValue(void* owner, MainMenuValue* value, void* data);

struct MainMenuListener
{
    const void* table;
};

struct MainMenuSource
{
    std::uintptr_t sourceHeader;
    std::uintptr_t listeners;
};
struct MainMenuTexture
{
    std::uint8_t storage[0x20];
    void reset(void* resource);
    void destroy();
};

extern const char g_MainMenuQuery[];
extern const char g_MainMenuCommand[];
extern const void* const g_MainMenuSystemTable[];
extern const void* const g_MainMenuSaveTable[];
extern const void* const g_MainMenuHandlerTable[];
extern const void* const g_MainMenuHandlerBase[];
extern const void* const g_MainMenuSaveBase[];
extern const void* const g_MainMenuSystemBase[];

extern void* g_MainMenuPrimary;
extern void* g_MainMenuSecondary;
extern MainMenuTarget* g_MainMenuTarget;
extern MainMenuValue g_MainMenuFirstValue;
extern MainMenuValue g_MainMenuSecondValue;
extern void* g_MainMenuManager;
extern MainMenu* g_MainMenuInstance;
extern void* g_MainMenuInterface;
extern MainMenuHeap* g_MainMenuHeap;

void MainMenuRelease(void* resource);
void MainMenuStop();
void MainMenuDetach(void* manager);
MainMenuSource* MainMenuSaveSource();
MainMenuSource* MainMenuSystemSource();
void MainMenuRemoveSave(std::uintptr_t* listeners, MainMenuListener* sink);
void MainMenuRemoveSystem(std::uintptr_t* listeners, MainMenuListener* sink);
void MainMenuClose(void* manager);
void MainMenuFinish();
void MainMenuDestroyHandler(MainMenuListener* handler);
void MainMenuDestroyBase(MainMenu* menu);

class MainMenu
{
public:
    std::uintptr_t baseState;
    MainMenuMovie* movie;
    std::uint8_t menuState[0x18];
    MainMenuListener system;
    MainMenuListener save;
    MainMenuListener handler;
    std::uintptr_t handlerState;
    MainMenuTexture texture;

    void detach();
// Return menu storage to its owning heap.
    static void operator delete(void* memory)
    {
        g_MainMenuHeap->table->freeMenu(g_MainMenuHeap, static_cast<MainMenu*>(memory));
    }
    static void releaseResources();
    virtual ~MainMenu();
};
static_assert(sizeof(MainMenu) == 0x70, "Menu size");

// Check a flag in the value type.
inline bool MainMenuTestBit(unsigned word, unsigned index)
{
    return ((word >> index) & 1) != 0;
}

// Release a managed value before marking it empty.
inline void MainMenuValue::clear()
{
    if (MainMenuTestBit(type, 6)) {
        MainMenuReleaseValue(owner, this, data);
        owner = nullptr;
    }
    type = 1;
}

// Drop the two shared resources, target and managed values.
inline void MainMenu::releaseResources()
{
    if (g_MainMenuPrimary) {
        MainMenuRelease(g_MainMenuPrimary);
        g_MainMenuPrimary = nullptr;
    }
    if (g_MainMenuTarget) {
        g_MainMenuTarget->table->release(g_MainMenuTarget);
    }
    g_MainMenuTarget = nullptr;
    g_MainMenuFirstValue.clear();
    g_MainMenuSecondValue.clear();
    if (g_MainMenuSecondary) {
        MainMenuRelease(g_MainMenuSecondary);
        g_MainMenuSecondary = nullptr;
    }
}

// Unregister listeners and clear the active instance.
inline void MainMenu::detach()
{
    MainMenuStop();
    MainMenuDetach(g_MainMenuManager);
    MainMenuRemoveSave(&MainMenuSaveSource()->listeners, &save);
    MainMenuRemoveSystem(&MainMenuSystemSource()->listeners, &system);
    g_MainMenuInstance = nullptr;
    MainMenuClose(g_MainMenuInterface);
    MainMenuFinish();
}

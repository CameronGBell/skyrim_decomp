// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// LockpickingMenu, LockpickingMenu::dtor, IMenu: CRASHLOGGER_PDB(59818@2026.10.24)
// ScaleformHeap, LockpickingEventSink, LockpickingEventSource, LockpickingEventManager, LockpickingInputHandler, Free, RemoveSink, CleanupLockpicking, ReleaseLockpickingModel, g_scaleformHeap, g_lockpickingEventManager, g_activeLockpickingMenu, eventSource, model48, model50, unk00, unk08, unk58: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ScaleformHeap
{
public:
    virtual void VSlot00();
    virtual void VSlot01();
    virtual void VSlot02();
    virtual void VSlot03();
    virtual void VSlot04();
    virtual void VSlot05();
    virtual void VSlot06();
    virtual void VSlot07();
    virtual void VSlot08();
    virtual void VSlot09();
    virtual void VSlot0A();
    virtual void VSlot0B();
    virtual void Free(void* a_ptr);  // +0x60
};

extern ScaleformHeap* g_scaleformHeap;

class IMenu
{
public:
    virtual ~IMenu();

    static void operator delete(void* a_ptr) { g_scaleformHeap->Free(a_ptr); }

    std::uint8_t unk08[0x28];  // 08
};
static_assert(sizeof(IMenu) == 0x30, "IMenu size");

class LockpickingInputHandler
{
public:
    virtual ~LockpickingInputHandler() {}

    std::uint8_t unk08[0x08];  // 08
};
static_assert(sizeof(LockpickingInputHandler) == 0x10, "LockpickingInputHandler size");

class LockpickingEventSink
{
public:
    virtual ~LockpickingEventSink() {}
};
static_assert(sizeof(LockpickingEventSink) == 0x08, "LockpickingEventSink size");

class LockpickingEventSource
{
public:
    void RemoveSink(LockpickingEventSink* a_sink);
};

struct LockpickingEventManager
{
    std::uint8_t unk00[0x08];            // 00
    LockpickingEventSource eventSource;  // 08
};
static_assert(offsetof(LockpickingEventManager, eventSource) == 0x08, "LockpickingEventManager::eventSource offset");

extern LockpickingEventManager* g_lockpickingEventManager;
extern void* g_activeLockpickingMenu;

void ReleaseLockpickingModel(void* a_model);

class LockpickingMenu : public IMenu, public LockpickingInputHandler, public LockpickingEventSink
{
public:
    ~LockpickingMenu() override;  // compared: 0x950740 (deleting destructor)

    void CleanupLockpicking();

    void* model48;              // 48
    void* model50;              // 50
    std::uint8_t unk58[0xD0];   // 58
};
static_assert(offsetof(LockpickingMenu, model48) == 0x48, "LockpickingMenu::model48 offset");
static_assert(offsetof(LockpickingMenu, model50) == 0x50, "LockpickingMenu::model50 offset");
static_assert(sizeof(LockpickingMenu) == 0x128, "LockpickingMenu size");

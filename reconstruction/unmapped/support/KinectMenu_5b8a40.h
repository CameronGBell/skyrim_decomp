// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// KinectMenu, KinectMenu::dtor, IMenu, BSTEventSink, GFxValue: CRASHLOGGER_PDB(59818@2026.10.24)
// MenuOpenCloseEvent, MenuEventSource, UIManager, ScaleformHeap, GFxObjectInterface, RemoveEventSink, ObjectRelease, Free, g_uiManager, g_scaleformHeap, eventSource, objectInterface, type, value, rootValue, unk00, unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MenuOpenCloseEvent;

class BSTEventSink
{
public:
    virtual ~BSTEventSink() {}
};
static_assert(sizeof(BSTEventSink) == 0x08, "BSTEventSink size");

class MenuEventSource
{
public:
    void RemoveEventSink(BSTEventSink* a_sink);
};

struct UIManager
{
    std::uint8_t unk00[0x08];     // 00
    MenuEventSource eventSource;  // 08
};
static_assert(offsetof(UIManager, eventSource) == 0x08, "UIManager::eventSource offset");

extern UIManager* g_uiManager;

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

class GFxValue;

class GFxObjectInterface
{
public:
    void ObjectRelease(GFxValue* a_val, void* a_data);
};

class GFxValue
{
public:
    inline bool IsManagedValue() const
    {
        return ((type >> 6) & 1u) != 0u;
    }

    inline ~GFxValue()
    {
        if (IsManagedValue()) {
            objectInterface->ObjectRelease(this, value);
            objectInterface = nullptr;
        }
    }

    GFxObjectInterface* objectInterface;  // 00
    std::uint32_t type;                   // 08
    std::uint32_t unk0C;                  // 0C
    void* value;                          // 10
};
static_assert(sizeof(GFxValue) == 0x18, "GFxValue size");

class IMenu
{
public:
    virtual ~IMenu();

    static void operator delete(void* a_ptr) { g_scaleformHeap->Free(a_ptr); }

    std::uint8_t unk08[0x28];  // 08
};
static_assert(sizeof(IMenu) == 0x30, "IMenu size");

class KinectMenu : public IMenu, public BSTEventSink
{
public:
    ~KinectMenu() override;  // compared: 0x5b8a40 (deleting destructor)

    GFxValue rootValue;  // 38
};
static_assert(offsetof(KinectMenu, rootValue) == 0x38, "KinectMenu::rootValue offset");
static_assert(sizeof(KinectMenu) == 0x50, "KinectMenu size");

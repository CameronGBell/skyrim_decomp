// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// GiftMenu, GiftMenu::CreateMenu: CRASHLOGGER_PDB(59818@2026.10.24)
// GiftMenuContext, ~GiftMenuContext, GiftMenuTag_tls_0x768, saved, GiftMenuHeap, GiftMenuAllocator, GiftMenuBase, ~GiftMenuBase, ~GiftMenu, GiftMenuValue, ~GiftMenuValue, GiftMenuInterface, GiftMenuMovie, GiftMenuStorage, ~GiftMenuStorage, GiftMenuSize, GiftMenuArray, ~GiftMenuArray, GiftMenuLoader, GiftMenuManager, GiftMenuBlur, GiftMenuBlurManager, g_GiftMenuName, g_GiftMenuRoot, g_GiftMenuProperty, g_GiftMenuAction, GiftMenuRegister, requestMemory, release, get, load, lookup, increment, operator new, operator delete, isManaged, object, type, payload, movie, flags, context, root, selection, target, entries, owner, enabled, items, capacity, count, unk08, unk18, unk24, slot0, slot1, slot2, slot3, slot4, slot5, slot6, slot7, slot8, slot9, slot10, slot11, slot12, slot13, slot14, slot15, slot16: GUESS(low)
#pragma once

#include <cstddef>

extern __declspec(thread) unsigned GiftMenuTag_tls_0x768;

struct GiftMenuContext
{
    unsigned saved;
    GiftMenuContext() : saved(GiftMenuTag_tls_0x768)
    {
        GiftMenuTag_tls_0x768 = 70;
    }
    ~GiftMenuContext()
    {
        GiftMenuTag_tls_0x768 = saved;
    }
};

struct GiftMenuHeap
{
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void* requestMemory(std::size_t bytes, unsigned alignment);
};

extern GiftMenuHeap* GiftMenuAllocator;

struct GiftMenuValue;

struct GiftMenuInterface
{
    void release(GiftMenuValue* value, void* payload);
    bool get(void* payload, const char* name, GiftMenuValue* result, bool display);
};

struct GiftMenuValue
{
    GiftMenuInterface* object = nullptr;
    unsigned type = 0;
    void* payload;

    static bool isManaged(unsigned value)
    {
        return (value >> 6) & 1;
    }

    ~GiftMenuValue()
    {
        if (isManaged(type)) {
            object->release(this, payload);
        }
    }
};

struct GiftMenuMovie
{
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual bool lookup(GiftMenuValue* value, const char* name);
};

struct GiftMenuBase
{
    GiftMenuBase();
    virtual ~GiftMenuBase();

    void* unk08;
    GiftMenuMovie* movie;
    unsigned unk18;
    unsigned flags;
    unsigned context;
    unsigned char unk24[0xC];
};

struct GiftMenuStorage
{
    GiftMenuStorage();
    ~GiftMenuStorage();
    void** items;
    unsigned capacity;
};

struct GiftMenuSize
{
    GiftMenuSize();
    unsigned count;
};

struct GiftMenuArray : GiftMenuStorage, GiftMenuSize
{
    ~GiftMenuArray();
};

struct GiftMenuLoader
{
    bool load(GiftMenuBase* menu, GiftMenuMovie** movie, const char* name, unsigned mode, float alpha);
};

struct GiftMenuBlur
{
    void increment();
};

extern GiftMenuBlur* GiftMenuBlurManager;
extern GiftMenuLoader* GiftMenuManager;
extern const char g_GiftMenuName[];
extern const char g_GiftMenuRoot[];
extern const char g_GiftMenuProperty[];
extern const char g_GiftMenuAction[];
void GiftMenuRegister(const char* name);

class GiftMenu : public GiftMenuBase
{
public:
    static GiftMenu* CreateMenu();

    static void* operator new(std::size_t size)
    {
        return GiftMenuAllocator->requestMemory(size, 0);
    }
    static void operator delete(void* memory);

    GiftMenu()
    {
        flags = 0xA489;
        GiftMenuManager->load(this, &movie, g_GiftMenuName, 3, 0.0f);
        context = 3;

        GiftMenuValue result;
// NOTE: The menu assumes lookup supplies a valid root object and payload.
        movie->lookup(&root, g_GiftMenuRoot);
        if (root.object->get(root.payload, g_GiftMenuProperty, &result, (root.type & 0x8F) == 8)) {
            enabled = true;
        }
        GiftMenuRegister(g_GiftMenuAction);
        GiftMenuBlurManager->increment();
    }

    ~GiftMenu() override;
    GiftMenuValue root;
    void* selection = nullptr;
    void* target = nullptr;
    GiftMenuArray entries;
    void* owner = nullptr;
    bool enabled = false;
};

static_assert(sizeof(GiftMenu) == 0x80, "GiftMenu size");

// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// MagicMenu, MagicMenu::CreateMenu: CRASHLOGGER_PDB(59818@2026.10.24)
// MagicMenuTag_tls_0x768, MagicMenuScope, MagicMenuHeap, MagicMenuAllocator, MagicMenuHeapOps, MagicMenuValue, MagicMenuMovie, MagicMenuMovieOps, MagicMenuManager, MagicMenuLoader, MagicMenuState, MagicMenuCurrent, MagicMenuName, MagicMenuRoot, MagicMenuQuery, MagicMenuEvent, MagicMenuBlur, MagicMenuApplyBlur, MagicMenuSignal, MagicMenuRefresh, MagicMenuBase, saved, slots, requestMemory, ops, object, type, payload, release, query, get, load, unknown00, active, unknown08, movie, depth, flags, context, unknown24, first, second, third, managed, root, ready, operator new, operator delete: GUESS(low)
#pragma once

#include <cstddef>

extern __declspec(thread) unsigned MagicMenuTag_tls_0x768;

struct MagicMenuScope
{
    unsigned saved = MagicMenuTag_tls_0x768;

    explicit MagicMenuScope(unsigned tag)
    {
        MagicMenuTag_tls_0x768 = tag;
    }

    ~MagicMenuScope()
    {
        MagicMenuTag_tls_0x768 = saved;
    }
};

class MagicMenu;
struct MagicMenuHeap;
struct MagicMenuHeapOps
{
    void (*slots[10])();
    void* (*requestMemory)(MagicMenuHeap*, std::size_t, unsigned);
};

struct MagicMenuHeap
{
    const MagicMenuHeapOps* ops;
};

extern MagicMenuHeap* MagicMenuAllocator;

struct MagicMenuValue
{
    void* object = nullptr;
    unsigned type = 0;
    void* payload;

    static void release(void*, MagicMenuValue*, void*);
    static bool query(void*, void*, const char*, MagicMenuValue*, bool);

    bool managed() const { return ((type >> 6) & 1) != 0; }

    ~MagicMenuValue()
    {
// NOTE: Only managed values have a payload that requires release.
        if (managed()) {
            release(object, this, payload);
        }
    }
};

struct MagicMenuMovie;
struct MagicMenuMovieOps
{
    void (*slots[17])();
    bool (*get)(MagicMenuMovie*, MagicMenuValue*, const char*);
};

struct MagicMenuMovie
{
    const MagicMenuMovieOps* ops;
};

struct MagicMenuManager
{
    void load(MagicMenu*, MagicMenuMovie**, const char*, unsigned, float);
};

struct MagicMenuState
{
    unsigned char unknown00[0x161];
    bool active;
};

extern MagicMenuManager* MagicMenuLoader;
extern MagicMenuState* MagicMenuCurrent;
extern const char MagicMenuName[];
extern const char MagicMenuRoot[];
extern const char MagicMenuQuery[];
extern const char MagicMenuEvent[];
extern void* MagicMenuBlur;

void MagicMenuApplyBlur(void*);
void MagicMenuSignal(const char*);
void MagicMenuRefresh();

struct MagicMenuBase
{
    MagicMenuBase();
    virtual ~MagicMenuBase();

    unsigned char unknown08[8];
    MagicMenuMovie* movie;
    unsigned char depth;
    unsigned flags;
    unsigned context;
    unsigned char unknown24[12];
};

class MagicMenu : public MagicMenuBase
{
public:
    static MagicMenu* CreateMenu();
    ~MagicMenu() override;

    static void* operator new(std::size_t size)
    {
        return MagicMenuAllocator->ops->requestMemory(MagicMenuAllocator, size, 0);
    }
    static void operator delete(void*);

private:
    void* first = nullptr;
    void* second = nullptr;
    void* third = nullptr;
    MagicMenuValue root;
    bool ready = false;

    MagicMenu()
    {
        flags = 0xA489;
        MagicMenuLoader->load(this, &movie, MagicMenuName, 2, 0.0f);
        context = 3;
        depth = 0;

        MagicMenuValue result;
        movie->ops->get(movie, &root, MagicMenuRoot);
// NOTE: The movie populates the root value before its payload is queried.
        if (MagicMenuValue::query(root.object, root.payload, MagicMenuQuery, &result, (root.type & 0x8F) == 8)) {
            ready = true;
        }
        MagicMenuApplyBlur(MagicMenuBlur);
        MagicMenuSignal(MagicMenuEvent);
        MagicMenuRefresh();
        MagicMenuCurrent->active = false;
    }
};

static_assert(sizeof(MagicMenu) == 0x68, "MagicMenu size");

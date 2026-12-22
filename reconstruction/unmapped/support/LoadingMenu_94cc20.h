// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// LoadingMenu, Create: CRASHLOGGER_PDB(59818@2026.10.24)
// LoadMenuTlsGuard, LoadMenuHeapVTable, LoadMenuHeap, LoadMenuMovieVTable, LoadMenuMovie, LoadMenuBase, LoadMenuVar30, LoadMenuSubA, LoadMenuSubB, LoadMenuCamera58, g_loadMenuTlsTag, g_loadMenuHeap, g_loadMenuMgr, g_loadMenuName, g_loadMenuRoot, FreeLoadMenuMem, LoadMenuScaleform: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_loadMenuTlsTag;

struct LoadMenuTlsGuard
{
    std::uint32_t saved00;

    explicit LoadMenuTlsGuard(std::uint32_t a_tag)
        : saved00(g_loadMenuTlsTag)
    {
        g_loadMenuTlsTag = a_tag;
    }

    ~LoadMenuTlsGuard()
    {
        g_loadMenuTlsTag = saved00;
    }
};

struct LoadMenuHeap;

struct LoadMenuHeapVTable
{
    std::uint8_t unk00[0x50];
    void* (*reserve50)(LoadMenuHeap*, std::size_t, std::uint32_t);
};

static_assert(offsetof(LoadMenuHeapVTable, reserve50) == 0x50, "layout");

struct LoadMenuHeap
{
    const LoadMenuHeapVTable* vtable00;
};

extern LoadMenuHeap* g_loadMenuHeap;
void FreeLoadMenuMem(void* a_ptr);

struct LoadMenuMovie;

struct LoadMenuMovieVTable
{
    std::uint8_t unk00[0x88];
    void (*getVar88)(LoadMenuMovie*, void*, const char*);
};

static_assert(offsetof(LoadMenuMovieVTable, getVar88) == 0x88, "layout");

struct LoadMenuMovie
{
    const LoadMenuMovieVTable* vtable00;
};

class LoadMenuBase
{
public:
    std::uint8_t unk08[0x08];
    LoadMenuMovie* movie10;
    std::uint8_t priority18;
    std::uint8_t unk19[0x03];
    std::uint32_t flags1C;
    std::uint32_t depth20;
    std::uint8_t unk24[0x0C];

    LoadMenuBase();
    virtual ~LoadMenuBase();
};

static_assert(offsetof(LoadMenuBase, movie10) == 0x10, "layout");
static_assert(offsetof(LoadMenuBase, priority18) == 0x18, "layout");
static_assert(offsetof(LoadMenuBase, flags1C) == 0x1C, "layout");
static_assert(offsetof(LoadMenuBase, depth20) == 0x20, "layout");
static_assert(sizeof(LoadMenuBase) == 0x30, "layout");

struct LoadMenuVar30
{
    void* ptr00;
    std::uint32_t val08;
    std::uint8_t unk0C[0x0C];
    void* ptr18;
    std::uint16_t flags20;
    std::uint8_t unk22[0x06];

    LoadMenuVar30()
        : ptr00(nullptr)
        , val08(0u)
        , ptr18(nullptr)
        , flags20(0u)
    {
    }

    ~LoadMenuVar30();
};

static_assert(offsetof(LoadMenuVar30, ptr00) == 0x00, "layout");
static_assert(offsetof(LoadMenuVar30, val08) == 0x08, "layout");
static_assert(offsetof(LoadMenuVar30, ptr18) == 0x18, "layout");
static_assert(offsetof(LoadMenuVar30, flags20) == 0x20, "layout");
static_assert(sizeof(LoadMenuVar30) == 0x28, "layout");

struct LoadMenuSubA
{
    std::uint8_t unk00[0x10];

    LoadMenuSubA();
    ~LoadMenuSubA();
};

static_assert(sizeof(LoadMenuSubA) == 0x10, "layout");

struct LoadMenuSubB
{
    std::uint8_t unk00[0x08];

    LoadMenuSubB();
};

static_assert(sizeof(LoadMenuSubB) == 0x08, "layout");

struct LoadMenuCamera58
{
    LoadMenuSubA subA00;
    LoadMenuSubB subB10;

    LoadMenuCamera58()
        : subA00()
        , subB10()
    {
    }

    ~LoadMenuCamera58();
};

static_assert(sizeof(LoadMenuCamera58) == 0x18, "layout");

extern void* g_loadMenuMgr;
extern const char g_loadMenuName[];
extern const char g_loadMenuRoot[];

bool LoadMenuScaleform(
    void* a_mgr,
    LoadMenuBase* a_menu,
    LoadMenuMovie** a_outMovie,
    const char* a_name,
    std::uint32_t a_scaleMode,
    float a_alpha);

class LoadingMenu : public LoadMenuBase
{
public:
    LoadMenuVar30 var30;
    LoadMenuCamera58 camera58;
    std::uint32_t field70;
    std::uint32_t unk74;
    void* field78;

    LoadingMenu()
        : LoadMenuBase()
        , var30()
        , camera58()
        , field70(0u)
        , field78(nullptr)
    {
        if (LoadMenuScaleform(g_loadMenuMgr, this, &movie10, g_loadMenuName, 2u, 0.0f)) {
            movie10->vtable00->getVar88(movie10, &var30, g_loadMenuRoot);
        }
        flags1C = 0x20803u;
        depth20 = 0x13u;
        priority18 = 9u;
    }

    static void* operator new(std::size_t a_size)
    {
        return g_loadMenuHeap->vtable00->reserve50(g_loadMenuHeap, a_size, 0u);
    }

    static void operator delete(void* a_ptr)
    {
        FreeLoadMenuMem(a_ptr);
    }

    static LoadingMenu* Create();
};

static_assert(offsetof(LoadingMenu, var30) == 0x30, "layout");
static_assert(offsetof(LoadingMenu, camera58) == 0x58, "layout");
static_assert(offsetof(LoadingMenu, field70) == 0x70, "layout");
static_assert(offsetof(LoadingMenu, field78) == 0x78, "layout");
static_assert(sizeof(LoadingMenu) == 0x80, "layout");

// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// TutorialMenu, TutorialMenu::CreateMenu: CRASHLOGGER_PDB(59818@2026.10.24)
// TutorialAllocTagGuard, TutorialHeapVTag, TutorialHeapVTable, TutorialScaleformHeap, TutorialMovieVTag, TutorialMovieVTable, TutorialMovieView, TutorialScaleformMgr, TutorialBlurMgr, TutorialValue30, TutorialMenuBase, Alloc, GetVariable, LoadMovie, IncrementBlurCount, g_tutorialTlsMemTag, g_tutorialGlobalHeap, g_tutorialScaleformMgr, g_tutorialBlurMgr, g_tutorialMenuName, g_tutorialRootPath, prevTag, movie10, depthPriority18, flags1C, unk20, value30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TutorialMenu;
struct TutorialValue30;

extern __declspec(thread) std::uint32_t g_tutorialTlsMemTag;  // tls:0x768

extern const char g_tutorialMenuName[];  // 0x1981550
extern const char g_tutorialRootPath[];  // 0x18f4e60

struct TutorialAllocTagGuard
{
    explicit TutorialAllocTagGuard(std::uint32_t a_tag)
        : prevTag(g_tutorialTlsMemTag)
    {
        g_tutorialTlsMemTag = a_tag;
    }

    ~TutorialAllocTagGuard()
    {
        g_tutorialTlsMemTag = prevTag;
    }

    std::uint32_t prevTag;  // 00
};

template <std::size_t N>
struct TutorialHeapVTag
{
};

template <std::size_t N>
class TutorialHeapVTable : public TutorialHeapVTable<N - 1>
{
public:
    virtual void UnkSlot(TutorialHeapVTag<N>);
};

template <>
class TutorialHeapVTable<0>
{
public:
    virtual ~TutorialHeapVTable();  // 00 (slot 0)
};

class TutorialScaleformHeap : public TutorialHeapVTable<9>
{
public:
    virtual void* Alloc(std::size_t a_size, std::uint32_t a_align);  // 50 (slot 10)
};

extern TutorialScaleformHeap* g_tutorialGlobalHeap;  // 0x3275ae0

template <std::size_t N>
struct TutorialMovieVTag
{
};

template <std::size_t N>
class TutorialMovieVTable : public TutorialMovieVTable<N - 1>
{
public:
    virtual void UnkSlot(TutorialMovieVTag<N>);
};

template <>
class TutorialMovieVTable<0>
{
public:
    virtual ~TutorialMovieVTable();  // 00 (slot 0)
};

class TutorialMovieView : public TutorialMovieVTable<16>
{
public:
    virtual bool GetVariable(TutorialValue30* a_outVal, const char* a_path);  // 88 (slot 17)
};

struct TutorialScaleformMgr
{
    bool LoadMovie(
        TutorialMenu*       a_menu,
        TutorialMovieView*& a_outView,
        const char*         a_name,
        std::uint32_t       a_scaleMode,
        float               a_backgroundAlpha);  // 0x116fda0
};

extern TutorialScaleformMgr* g_tutorialScaleformMgr;  // 0x369b060

struct TutorialBlurMgr
{
    void IncrementBlurCount();  // 0x98ca60
};

extern TutorialBlurMgr* g_tutorialBlurMgr;  // 0x3230018

struct TutorialValue30
{
    TutorialValue30()
        : object00(nullptr)
        , type08(0u)
    {
    }

    ~TutorialValue30();  // 0x575960

    void*         object00;   // 00
    std::uint32_t type08;     // 08
    std::uint32_t unk0C;      // 0C
    std::uint64_t unk10;      // 10
};
static_assert(sizeof(TutorialValue30) == 0x18, "TutorialValue30 size");

class TutorialMenuBase
{
public:
    TutorialMenuBase();           // 0x116ed40
    virtual ~TutorialMenuBase();  // 0x116ed80

    std::uint64_t      unk08;            // 08
    TutorialMovieView* movie10;          // 10
    std::uint8_t       depthPriority18;  // 18
    std::uint8_t       unk19[3];         // 19
    std::uint32_t      flags1C;          // 1C
    std::uint32_t      unk20;            // 20
    std::uint8_t       unk24[0x0C];      // 24
};
static_assert(sizeof(TutorialMenuBase) == 0x30, "TutorialMenuBase size");
static_assert(offsetof(TutorialMenuBase, movie10) == 0x10, "movie10 offset");
static_assert(offsetof(TutorialMenuBase, depthPriority18) == 0x18, "depthPriority18 offset");
static_assert(offsetof(TutorialMenuBase, flags1C) == 0x1C, "flags1C offset");
static_assert(offsetof(TutorialMenuBase, unk20) == 0x20, "unk20 offset");

class TutorialMenu : public TutorialMenuBase
{
public:
    TutorialMenu()
        : TutorialMenuBase()
        , value30()
    {
        flags1C = 0x411u;
        if (g_tutorialScaleformMgr->LoadMovie(this, movie10, g_tutorialMenuName, 2u, 0.0f)) {
            unk20 = 1u;
            depthPriority18 = 0x0Au;
            movie10->GetVariable(&value30, g_tutorialRootPath);
            g_tutorialBlurMgr->IncrementBlurCount();
        }
    }

    static void* operator new(std::size_t a_size)
    {
        return g_tutorialGlobalHeap->Alloc(a_size, 0u);
    }

    static void operator delete(void* a_ptr);  // 0x1216b0

    static TutorialMenu* CreateMenu();  // compared: 0x9878e0

    TutorialValue30 value30;  // 30
};
static_assert(offsetof(TutorialMenu, value30) == 0x30, "value30 offset");
static_assert(sizeof(TutorialMenu) == 0x48, "TutorialMenu size");

// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; names from CrashLogger PDB as labelled.
// SPDX-License-Identifier: CC0-1.0
// FaderMenu, FaderMenu::CreateMenu, IMenu: CRASHLOGGER_PDB(59818@2026.10.24)
// FaderMemScope, FaderUiHeap, FaderMovieLoader, FaderMember30, GetMem, LoadMovie, g_faderMemCtx, g_faderUiHeap, g_faderMovieLoader, g_faderMovieName, savedCtx, movieView, menuFlags, member30, ptr00, flag08, flag09, unk08, unk0A, unk0C, unk18, unk20, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_faderMemCtx;  // external: tls:0x768

struct FaderMemScope
{
    explicit FaderMemScope(std::uint32_t a_ctx) : savedCtx(g_faderMemCtx)
    {
        g_faderMemCtx = a_ctx;
    }

    ~FaderMemScope()
    {
        g_faderMemCtx = savedCtx;
    }

    std::uint32_t savedCtx;
};

class FaderUiHeap
{
public:
    virtual void  Slot00();
    virtual void  Slot01();
    virtual void  Slot02();
    virtual void  Slot03();
    virtual void  Slot04();
    virtual void  Slot05();
    virtual void  Slot06();
    virtual void  Slot07();
    virtual void  Slot08();
    virtual void  Slot09();
    virtual void* GetMem(std::size_t a_size, std::uint32_t a_align);  // 0A (+0x50)
};

extern FaderUiHeap* g_faderUiHeap;  // external: 0x3275ae0

class FaderMenu;

struct FaderMovieLoader
{
    bool LoadMovie(FaderMenu* a_menu, void** a_viewOut, const char* a_name, std::uint32_t a_scaleMode, float a_alpha);  // external: 0x116fda0
};

extern FaderMovieLoader* g_faderMovieLoader;  // external: 0x369b060
extern const char        g_faderMovieName[];  // external: 0x1974c48

class IMenu
{
public:
    IMenu();           // external: 0x116ed40
    virtual ~IMenu();  // external: 0x116ed80

    std::uint8_t  unk08[0x08];  // 08
    void*         movieView;    // 10
    std::uint32_t unk18;        // 18
    std::uint32_t menuFlags;    // 1C
    std::uint8_t  unk20[0x10];  // 20
};
static_assert(offsetof(IMenu, movieView) == 0x10, "IMenu::movieView offset");
static_assert(offsetof(IMenu, menuFlags) == 0x1C, "IMenu::menuFlags offset");
static_assert(sizeof(IMenu) == 0x30, "IMenu size");

struct FaderMember30
{
    FaderMember30() : ptr00(nullptr), flag08(false), flag09(false) {}
    ~FaderMember30();  // external: 0x92c470

    void*         ptr00;   // 00
    bool          flag08;  // 08
    bool          flag09;  // 09
    std::uint16_t unk0A;   // 0A
    std::uint32_t unk0C;   // 0C
};
static_assert(sizeof(FaderMember30) == 0x10, "FaderMember30 size");

// Screen-fade UI menu created under memory context 0x46 that loads its Scaleform movie and sets default menu flags.
class FaderMenu : public IMenu
{
public:
    FaderMenu()
    {
        g_faderMovieLoader->LoadMovie(this, &movieView, g_faderMovieName, 2u, 0.0f);
        menuFlags = 0x8802u;
    }

    ~FaderMenu() override;  // 00

    static void* operator new(std::size_t a_size)
    {
        return g_faderUiHeap->GetMem(a_size, 0u);
    }

    static void operator delete(void* a_ptr);  // external: 0x1216b0

    static FaderMenu* CreateMenu();  // compared: 0x92c590

    FaderMember30 member30;  // 30
};
static_assert(offsetof(FaderMenu, member30) == 0x30, "FaderMenu::member30 offset");
static_assert(sizeof(FaderMenu) == 0x40, "FaderMenu size");

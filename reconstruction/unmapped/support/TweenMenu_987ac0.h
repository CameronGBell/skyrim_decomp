// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; names from CrashLogger PDB as labelled.
// SPDX-License-Identifier: CC0-1.0
// TweenMenu, IMenu: CRASHLOGGER_PDB(59818@2026.10.24)
// TweenMovieLoader, TweenInitBase, TweenInitDerived, TweenSub30, TweenSub40, TweenMember30, LoadMovie, Init, g_tweenMovieLoader, g_tweenMovieName, movieView, flag18, menuFlags, depthPriority, member30, field48, field4C, owner, sub30, sub40, unk00, unk08, unk19, unk24: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TweenMenu;

struct TweenMovieLoader
{
    bool LoadMovie(TweenMenu* a_menu, void** a_viewOut, const char* a_name, std::uint32_t a_scaleMode, float a_alpha);  // external: 0x116fda0
};

extern TweenMovieLoader* g_tweenMovieLoader;  // external: 0x369b060
extern const char        g_tweenMovieName[];  // external: 0x1981900

class IMenu
{
public:
    IMenu();           // external: 0x116ed40
    virtual ~IMenu();  // external: 0x116ed80

    std::uint8_t  unk08[0x08];   // 08
    void*         movieView;     // 10
    std::uint8_t  flag18;        // 18
    std::uint8_t  unk19[0x03];   // 19
    std::uint32_t menuFlags;     // 1C
    std::uint32_t depthPriority; // 20
    std::uint8_t  unk24[0x0C];   // 24
};
static_assert(offsetof(IMenu, movieView) == 0x10, "IMenu::movieView offset");
static_assert(offsetof(IMenu, flag18) == 0x18, "IMenu::flag18 offset");
static_assert(offsetof(IMenu, menuFlags) == 0x1C, "IMenu::menuFlags offset");
static_assert(offsetof(IMenu, depthPriority) == 0x20, "IMenu::depthPriority offset");
static_assert(sizeof(IMenu) == 0x30, "IMenu size");

class TweenInitBase
{
public:
    virtual ~TweenInitBase() {}  // vtable: 0x17e1408
};

class TweenInitDerived : public TweenInitBase
{
public:
    explicit TweenInitDerived(void* a_owner) : owner(a_owner) {}  // vtable: 0x17e16e8
    ~TweenInitDerived() override {}                               // unwind: 0x10fd00

    void* owner;  // 08
};
static_assert(sizeof(TweenInitDerived) == 0x10, "TweenInitDerived size");

struct TweenSub30
{
    TweenSub30();   // external: 0xce0cb0
    ~TweenSub30();  // external: 0xce0f30

    std::uint8_t unk00[0x10];  // 00
};
static_assert(sizeof(TweenSub30) == 0x10, "TweenSub30 size");

struct TweenSub40
{
    TweenSub40();   // external: 0xce0970
    ~TweenSub40();  // external: 0xce0ca0

    void Init(TweenInitBase* a_init, std::uint32_t a_count, std::uint32_t a_stride);  // external: 0xce09f0

    std::uint8_t unk00[0x08];  // 00
};
static_assert(sizeof(TweenSub40) == 0x08, "TweenSub40 size");

struct TweenMember30
{
    TweenMember30() : sub30(), sub40()
    {
        TweenInitDerived init(this);
        sub40.Init(&init, 3u, 0x10u);
    }

    ~TweenMember30();  // external: 0x988ea0

    TweenSub30 sub30;  // 00
    TweenSub40 sub40;  // 10
};
static_assert(sizeof(TweenMember30) == 0x18, "TweenMember30 size");

// Radial character menu initializing its sub-container, flags, and Scaleform movie view.
class TweenMenu : public IMenu
{
public:
    TweenMenu();  // compared: 0x987ac0

    TweenMember30 member30;  // 30
    std::uint32_t field48;   // 48
    std::uint32_t field4C;   // 4C
};
static_assert(offsetof(TweenMenu, member30) == 0x30, "TweenMenu::member30 offset");
static_assert(offsetof(TweenMenu, field48) == 0x48, "TweenMenu::field48 offset");

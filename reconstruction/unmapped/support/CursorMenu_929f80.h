// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; names from CrashLogger PDB as labelled.
// SPDX-License-Identifier: CC0-1.0
// CursorMenu, IMenu, MenuEventHandler, ControlMap, ControlMap::PopInputContext, ControlMap::PushInputContext: CRASHLOGGER_PDB(59818@2026.10.24)
// CursorMovieView, CursorMovieLoader, CursorUISingleton, LoadMovie, SetMouseCursorCount, IsMenuModeActive, g_cursorMovieLoader, g_cursorMovieName, g_controlMap, g_cursorUI, movieView, flag18, menuFlags, unk08, unk19, unk20, unk00, field38, field3C, field3D, field180, Slot00..Slot55: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class CursorMenu;

class CursorMovieView
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
    virtual void Slot35();  // 35
    virtual void Slot36();  // 36
    virtual void Slot37();  // 37
    virtual void Slot38();  // 38
    virtual void Slot39();  // 39
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52
    virtual void Slot53();  // 53
    virtual void Slot54();  // 54
    virtual void Slot55();  // 55
    virtual void SetMouseCursorCount(std::uint32_t a_count);  // 56 (+0x1C0)
};

struct CursorMovieLoader
{
    bool LoadMovie(CursorMenu* a_menu, CursorMovieView** a_viewOut, const char* a_name, std::uint32_t a_scaleMode, float a_alpha);  // external: 0x116fda0
};

struct CursorUISingleton
{
    std::uint8_t unk00[0x180];  // 00
    std::uint8_t field180;      // 180
};
static_assert(offsetof(CursorUISingleton, field180) == 0x180, "CursorUISingleton::field180 offset");

class ControlMap
{
public:
    bool PushInputContext(std::uint32_t a_context);  // external: 0xcef8a0
    bool PopInputContext(std::uint32_t a_context);   // external: 0xcef980
    bool IsMenuModeActive(void* a_flagPtr);          // external: 0xcefbe0
};

extern CursorMovieLoader* g_cursorMovieLoader;  // external: 0x369b060
extern const char         g_cursorMovieName[];  // external: 0x1974618
extern ControlMap*        g_controlMap;         // external: 0x31a5690
extern CursorUISingleton* g_cursorUI;           // external: 0x32048d0

class IMenu
{
public:
    IMenu();           // external: 0x116ed40
    virtual ~IMenu();  // external: 0x116ed80

    std::uint8_t     unk08[0x08];  // 08
    CursorMovieView* movieView;    // 10
    std::uint8_t     flag18;       // 18
    std::uint8_t     unk19[0x03];  // 19
    std::uint32_t    menuFlags;    // 1C
    std::uint8_t     unk20[0x10];  // 20
};
static_assert(offsetof(IMenu, movieView) == 0x10, "IMenu::movieView offset");
static_assert(offsetof(IMenu, flag18) == 0x18, "IMenu::flag18 offset");
static_assert(offsetof(IMenu, menuFlags) == 0x1C, "IMenu::menuFlags offset");
static_assert(sizeof(IMenu) == 0x30, "IMenu size");

class MenuEventHandler
{
public:
    MenuEventHandler() : field38(0u), field3C(0u), field3D(0u) {}
    virtual ~MenuEventHandler();  // external: 0x5822f0

    std::uint32_t field38;  // 08
    std::uint8_t  field3C;  // 0C
    std::uint8_t  field3D;  // 0D
};
static_assert(sizeof(MenuEventHandler) == 0x10, "MenuEventHandler size");

// Cursor overlay menu that loads its Scaleform movie, enables cursor display, and updates input context stack.
class CursorMenu : public IMenu, public MenuEventHandler
{
public:
    CursorMenu();  // compared: 0x929f80
};
static_assert(sizeof(CursorMenu) == 0x40, "CursorMenu size");

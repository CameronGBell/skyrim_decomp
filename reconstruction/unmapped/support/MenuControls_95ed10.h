// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; names from CrashLogger PDB as labelled.
// SPDX-License-Identifier: CC0-1.0
// MenuControls: CRASHLOGGER_PDB(59818@2026.10.24)
// MenuInputEventSink, MenuModeEventSink, MenuControlsSingleton, MenuControlStorage, MenuControlSubTail, MenuControlArrayA, MenuControlArrayB, MenuInputDeviceMgr, MenuUIModeSource, MenuUIManager, g_menuControlsSingleton, g_menuInputDeviceMgr, g_menuUIManager, RegisterHandlers, AddInputSink, AddModeSink, storage00, tail10, handlers18, queued30, handler48, handler50, handler58, handler60, handler68, handler70, handler78, flag80, flag81, flag82, flag83, modeSource60, data00, unk00, unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class MenuControls;

class MenuInputEventSink
{
public:
    MenuInputEventSink() {}
    virtual ~MenuInputEventSink();  // external: 0x644a90
};

class MenuModeEventSink
{
public:
    virtual ~MenuModeEventSink();  // external: 0x5eab30
};

class MenuControlsSingleton
{
public:
    inline MenuControlsSingleton();
    ~MenuControlsSingleton();  // external: 0x960aa0

    std::uint8_t unk00;  // 00
};

struct MenuControlStorage
{
    MenuControlStorage();   // external: 0xce0cb0
    ~MenuControlStorage();  // external: 0xce0f30

    void*        data00;       // 00
    std::uint8_t unk08[0x08];  // 08
};
static_assert(sizeof(MenuControlStorage) == 0x10, "MenuControlStorage size");

struct MenuControlSubTail
{
    MenuControlSubTail();  // external: 0xce0970

    std::uint8_t unk00[0x08];  // 00
};
static_assert(sizeof(MenuControlSubTail) == 0x08, "MenuControlSubTail size");

struct MenuControlArrayA
{
    MenuControlArrayA() {}
    ~MenuControlArrayA();  // external: 0x9609a0

    MenuControlStorage storage00;  // 00
    MenuControlSubTail tail10;     // 10
};
static_assert(sizeof(MenuControlArrayA) == 0x18, "MenuControlArrayA size");

struct MenuControlArrayB
{
    MenuControlArrayB() {}
    ~MenuControlArrayB();  // external: 0x960a00

    MenuControlStorage storage00;  // 00
    MenuControlSubTail tail10;     // 10
};
static_assert(sizeof(MenuControlArrayB) == 0x18, "MenuControlArrayB size");

struct MenuInputDeviceMgr
{
    void AddInputSink(MenuInputEventSink* a_sink);  // external: 0x644f40
};

struct MenuUIModeSource
{
    void AddModeSink(MenuModeEventSink* a_sink);  // external: 0x5eb480
};

struct MenuUIManager
{
    std::uint8_t     unk00[0x60];   // 00
    MenuUIModeSource modeSource60;  // 60
};
static_assert(offsetof(MenuUIManager, modeSource60) == 0x60, "MenuUIManager::modeSource60 offset");

extern MenuControls*       g_menuControlsSingleton;  // external: 0x31dfd78
extern MenuInputDeviceMgr* g_menuInputDeviceMgr;     // external: 0x3204b30
extern MenuUIManager*      g_menuUIManager;          // external: 0x219e5c0

// Singleton menu input controller that initializes handler lists, subscribes to input and UI events, and registers built-in handlers.
class MenuControls :
    public MenuInputEventSink,
    public MenuControlsSingleton,
    public MenuModeEventSink
{
public:
    MenuControls();  // compared: 0x95ed10
    ~MenuControls() override;

    void RegisterHandlers();  // external: 0x960440

    MenuControlArrayA handlers18;  // 18
    MenuControlArrayB queued30;    // 30
    void*             handler48;   // 48
    void*             handler50;   // 50
    void*             handler58;   // 58
    void*             handler60;   // 60
    void*             handler68;   // 68
    void*             handler70;   // 70
    void*             handler78;   // 78
    bool              flag80;      // 80
    bool              flag81;      // 81
    bool              flag82;      // 82
    bool              flag83;      // 83
};
static_assert(offsetof(MenuControls, handlers18) == 0x18, "MenuControls::handlers18 offset");
static_assert(offsetof(MenuControls, queued30) == 0x30, "MenuControls::queued30 offset");
static_assert(offsetof(MenuControls, handler48) == 0x48, "MenuControls::handler48 offset");
static_assert(offsetof(MenuControls, handler78) == 0x78, "MenuControls::handler78 offset");
static_assert(offsetof(MenuControls, flag80) == 0x80, "MenuControls::flag80 offset");
static_assert(offsetof(MenuControls, flag83) == 0x83, "MenuControls::flag83 offset");
static_assert(sizeof(MenuControls) == 0x88, "MenuControls size");

inline MenuControlsSingleton::MenuControlsSingleton()
{
    g_menuControlsSingleton = static_cast<MenuControls*>(this);
}

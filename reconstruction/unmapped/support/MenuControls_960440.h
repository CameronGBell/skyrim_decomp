// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// MenuControls, MenuControls::CreateHandlers: CRASHLOGGER_PDB(59818@2026.10.24)
// MenuControlsHeap, MenuControlsAllocate, MenuControlsInit, g_menuControlsHeap, g_menuControlsState, g_menuControlsTag_tls_0x768, MenuControlsScope, saved, MenuControlsHandler, MenuControlsHandler::operator new, count, held, enabled, MenuControlsFirst, MenuControlsRepeat, MenuControlsThird, MenuControlsFourth, MenuControlsToggle, MenuControlsSixth, MenuControlsLast, MenuControlsDispatch, g_menuControlsDelay, g_menuControlsRate, index, delay, rate, elapsed, duration, limit, active, pressed, released, unknown, first, repeat, third, fourth, toggle, sixth, last, MenuControlsRegister: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MenuControlsHeap;
extern MenuControlsHeap g_menuControlsHeap;
extern unsigned g_menuControlsState;
extern const float g_menuControlsDelay;
extern const float g_menuControlsRate;
extern __declspec(thread) unsigned g_menuControlsTag_tls_0x768;
void MenuControlsInit(MenuControlsHeap*, unsigned*);
void* MenuControlsAllocate(MenuControlsHeap*, std::size_t, unsigned, bool);

struct MenuControlsScope
{
    unsigned saved;
    explicit MenuControlsScope(unsigned tag) : saved(g_menuControlsTag_tls_0x768)
    {
        g_menuControlsTag_tls_0x768 = tag;
    }
    ~MenuControlsScope() { g_menuControlsTag_tls_0x768 = saved; }
};

struct MenuControlsHandler
{
    static void* operator new(std::size_t size)
    {
        if (g_menuControlsState != 2) {
            MenuControlsInit(&g_menuControlsHeap, &g_menuControlsState);
        }
        return MenuControlsAllocate(&g_menuControlsHeap, size, 0, false);
    }

    virtual void MenuControlsDispatch() = 0;
    unsigned count;
    bool held;
    bool enabled;

    explicit MenuControlsHandler(bool enable = false) : count(0), held(false), enabled(enable) {}
};

struct MenuControlsFirst : MenuControlsHandler
{
    MenuControlsFirst() : MenuControlsHandler(true) {}
    void MenuControlsDispatch() override;
};

struct MenuControlsRepeat : MenuControlsHandler
{
    unsigned index;
    float delay;
    float rate;
    float elapsed;
    float duration;
    unsigned limit;
    bool active;

    MenuControlsRepeat() : index(0), delay(g_menuControlsDelay), rate(g_menuControlsRate),
                           elapsed(0.0f), duration(0.0f), limit(5), active(true)
    {
        enabled = true;
    }
    void MenuControlsDispatch() override;
};

struct MenuControlsThird : MenuControlsHandler
{
    MenuControlsThird() : MenuControlsHandler(true) {}
    void MenuControlsDispatch() override;
};

struct MenuControlsFourth : MenuControlsHandler
{
    void MenuControlsDispatch() override;
};

struct MenuControlsToggle : MenuControlsHandler
{
    bool active = true;
    void MenuControlsDispatch() override;
};

struct MenuControlsSixth : MenuControlsHandler
{
    void MenuControlsDispatch() override;
};

struct MenuControlsLast : MenuControlsHandler
{
    bool pressed;
    bool released;
    MenuControlsLast() : MenuControlsHandler(true), pressed(false), released(false) {}
    void MenuControlsDispatch() override;
};

class MenuControls
{
public:
    void CreateHandlers();
    void MenuControlsRegister(MenuControlsHandler*);

    std::uint8_t unknown[0x48];
    MenuControlsFirst* first;
    MenuControlsRepeat* repeat;
    MenuControlsThird* third;
    MenuControlsFourth* fourth;
    MenuControlsToggle* toggle;
    MenuControlsSixth* sixth;
    MenuControlsLast* last;
};

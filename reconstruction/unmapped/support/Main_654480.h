// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Main, Main::MainLoop: CRASHLOGGER_PDB(59818@2026.10.24)
// MainMessage, MainFocusEvent, MainDispatcher, MainEventTable, MainSettings, MainPeek, MainTranslate, MainDispatch, MainForeground, MainSleep, MainSuspendRender, MainSuspendAudio, MainTick, MainUpdate, g_mainLoop, g_mainSettings, g_mainOverride, g_mainBackground, g_mainDispatcher, g_mainRenderer, g_mainAudio, unknown00, window, message, wParam, lParam, time, x, y, sender, kind, table, send, reserved, runInactive, runMinimized, quit, pending: GUESS(low)
#pragma once

struct MainMessage
{
    void* window;
    unsigned message;
    unsigned long long wParam;
    long long lParam;
    unsigned time;
    int x, y;
};

struct MainFocusEvent
{
    void* sender;
    unsigned kind;
};

struct MainDispatcher;
struct MainEventTable
{
    void* reserved;
    void (*send)(MainDispatcher*, const MainFocusEvent*, unsigned);
};

struct MainDispatcher
{
    MainEventTable* table;
};

struct MainSettings
{
    unsigned char unknown00[0x137];
    bool runInactive;
    bool runMinimized;
};

class Main
{
public:
    void MainLoop();

    unsigned char unknown00[0x10];
    bool quit;
    bool pending;
    void* window;
};

extern Main* g_mainLoop;
extern MainSettings* g_mainSettings;
extern void* g_mainOverride;
extern bool g_mainBackground;
extern MainDispatcher* g_mainDispatcher;
extern void* g_mainRenderer;
extern void* g_mainAudio;
extern int (*MainPeek)(MainMessage*, void*, unsigned, unsigned, unsigned);
extern int (*MainTranslate)(const MainMessage*);
extern long long (*MainDispatch)(const MainMessage*);
extern void* (*MainForeground)();
extern void (*MainSleep)(unsigned);
void MainSuspendRender(void*);
void MainSuspendAudio(void*);
void MainTick(Main*);
void MainUpdate(Main*);

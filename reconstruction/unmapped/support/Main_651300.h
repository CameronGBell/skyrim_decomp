// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Main, Main::MainLoop: CRASHLOGGER_PDB(59818@2026.10.24)
// MainMessage, MainFocusEvent, MainListener, MainOptions, MainInstance, MainCommand, MainStartupMode, MainCurrent, MainSettings, MainOverride, MainRunInBackground, MainEvents, MainRenderer, MainAudio, MainPrepare, MainInitialize, MainConfigure, MainSuspendRenderer, MainSuspendAudio, MainUpdate, MainRefresh, MainShutdown, MainPeekMessage, MainTranslateMessage, MainDispatchMessage, MainForegroundWindow, MainSleep, window, message, wParam, lParam, time, x, y, source, type, reserved, reserved12, notify, background, inactive, quit, refresh: GUESS(low)
#pragma once

struct MainMessage
{
    void* window;
    unsigned message;
    unsigned long long wParam;
    long long lParam;
    unsigned time;
    int x;
    int y;
};

struct MainFocusEvent
{
    void* source;
    unsigned type;
};

struct MainListener
{
    virtual void reserved() = 0;
    virtual void notify(MainFocusEvent*, unsigned) = 0;
};

struct MainOptions
{
    unsigned char reserved[0x137];
    bool background;
    bool inactive;
};

class Main
{
public:
    static int MainLoop(void* instance, void* previous, char* command, int show);

    unsigned char reserved[0x10];
    bool quit;
    bool refresh;
    unsigned char reserved12[6];
    void* window;
};

extern void* MainInstance;
extern char* MainCommand;
extern unsigned char MainStartupMode;
extern Main* MainCurrent;
extern MainOptions* MainSettings;
extern void* MainOverride;
extern bool MainRunInBackground;
extern MainListener* MainEvents;
extern void* MainRenderer;
extern void* MainAudio;

bool MainPrepare();
bool MainInitialize();
void MainConfigure(unsigned char);
void MainSuspendRenderer(void*);
void MainSuspendAudio(void*);
void MainUpdate(Main*);
void MainRefresh(Main*);
void MainShutdown();
extern int (*MainPeekMessage)(MainMessage*, void*, unsigned, unsigned, unsigned);
extern int (*MainTranslateMessage)(const MainMessage*);
extern long long (*MainDispatchMessage)(const MainMessage*);
extern void* (*MainForegroundWindow)();
extern void (*MainSleep)(unsigned);

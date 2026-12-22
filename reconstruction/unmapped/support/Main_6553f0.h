// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Main, Main::sub_1405AFF90: CRASHLOGGER_PDB(59818@2026.10.24)
// MainString, ~MainString, MainDevice, ~MainDevice, MainSettings, ~MainSettings, MainAudio, MainConfigure, MainDefault, MainContext, MainStartAudio, MainGetAudio, MainCopy, MainMove, g_mainDevice, g_mainDisabled, g_mainMode, g_mainOption14, g_mainOption18, g_mainOption20, g_mainOption1C, g_mainOption24, g_mainScale, g_mainPath, g_mainLimit, MainCallbackA, MainCallbackB, MainCallbackC, text, device, window, enabled, mode, option14, option18, option1C, option20, option24, scale, context, path, callbackA, callbackB, callbackC, unknown00, limit: GUESS(low)
#pragma once

struct MainString
{
    const char* text = nullptr;

    MainString() = default;
    explicit MainString(const char*);
    MainString(const MainString&);
    ~MainString();
    void MainCopy(const MainString&);
    void MainMove(MainString&&);
};

const MainString& MainDefault();

struct MainDevice : MainString
{
    explicit MainDevice(const char* name) : MainString(name)
    {
        if (!name) {
            MainCopy(MainDefault());
        }
    }
};

struct MainSettings
{
    MainString device{MainDefault()};
    void* window;
    bool enabled;
    unsigned char mode;
    unsigned option14;
    unsigned option18;
    unsigned option1C;
    unsigned option20;
    unsigned option24;
    float scale;
    void* context;
    MainString path;
    void (*callbackA)() = nullptr;
    void (*callbackB)() = nullptr;
    void (*callbackC)() = nullptr;
};

struct MainAudio
{
    unsigned char unknown00[0x174];
    unsigned limit;
    void MainConfigure(const MainSettings&);
};

extern "C" {
extern const char* g_mainDevice;
extern bool g_mainDisabled;
extern unsigned char g_mainMode;
extern unsigned g_mainOption14;
extern unsigned g_mainOption18;
extern unsigned g_mainOption1C;
extern unsigned g_mainOption20;
extern unsigned g_mainOption24;
extern float g_mainScale;
extern const char* g_mainPath;
extern unsigned g_mainLimit;
void MainCallbackA();
void MainCallbackB();
void MainCallbackC();
}

void* MainContext();
void MainStartAudio();
MainAudio* MainGetAudio();

class Main
{
public:
    void sub_1405AFF90();

    unsigned char unknown00[0x18];
    void* window;
};

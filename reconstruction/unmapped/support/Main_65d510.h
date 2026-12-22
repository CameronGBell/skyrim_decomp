// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Main, Main::SetupPlayerBaseForm: CRASHLOGGER_PDB(59818@2026.10.24)
// MainContext, MainContext::MainContext, MainContext::~MainContext, MainContext_tls_0x768, saved, MainPosition, x, y, z, MainPlayer, MainPlayerSlots, MainValues, MainValueSlots, MainForm, MainFile, MainType, MainState, MainLookup, MainCast, MainApply, MainGetState, MainRefresh, MainGetFile, MainWarn, g_MainFormType, g_MainBaseType, g_MainPlayer, g_MainDefault, g_MainWarning, slots, reserved, reservedA, reservedB, reservedC, beforeValues, beforeState, values, state, get, initialize, setBase, setPosition, name, prefix: GUESS(low)
#pragma once

extern __declspec(thread) unsigned MainContext_tls_0x768;

struct MainContext
{
    unsigned saved;

    // Save the current context for restoration on scope exit.
    explicit MainContext(unsigned value) : saved(MainContext_tls_0x768)
    {
        MainContext_tls_0x768 = value;
    }

    // Restore the previous thread context.
    ~MainContext()
    {
        MainContext_tls_0x768 = saved;
    }
};

struct MainPosition
{
    float x, y, z;
};

struct MainForm;
struct MainType;
struct MainState
{
    void MainRefresh();
};
struct MainPlayer;
struct MainValues;

struct MainFile
{
    unsigned char prefix[0x58];
    char name[1];  // Only the start of the file name is known.
};

struct MainPlayerSlots
{
    void* reservedA[19];
    void (*initialize)(MainPlayer*);
    void* reservedB[112];
    void (*setBase)(MainPlayer*, MainForm*);
    void* reservedC[36];
    void (*setPosition)(MainPlayer*, const MainPosition&, bool);
};

struct MainValueSlots
{
    void* reserved;
    float (*get)(MainValues*, unsigned);
};

struct MainValues
{
    MainValueSlots* slots;
};

struct MainPlayer
{
    MainPlayerSlots* slots;
    unsigned char beforeValues[0xB0];
    MainValues values;
    unsigned char beforeState[0x900];
    MainState* state;

    // Return the state attached to this player.
    MainState* MainGetState() const { return state; }
};

extern MainType g_MainFormType;
extern MainType g_MainBaseType;
extern MainPlayer* g_MainPlayer;
extern MainPosition g_MainDefault;
extern const char g_MainWarning[];

MainForm* MainLookup(unsigned);
MainForm* MainCast(MainForm*, int, MainType*, MainType*, int);
void MainApply(MainPlayer*, const MainPosition&);
MainFile* MainGetFile(MainForm*, int);
void MainWarn(const char*, ...);

class Main
{
public:
    static void SetupPlayerBaseForm();
};

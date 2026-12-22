// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// MainMenu, MainMenu::AdvanceMovie: CRASHLOGGER_PDB(59818@2026.10.24)
// MainMenuValue, MainMenuValue::MainMenuValue, MainMenuValue::~MainMenuValue, MainMenuAdvance, MainMenuSound, MainMenuPlaying, MainMenuEnabled, MainMenuStart, MainMenuDirty, MainMenuText, g_MainMenuEmpty, g_MainMenuMethod, MainMenuPrimary, MainMenuSecondary, MainMenuInvoke, MainMenuRelease, MainMenuState, MainMenuUpdate, MainMenuReady, MainMenuRefresh, MainMenuInput, MainMenuPoll, MainMenuDisplay, MainMenuRender, owner, type, data, MainMenuManaged: GUESS(low)
#pragma once

class MainMenu
{
public:
    void AdvanceMovie(float interval, unsigned currentTime);
};

void MainMenuAdvance(MainMenu*, float, unsigned);
extern unsigned MainMenuSound;
bool MainMenuPlaying(unsigned*);
extern bool MainMenuEnabled;
void MainMenuStart();

extern bool MainMenuDirty;
extern const char* MainMenuText;
extern const char g_MainMenuEmpty[];
extern const char g_MainMenuMethod[];

struct MainMenuValue;
void MainMenuRelease(void*, MainMenuValue*, const char*);
void MainMenuInvoke(void*, const char*, MainMenuValue*, const char*, MainMenuValue*, unsigned long long, bool);

struct MainMenuValue
{
    void* owner;
    unsigned type;
    const char* data;

    explicit MainMenuValue(const char* text) : owner(nullptr), type(4), data(text) {}

    bool MainMenuManaged() const { return (type & 0x40) != 0; }

    ~MainMenuValue()
    {
        if (MainMenuManaged()) {
            MainMenuRelease(owner, this, data);
        }
    }
};

extern MainMenuValue MainMenuPrimary;
extern MainMenuValue MainMenuSecondary;
extern void* MainMenuState;
void MainMenuUpdate(void*);
bool MainMenuReady(void*);
void MainMenuRefresh();
extern void* MainMenuInput;
void MainMenuPoll(void*);
extern void* MainMenuDisplay;
void MainMenuRender(void*);

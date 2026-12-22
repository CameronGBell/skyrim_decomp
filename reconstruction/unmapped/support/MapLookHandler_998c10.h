// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// MapLookHandler, MapLookHandler::ProcessButton: CRASHLOGGER_PDB(59818@2026.10.24)
// MapLookHandlerMenu, MapLookHandlerView, MapLookHandlerButton, MapLookHandlerControls, MapLookHandlerLease, MapLookHandlerInput, g_mapLookHandlerControls, g_mapLookHandlerInput, g_mapLookHandlerStep, slot0, slot1, action, value, duration, unknown08, unknown158, pressed, released, matches, up, down, left, right, toggle, menu, view, active, move, retain, release, refresh, unknown: GUESS(low)
#pragma once

struct MapLookHandlerView
{
    void move(float x, float y, float z);
};

struct MapLookHandlerMenu
{
    unsigned char unknown[0x304a0];
    MapLookHandlerView view;
    void retain();
    void release();
};

struct MapLookHandlerLease
{
    MapLookHandlerMenu* menu;

    explicit MapLookHandlerLease(MapLookHandlerMenu* owner)
    {
        if (owner) {
            owner->retain();
        }
        menu = owner;
    }

    ~MapLookHandlerLease()
    {
        if (menu) {
            menu->release();
        }
    }
};

struct MapLookHandlerButton
{
    virtual void slot0();
    virtual void slot1();
    virtual const char* const& action();
    unsigned char unknown08[0x20];
    float value;
    float duration;

    bool matches(const char* const& control) { return control == action(); }
    bool pressed() const { return value != 0.0f && duration == 0.0f; }
    bool released() const { return value == 0.0f && duration >= 0.0f; }
};

struct MapLookHandlerControls
{
    unsigned char unknown[0x138];
    const char* up;
    const char* down;
    const char* left;
    const char* right;
    unsigned char unknown158[0x168];
    const char* toggle;
};

struct MapLookHandlerInput
{
    void refresh();
};
extern MapLookHandlerInput* g_mapLookHandlerInput;
extern MapLookHandlerControls* g_mapLookHandlerControls;
extern float g_mapLookHandlerStep;

class MapLookHandler
{
public:
    unsigned char unknown[0x10];
    MapLookHandlerMenu* menu;
    bool active;
    bool ProcessButton(MapLookHandlerButton* button);
};

// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSKeyboardDevice, BSKeyboardDevice::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// BSKeyboardDevice::~BSKeyboardDevice, BSKeyboardDeviceBase, BSKeyboardDeviceBase::~BSKeyboardDeviceBase, BSKeyboardDeviceMapping, BSKeyboardDeviceMapping::BSKeyboardDeviceMapping, endNode, BSKeyboardDeviceLoad, deviceKind, unknown0C, keyMap, nameMap, unknown00, capacity, used, freeIndex, sentinel, unknown20, entries, g_keyboardKeyEnd, g_keyboardNameEnd, g_keyboardDirectory, g_keyboardLayout, g_keyboardExtension, g_keyboardFallback, path: GUESS(low)
#pragma once

extern const char g_keyboardKeyEnd[];
extern const char g_keyboardNameEnd[];
extern const char* g_keyboardDirectory;
extern const char* g_keyboardLayout;
extern const char g_keyboardExtension[];
extern const char g_keyboardFallback[];

struct BSKeyboardDeviceMapping
{
    explicit BSKeyboardDeviceMapping(const char* endNode) : sentinel(endNode) {}

    unsigned char unknown00[12];
    unsigned capacity = 0;
    unsigned used = 0;
    unsigned freeIndex = 0;
    const char* sentinel;
    unsigned char unknown20[8];
    void* entries = nullptr;
};

class BSKeyboardDeviceBase
{
public:
    virtual ~BSKeyboardDeviceBase();
    bool BSKeyboardDeviceLoad(const char* path);

    unsigned deviceKind;
    unsigned char unknown0C[4];
    BSKeyboardDeviceMapping keyMap{ g_keyboardKeyEnd };
    BSKeyboardDeviceMapping nameMap{ g_keyboardNameEnd };
};

class BSKeyboardDevice : public BSKeyboardDeviceBase
{
public:
    BSKeyboardDevice();
    ~BSKeyboardDevice() override;
};

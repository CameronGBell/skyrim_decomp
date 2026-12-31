// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SettingT, INIPrefSettingCollection: EXE_RTTI
// SettingPair, first, second, firstName, secondName, value, key, g_entries31df750: GUESS(high); paired registrations
// Entry174a170: GUESS(high); unit-local tag for SettingPair
#pragma once

class INIPrefSettingCollection;

template <class Collection>
struct SettingT
{
    virtual ~SettingT();
    float value;
    char* key;
};

struct Entry174a170
{
    Entry174a170();   // 0x329ad0
    ~Entry174a170();  // 0x329ca0
    SettingT<INIPrefSettingCollection> first;
    SettingT<INIPrefSettingCollection> second;
    char firstName[15];
    char secondName[16];
};
using SettingPair = Entry174a170;
static_assert(sizeof(SettingPair) == 0x50, "SettingPair size");

extern SettingPair g_entries31df750[8];

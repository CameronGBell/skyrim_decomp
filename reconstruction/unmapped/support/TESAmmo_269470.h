// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TESAmmo, TESAmmo::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// TESAmmoForm, TESAmmoName, TESAmmoModel, TESAmmoIcon, TESAmmoMessage, TESAmmoValue, TESAmmoWeight, TESAmmoDestruction, TESAmmoSounds, TESAmmoDescription, TESAmmoKeywords, form, name, model, icon, message, value, weight, destruction, sounds, description, keywords, g_TESAmmoFormTable, g_TESAmmoNameTable, g_TESAmmoModelTable, g_TESAmmoIconTable, g_TESAmmoMessageTable, g_TESAmmoValueTable, g_TESAmmoWeightTable, g_TESAmmoDestructionTable, g_TESAmmoSoundsTable, g_TESAmmoDescriptionTable, g_TESAmmoKeywordsTable, g_TESAmmoComponentTable, g_TESAmmoNameBaseTable, TESAmmoText, TESAmmoTable, table, text, data, release, destroy, componentStorage, ammoData, label: GUESS(low)
#pragma once

struct TESAmmoTable;
extern const TESAmmoTable g_TESAmmoFormTable;
extern const TESAmmoTable g_TESAmmoNameTable;
extern const TESAmmoTable g_TESAmmoModelTable;
extern const TESAmmoTable g_TESAmmoIconTable;
extern const TESAmmoTable g_TESAmmoMessageTable;
extern const TESAmmoTable g_TESAmmoValueTable;
extern const TESAmmoTable g_TESAmmoWeightTable;
extern const TESAmmoTable g_TESAmmoDestructionTable;
extern const TESAmmoTable g_TESAmmoSoundsTable;
extern const TESAmmoTable g_TESAmmoDescriptionTable;
extern const TESAmmoTable g_TESAmmoKeywordsTable;
extern const TESAmmoTable g_TESAmmoComponentTable;
extern const TESAmmoTable g_TESAmmoNameBaseTable;

struct TESAmmoText
{
    const char* data;
    void release();
};

struct TESAmmoForm
{
    const TESAmmoTable* table;
    unsigned char componentStorage[40];
    void destroy();
};

struct TESAmmoName
{
    const TESAmmoTable* table;
    TESAmmoText text;
};

struct TESAmmoModel
{
    const TESAmmoTable* table;
    unsigned char componentStorage[48];
    void destroy();
};

struct TESAmmoIcon
{
    const TESAmmoTable* table;
    unsigned char componentStorage[8];
    void destroy();
};

struct TESAmmoMessage
{
    const TESAmmoTable* table;
    unsigned char componentStorage[16];
    void destroy();
};

struct TESAmmoValue
{
    const TESAmmoTable* table;
    unsigned char componentStorage[8];
    void destroy();
};

struct TESAmmoWeight
{
    const TESAmmoTable* table;
    unsigned char componentStorage[8];
    void destroy();
};

struct TESAmmoDestruction
{
    const TESAmmoTable* table;
    unsigned char componentStorage[8];
    void destroy();
};

struct TESAmmoSounds
{
    const TESAmmoTable* table;
    unsigned char componentStorage[16];
    void destroy();
};

struct TESAmmoDescription
{
    const TESAmmoTable* table;
    unsigned char componentStorage[8];
};

struct TESAmmoKeywords
{
    const TESAmmoTable* table;
    unsigned char componentStorage[16];
    void destroy();
};

class TESAmmo
{
public:
    TESAmmo* dtor_deleting(unsigned flags);

    TESAmmoForm form;
    TESAmmoName name;
    TESAmmoModel model;
    TESAmmoIcon icon;
    TESAmmoMessage message;
    TESAmmoValue value;
    TESAmmoWeight weight;
    TESAmmoDestruction destruction;
    TESAmmoSounds sounds;
    TESAmmoDescription description;
    TESAmmoKeywords keywords;
    unsigned char ammoData[0x10];
    TESAmmoText label;
};
static_assert(sizeof(TESAmmo) == 0x128, "Ammo storage size");

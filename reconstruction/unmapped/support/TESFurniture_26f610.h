// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TESFurniture, TESFurniture::GetActivateText: CRASHLOGGER_PDB(59818@2026.10.24)
// FurnitureReference, FurnitureRefTable, FurnitureKeywords, FurnitureKeywordTable, FurnitureMarker, FurnitureMarkers, FurnitureGetDefault, FurnitureFindMarkers, FurnitureGetMarker, FurnitureTestBit, FurnitureHasMarker, FurnitureGetOwner, FurnitureCanUse, FurnitureName, FurnitureFormat, FurnitureString, g_furnitureMarkerKey, g_furniturePlayer, g_furnitureSleep, g_furnitureSit, g_furnitureUse, g_furnitureWarning, g_furnitureFormat, g_furnitureWarningFormat, table, unknown00, unknown98, node, contains, flags, count, keywords, useDefault: GUESS(low)
#pragma once

struct FurnitureReference;
struct FurnitureRefTable
{
    void* unknown00[0x70];
    void* (*node)(FurnitureReference*);
};

struct FurnitureReference
{
    FurnitureRefTable* table;
};

struct FurnitureKeywords;
struct FurnitureKeywordTable
{
    void* unknown00[4];
    bool (*contains)(FurnitureKeywords*, void*);
};

struct FurnitureKeywords
{
    FurnitureKeywordTable* table;
};

struct FurnitureMarker
{
    unsigned char unknown00[0x10];
    unsigned flags;
};

struct FurnitureMarkers
{
    unsigned char unknown00[0x28];
    unsigned count;
};

struct FurnitureString;
extern const void* g_furnitureMarkerKey;
extern void* g_furniturePlayer;
extern const char* g_furnitureSleep;
extern const char* g_furnitureSit;
extern const char* g_furnitureUse;
extern const char* g_furnitureWarning;
extern const char g_furnitureFormat[];
extern const char g_furnitureWarningFormat[];
void* FurnitureGetDefault(unsigned);
FurnitureMarkers* FurnitureFindMarkers(void*, const void**);
FurnitureMarker* FurnitureGetMarker(FurnitureMarkers*, unsigned);
void* FurnitureGetOwner(FurnitureReference*);
bool FurnitureCanUse(FurnitureReference*, void*, bool, unsigned);
const char* FurnitureName(FurnitureReference*);
void FurnitureFormat(FurnitureString&, const char*, ...);

class TESFurniture
{
public:
    bool GetActivateText(FurnitureReference* reference, FurnitureString& text);

    unsigned char unknown00[0x90];
    FurnitureKeywords keywords;
    unsigned char unknown98[0x48];
    bool useDefault;
};

// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TESNPC, TESNPC::InitializeData: CRASHLOGGER_PDB(59818@2026.10.24)
// TESNPC_Head, TESNPC_Appearance, TESNPC_Name, TESNPC_Copy, TESNPC_Empty, TESNPC_DefaultAppearance, TESNPC_Reset, data, text, unknown00, skills, offsets, unknown1B4, options, unknown1BC, style, head, voice, face, unknown1E0, data1E8, data1F0, height, weight, data200, name, unknown210, data218, data220, data228, data230, unknown238, enabled, unknown242, count, unknown244, visible, tint, shade, unknown249, appearance, data260, emptyName, TESNPC_Name::~TESNPC_Name: GUESS(low)
#pragma once

struct TESNPC_Head
{
    unsigned char data[16];
};

struct TESNPC_Appearance
{
    unsigned char data[92];
};

struct TESNPC_Name
{
    explicit TESNPC_Name(const char*);
    ~TESNPC_Name();
    void TESNPC_Copy(const TESNPC_Name& other);
    const char* text;
};

extern const char TESNPC_Empty[];
extern TESNPC_Appearance TESNPC_DefaultAppearance;

class TESNPC
{
public:
    void InitializeData();
    void TESNPC_Reset();

    unsigned char unknown00[0x190];
    unsigned char skills[18];
    unsigned char offsets[18];
    unsigned char unknown1B4[6];
    unsigned short options;
    unsigned char unknown1BC[4];
    void* style;
    TESNPC_Head* head;
    void* voice;
    void* face;
    unsigned char unknown1E0[8];
    void* data1E8;
    void* data1F0;
    float height;
    float weight;
    void* data200;
    TESNPC_Name name;
    unsigned char unknown210[8];
    void* data218;
    void* data220;
    void* data228;
    void* data230;
    unsigned char unknown238[9];
    bool enabled;
    unsigned char unknown242;
    unsigned char count;
    unsigned char unknown244;
    bool visible;
    unsigned char tint[2];
    unsigned char shade;
    unsigned char unknown249[15];
    TESNPC_Appearance* appearance;
    void* data260;
};
static_assert(sizeof(TESNPC) == 0x268, "NPC size");

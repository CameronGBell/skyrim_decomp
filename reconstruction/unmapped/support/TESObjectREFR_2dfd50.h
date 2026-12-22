// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TESObjectREFR, TESObjectREFR::Update3DPosition: CRASHLOGGER_PDB(59818@2026.10.24)
// RefrPoint2dfd50, RefrMatrix2dfd50, RefrNode2dfd50, RefrLoaded2dfd50, RefrBase2dfd50, RefrUpdate2dfd50, RefrSound2dfd50, RefrOps2dfd50, RefrBuildRotation2dfd50, RefrWarp2dfd50, RefrUpdateNode2dfd50, RefrManager2dfd50, RefrNotify2dfd50, RefrGetSound2dfd50, RefrValid2dfd50, RefrMoveSound2dfd50, RefrCurrent_tls_0x5f8, RefrNode_tls_0x5f0, x, y, z, values, prefix, rotation, position, node, type, time, flags, id, active, state, special, ops, unknown08, unknown1b, base, angles, cell, loaded, extra: GUESS(low)
#pragma once

struct RefrPoint2dfd50
{
    float x, y, z;
};

struct RefrMatrix2dfd50
{
    float values[3][3];
};

struct RefrNode2dfd50
{
    unsigned char prefix[0x48];
    RefrMatrix2dfd50 rotation;
    RefrPoint2dfd50 position;
};

struct RefrLoaded2dfd50
{
    unsigned char prefix[0x68];
    RefrNode2dfd50* node;
};

struct RefrBase2dfd50
{
    unsigned char prefix[0x1a];
    unsigned char type;
};

struct RefrUpdate2dfd50
{
    float time;
    unsigned flags;
};

struct RefrSound2dfd50
{
    unsigned id;
    bool active;
    unsigned state;
};

class TESObjectREFR;

struct RefrOps2dfd50
{
    void* prefix[0x2a];
    bool (*special)(TESObjectREFR*);
};

class TESObjectREFR
{
public:
    void Update3DPosition(bool warp);

    RefrOps2dfd50* ops;
    unsigned char unknown08[0x12];
    unsigned char type;
    unsigned char unknown1b[0x25];
    RefrBase2dfd50* base;
    RefrPoint2dfd50 angles;
    RefrPoint2dfd50 position;
    void* cell;
    RefrLoaded2dfd50* loaded;
    unsigned char extra[0x28];
};

extern __declspec(thread) TESObjectREFR* RefrCurrent_tls_0x5f8;
extern __declspec(thread) RefrNode2dfd50* RefrNode_tls_0x5f0;
extern void* RefrManager2dfd50;
void RefrBuildRotation2dfd50(RefrMatrix2dfd50*, float, float, float);
void RefrWarp2dfd50(RefrNode2dfd50*, bool, unsigned);
void RefrUpdateNode2dfd50(RefrNode2dfd50*, RefrUpdate2dfd50*);
void RefrNotify2dfd50(void*, RefrNode2dfd50*);
void RefrGetSound2dfd50(void*, RefrSound2dfd50*);
bool RefrValid2dfd50(RefrSound2dfd50*);
void RefrMoveSound2dfd50(RefrSound2dfd50*, float, float, float);

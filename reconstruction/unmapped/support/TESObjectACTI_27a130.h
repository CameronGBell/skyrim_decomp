// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TESObjectACTI, TESObjectACTI::Activate: CRASHLOGGER_PDB(59818@2026.10.24)
// TESActPosition, x, y, z, TESActNames, nodeName, TESActNode, TESActNodeTable, findNode, table, position, TESActRef, TESActRefTable, root, kind, asActor, canUse, owner, reportUse, notify, TESActPolicy, checkUse, TESActRules, TESActSound, play, TESActDelegate, TESActTable, activate, sound, delegate, unknown00, unknown08, unknown1B: GUESS(low)
#pragma once

struct TESActPosition
{
    float x, y, z;
    TESActPosition(const TESActPosition& other) : x(other.x), y(other.y), z(other.z) {}
};

struct TESActNames
{
    TESActNames();
    ~TESActNames();
    unsigned char unknown00[0x68];
    const char* nodeName;
};

struct TESActNode;
struct TESActNodeTable
{
    void* unknown00[42];
    TESActNode* (*findNode)(TESActNode*, const char**);
};

struct TESActNode
{
    TESActNodeTable* table;
    unsigned char unknown08[0x98];
    TESActPosition position;
};

struct TESActRef;
struct TESActRefTable
{
    void* unknown00[112];
    TESActNode* (*root)(TESActRef*);
};

struct TESActRef
{
    TESActRefTable* table;
    unsigned char unknown08[0x12];
    unsigned char kind;
    unsigned char unknown1B[0x39];
    TESActPosition position;

    TESActRef* asActor() { return kind == 0x3E ? this : nullptr; }
    bool canUse(TESActRef* actor, bool check, unsigned flags);
    void* owner();
    void reportUse(TESActRef* target, void* owner, int cost);
    void notify(TESActRef* activator);
};

struct TESActPolicy
{
    int checkUse(TESActRef* actor, int* count);
};
extern TESActPolicy* TESActRules;

struct TESActSound
{
    void play(void* context, const TESActPosition& at, TESActNode* node);
};

struct TESActDelegate;
struct TESActTable
{
    void* unknown00[55];
    bool (*activate)(TESActDelegate*, TESActRef*, TESActRef*, unsigned char, void*, int);
};

struct TESActDelegate
{
    TESActTable* table;
};

class TESObjectACTI
{
public:
    bool Activate(TESActRef* target, TESActRef* activator, unsigned char mode, void* item, int count);
    unsigned char unknown00[0xB0];
    TESActSound* sound;
    TESActDelegate* delegate;
};

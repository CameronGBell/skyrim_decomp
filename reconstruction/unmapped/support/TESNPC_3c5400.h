// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TESNPC, TESNPC::sub_140365400: CRASHLOGGER_PDB(59818@2026.10.24)
// TESNPCUpdate, TESNPCNode, TESNPCNodeOps, TESNPCProcess, TESNPCReference, TESNPCReferenceOps, TESNPCRace, TESNPCBiped, TESNPCItem, Kind, TESNPCEquipment, TESNPCArmor, TESNPCWeapon, TESNPCAmmo, TESNPCAccessory, elapsed, flags, ops, refresh, Update, Begin, End, getNode, type, process, defaultSkin, Configure, Attach, AttachWeapon, AttachAmmo, Finish, ApplyArmor, items, count, skin, race, ApplyExtras, unknown00, unknown08, unknown1B, unknown3C, unknown110: GUESS(low)
#pragma once

struct TESNPCUpdate
{
    float elapsed;
    unsigned flags;
};

struct TESNPCNode;

struct TESNPCNodeOps
{
    void* unknown00[0x2F];
    void (*refresh)(TESNPCNode*);
};

struct TESNPCNode
{
    TESNPCNodeOps* ops;
    void Update(TESNPCUpdate& update);
};

struct TESNPCProcess
{
    void Begin(unsigned mode);
    void End();
};

struct TESNPCReference;

struct TESNPCReferenceOps
{
    void* unknown00[0x70];
    TESNPCNode* (*getNode)(TESNPCReference*);
};

struct TESNPCReference
{
    TESNPCReferenceOps* ops;
    unsigned char unknown08[0x12];
    unsigned char type;
    unsigned char unknown1B[0xDD];
    TESNPCProcess* process;
};

struct TESNPCItem
{
    unsigned char unknown00[0x1A];
    unsigned char type;

    inline unsigned Kind() const { return type; }
};

struct TESNPCAccessory : TESNPCItem {};
struct TESNPCWeapon : TESNPCItem {};
struct TESNPCAmmo : TESNPCItem {};

struct TESNPCRace
{
    unsigned char unknown00[0x58];
    TESNPCItem* defaultSkin;
};

struct TESNPCBiped
{
    void Configure(TESNPCRace* race, TESNPCItem* skin, unsigned sex);
    void Attach(TESNPCAccessory* item, bool enabled);
    void AttachWeapon(TESNPCWeapon* item, unsigned slot);
    void AttachAmmo(TESNPCAmmo* item);
    void Finish(float weight, unsigned flags);
};

struct TESNPCArmor : TESNPCItem
{
    void ApplyArmor(TESNPCRace* race, TESNPCBiped*& biped, unsigned sex);
};

struct TESNPCEquipment
{
    TESNPCItem** items;
    unsigned char unknown08[8];
    unsigned count;
};

class TESNPC
{
public:
    unsigned char unknown00[0x38];
    unsigned flags;
    unsigned char unknown3C[0xCC];
    TESNPCItem* skin;
    unsigned char unknown110[0x48];
    TESNPCRace* race;

    void ApplyExtras(TESNPCReference* owner, unsigned mode);
    void sub_140365400(TESNPCReference* owner, TESNPCBiped*& biped, TESNPCEquipment& equipment);
};

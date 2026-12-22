// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TESObjectREFR, TESObjectREFR::ClearDestruction: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFRExtra, TESObjectREFRNode, TESObjectREFRGeometry, TESObjectREFRMaterial, TESObjectREFRDispatch, TESObjectREFRGeometryDispatch, TESObjectREFRNodeDispatch, TESObjectREFRServices, TESObjectREFRState_tls_0x670, TESObjectREFRFullHealth, TESObjectREFRNullHandle, TESObjectREFRWorld, TESObjectREFRManagers, TESObjectREFRQueue, TESObjectREFRMakeHandle, TESObjectREFRNotify, TESObjectREFRRefresh, TESObjectREFREnqueue, health, resetHealth, destruction, resetDestruction, setDamaged, detach, getNode, geometry, material, TESObjectREFRUpdate, TESObjectREFRRestore, sceneNode, getLink, resetLink, dispatch, flags, handleFlags, cell, extra, opacity, events, beforeEvents, slots, isDamaged, hasLink, canBreak, makeHandle, beforeOpacity, beforeFlags, beforeHandleFlags, beforeCell, beforeExtra: GUESS(low)
#pragma once

struct TESObjectREFRExtra
{
    float health();
    void resetHealth();
    void* destruction();
    void resetDestruction();
};

struct TESObjectREFRMaterial
{
    unsigned char beforeFlags[0xF4];
    unsigned flags;
    unsigned char beforeOpacity[0x38];
    float opacity;
};

struct TESObjectREFRGeometry;
struct TESObjectREFRGeometryDispatch
{
    void* slots[5];
    TESObjectREFRMaterial* (*material)(TESObjectREFRGeometry*);
};

struct TESObjectREFRGeometry
{
    TESObjectREFRGeometryDispatch* dispatch;
};

struct TESObjectREFRNode;
struct TESObjectREFRNodeDispatch
{
    void* slots[3];
    TESObjectREFRGeometry* (*geometry)(TESObjectREFRNode*);
};

struct TESObjectREFRNode
{
    TESObjectREFRNodeDispatch* dispatch;
};

class TESObjectREFR;
struct TESObjectREFRDispatch
{
    void* slots[0x70];
    TESObjectREFRNode* (*getNode)(TESObjectREFR*);
};

class TESObjectREFR
{
public:
    void ClearDestruction();

    bool isDamaged() const { return (flags >> 23) & 1; }
    bool hasLink() const { return (flags >> 11) & 1; }
    bool canBreak() const { return (flags >> 24) & 1; }
    unsigned makeHandle(unsigned& result);
    void setDamaged(bool);
    void detach(bool, bool);
    TESObjectREFRNode* sceneNode();
    unsigned* getLink(unsigned*);
    void resetLink();

    TESObjectREFRDispatch* dispatch;
    unsigned char beforeFlags[8];
    unsigned flags;
    unsigned char beforeHandleFlags[0x14];
    unsigned handleFlags;
    unsigned char beforeCell[0x34];
    void* cell;
    unsigned char beforeExtra[8];
    TESObjectREFRExtra extra;
};

struct TESObjectREFRServices
{
    unsigned char beforeEvents[0x28];
    void* events;
};

extern __declspec(thread) unsigned TESObjectREFRState_tls_0x670;
extern const float TESObjectREFRFullHealth;
extern const unsigned TESObjectREFRNullHandle;
extern void* TESObjectREFRWorld;
extern TESObjectREFRServices* TESObjectREFRManagers;
void* TESObjectREFRQueue();
void TESObjectREFRMakeHandle(unsigned*, TESObjectREFR*);
void TESObjectREFREnqueue(void*, const unsigned&);
void TESObjectREFRRefresh(void*, TESObjectREFR*, void*, unsigned, bool, void*);
void TESObjectREFRRestore(TESObjectREFRNode*, bool);
void TESObjectREFRUpdate(TESObjectREFRNode*, bool, bool, unsigned);
void TESObjectREFRNotify(void*, TESObjectREFR*);

inline unsigned TESObjectREFR::makeHandle(unsigned& result)
{
    if (!(handleFlags & 0x3FF)) {
        return TESObjectREFRNullHandle;
    }
    TESObjectREFRMakeHandle(&result, this);
    return result;
}

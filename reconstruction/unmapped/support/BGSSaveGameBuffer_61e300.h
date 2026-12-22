// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BGSSaveGameBuffer, BGSSaveGameBuffer::sub_140582E30: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSSaveRecord, BGSSaveEntry, BGSSaveDispatch, BGSSaveNode, BGSSaveRegistry, g_bgSaveRegistry, g_bgSaveClock, g_bgSaveValueA, g_bgSaveValueB, unknown00, unknown08, unknown18, value, startTime, kind, reference, slots, getRecord, dispatch, flags, entry, next, head, reserveCount, writeField, writeReference, patchCount: GUESS(low)
#pragma once

struct BGSSaveRecord
{
    unsigned char unknown00[0x14];
    float value;
    unsigned char unknown18[8];
    float startTime;
    unsigned kind;
    void* reference;
};

struct BGSSaveEntry;

struct BGSSaveDispatch
{
    void* slots[39];
    BGSSaveRecord* (*getRecord)(BGSSaveEntry*);
};

struct BGSSaveEntry
{
    BGSSaveDispatch* dispatch;
    unsigned char unknown08[0x1C];
    unsigned char flags;
};

struct BGSSaveNode
{
    BGSSaveEntry* entry;
    BGSSaveNode* next;
};

struct BGSSaveRegistry
{
    unsigned char unknown00[0x108];
    BGSSaveNode head;
};

extern BGSSaveRegistry* g_bgSaveRegistry;
extern float g_bgSaveClock;
extern unsigned g_bgSaveValueA;
extern unsigned g_bgSaveValueB;

class BGSSaveGameBuffer
{
public:
    void sub_140582E30();
    unsigned reserveCount();
    void writeField(const void*, unsigned, unsigned, unsigned);
    void writeReference(void*, unsigned);
    void patchCount(unsigned, unsigned);
};

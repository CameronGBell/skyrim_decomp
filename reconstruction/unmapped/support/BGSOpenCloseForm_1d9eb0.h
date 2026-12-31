// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// BGSOpenCloseForm, BGSOpenCloseForm::SetOpenState: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSOpenCloseFormRef, BGSOpenCloseFormBase, BGSOpenCloseFormType, BGSOpenCloseFormGraph, BGSOpenCloseFormRoot, BGSOpenCloseFormNames, BGSOpenCloseFormQueue, BGSOpenCloseFormManager, BGSOpenCloseFormExtra, BGSOpenCloseFormActive_tls_0x5f8, BGSOpenCloseFormShouldQueue, BGSOpenCloseFormTasks, BGSOpenCloseFormGraphType, BGSOpenCloseFormGetNames, BGSOpenCloseFormOpenEvent, BGSOpenCloseFormCloseEvent, BGSOpenCloseFormNullHandle, BGSOpenCloseFormNotify, BGSOpenCloseFormEvents, BGSOpenCloseFormFind, BGSOpenCloseFormIsGraph, type, parent, graph, open, close, base, extra, unknown00, unknown08, unknown48, Table, table, GetType, GetRoot, SetFlag, ClearFlag, Play, Send, Teleport, Reset, Enqueue, Open, Close: GUESS(low)
// candidate, closing, done, handle, mask, notify, opening, played, ref, root: GUESS(low) STANDIN; placeholder names
#pragma once

struct BGSOpenCloseFormBase
{
    unsigned char unknown00[0x1a];
    unsigned char type;
};

struct BGSOpenCloseFormType
{
    void* unknown00;
    const BGSOpenCloseFormType* parent;
};

struct BGSOpenCloseFormGraph
{
    struct Table
    {
        void* unknown00[2];
        const BGSOpenCloseFormType* (*GetType)(BGSOpenCloseFormGraph*);
    };
    Table* table;
};

struct BGSOpenCloseFormRoot
{
    unsigned char unknown00[0x18];
    BGSOpenCloseFormGraph* graph;
};

struct BGSOpenCloseFormNames
{
    unsigned char unknown00[0x90];
    const char* open;
    const char* close;
};

struct BGSOpenCloseFormExtra
{
    void Reset(const unsigned& handle);
};

struct BGSOpenCloseFormRef
{
    struct Table
    {
        void* unknown00[0x70];
        BGSOpenCloseFormRoot* (*GetRoot)(BGSOpenCloseFormRef*);
    };
    Table* table;
    unsigned char unknown08[0x38];
    BGSOpenCloseFormBase* base;
    unsigned char unknown48[0x28];
    BGSOpenCloseFormExtra extra;

    void SetFlag(unsigned mask);
    void ClearFlag(unsigned mask);
    void Play(BGSOpenCloseFormGraph*, void*, void*, bool);
    void Send(const char*);
    void* Teleport();
};

struct BGSOpenCloseFormQueue
{
    void Enqueue(BGSOpenCloseFormRef*, bool, bool);
};

struct BGSOpenCloseFormManager
{
    void Open(BGSOpenCloseFormRef*);
    void Close(BGSOpenCloseFormRef*);
};

class BGSOpenCloseForm
{
public:
    static bool SetOpenState(BGSOpenCloseFormRef* ref, bool open, bool notify);
};

extern __declspec(thread) BGSOpenCloseFormRef* BGSOpenCloseFormActive_tls_0x5f8;
extern BGSOpenCloseFormQueue* BGSOpenCloseFormTasks;
extern const BGSOpenCloseFormType BGSOpenCloseFormGraphType;
extern const char BGSOpenCloseFormOpenEvent[];
extern const char BGSOpenCloseFormCloseEvent[];
extern const unsigned BGSOpenCloseFormNullHandle;
extern bool BGSOpenCloseFormNotify;
extern BGSOpenCloseFormManager* BGSOpenCloseFormEvents;

bool BGSOpenCloseFormShouldQueue();
BGSOpenCloseFormNames* BGSOpenCloseFormGetNames();
void* BGSOpenCloseFormFind(BGSOpenCloseFormGraph*, const char* const&);

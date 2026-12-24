// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TESObjectREFR, TESObjectREFR::FinishLoadGame: CRASHLOGGER_PDB(59818@2026.10.24)
// FinishLoadBuffer, FinishLoadState, FinishLoadForm, FinishLoadCell, FinishLoadExtras, FinishLoadGraph, FinishLoadMethods, FinishLoadCellLoader, FinishLoadQueue, FinishLoadRegistry, methods, flags, type, state, handleFlags, graph, base, cell, extras, changes, addChange, removeChange, getScene, shouldRevert, finishLoadBase, finish, hasChange, hasFlag, setFlag, finishLoadClearFlag, finishLoadRefresh, add, remove, finishLoadTeleportData, finishLoadReset, detach, clearAnimation, clearPhysics, finishLoadMakeHandle, track, finishLoadUnload, priority, schedule, active, finishLoadDiscardChange, revert, finishLoadAsActor, finishLoadFlagChanged, finishLoadState, finishLoadRegistry, finishLoadNullHandle, finishLoadCellLoader, finishLoadQueue, finishLoadTestBit, beforeChanges, beforeFlags, beforeType, beforeState, graphData, beforeAddChange, beforeGetScene, beforeShouldRevert, beforeHandleFlags, beforeGraph, beforeCell, beforeExtras: GUESS(low)
#pragma once

class TESObjectREFR
{
public:
    struct FinishLoadBuffer
    {
        unsigned char beforeChanges[0x40];
        unsigned changes;
    };

    void FinishLoadGame(FinishLoadBuffer* buffer);

private:
    struct FinishLoadState
    {
        unsigned char beforeFlags[0x340];
        unsigned flags;
        bool hasChange(TESObjectREFR*, unsigned);
    };

    struct FinishLoadForm
    {
        unsigned char beforeType[0x1A];
        unsigned char type;
    };

    struct FinishLoadCell
    {
        unsigned char beforeState[0x44];
        unsigned char state;
        void track(const unsigned&);
    };

    struct FinishLoadExtras
    {
        void finish(FinishLoadBuffer*);
        bool hasFlag(unsigned);
        void setFlag(unsigned);
        void detach(unsigned);
        void clearAnimation();
        void clearPhysics();
    };

    struct FinishLoadGraph
    {
        void* graphData;
        bool active();
        void revert();
    };

    struct FinishLoadMethods
    {
        void* beforeAddChange[10];
        void (*addChange)(TESObjectREFR*, unsigned);
        void (*removeChange)(TESObjectREFR*, unsigned);
        void* beforeGetScene[100];
        void* (*getScene)(TESObjectREFR*);
        void* beforeShouldRevert[11];
        bool (*shouldRevert)(TESObjectREFR*);
    };

    struct FinishLoadCellLoader
    {
        unsigned priority(FinishLoadCell*, bool);
    };

    struct FinishLoadQueue
    {
        void schedule(TESObjectREFR*, unsigned, bool);
    };

    struct FinishLoadRegistry
    {
        void add(TESObjectREFR*);
        void remove(TESObjectREFR*);
    };

    static FinishLoadState* finishLoadState;
    static FinishLoadRegistry* finishLoadRegistry;
    static unsigned finishLoadNullHandle;
    static FinishLoadCellLoader* finishLoadCellLoader;
    static FinishLoadQueue* finishLoadQueue;

    void finishLoadBase(FinishLoadBuffer*);
    void finishLoadClearFlag(unsigned);
    void finishLoadRefresh();
    void* finishLoadTeleportData();
    void finishLoadReset(unsigned, bool);
    static void finishLoadMakeHandle(unsigned&, TESObjectREFR*);
    void finishLoadUnload(bool, bool);
    void finishLoadDiscardChange(unsigned);

    static bool finishLoadTestBit(unsigned value, unsigned bit)
    {
        return ((value >> bit) & 1) != 0;
    }

    TESObjectREFR* finishLoadAsActor()
    {
        return type == 0x3E ? this : nullptr;
    }

    bool finishLoadFlagChanged()
    {
        const bool saved = finishLoadState->hasChange(this, 0x400000);
        const bool current = extras.hasFlag(8);
        return saved ? !current : current;
    }

    FinishLoadMethods* methods;
    unsigned char beforeFlags[8];
    unsigned flags;
    unsigned char beforeType[6];
    unsigned char type;
    unsigned char beforeHandleFlags[13];
    unsigned handleFlags;
    unsigned char beforeGraph[12];
    FinishLoadGraph graph;
    FinishLoadForm* base;
    unsigned char beforeCell[24];
    FinishLoadCell* cell;
    unsigned char beforeExtras[8];
    FinishLoadExtras extras;
};

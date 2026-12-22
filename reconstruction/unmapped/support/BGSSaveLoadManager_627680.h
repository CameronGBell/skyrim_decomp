// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BGSSaveLoadManager, BGSSaveLoadManager::sub_14058A810: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSSaveLoadManagerQueue, ~BGSSaveLoadManagerQueue, BGSSaveLoadManagerMode, BGSSaveLoadManagerTimer, g_BGSSaveLoadManagerTimer, g_BGSSaveLoadManagerMode, g_BGSSaveLoadManagerGate, g_BGSSaveLoadManagerChanged, g_BGSSaveLoadManagerBusy, g_BGSSaveLoadManagerScripts, g_BGSSaveLoadManagerWorld, g_BGSSaveLoadManagerState, g_BGSSaveLoadManagerIndex, g_BGSSaveLoadManagerCount, g_BGSSaveLoadManagerSession, g_BGSSaveLoadManagerDefault, g_BGSSaveLoadManagerWorker, g_BGSSaveLoadManagerControl, g_BGSSaveLoadManagerFinal, BGSSaveLoadManagerIsSet, BGSSaveLoadManagerSet, BGSSaveLoadManagerStopScripts, BGSSaveLoadManagerCancelLoads, BGSSaveLoadManagerResetState, BGSSaveLoadManagerClearScripts, BGSSaveLoadManagerClearData, BGSSaveLoadManagerGetAudio, BGSSaveLoadManagerFade, BGSSaveLoadManagerEndSession, BGSSaveLoadManagerNormalReset, BGSSaveLoadManagerSpecialReset, BGSSaveLoadManagerPump, BGSSaveLoadManagerGetContext, BGSSaveLoadManagerComplete, BGSSaveLoadManagerSetControl, BGSSaveLoadManagerFinish, ready, update, instance, queue, unknown, active, disable, reset, setScale: GUESS(low)
#pragma once

class BGSSaveLoadManager
{
public:
    void sub_14058A810(unsigned reason);
};

struct BGSSaveLoadManagerQueue
{
    BGSSaveLoadManagerQueue();
    ~BGSSaveLoadManagerQueue();
    bool ready();
    void update(unsigned mode);

    static BGSSaveLoadManagerQueue& instance()
    {
        static BGSSaveLoadManagerQueue queue;
        return queue;
    }

    char unknown[0x10];
};

struct BGSSaveLoadManagerMode
{
    char unknown[0x20];
    unsigned active;
    void disable(bool immediate, unsigned arg, unsigned flags);
    void reset(unsigned value);
};

struct BGSSaveLoadManagerTimer
{
    void setScale(float scale, bool immediate);
};

extern BGSSaveLoadManagerTimer g_BGSSaveLoadManagerTimer;
extern BGSSaveLoadManagerMode* g_BGSSaveLoadManagerMode;
extern void* g_BGSSaveLoadManagerGate;
extern bool g_BGSSaveLoadManagerChanged;
extern bool g_BGSSaveLoadManagerBusy;
extern void* g_BGSSaveLoadManagerScripts;
extern void* g_BGSSaveLoadManagerWorld;
extern void* g_BGSSaveLoadManagerState;
extern signed char g_BGSSaveLoadManagerIndex;
extern unsigned g_BGSSaveLoadManagerCount;
extern void* g_BGSSaveLoadManagerSession;
extern void* g_BGSSaveLoadManagerDefault;
extern void* g_BGSSaveLoadManagerWorker;
extern void* g_BGSSaveLoadManagerControl;
extern void* g_BGSSaveLoadManagerFinal;

bool BGSSaveLoadManagerIsSet(void* gate);
void BGSSaveLoadManagerSet(void* gate, bool enabled);
void BGSSaveLoadManagerStopScripts(void* scripts);
void BGSSaveLoadManagerCancelLoads(void* world);
void BGSSaveLoadManagerResetState(void* state);
void BGSSaveLoadManagerClearScripts();
void BGSSaveLoadManagerClearData();
void* BGSSaveLoadManagerGetAudio();
void BGSSaveLoadManagerFade(void* audio, unsigned channel, unsigned duration);
void BGSSaveLoadManagerEndSession(void* session);
void BGSSaveLoadManagerNormalReset(void* state);
void BGSSaveLoadManagerSpecialReset(bool mode, unsigned arg, unsigned flags, bool immediate);
void BGSSaveLoadManagerPump(void* worker);
void* BGSSaveLoadManagerGetContext();
void BGSSaveLoadManagerComplete(void* context);
void BGSSaveLoadManagerSetControl(void* control, unsigned mode);
void BGSSaveLoadManagerFinish(void* state);

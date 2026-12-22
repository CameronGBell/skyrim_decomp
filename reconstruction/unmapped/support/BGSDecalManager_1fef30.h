// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BGSDecalManager, BGSDecalManager::ApplyDecal: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSDecalManagerScope, BGSDecalManager_tls_0x768, BGSDecalManagerPoint, BGSDecalManagerPlayer, BGSDecalManagerRequest, BGSDecalManagerTarget, BGSDecalManagerDispatch, BGSDecalManagerBatch, BGSDecalManagerSubmit, BGSDecalManagerEnabled, BGSDecalManagerAlways, BGSDecalManagerRange, BGSDecalManagerObserver, previous, x, y, z, beforePosition, managerState, position, slots, resolve, dispatch, beforeTarget, target, beforeDistanceFlag, ignoreDistance, beforeCount, count, request, force, hasCount, first, second, third, fourth, index, context, active: GUESS(low)
#pragma once

extern __declspec(thread) unsigned BGSDecalManager_tls_0x768;

struct BGSDecalManagerScope
{
    unsigned previous;

    BGSDecalManagerScope() : previous(BGSDecalManager_tls_0x768)
    {
        BGSDecalManager_tls_0x768 = 35;
    }

    ~BGSDecalManagerScope()
    {
        BGSDecalManager_tls_0x768 = previous;
    }
};

struct BGSDecalManagerPoint
{
    float x, y, z;
};

struct BGSDecalManagerPlayer
{
    unsigned char beforePosition[0x54];
    BGSDecalManagerPoint position;
};

struct BGSDecalManagerTarget;
struct BGSDecalManagerDispatch
{
    void* slots[3];
    void* (*resolve)(BGSDecalManagerTarget*);
};

struct BGSDecalManagerTarget
{
    BGSDecalManagerDispatch* dispatch;
};

struct BGSDecalManagerRequest
{
    BGSDecalManagerPoint position;
    unsigned char beforeTarget[0x1C];
    BGSDecalManagerTarget* target;
    unsigned char beforeDistanceFlag[0x8B];
    bool ignoreDistance;
    unsigned char beforeCount[4];
    unsigned count;
};

struct BGSDecalManagerBatch
{
    BGSDecalManagerRequest* request;
    bool force;
    bool hasCount;
    unsigned first, second, third, fourth;
    unsigned index;
    void* context;

    BGSDecalManagerBatch(BGSDecalManagerRequest& source, unsigned a, unsigned b, unsigned c) :
        request(&source), hasCount(source.count > 0), first(a), second(b), third(c)
    {}
};

extern bool BGSDecalManagerEnabled;
extern bool BGSDecalManagerAlways;
extern float BGSDecalManagerRange;
extern BGSDecalManagerPlayer* BGSDecalManagerObserver;
void BGSDecalManagerSubmit(void*, BGSDecalManagerBatch&);

class BGSDecalManager
{
public:
    void ApplyDecal(BGSDecalManagerRequest& request, bool force, void* context);

    unsigned managerState;
    unsigned fourth, third, first, second;
    bool active;
};

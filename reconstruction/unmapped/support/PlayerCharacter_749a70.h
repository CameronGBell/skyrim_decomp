// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// PlayerCharacter, PlayerCharacter::Resurrect_1406A25D0: CRASHLOGGER_PDB(59818@2026.10.24)
// PlayerCharacterHeap, PlayerCharacterPrepare, PlayerCharacterAllocate, g_playerCharacterHeap, g_playerCharacterHeapState, PlayerCharacterProcess, PlayerCharacterProcess::PlayerCharacterProcess, PlayerCharacterProcess::~PlayerCharacterProcess, PlayerCharacterProcess::operator new, PlayerCharacterStart, PlayerCharacterSource, PlayerCharacterSourceTable, PlayerCharacterTable, PlayerCharacterResurrectionManager, PlayerCharacterController, PlayerCharacterNotify, PlayerCharacterLevel, PlayerCharacterGetSource, PlayerCharacterApply, PlayerCharacterReset, PlayerCharacterUpdate, PlayerCharacterFinish, PlayerCharacterRefresh, g_playerCharacterInvalid, g_playerCharacterManager, g_playerCharacterController, unknown00, unknown08, slots, refresh, read, table, process: GUESS(low)
#pragma once

#include <cstddef>

struct PlayerCharacterHeap;
extern PlayerCharacterHeap g_playerCharacterHeap;
extern unsigned g_playerCharacterHeapState;
void PlayerCharacterPrepare(PlayerCharacterHeap*, unsigned*);
void* PlayerCharacterAllocate(PlayerCharacterHeap*, std::size_t, unsigned, bool);

struct PlayerCharacterProcess
{
    unsigned char unknown00[0x140];

    PlayerCharacterProcess();
    ~PlayerCharacterProcess();

// Prepare the shared heap before allocating process storage.
    static inline void* operator new(std::size_t size)
    {
        if (g_playerCharacterHeapState != 2) {
            PlayerCharacterPrepare(&g_playerCharacterHeap, &g_playerCharacterHeapState);
        }
        return PlayerCharacterAllocate(&g_playerCharacterHeap, size, 0, false);
    }
};

class PlayerCharacter;
struct PlayerCharacterSource;
struct PlayerCharacterSourceTable
{
    void* slots[8];
    void (*read)(PlayerCharacterSource*, unsigned*);
};

struct PlayerCharacterSource
{
    PlayerCharacterSourceTable* table;
};

struct PlayerCharacterTable
{
    void* slots[102];
    void (*refresh)(PlayerCharacter*);
};

struct PlayerCharacterResurrectionManager;
struct PlayerCharacterController;
extern unsigned g_playerCharacterInvalid;
extern PlayerCharacterResurrectionManager* g_playerCharacterManager;
extern PlayerCharacterController* g_playerCharacterController;
void PlayerCharacterStart(PlayerCharacterProcess*);
unsigned PlayerCharacterLevel(PlayerCharacter*);
void PlayerCharacterNotify(PlayerCharacterResurrectionManager*, unsigned*, unsigned);
PlayerCharacterSource* PlayerCharacterGetSource(PlayerCharacter*);
void PlayerCharacterApply(PlayerCharacterController*, unsigned);
void PlayerCharacterReset(PlayerCharacterController*);
void PlayerCharacterUpdate(PlayerCharacter*, unsigned, unsigned);
void PlayerCharacterFinish(PlayerCharacter*);

class PlayerCharacter
{
public:
    void Resurrect_1406A25D0();

    PlayerCharacterTable* table;
    unsigned char unknown08[0xF0];
    PlayerCharacterProcess* process;
};

// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BGSScene, BGSScene::WriteToSaveGame_140349290: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSSceneBuffer, Write, BGSSceneForm, SaveBase, BGSSceneAction, BGSSceneActionOps, unknown00, type, unknown40, save, ops, BGSScenePhase, SavePhase, g_BGSSceneValue, unknown28, phaseCount, unknown34, phases, actions, unknown88, actionCount, unknown94, state, flags, unknownB9, currentPhase: GUESS(low)
#pragma once

#include <cstdint>

struct BGSSceneBuffer
{
    void Write(const void* data, unsigned size, unsigned width, unsigned mode);
};

struct BGSSceneForm
{
    std::uint8_t unknown00[0x20];
    void SaveBase(BGSSceneBuffer* buffer);
};

struct BGSSceneAction;
struct BGSSceneActionOps
{
    std::uint8_t unknown00[0x38];
    unsigned (*type)(BGSSceneAction*);
    std::uint8_t unknown40[0x10];
    void (*save)(BGSSceneAction*, BGSSceneBuffer*);
};

struct BGSSceneAction
{
    const BGSSceneActionOps* ops;
};

struct BGSScenePhase
{
    void SavePhase(BGSSceneBuffer* buffer);
};

extern unsigned g_BGSSceneValue;

class BGSScene : public BGSSceneForm
{
public:
    void WriteToSaveGame_140349290(BGSSceneBuffer* buffer);

    BGSScenePhase** phases;       // 20
    std::uint8_t unknown28[8];
    unsigned phaseCount;          // 30
    std::uint8_t unknown34[0x4C];
    BGSSceneAction** actions;     // 80
    std::uint8_t unknown88[8];
    unsigned actionCount;         // 90
    std::uint8_t unknown94[0x1C];
    std::uint8_t state;           // B0
    std::uint8_t flags[8];        // B1
    std::uint8_t unknownB9[3];
    unsigned currentPhase;        // BC
};

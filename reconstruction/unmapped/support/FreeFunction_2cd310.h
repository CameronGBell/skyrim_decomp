// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// BSParticleSystemManager, GetMasterParticleSystemAtUnlocked: CRASHLOGGER_PDB(59818@2026.10.24)
// g_defaultChildFloat, g_particleSystemManager, ChildProcessArgs, ProcessChild_2cd310: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern float g_defaultChildFloat;
extern void* g_particleSystemManager;

struct ChildProcessArgs {
    float value;
    int32_t flag;
};

extern "C" void GetMasterParticleSystemAtUnlocked(void* manager, ChildProcessArgs* args, uint32_t index);
extern "C" void ProcessChild_2cd310(uint64_t child);

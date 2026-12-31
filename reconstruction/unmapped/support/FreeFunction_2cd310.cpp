// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// 0x2cd310 ProcessChild_2cd310
// Adapted bodies: none
#include "FreeFunction_2cd310.h"

// Queries the particle system manager for the child index using default parameters.
extern "C" void ProcessChild_2cd310(uint64_t child) {
    ChildProcessArgs args;
    args.value = g_defaultChildFloat;
    args.flag = 1;
    uint32_t index = static_cast<uint32_t>(child);
    GetMasterParticleSystemAtUnlocked(g_particleSystemManager, &args, index);
}

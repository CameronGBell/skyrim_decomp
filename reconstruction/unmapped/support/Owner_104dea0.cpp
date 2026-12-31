// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through HavokObj_b97e50.h).
// Code origin: original reconstruction from the pinned image listing; uses the merged Objaaece0.h and HavokObj_b97e50.h.
// SPDX-License-Identifier: CC0-1.0
// 0x104dea0 Owner_104dea0::Function104dea0
// CI hash: 0x104dea0 ?Function104dea0@Owner_104dea0@@QEAA_NXZ
// Adapted bodies: none.
#include "Owner_104dea0.h"

// Saves the physics data into a temporary stream object and returns whether the save succeeded.
bool Owner_104dea0::Function104dea0()
{
    Objaaece0     stream;
    Flags_b97e50  flags{ 1 };
    void*         writer = reinterpret_cast<void*>(stream.unk10);
    void*         data = GetPhysicsData();
    Result_b97e50 result = HavokObj_b97e50::Functionb97e50(data, writer, flags, nullptr, false);
    return result.value != 0;
}

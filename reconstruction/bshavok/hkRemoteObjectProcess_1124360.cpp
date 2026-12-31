// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x1124360 hkRemoteObjectProcess::Create
// CI hash: 0x1124360 ?Create@hkRemoteObjectProcess@@SAPEAVhkProcess@@XZ
// Adapted bodies: none
#include "hkRemoteObjectProcess_1124360.h"

// Makes the process; the caller only knows it as an hkProcess.
hkProcess* hkRemoteObjectProcess::Create()
{
    return new hkRemoteObjectProcess;
}

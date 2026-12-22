// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (pinned image listing and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// 0xf82620 NiPathController::SaveBinary_140CEE480
// Adapted bodies: none
#include "NiPathController_f82620.h"

// Serialize path controller state and linked path data objects into the binary stream.
void NiPathController::SaveBinary_140CEE480(PathCtrlStream& stream)
{
    SaveBaseBinary(stream);
    WritePathCtrlVal(stream, flags48);
    WritePathCtrlVal(stream, field84);
    WritePathCtrlVal(stream, field74);
    WritePathCtrlVal(stream, field78);
    WritePathCtrlVal(stream, field7C);
    stream.SaveLinkID(link58);
    stream.SaveLinkID(link60);
}

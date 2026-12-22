// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf82380 NiPathController::LoadBinary_140CEE1E0
// Adapted bodies: none.
#include "NiPathController_f82380.h"

// Load path controller fields and two object link IDs from the binary stream.
void NiPathController::LoadBinary_140CEE1E0(PathNiStream* a_stream)
{
    BaseLoadBinary(a_stream);

    a_stream->binaryStream298->ReadVal(flags48);

    {
        std::int32_t bankDir;
        a_stream->binaryStream298->ReadVal(bankDir);
        bankDir84 = bankDir;
    }

    a_stream->binaryStream298->ReadVal(maxBankAngle74);
    a_stream->binaryStream298->ReadVal(smoothing78);
    a_stream->binaryStream298->ReadVal(followAxis7C);

    a_stream->LoadLinkID();
    a_stream->LoadLinkID();
}

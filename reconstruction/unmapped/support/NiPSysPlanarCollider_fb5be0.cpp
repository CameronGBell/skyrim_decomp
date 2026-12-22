// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xfb5be0 NiPSysPlanarCollider::SaveBinary_140D1D470
// Adapted bodies: none
#include "NiPSysPlanarCollider_fb5be0.h"

// Save the base collider fields, link id, planar extents, and axis vectors to the stream.
void NiPSysPlanarCollider::SaveBinary_140D1D470(NiStream_fb5be0* a_stream)
{
    SaveBinaryBase(a_stream);
    a_stream->WriteLinkId(field40);
    a_stream->binaryStream2A0->Write(&field48, 4u, 4u);
    a_stream->binaryStream2A0->Write(&field4C, 4u, 4u);
    vec50.Functionedc070(a_stream);
    vec5C.Functionedc070(a_stream);
}

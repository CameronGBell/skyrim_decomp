// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (pinned image listing and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// 0x1228a30 MovementAgentPathFollowerFlight::Func12_1411136D0
// Adapted bodies: none
#include "MovementAgentPathFollowerFlight_1228a30.h"

// Deserialize flight path-follower state and splines from a save stream.
void MovementAgentPathFollowerFlight::Func12_1411136D0(FlightStream* stream)
{
    std::uint32_t value38;
    stream->ReadUInt32(&value38);
    field38 = value38;

    float discarded;
    stream->ReadFloat(&discarded);
    stream->ReadFloat(&discarded);
    stream->ReadFloat(&discarded);

    stream->ReadFloat(&field50);
    stream->ReadFloat(&field54);
    stream->ReadField40(&field40);
    stream->ReadField48(&field48);
    stream->ReadFloat(&field3C);
    stream->ReadUInt32(&field58);
    stream->ReadUInt32(&field5C);
    stream->ReadSpline(&spline60);

    FlightSpline discardedSpline;
    stream->ReadSpline(&discardedSpline);
}

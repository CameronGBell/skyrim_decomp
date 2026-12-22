// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1228880 MovementAgentPathFollowerFlight::Func11_141113520
// CI hash: 0x1228880 ?Func11_141113520@MovementAgentPathFollowerFlight@@QEAAXPEAUFlightWriter1228880@@@Z
// Adapted bodies: none.
#include "MovementAgentPathFollowerFlight_1228880.h"

// Write the flight settings, path and point coordinates followed by the link count.
void MovementAgentPathFollowerFlight::Func11_141113520(FlightWriter1228880* writer)
{
    writer->writeUnsigned(mode);
    writer->writeFloat(0.0f);
    writer->writeFloat(0.0f);
    writer->writeFloat(0.0f);
    writer->writeFloat(height);
    writer->writeFloat(distance);
    writer->writeSource(&source);
    writer->writeDestination(&destination);
    writer->writeFloat(speed);
    writer->writeUnsigned(flags);
    writer->writeUnsigned(stage);
    FlightWritePath1228880(writer, &path);

    FlightSnapshot1228880 snapshot;
    const unsigned count = snapshot.points.count;
    writer->writeUnsigned(count);
    for (unsigned i = 0; i < count; ++i) {
        const auto& point = snapshot.points.data[i];
        writer->writeFloat(point.x);
        writer->writeFloat(point.y);
        writer->writeFloat(point.z);
    }
    writer->writeUnsigned(snapshot.links.count);
}

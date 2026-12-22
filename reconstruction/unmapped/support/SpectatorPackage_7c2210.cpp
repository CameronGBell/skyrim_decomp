// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x7c2210 SpectatorPackage::ReadFromSaveGame
// Adapted bodies: none.
#include "SpectatorPackage_7c2210.h"

// Restore the package and its spectators, converting saved ages back into timestamps.
void SpectatorPackage::ReadFromSaveGame(SpectatorPackageReader* reader)
{
    ReadBase(reader);
    unsigned age = 0;
    reader->Load(&age, 4, 4);
    startTime = g_spectatorPackageTime - age;
    reader->Load(&valueE4, 4, 4);
    reader->Load(&valueE8, 4, 4);
    reader->Load(&valueEC, 4, 4);
    reader->Load(&flagF0, 1, 1);
    reader->Load(position, 12, 4);

    const unsigned count = reader->ReadCount();
    spectators.Resize(count);
    for (unsigned i = 0; i < count; ++i) {
        auto& entry = spectators.entries[i];
        reader->Load(&entry.value08, 4, 4);
        unsigned elapsed = 0;
        reader->Load(&elapsed, 4, 4);
        entry.timestamp = GetTickCount() - elapsed;
        reader->Load(&entry.value18, 4, 4);
        reader->Load(entry.position, 12, 4);
        reader->Load(entry.destination, 12, 4);
        reader->Load(&entry.flag34, 1, 1);
        reader->Load(&entry.flag35, 1, 1);
        reader->ReadReference(&entry.subject);
        reader->ReadReference(&entry.target);
    }
}

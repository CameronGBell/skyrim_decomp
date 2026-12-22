// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7fb000 Projectile::WriteToSaveGame
// Adapted bodies: none.
#include "Projectile_7fb000.h"

// Save projectile state and patch the impact count after writing the nonempty entries.
void Projectile::WriteToSaveGame(ProjectileBuffer* buffer)
{
    ProjectileWriteBase(buffer);
    buffer->ProjectileWriteWord(flags);
    buffer->ProjectileWriteWord(value190);
    buffer->ProjectileWriteWord(value198);
    buffer->ProjectileWriteWord(value194);
    buffer->ProjectileWriteWord(value19C);
    buffer->ProjectileWriteWord(value1A0);
    buffer->ProjectileWriteWord(value1A4);
    buffer->ProjectileWriteWord(value1A8);
    buffer->ProjectileWriteWord(value1AC);
    buffer->ProjectileWriteForm(spell, 0);
    buffer->ProjectileWriteForm(effect, 0);

    unsigned handle = sourceHandle;
    buffer->ProjectileWriteHandle(&handle, 0);
    handle = targetHandle;
    buffer->ProjectileWriteHandle(&handle, 0);
    buffer->ProjectileWriteData(position, sizeof(position), sizeof(float), 0);
    buffer->ProjectileWriteWord(value1C8);
    buffer->ProjectileWriteWord(value1CC);
    buffer->ProjectileWriteBlock(rotation, sizeof(rotation), 0);
    buffer->ProjectileWriteData(velocity, sizeof(velocity), sizeof(float), 0);
    buffer->ProjectileWriteWord(valueE0);
    buffer->ProjectileWriteWord(value1B0);
    buffer->ProjectileWriteWord(value1B4);

    unsigned causeID = cause ? cause->id : ~0u;
    buffer->ProjectileWriteWord(causeID);
    bool hasExtra = extra != nullptr;
    buffer->ProjectileWriteData(&hasExtra, sizeof(hasExtra), 1, 0);
    if (hasExtra) {
        extra->ProjectileWriteExtra(buffer);
    }

    unsigned count = 0;
    unsigned mark = buffer->ProjectileReserveCount();
    for (auto* node = &impacts; node; node = node->next) {
        if (node->impact) {
            node->impact->ProjectileWriteImpact(buffer);
            ++count;
        }
    }
    buffer->ProjectileWriteCount(count, mark);
    buffer->ProjectileWriteData(direction, sizeof(direction), sizeof(float), 0);
    buffer->ProjectileWriteForm(weapon, 0);
    buffer->ProjectileWriteWord(value1D0);
    buffer->ProjectileWriteForm(ammo, 0);
    buffer->ProjectileWriteWord(value168);
}

// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7e5180 Explosion::WriteToSaveGame
// Adapted bodies: none.
#include "Explosion_7e5180.h"

// Save the explosion state, its references and any attached payload in stream order.
void Explosion::WriteToSaveGame(BGSSaveGameBuffer* buffer)
{
    ExplosionSaveBase(buffer);
    buffer->SaveDataEndian(&valueA8, 4, 4, 0);
    buffer->SaveDataEndian(&valueAC, 4, 4, 0);
    buffer->SaveDataEndian(&valueB4, 4, 4, 0);
    buffer->SaveDataEndian(&valueB8, 4, 4, 0);
    buffer->SaveDataEndian(&value144, 4, 4, 0);
    buffer->SaveDataEndian(&value120, 4, 4, 0);
    buffer->SaveDataEndian(&valueB0, 4, 4, 0);
    buffer->SaveDataEndian(&valueBC, 4, 4, 0);
    buffer->SaveDataEndian(&vector124, 12, 4, 0);
    buffer->SaveDataEndian(&vector130, 12, 4, 0);
    buffer->SaveDataEndian(&value13C, 4, 4, 0);

    unsigned handle = handleF8;
    buffer->ExplosionWriteHandle(&handle, 0);
    handle = handleFC;
    buffer->ExplosionWriteHandle(&handle, 0);
    handle = handle100;
    buffer->ExplosionWriteHandle(&handle, 0);
    buffer->ExplosionWriteReference(reference, 0);
    buffer->SaveDataEndian(&value140, 4, 4, 0);

    unsigned sourceID = source ? source->id : 0xffffffffu;
    buffer->SaveDataEndian(&sourceID, 4, 4, 0);
    bool attached = attachment != nullptr;
    buffer->SaveDataEndian(&attached, 1, 1, 0);
    if (attached) {
        auto& payload = attachment->payload;
        payload.methods->save(&payload, buffer);
    }
}

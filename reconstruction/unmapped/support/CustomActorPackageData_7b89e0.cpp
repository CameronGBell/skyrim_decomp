// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; class name from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x7b89e0 CustomActorPackageData::Func6_14070DD30
// CI hash: 0x7b89e0 ?LoadGame@CustomActorPackageData@@QEAAXPEAVPackageLoadBuffer@@@Z
// Adapted bodies: none
#include "CustomActorPackageData_7b89e0.h"

// Loads base package data, creates the named sub-data object from the factory map, and loads its state.
void CustomActorPackageData::LoadGame(PackageLoadBuffer* a_buf)
{
    baseData.LoadGame(a_buf);
    PackageSubData* created = nullptr;
    PackageFixedString typeName;
    a_buf->ReadTypeName(&typeName);
    PackageFactoryMap* map = GetPackageFactoryMap();
    std::uint32_t hash;
    HashPackageKey(&hash, typeName.data);
    if (map->entries != nullptr) {
        const PackageFactoryEntry* entry = &map->entries[hash & (map->capacity - 1U)];
        if (entry->next != nullptr) {
            PackageSubDataFactory* factory = nullptr;
            bool found = false;
            do {
                if (entry->key == typeName.data) {
                    factory = entry->value;
                    found = true;
                } else {
                    entry = entry->next;
                }
            } while (!found && entry != map->sentinel);
            if (factory != nullptr) {
                created = factory->Create();
            }
        }
    }
    subData = created;
    if (created != nullptr) {
        created->LoadGame(a_buf, this);
    }
}

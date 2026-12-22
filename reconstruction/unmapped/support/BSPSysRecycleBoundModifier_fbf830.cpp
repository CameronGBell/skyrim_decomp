// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xfbf830 BSPSysRecycleBoundModifier::ProcessClone
// Adapted bodies: none.
#include "BSPSysRecycleBoundModifier_fbf830.h"

// Rebinds the cloned recycle bound modifier to the cloned bound object from the cloning map.
void BSPSysRecycleBoundModifier::ProcessClone(NiCloningProcess& a_cloning)
{
    NiPSysModifier::ProcessClone(a_cloning);

    BSPSysRecycleBoundModifier* clone = nullptr;
    {
        std::uint32_t hash;
        CRC32Calculator::SizeOf64(&hash, this);
        if (a_cloning.buckets28 != nullptr) {
            const std::uint32_t index = hash & (a_cloning.bucketCount0C - 1u);
            const RecycleBoundCloneEntry* entry = &a_cloning.buckets28[index];
            if (entry->next != nullptr) {
                do {
                    if (entry->key == this) {
                        clone = static_cast<BSPSysRecycleBoundModifier*>(entry->value);
                        break;
                    }
                    entry = entry->next;
                } while (entry != a_cloning.sentinel18);
            }
        }
    }

    RecycleBoundObject* clonedBound = nullptr;
    {
        RecycleBoundObject* const key = boundObject48.ptr;
        std::uint32_t hash;
        CRC32Calculator::SizeOf64(&hash, key);
        if (a_cloning.buckets28 != nullptr) {
            const std::uint32_t index = hash & (a_cloning.bucketCount0C - 1u);
            const RecycleBoundCloneEntry* entry = &a_cloning.buckets28[index];
            if (entry->next != nullptr) {
                do {
                    if (entry->key == key) {
                        clonedBound = static_cast<RecycleBoundObject*>(entry->value);
                        break;
                    }
                    entry = entry->next;
                } while (entry != a_cloning.sentinel18);
            }
        }
    }

    clone->boundObject48.Reset(clonedBound);
}

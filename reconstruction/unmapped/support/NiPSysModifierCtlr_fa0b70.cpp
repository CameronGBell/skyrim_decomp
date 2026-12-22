// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xfa0b70 NiPSysModifierCtlr::ProcessClone_140D0A2E0
// Adapted bodies: none.
#include "NiPSysModifierCtlr_fa0b70.h"

// Remaps the cloned modifier controller's modifier58 pointer via a_process when both targets exist.
void NiPSysModifierCtlr::ProcessClone_140D0A2E0(CloneProcessfa0b70* a_process)
{
    BaseProcessCloneF630D0(a_process);

    void* found = nullptr;
    CloneHashfa0b70 hash;
    HashPtrCE25F0(&hash, this);
    if (CloneEntryfa0b70* buckets = a_process->buckets28) {
        CloneEntryfa0b70* entry = &buckets[hash.value & (a_process->capacity0C - 1)];
        if (entry->next) {
            do {
                if (entry->key == this) {
                    found = entry->value;
                    break;
                }
                entry = entry->next;
            } while (entry != a_process->sentinel18);
        }
    }

    NiPSysModifierCtlr* clone = static_cast<NiPSysModifierCtlr*>(found);
    if (target38 && clone->target38) {
        void* mod = modifier58;
        HashPtrCE25F0(&hash, mod);
        if (CloneEntryfa0b70* buckets = a_process->buckets28) {
            CloneEntryfa0b70* entry = &buckets[hash.value & (a_process->capacity0C - 1)];
            if (entry->next) {
                do {
                    if (entry->key == mod) {
                        found = entry->value;
                        break;
                    }
                    entry = entry->next;
                } while (entry != a_process->sentinel18);
            }
        }
        clone->modifier58 = found;
    }
}

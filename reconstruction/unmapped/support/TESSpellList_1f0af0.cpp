// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1f0af0 TESSpellList::CopyComponent
// Adapted bodies: none.
#include "TESSpellList_1f0af0.h"

// Copy the three lists, reusing existing arrays when their counts agree.
void TESSpellList::CopyComponent(BaseFormComponent* component)
{
    auto* source = dynamic_cast<TESSpellList*>(component);
    if (!source) {
        return;
    }

    if (source->data) {
// NOTE: The original assumes successful allocation before copying entries.
        if (!data) {
            data = new TESSpellListData;
        }

        if (source->data->spellCount != data->spellCount) {
            delete[] data->spells;
            data->spells = nullptr;
        }
        if (source->data->spellCount) {
            if (source->data->spellCount != data->spellCount) {
                data->spells = new void*[source->data->spellCount];
                data->spellCount = source->data->spellCount;
            }
            for (unsigned i = 0; i < source->data->spellCount; ++i) {
                data->spells[i] = source->data->spells[i];
            }
        } else {
            data->spellCount = 0;
        }

        if (source->data->leveledCount != data->leveledCount) {
            delete[] data->leveled;
            data->leveled = nullptr;
        }
        if (source->data->leveledCount) {
            if (source->data->leveledCount != data->leveledCount) {
                data->leveled = new TESSpellListEntry[source->data->leveledCount];
                data->leveledCount = source->data->leveledCount;
            }
            for (unsigned i = 0; i < source->data->leveledCount; ++i) {
                data->leveled[i] = source->data->leveled[i];
            }
        } else {
            data->leveledCount = 0;
        }

        if (source->data->shoutCount != data->shoutCount) {
            delete[] data->shouts;
            data->shouts = nullptr;
        }
        if (source->data->shoutCount) {
            if (source->data->shoutCount != data->shoutCount) {
                data->shouts = new TESSpellListEntry[source->data->shoutCount];
                data->shoutCount = source->data->shoutCount;
            }
            for (unsigned i = 0; i < source->data->shoutCount; ++i) {
                data->shouts[i] = source->data->shouts[i];
            }
        } else {
            data->shoutCount = 0;
        }
    } else {
        Clear();
    }
}

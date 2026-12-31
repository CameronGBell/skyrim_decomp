// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa6a940 Functiona6a940
// Adapted bodies: none.
#include "FreeFunction_a6a940.h"

// Synchronizes checked mod states from a_self->entries into TESDataHandler, commits the list, and clears entries.
void Functiona6a940(Owner_a6a940* a_self)
{
    FileArray_a6a940<TESFile_a6a940*> files;
    for (std::uint32_t i = 0; i < a_self->entries.Size(); ++i) {
        Entry_a6a940* const entry = a_self->entries[i];
        // literal: OBSERVED; empty string
        const char* const name = entry->name != nullptr ? entry->name : "";
        TESFile_a6a940* const file = g_dataHandler_a6a940->LookupModByName(name);
        if (file != nullptr) {
            entry->SetActive(entry->enabled && !entry->blocked);
            file->SetChecked(entry->enabled);
            files.Add(file);
        }
    }
    ProcessFiles_1c0550(&files);
    g_dataHandler_a6a940->Update(true);
    ClearEntries_a77130(&a_self->entries);
    Notify_57f8e0();
}

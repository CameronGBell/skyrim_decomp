// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1ccd50 TESFile::SeekForm
// Adapted bodies: none.
#include "TESFile_1ccd50.h"

// Try the form's own lookup first, then scan records by type and ID, skipping rejected groups.
bool TESFile::SeekForm(TESFileSeekFormObject* form)
{
    bool found = false;
    if (form && open && ((TESFileSeekFormUseCache && cache && cacheReady) || (stream && stream->ready))) {
        if (form->dispatch->seek(form, this)) {
            return true;
        }

        SeekFormReset(true);
        while (current.type == TESFileSeekFormTypes[1].type) {
            SeekFormAdvance(true, 0);
        }

        const unsigned wantedType = TESFileSeekFormTypes[form->dispatch->getType(form)].type;
        const unsigned wantedId = form->id;
        bool searching = true;
        while (current.type && searching) {
            if (current.type == TESFileSeekFormTypes[2].type) {
                if (!form->dispatch->acceptGroup(form, &current, true, 0)) {
                    if (current.type == TESFileSeekFormTypes[2].type) {
                        current.size -= sizeof(current);
                        current.type = 0;
                        SeekFormSkip(0);
                    }
                    continue;
                }
            } else if (current.type == wantedType && current.id == wantedId) {
                searching = false;
                found = true;
                continue;
            }
            SeekFormAdvance(true, 0);
        }
    }
    return found;
}

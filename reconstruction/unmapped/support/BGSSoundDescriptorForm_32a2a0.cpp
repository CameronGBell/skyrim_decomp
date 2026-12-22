// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x32a2a0 BGSSoundDescriptorForm::InitItemImpl
// Adapted bodies: none.

#include "BGSSoundDescriptorForm_32a2a0.h"

// Initializes the sound descriptor, removes any pending form ID entry, and updates the form flag.
void BGSSoundDescriptorForm::InitItemImpl()
{
    std::uint32_t flags = formFlags10;
    if (TestSoundFormFlag(flags, 3))
    {
        return;
    }

    if (!TestSoundFormFlag(flags, 5) || descriptor28)
    {
        // NOTE: original dereferences descriptor28 without null check when bit 5 is clear.
        descriptor28->InitDescriptor(this);

        std::uint32_t id = formID14;
        if (g_soundFormIds.FindId(id) != 0xFFFFFFFFu)
        {
            g_soundFormIds.EraseId(id);
            GetSoundAudioMgr()->RegisterSound(editorId20, 0x200);
        }
    }

    SetSoundFormFlag(this, true);
}

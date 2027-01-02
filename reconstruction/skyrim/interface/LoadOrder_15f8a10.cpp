// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15f8a10 LoadOrder::Rebuild
// CI hash: 0x15f8a10 ?Rebuild@LoadOrder@@QEAAXXZ
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none
// contents, enabled, entries, entry: GUESS(low)
#include "LoadOrder_15f8a10.h"

// Makes the lines again from the content there is now, and shows the selected one in the panel at the side.
void LoadOrder::Rebuild()
{
    focus = 0;
    sidePanel->SetFocus(false);
    bounds.Set(0.0f, 0.0f, 3840.0f, (g_unk20db8b8 + 1.0f) * 2160.0f);

    ShownContents contents;
    CollectShownContents(contents.items);
    lineCount = static_cast<std::int32_t>(contents.items.size());
    {
        // Filling the list also counts the lines that are switched on.
        std::uint32_t enabled = 0;
        list->Fill(contents.items, &enabled);
        enabledCount = enabled;
    }

    LoadOrderEntry* const* const entries = static_cast<LoadOrderEntry* const*>(list->entries.data);
    LoadOrderEntry* const        entry = entries[list->selected];
    if (entry) {
        sidePanel->Show(entry->Unknown0E(), ItemsOf(entry), true, entry->content->GetUnkD5());
        meter->SetNeeded(static_cast<std::int32_t>(entry->content->unkB0));
    } else {
        sidePanel->Show(Localize(g_noContentFound), std::vector<std::string>(), true, 0);
        meter->SetNeeded(0);
    }
}

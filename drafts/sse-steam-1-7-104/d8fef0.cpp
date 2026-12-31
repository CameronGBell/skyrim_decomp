// Near miss: 99.5% | register-schedule
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd8fef0 GFxEditTextCharacter::RebuildLinkZones_d8fef0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none
#include "include/d8fef0/GFxEditTextCharacter_d8fef0.h"

// Forgets what the mice do and makes one zone for each stretch of text with the same link.
void GFxEditTextCharacter::RebuildLinkZones_d8fef0()
{
    if (links) {
        memset(links->mice, 0, sizeof(links->mice));
        links->zones.Resize(0);

        StyledText* const   text = document->styledText;
        String              url;
        std::size_t         start = 0;
        std::size_t         length = 0;
        const std::uint32_t count = text->GetParagraphCount();
        for (std::uint32_t i = 0; i < count; ++i) {
            Paragraph* const paragraph = text->GetParagraph(i);
            for (FormatRunIterator run = paragraph->GetIterator(); !run.IsFinished(); ++run) {
                const std::size_t runStart = (*run).start + paragraph->start;
                if ((*run).format->IsUrlSet()) {
                    if (!url.IsEmpty()) {
                        if (runStart == start + length && strcmp(url.GetText(), (*run).format->url.GetText()) == 0) {
                            length += (*run).length;
                        } else {
                            LinkData data;
                            data.savedText = document->GetStyledText()->CopyPart(start, start + length);
                            links->zones.Insert(start, length, data);
                            url.Clear();
                        }
                    }
                    if (url.IsEmpty()) {
                        start = runStart;
                        length = (*run).length;
                        url = (*run).format->url;
                    }
                }
            }
        }
        if (!url.IsEmpty()) {
            LinkData data;
            data.savedText = document->GetStyledText()->CopyPart(start, start + length);
            links->zones.Insert(start, length, data);
        }
    }
}

// Source exposure: mixed (community headers; CrashLogger PDB names; the project's earlier draft of 0xd956a0; the pinned image listing).
// Code origin: adapted from the project's earlier draft of 0xd956a0 (drafts/sse-steam-1-7-104) and written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd956a0 GFxEditTextCharacter::FollowLink
// Adapted bodies: GFxEditTextCharacter::FollowLink, from the project's earlier draft of 0xd956a0.
#include "GFxEditTextCharacter_d956a0.h"

// Handles a release event over the text: a release that does not land on a selectable link is still
// consumed, while any other event is not. A link invokes its script expression (with an optional call
// argument after the comma) on the parent character when there is one, otherwise on the movie.
bool GFxEditTextCharacter::FollowLink(const GFxEventId& a_event)
{
    if (a_event.id == GFxEventId::kRelease) {
        if (!IsSelectable() || !(document->text->flags & StyledText::kHasLinks)) {
            return true;
        }
        Pointd956a0 position;
        if (!GetMousePosition_d94f20(a_event.mouseIndex, &position, nullptr)) {
            return true;
        }
        const std::size_t index = document->GetCharIndexAtPoint_e4cb30(position.x, position.y);
        if (index == DocView::kNoCharacter) {
            return true;
        }
        const TextFormat* format;
        if (!document->text->GetFormatAt_e41ca0(&format, nullptr, index) || !format->IsUrlSet_d94ef0()) {
            return true;
        }

        const char*         url = format->url.c_str();
        GFxMovieRoot* const movie = GetMovieRoot();
        const std::size_t   prefixLength = sizeof(g_functionLinkPrefix1a302e8) - 1;
        if (movie && CompareNoCase_cfe300(url, g_functionLinkPrefix1a302e8, prefixLength) == 0) {
            url += prefixLength;
            const char*       comma = std::strchr(url, ',');
            GString           name;
            CallValue         argument;
            std::uint32_t     argumentCount = 0;
            if (comma) {
                name.AppendString(url, comma - url);
                ++comma;
                argumentCount = 1;
                argument.SetString(comma);
            } else {
                name = url;
            }

            CallValue                  result;
            const GPtr<GFxASCharacter> holder(parent);
            GFxASCharacter*            target;
            if (holder && (target = holder->scriptPart.ToCharacter_d14810()) != nullptr) {
                movie->InvokeAlias_d4adb0(target, name.c_str(), &result, &argument, argumentCount);
            } else {
                movie->Invoke(name.c_str(), &result, &argument, argumentCount);
            }
        }
        return true;
    }
    return false;
}

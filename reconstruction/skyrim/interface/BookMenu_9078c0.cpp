// Source exposure: mixed (the pinned image listing; sibling sources; community declarations; CrashLogger PDB names; run-time type information through the included headers; names of the 2013 symbol map in included headers).
// Code origin: drafted from the pinned image listing before the cited sibling body was read; the names of the parameters and locals were then taken from it.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141250000_8_f4.cpp:1069
// 0x9078c0 BookMenu::PrepareBookText
// inTag, tagName, texturePath, texture, index, path: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); most are spelled there with type prefixes
// Adapted bodies: BookMenu::PrepareBookText, named after the match with the parameters and locals of the cited sibling body
#include "BookMenu_9078c0.h"

// Loads the picture of every image tag into the menu's textures. Inside a tag double quotes become single ones, and a carriage return
// becomes a space everywhere.
void BookMenu::PrepareBookText(char* a_bookText, std::uint32_t a_strLength)
{
    bool inTag = false;
    for (std::uint32_t i = 0; i < a_strLength; ++i) {
        if (a_bookText[i] == '<') {
            // NOTE: original; the test makes no difference
            if (!inTag) {
                inTag = true;
            }

            char tagName[4] = { 0 };
            strncpy_s(tagName, sizeof(tagName), a_bookText + 1 + i, sizeof(tagName) - 1);
            // literal: OBSERVED; compared inline
            if (std::strcmp(tagName, "img") == 0) {
                char                 texturePath[260] = { 0 };
                NiPointer<NiTexture> texture;
                GetIMGTagFilename(a_bookText, a_strLength, i, texturePath);
                if (texturePath[0]) {
                    const std::uint32_t index = bookTextures.Add();
                    const BSFixedString path(texturePath);
                    if (path.HasValue() > kExtensionLength && _stricmp(g_pngExtension196ffa0, texturePath + (path.HasValue() - kExtensionLength)) == 0) {
                        bookTextures[index].LoadPNG(path);
                    } else if (LoadTexture(texturePath, texture, true, false, kTextureKind, false, false) == 0 && texture) {
                        if (texture->name.HasValue() == 0) {
                            texture->name.Copy(path);
                        }
                        bookTextures[index].SetTexture(texture.get());
                    }
                }
            }
        }

        if (inTag) {
            if (a_bookText[i] == '>') {
                inTag = false;
            } else if (a_bookText[i] == '"') {
                a_bookText[i] = '\'';
            }
        }
        if (a_bookText[i] == '\r') {
            a_bookText[i] = ' ';
        }
    }
}

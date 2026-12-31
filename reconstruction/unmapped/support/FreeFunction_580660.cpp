// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged neighbour FreeFunction_57fe00.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x580660 SendTranslations
// CI hash: 0x580660 ?SendTranslations@@YAXAEAV?$vector@PEBDV?$allocator@PEBD@std@@@std@@@Z
// kTranslationEvent, kNoTranslation, i, name, key, translation, result, nameText, translationText, arguments: GUESS(low)
// Adapted bodies: none
#include "FreeFunction_580660.h"

namespace
{
constexpr std::uint32_t kTranslationEvent = 15;
constexpr std::int32_t  kNoTranslation = -8;
}

// Looks up the translation of each name, whose key is the name behind a dollar sign, and sends both in an event.
void SendTranslations(std::vector<const char*>& a_names)
{
    for (int i = 0; i < a_names.size(); ++i) {
        const char* const name = *(a_names.begin() + i);

        std::string key;
        key.assign(g_translationMark18f0420, 1);
        key.append(name);

        std::string        translation;
        const std::int32_t result = Function57fa00(key.c_str(), translation) ? 0 : kNoTranslation;

        const char* const        nameText = name;
        const char* const        translationText = translation.c_str();
        std::vector<const char*> arguments;
        arguments.push_back(nameText);
        arguments.push_back(translationText);
        Function15bb460(kTranslationEvent, arguments, result);
    }
}

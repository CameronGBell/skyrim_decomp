// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x26f610 TESFurniture::GetActivateText
// Adapted bodies: none.
#include "TESFurniture_26f610.h"

// Test one marker option by its bit number.
static inline bool FurnitureTestBit(unsigned flags, unsigned bit)
{
    return ((flags >> bit) & 1) != 0;
}

// Check the first marker when the reference has marker data.
static inline bool FurnitureHasMarker(FurnitureReference* reference, unsigned bit)
{
    auto* node = reference->table->node(reference);
    if (!node) {
        return false;
    }
    auto* markers = FurnitureFindMarkers(node, &g_furnitureMarkerKey);
    if (!markers || markers->count <= 0) {
        return false;
    }
    auto* marker = FurnitureGetMarker(markers, 0);
    if (!marker) {
        return false;
    }
    bool enabled = FurnitureTestBit(marker->flags, bit);
    return enabled;
}

// Choose the activation prompt from the first marker and warn about restricted bed use.
bool TESFurniture::GetActivateText(FurnitureReference* reference, FurnitureString& text)
{
    auto* keyword = FurnitureGetDefault(0xB3);
    if (useDefault) {
        auto* prompt = g_furnitureUse;
        FurnitureFormat(text, g_furnitureFormat, prompt, FurnitureName(reference));
        return true;
    } else {
        if (FurnitureHasMarker(reference, 1)) {
            if (FurnitureGetOwner(reference) && !FurnitureCanUse(reference, g_furniturePlayer, true, 0)) {
                auto* warning = g_furnitureWarning;
                auto* prompt = g_furnitureSleep;
                FurnitureFormat(text, g_furnitureWarningFormat, prompt, FurnitureName(reference), warning);
            } else {
                auto* prompt = g_furnitureSleep;
                FurnitureFormat(text, g_furnitureFormat, prompt, FurnitureName(reference));
            }
            return true;
        }
        if (FurnitureHasMarker(reference, 0) && !keywords.table->contains(&keywords, keyword)) {
            auto* prompt = g_furnitureSit;
            FurnitureFormat(text, g_furnitureFormat, prompt, FurnitureName(reference));
            return true;
        }
    }
    auto* prompt = g_furnitureUse;
    FurnitureFormat(text, g_furnitureFormat, prompt, FurnitureName(reference));
    return true;
}

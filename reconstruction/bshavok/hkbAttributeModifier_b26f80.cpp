// Source exposure: mixed (the pinned image listing; through hkbModifier.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb26f80 hkbAttributeModifier::applyAssignments
// Adapted bodies: none
#include "hkbAttributeModifier_b26f80.h"

// The number that a_to's graph uses for the attribute that has the number a_id in a_from's graph, or -1.
inline std::int32_t Translate(const hkbSymbolIdMap* a_from, const hkbSymbolIdMap* a_to, std::int32_t a_id)
{
    if (a_from == a_to) {
        return a_id;
    }
    if (a_from) {
        a_id = a_from->ToShared(a_id);
    }
    if (a_id == -1 || !a_to) {
        return a_id;
    }
    return a_to->ToLocal(a_id);
}

// Gives each listed attribute its value in the attribute track, when the output has that track.
void hkbAttributeModifier::applyAssignments(hkbGeneratorOutput& a_output, const hkbSymbolIdMap* a_from, const hkbSymbolIdMap* a_to)
{
    Tracks_aeb9c0* tracks = a_output.tracks;
    if (tracks->trackCount > kAttributeTrack) {
        const Track_aeb9c0 track(tracks, kAttributeTrack);
        float*             values = static_cast<float*>(track.data);
        for (std::int32_t i = 0; i < assignments._size; ++i) {
            const Assignment& assignment = assignments._data[i];
            std::int32_t      index = assignment.attributeIndex;
            if (index != -1) {
                index = Translate(a_from, a_to, index);
                if (index >= 0 && index < track.header->count) {
                    values[index] = assignment.attributeValue;
                }
            }
        }
    }
}

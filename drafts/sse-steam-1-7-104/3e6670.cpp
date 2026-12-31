// Near miss: 83.43% | control-flow
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations, read through declaration lines only, and through the included headers; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// 0x3e6670 TESRace::ReplaceHeadPart
// Adapted bodies: none
#include "include/3e6670/TESRace_3e6670.h"

// Adds a head part for a sex; a part of a type that must be unique first takes out the race's part of that type.
bool TESRace::ReplaceHeadPart(std::int32_t a_sex, HeadPart3e6670* a_part)
{
    if (a_part) {
        if (BGSHeadPart::GetMustHeadPartBeUnique(a_part->type)) {
            const BGSHeadPart::HeadPartType type = a_part->type;
            HeadPart3e6670* previous = nullptr;
            if (faceRelatedData[a_sex] && faceRelatedData[a_sex]->headParts) {
                HeadPartArray* parts = faceRelatedData[a_sex]->headParts;
                std::uint32_t i = 0;
                while (!previous && i < parts->size) {
                    HeadPart3e6670* part = static_cast<HeadPart3e6670**>(parts->data)[i];
                    previous = part->type != type ? previous : part;
                    ++i;
                }
                if (previous) {
                    const std::uint32_t index = parts->Find(previous);
                    if (index != HeadPartArray::kNoIndex) {
                        parts->RemoveAt(index, 1);
                    }
                    if (faceRelatedData[a_sex]->headParts->size == 0) {
                        delete faceRelatedData[a_sex]->headParts;
                        faceRelatedData[a_sex]->headParts = nullptr;
                    }
                }
            }
        }
        return AddHeadPart(a_sex, a_part);
    }
    return false;
}

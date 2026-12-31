// Source exposure: mixed (the pinned image listing; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-root-includes.json
// 0xb18450 hkbSenseHandleModifier::Functionb18450
// Adapted bodies: none.
#include "hkbSenseHandleModifier_b18450.h"

std::int32_t StringLength(const char* a_text);  // callee at 0xaa5a90

void hkbSenseHandleModifier::Functionb18450(const hkVector4& a_position, float a_minDistance, float a_maxDistance, const hkbContext& a_context)
{
    CharacterList characters;
    switch (sensingMode) {
    case 8:
        if (handleModifierCharacter && handleModifierCharacter->character) {
            AddCharacter(characters, handleModifierCharacter->character);
        }
        break;
    case 7:
        AddCharacter(characters, a_context.getCharacter());
        break;
    case 6:
        a_context.getCharacter()->GetNearbyCharacters(a_maxDistance, characters);
        break;
    }

    const char* name = getCString(sensorFrameName);
    if (name && StringLength(name) > 0) {
        hkbClosestLocalFrameCollector collector(getCString(sensorFrameName));
        collector.setMinDistance(a_minDistance);
        for (std::int32_t i = 0; i < characters._size; ++i) {
            considerHandle(a_position, a_maxDistance, characters._data[i], collector);
        }
        if (collector.handle.holder) {
            handleHolder = collector.handle.holder;
            handleA = collector.handle.frame;
            handleB = collector.handle.unk10;
            unk78 = collector.handle.unk18h;
            distanceOut = collector.distance;
        }
    } else {
        float         closest = 3.40282e38f;
        hkbCharacter* closestCharacter = nullptr;
        for (std::int32_t i = 0; i < characters._size; ++i) {
            hkbCharacter* character = characters._data[i];
            // the vector from the character to the sensor
            const float   distance = Length3(_mm_sub_ps(a_position.quad, character->worldFromModel->translation.quad));
            if (distance < closest) {
                closest = distance;
                closestCharacter = character;
            }
        }
        distanceOut = closest;
        handleB = closestCharacter;
    }
}

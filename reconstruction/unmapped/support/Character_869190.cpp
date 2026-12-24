// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x869190 Character::GetClampedTurnHeadingTowardLookAtTarget
// CI hash: 0x869190 ?GetClampedTurnHeadingTowardLookAtTarget@Character@@QEAAMMAEAUCharacterTurnPoint@@@Z
// Adapted bodies: none.
#include "Character_869190.h"

#include <cmath>

// Predict the position and limit the turn toward the look target by the available time.
float Character::GetClampedTurnHeadingTowardLookAtTarget(float elapsed, CharacterTurnPoint& result)
{
    if (!(elapsed > 0.0f)) {
        result.x = position.x;
        result.y = position.y;
        result.z = position.z;
        return CharacterHeading();
    }

    CharacterTurnPoint target;
    if (CharacterLookTarget(target) && CharacterCanTurn()) {
        CharacterPredictPosition(elapsed, result);
        CharacterTurnPoint direction;
        direction.x = target.x - result.x;
        direction.y = target.y - result.y;
        direction.z = target.z - result.z;

        const float desired = CharacterDirectionHeading(direction);
        const float heading = CharacterHeading();
        float delta = desired - heading;
        float sign = 0.0f;
        constexpr float pi = 3.141592654f;
        if (delta != 0.0f) {
            sign = 1.0f;
            if (delta < 0.0f) {
                if (delta > -pi) {
                    sign = -1.0f;
                } else {
                    delta += 2.0f * pi;
                }
            } else if (delta > pi) {
                delta = 2.0f * pi - delta;
                sign = -1.0f;
            }
        }
        const float limit = CharacterTurnSpeed() * elapsed;
        const float angle = fabsf(delta);
        return heading + sign * (limit < angle ? limit : angle);
    } else {
        auto source = *CharacterMovement();
        auto provider = source ? source->Find(CharacterTurnKeyValue) : nullptr;

        CharacterTurnPoint direction;
        if (provider && provider->Predict(elapsed, result, direction)) {
            return CharacterDirectionHeading(direction);
        }

        CharacterPredictPosition(elapsed, result);
        return CharacterHeading();
    }
}

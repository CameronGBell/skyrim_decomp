// Near miss: 93.9% | register-schedule
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe09640 StaticTextSnapshot::GetCharIndexAtPoint_e09640
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none
#include "include/e09640/StaticTextSnapshot_e09640.h"

#include <cfloat>
#include <cmath>

// Finds the text under a point, or the nearest one within maxDistance, and returns the index of the character there or -1.
int StaticTextSnapshot::GetCharIndexAtPoint_e09640(float x, float y, float maxDistance) const
{
    StaticTextCharacter* found = nullptr;
    std::size_t          firstChar = 0;
    float                bestDistance = FLT_MAX;
    std::size_t          foundFirstChar = 0;
    float                foundX = 0.0f;
    float                foundY = 0.0f;
    const PointF         point(x, y);
    for (std::size_t i = 0; i < entryCount; ++i) {
        StaticTextCharacter* const character = entries[i].character;
        PointF                     local;
        character->matrix.TransformByInverse(&local, point);
        const float localX = local.x;
        const float localY = local.y;
        if (character->bounds.Contains(localX, localY)) {
            found = character;
            foundFirstChar = firstChar;
            foundX = localX;
            foundY = localY;
            break;
        }
        float closestX;
        float closestY;
        {
            const PointF closest = GetClosestPoint(character->bounds, local);
            closestX = closest.x;
            closestY = closest.y;
        }
        const float dx = closestX - localX;
        const float dy = closestY - localY;
        const float distance = static_cast<float>(sqrt(static_cast<double>(dx * dx + dy * dy)));
        if (distance < maxDistance && distance < bestDistance) {
            found = character;
            bestDistance = distance;
            foundFirstChar = firstChar;
            foundX = closestX;
            foundY = closestY;
        }
        firstChar += entries[i].charCount;
    }

    if (found) {
        foundX -= found->bounds.left;
        foundY -= found->bounds.top;
        const LineBuffer::Iterator position = found->GetLines().FindLineAtOffset(PointF(foundX, foundY));
        if (!position.IsFinished()) {
            Line&       line = *position;
            const float left = static_cast<float>(line.GetOffsetX());
            if (foundX >= left && foundX <= left + line.GetWidth()) {
                const float   offset = foundX - left;
                int           right = 0;
                GlyphIterator glyphs = line.Begin();
                int           index = 0;
                for (; !glyphs.IsFinished(); ++glyphs) {
                    right += (*glyphs).GetAdvance();
                    if (right > offset) {
                        break;
                    }
                    index += (*glyphs).GetLength();
                }
                return static_cast<int>(foundFirstChar) + line.GetTextPos() + index;
            }
        }
    }
    return -1;
}

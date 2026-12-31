// Source exposure: mixed (the pinned image listing; 2013 map names; community declarations, the executable's run-time type information, CrashLogger PDB names and sibling sources, most of them through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5eade0 SoundCategoryFunctor5eade0::operator()
// CI hash: 0x5eade0 ??RSoundCategoryFunctor5eade0@@QEAAHAEAUActorSound5eade0@@@Z
// Difference, SquaredDistance, way, category, a_x, a_y, a_z, a_first, a_second: GUESS(low)
// Adapted bodies: none
#include "SoundCategoryFunctor5eade0.h"

namespace
{
// The way from one point to another.
struct Difference : public NiPoint3
{
    // Sets the three parts.
    Difference(float a_x, float a_y, float a_z)
    {
        x = a_x;
        y = a_y;
        z = a_z;
    }
};

// The square of the distance between two points.
inline float SquaredDistance(const NiPoint3& a_first, const NiPoint3& a_second)
{
    const Difference way(a_first.x - a_second.x, a_first.y - a_second.y, a_first.z - a_second.z);
    return way.x * way.x + way.y * way.y + way.z * way.z;
}
}

// Sets the category of one sound by the distance of its actor. A sound without an actor, or with one that Function672e00 answers yes for, stays as it is.
int SoundCategoryFunctor5eade0::operator()(ActorSound5eade0& a_sound)
{
    ActorPointer18ff80 actor(a_sound.actor);
    if (actor && !Function672e00(actor.get())) {
        BSISoundCategory* category;
        if (!(SquaredDistance(*center, actor->data.location) >= squaredRadius)) {
            category = &g_nonDialogSubCategory20b4c00;
            ++nearCount;
        } else {
            category = &g_nonDialogSubCategory20b4c10;
        }
        a_sound.sound.SetSoundCategory(category, BSAudioUtil::ClampFadeTimeSeconds(g_fadeSeconds20b4b80));
    }
    return kContinue;
}

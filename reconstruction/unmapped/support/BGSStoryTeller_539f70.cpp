// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x539f70 BGSStoryTeller::ctor
#include "BGSStoryTeller_539f70.h"

BGSStoryTeller::BGSStoryTeller()
    : StoryTellerSingletonBase<BGSStoryTeller>()
    , StoryTellerEventSinkBase()
    , array10()
    , array28()
    , array40()
    , array58()
    , array70()
    , array88()
    , unkA0(0)
    , mapA8()
{
    // NOTE: original dereferences without null check.
    GetStoryTellerEventSourceHolder()->questSource.AddEventSink(this);
}

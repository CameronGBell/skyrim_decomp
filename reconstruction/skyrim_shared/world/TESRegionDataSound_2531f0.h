// Source exposure: mixed (community declarations; sibling game-code through the included array header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the position class follows BSTArrayIterator of reconstruction/bsshader/ShadowSceneNode.h and the append is the included array helper.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESRegionDataSound, TESRegionDataSound::sounds, TESRegionDataSound::Sound: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SoundPosition, BeginSounds, EndSounds: GUESS(low); the shape follows BSTArrayIterator of reconstruction/bsshader/ShadowSceneNode.h
// FindSound, a_sound, index, i, listed, a_sounds, a_current, a_rhs, current, searching, it: GUESS(low)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
#pragma once

#include "../../bscore/BSTArrayFindAppend_645480.h"
#include "TESRegionDataSound_253160.h"
#include <cstdint>

// A position in the sound list.
class SoundPosition
{
public:
    // Stands at the given slot.
    SoundPosition(TESRegionDataSound::Sound** a_current) : current(a_current) {}

    // Stands where a_rhs stands.
    SoundPosition(const SoundPosition& a_rhs) : current(a_rhs.current) {}

    // Does nothing, like the destructor of BSTArrayIterator in reconstruction/bsshader/ShadowSceneNode.h.
    ~SoundPosition() {}

    // The record at this position.
    TESRegionDataSound::Sound* operator*() const { return *current; }

    // Moves to the next slot.
    SoundPosition& operator++()
    {
        ++current;
        return *this;
    }

    // Whether the two stand at different slots.
    bool operator!=(const SoundPosition& a_rhs) const { return current != a_rhs.current; }

    TESRegionDataSound::Sound** current;  // 00
};

// The first position of the list, or nothing for an empty list.
inline SoundPosition BeginSounds(PointerList645480<TESRegionDataSound::Sound>& a_sounds)
{
    if (!a_sounds.iSize) {
        return SoundPosition(nullptr);
    }
    return SoundPosition(static_cast<TESRegionDataSound::Sound**>(a_sounds.QBuffer()));
}

// One past the last position of the list, or nothing for an empty list.
inline SoundPosition EndSounds(PointerList645480<TESRegionDataSound::Sound>& a_sounds)
{
    if (!a_sounds.iSize) {
        return SoundPosition(nullptr);
    }
    return SoundPosition(static_cast<TESRegionDataSound::Sound**>(a_sounds.QBuffer()) + a_sounds.iSize);
}

// Returns the position of a record in the list, or kNotFound.
inline std::uint32_t FindSound(PointerList645480<TESRegionDataSound::Sound>& a_sounds, const TESRegionDataSound::Sound* a_sound)
{
    std::uint32_t index = BSTArrayFindAppend_645480::kNotFound;
    for (std::uint32_t i = 0; i < a_sounds.iSize && index == BSTArrayFindAppend_645480::kNotFound; ++i) {
        const TESRegionDataSound::Sound* listed = static_cast<TESRegionDataSound::Sound**>(a_sounds.QBuffer())[i];
        index = i;
        if (listed != a_sound) {
            index = BSTArrayFindAppend_645480::kNotFound;
        }
    }
    return index;
}

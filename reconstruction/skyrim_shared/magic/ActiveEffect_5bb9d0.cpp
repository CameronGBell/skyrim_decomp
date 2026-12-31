// Source exposure: mixed (community headers; CrashLogger PDB names; the public Fallout 4 sibling decompilation; the 2013 map of this game through saveload/BGSSaveGameBuffer.h; the image's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing with the cited sibling body at hand; the order of the parts is that of the image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5bb9d0 ActiveEffect::SaveGame
// Adapted bodies: ActiveEffect::SaveGame (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c40000_f_o2.cpp:393, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c40000_f_o2.cpp:393
#include "ActiveEffect_5bb9d0.h"

#include "../saveload/BGSSaveGameBuffer.h"

// Writes the effect to a saved game: its times and strength, who cast it, what it came from and what it shows.
void ActiveEffect::SaveGame(BGSSaveGameBuffer* a_buf)
{
    a_buf->SaveValue(elapsedSeconds);
    a_buf->SaveValue(magnitude);
    a_buf->SaveValue(duration);
    const std::uint32_t savedFlags = flags & ~kUnsavedFlags;
    a_buf->SaveValue(savedFlags);
    {
        const BSPointerHandle<Actor> handle = caster;
        BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>> casterActor(handle);
        a_buf->SaveForm(casterActor.get(), 0);
    }
    a_buf->SaveFormID(target ? target->GetMagicTargetFormID() : 0, 0);
    a_buf->SaveForm(displacementSpell, 0);
    a_buf->SaveForm(source, 0);

    std::uint32_t       count = 0;
    const std::uint32_t position = a_buf->BeginBlock();
    for (BSSimpleList<ReferenceEffect*>* node = hitEffects; node; node = node->next) {
        ReferenceEffect* const effect = node->item;
        if (effect) {
            const std::uint8_t type = static_cast<std::uint8_t>(effect->GetType());
            a_buf->SaveValue(type);
            effect->SaveGame(a_buf);
            ++count;
        }
    }
    a_buf->PatchVariable(count, position);
    a_buf->SaveValue(conditionStatus);
    a_buf->SaveValue(usUniqueID);
    hitEffectController.SaveGame(a_buf);
    a_buf->SaveValue(castingSource);
}

// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xd5d020 GFxSprite::Functiond5d020
// CI hash: 0xd5d020 ?Functiond5d020@GFxSprite@@QEAAX_N@Z
// 0xd64010 GFxSprite::Functiond64010
// CI hash: 0xd64010 ?Functiond64010@GFxSprite@@QEAA_NXZ
// Adapted bodies: none
#include "GFxSprite_d5d020.h"

// guess: advances the clip frame state and dispatches its frame event.
void GFxSprite::Functiond5d020(bool a_flag)
{
    if ((flagsE8 & 0x0Cu) != 0 || (flags96 & 0x100u) != 0 || depth < -1) {
        return;
    }
    ++refCount;
    if (movie->pendingCount > 0) {
        Functiond321a0(this);
    }
    if (!a_flag) {
        Functioncf3270(this);
        return;
    }
    if (unk148 == 0) {
        const std::uint32_t previousFrame = currentFrame;
        ++currentFrame;
        GFxFontSize* label = label310;
        std::uint32_t first;
        if (label == nullptr || label->flag28 != 0) {
            first = spriteDef->Slot0A();
        } else {
            first = label->value20;
        }
        const std::uint32_t second = spriteDef->Slot0A();
        if (first < second && currentFrame >= first) {
            currentFrame = first != 0 ? first - 1 : 0;
        } else if (currentFrame >= second) {
            flags348 |= 2u;
            currentFrame = 0;
            if (second > 1) {
                Functiond3aec0(&children, 0);
                movie->flags25E0 |= 0x400u;
            } else {
                Slot52(1);
            }
        }
        if (currentFrame != previousFrame) {
            Functiond5e1a0(this, currentFrame);
            Slot20(GASEvent(2u));
            Functiond5dff0(this, currentFrame);
        } else {
            Slot20(GASEvent(2u));
        }
    } else {
        Slot20(GASEvent(2u));
    }
    if (currentFrame == 0) {
        Functiond3bd30(&children);
    }
    Functioncf3270(this);
}

// Stores a sprite in a reference slot, releasing the previous one.
inline void SetSpriteRef(GFxSprite* a_sprite, GFxSprite*& a_slot)
{
    ++a_sprite->refCount;
    if (a_slot) {
        Functioncf3270(a_slot);
    }
    a_slot = a_sprite;
}
// Releases the reference in a slot and clears it.
inline void ClearRef(void*& a_slot)
{
    if (a_slot) {
        Functioncf3270(a_slot);
    }
    a_slot = nullptr;
}
// Fills a queued action with an event for the sprite.
inline void SetSpriteAction(GFxSprite* a_sprite, QueuedAction* a_action, GASEvent a_event)
{
    a_action->type = QueuedAction::kEvent;
    SetSpriteRef(a_sprite, a_action->character);
    ClearRef(a_action->script);
    a_action->event = a_event;
}

// guess: removes the clip from the movie's owned objects and queues its event actions.
bool GFxSprite::Functiond64010()
{
    Functiond36b90(this, movie);
    GFxMovieRoot* ownedRoot = movie;
    if (unk330 != nullptr) {
        std::int32_t foundIndex = -1;
        for (std::uint32_t i = 0; i < ownedRoot->ownedObjects.size; ++i) {
            if (ownedRoot->ownedObjects.data[i].object == this) {
                foundIndex = static_cast<std::int32_t>(i);
                break;
            }
        }
        if (foundIndex > -1) {
            ownedRoot->ownedObjects.RemoveEntry(static_cast<std::uint64_t>(foundIndex));
        }
    }
    movie->flags25E0 |= 0x400u;
    bool result = Functiond3ba70(&children);
    if (result) {
        GASEvent event(4u);
        if (Functiond62d50(&event) == 0) {
            return result;
        }
        result = false;
    }
    if (TestBit(flags96, 5) && !TestBit(flagsE8, 12)) {
        GFxMovieRoot* root = Slot15();
        QueuedAction* action = root->actionQueue.AddAction(4);
        if (action) {
            SetSpriteAction(this, action, 1u);
        }
    }
    GFxMovieRoot* root = Slot15();
    QueuedAction* action = root->actionQueue.AddAction(4);
    if (action) {
        SetSpriteAction(this, action, 4u);
    }
    return result;
}

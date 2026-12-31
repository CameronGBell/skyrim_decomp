// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd63740 GFxSprite::HandleButtonEvent
// CI hash: 0xd63740 ?HandleButtonEvent@GFxSprite@@QEAA_NAEBUGFxEventId@@@Z
// ButtonEvent and its values, HasShownFocus, kFirstFocusVersion: GUESS(low); the values are those of the pinned image listing
// Adapted bodies: none
#include "GFxSprite_d63740.h"

namespace
{
    // The events that a button knows, one bit for each.
    enum ButtonEvent : std::uint32_t
    {
        kKeyDown = 0x40,
        kKeyUp = 0x80,
        kPress = 0x400,
        kRelease = 0x800,
        kReleaseOutside = 0x1000,
        kRollOver = 0x2000,
        kRollOut = 0x4000,
        kDragOut = 0x10000
    };

    // From this version of the file on, the clip with the focus gets the keys.
    constexpr std::uint8_t kFirstFocusVersion = 6;

    // Whether a clip has the focus of a controller, with a frame drawn around it.
    inline bool HasShownFocus(const GFxSprite* a_sprite, GFxMovieRoot* a_root, std::uint32_t a_controller)
    {
        const bool isFocused = a_root->GetFocusedCharacter(a_controller).get() == a_sprite;
        return isFocused && a_root->focusGroups[a_root->controllerGroups[a_controller]].focusRectShown;
    }
}

// Shows the frame for the new state of the button, then queues the event if the clip has a handler for it.
bool GFxSprite::HandleButtonEvent(const GFxEventId& a_event)
{
    const GFxSpriteDef* const def = GetSpriteDef();
    if (def && def->ActsAsButton()) {
        switch (a_event.id) {
        case kReleaseOutside:
        case kRollOut:
            if (def->buttonFrames & GFxSpriteDef::kHasUpFrame) {
                GotoLabeledFrame_d62c30(g_upLabel_1a2c260, 0);
            }
            break;
        case kPress:
            if (def->buttonFrames & GFxSpriteDef::kHasDownFrame) {
                GotoLabeledFrame_d62c30(g_downLabel_1a2c264, 0);
            }
            break;
        case kRelease:
        case kRollOver:
        case kDragOut:
            if (def->buttonFrames & GFxSpriteDef::kHasOverFrame) {
                GotoLabeledFrame_d62c30(g_overLabel_1a2c26c, 0);
            }
            break;
        }
    }

    if (!HasClipEventHandler(a_event)) {
        GASEnvironment* const env = GetEnvironment();
        const GASString       name = a_event.GetFunctionName(&env->stringContext);
        if (name.node->size == 0) {
            return false;
        }

        bool hasHandler = false;
        {
            GASValue         handler;
            GASObject* const object = movieClip ? movieClip : __proto__.get();
            if (object && object->FindMember(&unk168.stringContext, name, &handler)) {
                hasHandler = true;
            }
            if (a_event.id == kKeyDown || a_event.id == kKeyUp) {
                if (unk168.stringContext.version >= kFirstFocusVersion) {
                    hasHandler &= HasShownFocus(this, GetMovieRoot(), a_event.GetController());
                } else {
                    hasHandler = false;
                }
            }
        }
        if (!hasHandler) {
            return false;
        }
    }

    QueuedAction* const action = GetMovieRoot()->actionQueue.AddAction(kFramePriority);
    if (action) {
        action->SetEvent(this, a_event);
    }
    return true;
}

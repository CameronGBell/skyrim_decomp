// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community and symbol declarations through the merged FreeFunction_dd8690.h and GASFnCall_d0c840.h).
// Code origin: reconstruction from the pinned image listing; the rectangle and extension cases are adapted from the merged ReadButtonProperty in unmapped/support/FreeFunction_dd8690.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd62090 GFxSprite::GetProperty
// kUnset, kTrue: GUESS(low)
// Adapted bodies: the rectangle and extension cases of GFxSprite::GetProperty, from ReadButtonProperty in this repository's unmapped/support/FreeFunction_dd8690.cpp.
#include "GFxSprite_d62090.h"

// The states of a property that a script can leave unset.
constexpr std::uint8_t kUnset = 0;
constexpr std::uint8_t kTrue = 1;

// Reads one of the built-in properties of a movie clip after those that all characters share.
bool GFxSprite::GetProperty(SpriteProperty_d62090 a_id, GASValue* a_result)
{
    if (BaseProperty(a_id, a_result)) {
        return true;
    }
    switch (a_id) {
    case kCurrentFrame:
        SetInteger_d2e0d0(a_result, currentFrame + 1);
        return true;
    case kTotalFrames:
        SetInteger_d2e0d0(a_result, spriteDef->GetFrameCount());
        return true;
    case kFramesLoaded:
        SetInteger_d2e0d0(a_result, GetLoadedFrameCount());
        return true;
    case kProperty28:
        a_result->SetBoolean((flags348 >> 5) & 1);
        return true;
    case kFocusEnabled:
        if (focusEnabled != kUnset) {
            a_result->SetBoolean(focusEnabled == kTrue);
        } else {
            a_result->SetUndefined();
        }
        return true;
    case kProperty34:
        if (unk34A != kUnset) {
            a_result->SetBoolean(unk34A == kTrue);
        } else {
            a_result->SetUndefined();
        }
        return true;
    case kHitArea:
        if (hitArea) {
            SetCharacterHandle_d0d620(a_result, hitArea);
            return true;
        }
        // NOTE: original clears the result but still reports the property as not found.
        a_result->SetUndefined();
        break;
    case kScale9Grid:
        if (GetEnvironment()->stringContext.version >= 8) {
            if (scaleBounds) {
                auto* env = GetEnvironment();
                CollectedPtr<ScriptRectangle_dd8690> object(new (env->stringContext.globalContext->heap) ScriptRectangle_dd8690(env));
                const auto& box = *scaleBounds;
                constexpr float kTwipsPerPixel = 20.0f;
                PixelEdges_dd8690 numbers(
                    box.x / kTwipsPerPixel, box.y / kTwipsPerPixel,
                    (box.x + box.width) / kTwipsPerPixel, (box.y + box.height) / kTwipsPerPixel
                );
                object->SetNumbers_da9780(env, numbers);
                a_result->SetAsObject_d0d6d0(object);
            } else {
                a_result->SetUndefined();
            }
            return true;
        }
        break;
    case kExtensionFlag:
        if (GetEnvironment()->stringContext.globalContext->extensions == GASGlobalContext::kExtensionsOn) {
            a_result->SetBoolean((flagsE8 >> 11) & 1);
            return true;
        }
        break;
    }
    return false;
}

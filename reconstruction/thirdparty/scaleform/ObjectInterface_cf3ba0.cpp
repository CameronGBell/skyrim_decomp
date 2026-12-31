// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-noeh.json
// 0xcf3ba0 ObjectInterface_cf3ba0::AttachMovie
// 0xcf4380 ObjectInterface_cf3ba0::CreateEmptyMovieClip
// CI hash: 0xcf3ba0 ?AttachMovie@ObjectInterface_cf3ba0@@QEAA_NPEAXPEAVGFxValue@@PEBD2HPEBV2@@Z
// CI hash: 0xcf4380 ?CreateEmptyMovieClip@ObjectInterface_cf3ba0@@QEAA_NPEAXPEAVGFxValue@@PEBDH@Z
// Adapted bodies: none
#include "ObjectInterface_cf3ba0.h"

// Finds the exported clip, places it and hands the new clip back as a value. False when there is no such clip or no such depth.
bool ObjectInterface_cf3ba0::AttachMovie(void* a_data, GFxValue* a_movieClip, const char* a_symbolName, const char* a_instanceName, std::int32_t a_depth, const GFxValue* a_initArgs)
{
    GFxASCharacter* const character = ResolveCharacter(a_data, _movieRoot);
    if (!character || !character->IsSprite()) {
        return false;
    }
    GFxSprite* const      sprite = static_cast<GFxSprite*>(character);
    GASEnvironment* const env = _movieRoot->GetEnvironment();

    BoundResource bound;
    bool          missing;
    {
        // The copy of the name is only needed for the search.
        const TextArgument name(a_symbolName);
        missing = !_movieRoot->FindExportedResource_d47d20(sprite->GetMovieDef17(), &bound, name);
    }
    if (missing) {
        sprite->log.Print_cf67a0(g_noSuchSymbol1a23730, sprite->GetCharacterHandle()->namePath->text, a_symbolName);
        return false;
    }
    if (!(bound.resource->GetTypeCode() & GFxResource::kSpriteBit)) {
        sprite->log.Print_cf67a0(g_notASprite1a23778, sprite->GetCharacterHandle()->namePath->text, a_symbolName);
        return false;
    }

    const CreateInfo createInfo = { bound.resource, bound.binding->movieDef };
    const PlaceInfo  place(createInfo.definition->id, sprite->PickDepth(a_depth) + PlaceInfo::kFirstScriptDepth, g_identityCxform20cd868, g_identityMatrix20cce50);
    bool            attached;
    if (place.HasValidDepth()) {
        GASObjectInterface* initObject = nullptr;
        if (a_initArgs) {
            GASValue value;
            _movieRoot->GFxValueToASValue(*a_initArgs, &value);
            initObject = value.ToObjectInterface_d0e5f0(env);
        }
        GPtr<GFxCharacter> clip;
        clip = sprite->AddDisplayObject(place, env->stringContext.CreateString(a_instanceName), nullptr, initObject, -1, 1, &createInfo, nullptr);
        if (clip) {
            clip->SetState08(0);
            // Clips are values of their own from version 6 of the file format on.
            if (sprite->GetVersion_d35710() >= 6) {
                const GASValue value(clip->ToScriptCharacter());
                _movieRoot->ASValueToGFxValue(env, value, a_movieClip);
            }
        }
        attached = true;
    } else {
        sprite->log.Print_cf67a0(g_badDepth1a237b8, sprite->GetCharacterHandle()->namePath->text, a_symbolName, place.depth);
        attached = false;
    }
    return attached;
}

// Places a new clip without content and hands it back as a value. False when the depth is out of range.
bool ObjectInterface_cf3ba0::CreateEmptyMovieClip(void* a_data, GFxValue* a_movieClip, const char* a_instanceName, std::int32_t a_depth)
{
    GFxASCharacter* const character = ResolveCharacter(a_data, _movieRoot);
    if (!character || !character->IsSprite()) {
        return false;
    }
    GFxSprite* const      sprite = static_cast<GFxSprite*>(character);
    GASEnvironment* const env = _movieRoot->GetEnvironment();

    const PlaceInfo place(GFxResourceId(GFxResourceId::kEmptyMovieClip), sprite->PickDepth(a_depth) + PlaceInfo::kFirstScriptDepth, g_identityCxform20cd868, g_identityMatrix20cce50);
    if (!place.HasValidDepth()) {
        return false;
    }
    GPtr<GFxCharacter> clip;
    clip = sprite->AddDisplayObject(place, env->stringContext.CreateString(a_instanceName), nullptr, nullptr, -1, 1, nullptr, nullptr);
    if (clip) {
        clip->SetState08(0);
        const GASValue value(clip->ToScriptCharacter());
        _movieRoot->ASValueToGFxValue(env, value, a_movieClip);
    }
    return true;
}
// Source exposure: mixed (community headers; CrashLogger PDB names; Skyrim LE symbol map; the pinned image listing).
// Code origin: original implementation written from the pinned image listing; adapted bodies of included headers are named below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies, all MIT and treated as adapted: CountedPtr::~CountedPtr, shaped like CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GPtr.h:77; RefCountBase::AddRef, shaped like CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GRefCountNTSImpl.cpp:5.
// 0xd848d0 GASMovieClipLoaderProto::loadClip
// CI hash: 0xd848d0 ?loadClip@GASMovieClipLoaderProto@@SAXAEBVGASFnCall@@@Z
#include "GASMovieClipLoaderProto_d848d0.h"

// Loads the file of the first argument into the second one: a character, a level or a path. Returns whether a load was started.
void GASMovieClipLoaderProto::loadClip(const GASFnCall& a_call)
{
    constexpr std::uint32_t kLastVersionIgnoringCase = 6;

    a_call.result->SetBoolean(false);
    if (a_call.argCount < 2) {
        return;
    }

    GASObject* loader = nullptr;
    if (a_call.thisPtr->GetObjectType() == kObjectType_MovieClipLoader) {
        loader = static_cast<GASObject*>(a_call.thisPtr);
    }
    const ASConstString address = a_call.Arg(0).ToString(a_call.env);

    CountedPtr<GFxASCharacter> target;
    if (a_call.Arg(1).type == GASValue::kCharacter) {
        target.Share(a_call.Arg(1).ToCharacter_d0dda0(a_call.env));
    } else {
        target.Share(a_call.env->FindTarget_d24cb0(a_call.Arg(1).ToString(a_call.env)));
    }
    if (target.get()) {
        a_call.env->GetMovieRoot_d27d70()->LoadFile_d41da0(target.get(), address.GetText(), 0, loader);
    } else {
        char* end = const_cast<char*>(g_emptyText1b58020);
        const GFxASCharacter* const current = a_call.env->target;  // the character whose script runs
        const bool caseSensitive = current->GetVersion_d35710() > kLastVersionIgnoringCase;
        const std::int32_t level = Functiond4c9c0(a_call.Arg(1).ToString(a_call.env).GetText(), &end, caseSensitive);
        if (level == -1) {
            return;
        }
        a_call.env->GetMovieRoot_d27d70()->Functiond42010(
            a_call.Arg(1).ToString(a_call.env).GetText(), address.GetText(), a_call.env, 0, loader);
    }
    a_call.result->SetBoolean(true);
}

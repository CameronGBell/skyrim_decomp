// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: Constructor stamped as a twin of 0xd111a0 (thirdparty/scaleform/GASObjectCtorFunction_d111a0); GetFontList is an original implementation written from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd8c6b0 GASTextFieldCtorFunction::GASTextFieldCtorFunction
// CI hash: 0xd8c6b0 ??0GASTextFieldCtorFunction@@QEAA@PEAVGASStringContext@@@Z
// 0xd88e50 GASTextFieldCtorFunction::GetFontList
// CI hash: 0xd88e50 ?GetFontList@GASTextFieldCtorFunction@@SAXAEBVGASFnCall@@@Z
// Adapted bodies: none.
#include "GASTextFieldCtorFunction_d8c6b0.h"

// Makes the function object of the script class and adds the static functions to it.
GASTextFieldCtorFunction::GASTextFieldCtorFunction(GASStringContext* a_context) : GASCFunctionObject(a_context, &Functiond94540)
{
    AddConstMembers(this, a_context, g_functions1a2efc0, kConstMemberFlags);
}

// Collects all available font names from the movie definition, font library, and font provider into a script Array.
void GASTextFieldCtorFunction::GetFontList(const GASFnCall& a_call)
{
    GFxMovieRootImpl* const movieRoot = a_call.env->GetMovieRoot();
    GFxStateBag& stateBag = *movieRoot;
    GFxMovieDef* const movieDef = movieRoot->GetMovieDef();

    FontSet fontNames;
    FontVisitor visitor(&fontNames);
    movieDef->VisitResources(&visitor, 1);

    GFxFontLib* const fontLib = stateBag.GetFontLib().get();
    if (fontLib) {
        fontLib->LoadFontNames_e2f070(&fontNames);
    }

    GFxFontProvider* const fontProvider = stateBag.GetFontProvider().get();
    if (fontProvider) {
        fontProvider->LoadFontNames(&fontNames);
    }

    void* const mem = a_call.env->stringContext.globalContext->heap->Alloc(sizeof(GASArrayObject), 0);
    CollectedPtr<GASArrayObject> array(mem ? new (mem) GASArrayObject(a_call.env) : nullptr);

    for (FontSet::Iterator it = fontNames.Begin(); !it.IsEnd(); it.Next()) {
        GASStringContext* const sc = &a_call.env->stringContext;
        GASValue value(sc->CreateString(it.GetEntry().name));
        array->PushBack_d6cd40(value);
    }

    a_call.result->SetAsObject_d0d6d0(array.get());
}

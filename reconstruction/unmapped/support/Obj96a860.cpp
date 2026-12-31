// Source exposure: mixed (pinned image and community, sibling and CrashLogger PDB declarations through shared headers).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x96a860 Obj96a860::Function96a860
// Adapted bodies: none
// CI hash: 0x96a860 ?Function96a860@Obj96a860@@SAXPEBVBGSHeadPart@@@Z
#include "Obj96a860.h"

// Request the model and three auxiliary resources. Keep handles for completed and pending requests when the lists have space.
void Obj96a860::Function96a860(const BGSHeadPart* source)
{
    if (!source) {
        return;
    }
    ModelHandle modelHandle;
    ModelArgs_25f240 args{0, 3, false, true, true, true};
    int status = Requestfc8e80(source->GetModel(), modelHandle, args, 1);
    if (status == 0 || status == 6) {
        g_resources32584a0.models.Append(modelHandle);
    }
    const auto& first = source->morphs[BGSHeadPart::kRaceMorph];
    const auto& second = source->morphs[BGSHeadPart::kChargenMorph];
    const auto& third = source->morphs[BGSHeadPart::kDefaultMorph];
    TriHandle96a860 face;
    Options96a860 options{0, false, true};
    status = Request427d10(first.GetModel(), face, options, 1);
    if (status == 0 || status == 6) {
        g_resources32584a0.faces.Append(face);
    }
    status = Request427d10(second.GetModel(), face, options, 1);
    if (status == 0 || status == 6) {
        g_resources32584a0.faces.Append(face);
    }
    status = Request427d10(third.GetModel(), face, options, 1);
    if (status == 0 || status == 6) {
        g_resources32584a0.faces.Append(face);
    }
}

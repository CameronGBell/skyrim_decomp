// Source exposure: mixed (sibling source; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140290000_5_f2.cpp:80
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x258110 TESRegionObject::CopyInto
// Adapted bodies: TESRegionObject::CopyInto and its inline setters, from the cited sibling
// variance, link: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// pResult: GUESS(low); names chosen here
#include "TESRegionObject_258110.h"

// Copies every setting of this entry, then the child list if asked to, and returns the copy.
TESRegionObject* TESRegionObject::CopyInto(std::uint8_t aucCopyChildren, TESRegionObject* apDest) const
{
    TESRegionObject* const pResult = apDest ? apDest : new TESRegionObject(parent, form, generateNearRadius);
    pResult->SetDensity(density);
    pResult->SetClustering(clustering);
    pResult->SetMinSlope(minSlope);
    pResult->SetMaxSlope(maxSlope);
    pResult->SetGenerateNearRadius(generateNearRadius);
    pResult->SetParentRadius(parentRadius);
    pResult->SetMinHeight(minHeight);
    pResult->SetMaxHeight(maxHeight);
    pResult->sink = sink;
    float variance = sizeVariance;
    if (variance > 100.0f) {
        variance = 100.0f;
    }
    pResult->sizeVariance = variance > -100.0f ? variance : -100.0f;
    pResult->sinkVariance = std::fabs(sinkVariance);
    pResult->flags = flags;
    pResult->SetColor(GetColor());
    pResult->SetAlpha(GetAlpha());
    pResult->SetAngles(angleX, angleY, angleZ);
    if (aucCopyChildren == 1) {
        children->CopyInto(pResult->children);
    }
    RegionLink* link = pResult->GetFirstChild();
    for (; link && link->item; link = link->next) {
        link->item->parent = pResult;
    }
    return pResult;
}

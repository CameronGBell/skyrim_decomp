// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: TESObjectREFR_Util::ExistInSameSpace, TESObjectREFR::GetWorldspace and TESObjectCELL::GetWorldSpace.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2dd3e0 TESObjectREFR_Util::ExistInSameSpace
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403e0000_b_o2.cpp:118
// Adapted bodies: TESObjectREFR_Util::ExistInSameSpace, TESObjectREFR::GetWorldspace and TESObjectCELL::GetWorldSpace, from the sibling file above of momusdigital/f4_decomp@ac7151ed, CC0-1.0
// pCell1, pCell2, bResult, pWorld1, pWorld2, pParent: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#include "TESObjectREFR_2dd3e0.h"

// Whether two references are in the same interior or the same world; on request, worlds that share the land of a parent count as the same.
bool TESObjectREFR_Util::ExistInSameSpace(const TESObjectREFR* apRef1, const TESObjectREFR* apRef2, bool abSameIfSameLandData)
{
    TESObjectCELL* pCell1 = apRef1->GetParentCell();
    TESObjectCELL* pCell2 = apRef2->GetParentCell();
    bool bResult;
    if ((pCell1 && pCell1->IsInterior()) || (pCell2 && pCell2->IsInterior())) {
        bResult = pCell1 == pCell2;
    } else {
        TESWorldSpace* pWorld1 = pCell1 ? pCell1->GetWorldSpace() : apRef1->GetWorldspace();
        TESWorldSpace* pWorld2 = pCell2 ? pCell2->GetWorldSpace() : apRef2->GetWorldspace();
        if (pWorld1 != pWorld2) {
            if (abSameIfSameLandData && pWorld1 && pWorld2) {
                TESWorldSpace* pParent = pWorld1->GetParentWorld(TESWorldSpace::PU_LAND);
                if (pParent) {
                    pWorld1 = pParent;
                }
                pParent = pWorld2->GetParentWorld(TESWorldSpace::PU_LAND);
                if (pParent) {
                    pWorld2 = pParent;
                }
                bResult = pWorld1 == pWorld2;
            } else {
                bResult = false;
            }
        } else {
            bResult = true;
        }
    }
    return bResult;
}

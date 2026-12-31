// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; a sibling symbol map; the sources of the included headers).
// Code origin: the printing of one entry is adapted from the cited sibling body; the loop is in bscore/BSTHashMap_4d1910.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4d1910 HashMapTable<unsigned int,NiPointer<BSNavmeshReferenceObstacleArray> >::ForEach<DebugTextPrinterFunctor>
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140760000_2_f4.cpp:189
// Adapted bodies: DebugTextPrinterFunctor::operator() from the sibling file above (CC0-1.0); bscore/BSTHashMap_4d1910.h discloses the loop
// DebugTextPrinterFunctor::operator(): SYMBOLS(fo4-pdb) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name from the first, the body from the second
// form, i, j: GUESS(low)
#include "HashMapTable_4d1910.h"

// Prints the reference and the number of each navigation mesh that one of its obstacles touches.
inline BSContainer::ForEachResult DebugTextPrinterFunctor::operator()(std::uint32_t auiFormID, NiPointer<BSNavmeshReferenceObstacleArray> arspArray) const
{
    const TESForm* const form = g_pathing31df208->Function4db7d0(auiFormID);
    if (form) {
        text->Print(1, 3, g_referenceFormat18dbcc8, form->GetFormEditorID(), form->GetFormID());
    }
    for (std::uint32_t i = 0; i < arspArray->ObstacleA.size(); ++i) {
        for (std::uint32_t j = 0; j < arspArray->ObstacleA[i]->Navmeshes.size(); ++j) {
            text->Print(1, 3, g_navmeshFormat18dbce0, arspArray->ObstacleA[i]->Navmeshes[j]->GetNavMeshID());
        }
    }
    return BSContainer::ForEachResult::kContinue;
}

// The debug text of the obstacle manager calls this one, for its list of the current obstacles.
template BSContainer::ForEachResult HashMapTable<std::uint32_t, NiPointer<BSNavmeshReferenceObstacleArray>>::ForEach(const DebugTextPrinterFunctor& a_functor);

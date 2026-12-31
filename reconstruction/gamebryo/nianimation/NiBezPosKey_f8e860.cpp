// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; community headers; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: NiBezPosKey::Insert and the inline helpers of the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf8e860 NiBezPosKey::Insert
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c4ba30.cpp:130
// Adapted bodies: NiBezPosKey::Insert, NiPoint3::operator= and operator new[], from the sibling file above of momusdigital/f4_decomp@ac7151ed, CC0-1.0
// uiInsertAt, lastValue, nextValue: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// position: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// pOldKeys, pNewKeys, pNewKey, pLastKey, lastOut, newValue, newIn, newOut, pNextKey, nextIn: GUESS(low); names chosen here
// fLastTime, fNewTime, fNextTime: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#include "NiBezPosKey_f8e860.h"

// Adds a key where the path already is at a time, so that the path keeps its shape, and makes the array one longer for it.
bool NiBezPosKey::Insert(float afTime, NiAnimationKey*& arpKeys, std::uint32_t& aruiNumKeys)
{
    NiBezPosKey* pOldKeys = static_cast<NiBezPosKey*>(arpKeys);

    std::uint32_t uiInsertAt;
    if (OkayToInsert(afTime, pOldKeys, aruiNumKeys, uiInsertAt, sizeof(NiBezPosKey))) {
        NiBezPosKey* pNewKeys = new NiBezPosKey[aruiNumKeys + 1];
        memcpy(pNewKeys, pOldKeys, uiInsertAt * sizeof(NiBezPosKey));
        if (aruiNumKeys > uiInsertAt) {
            // The keys behind the new one; their size is worked out in 32 bits, which is what NiMemcpy takes.
            NiMemcpy(&pNewKeys[uiInsertAt + 1], &pOldKeys[uiInsertAt], (aruiNumKeys - uiInsertAt) * sizeof(NiBezPosKey));
        }

        NiPoint3 position = GenInterpDefault(afTime, pOldKeys, BEZKEY, aruiNumKeys, sizeof(NiBezPosKey));

        NiBezPosKey* pNewKey = &pNewKeys[uiInsertAt];
        pNewKey->m_fTime = afTime;
        pNewKey->m_Pos = position;
        pNewKey->m_InTan = g_zeroPoint331c458;
        pNewKey->m_OutTan = g_zeroPoint331c458;

        if (uiInsertAt != 0 && uiInsertAt != aruiNumKeys) {
            // A key between two others gets tangents that fit its neighbours, one coordinate at a time.
            NiBezPosKey* pLastKey = &pNewKeys[uiInsertAt - 1];
            NiPoint3 lastValue = pLastKey->GetPos();
            float fLastTime = pLastKey->GetTime();
            NiPoint3 lastOut = pLastKey->GetOutTan();

            NiPoint3 newValue = pNewKey->GetPos();
            float fNewTime = pNewKey->GetTime();
            NiPoint3 newIn;
            NiPoint3 newOut;

            NiBezPosKey* pNextKey = &pNewKeys[uiInsertAt + 1];
            NiPoint3 nextValue = pNextKey->GetPos();
            float fNextTime = pNextKey->GetTime();
            NiPoint3 nextIn = pNextKey->GetInTan();

            NiInterpScalar::AdjustBezier(lastValue.x, fLastTime, lastOut.x, nextValue.x, fNextTime, nextIn.x, fNewTime, newValue.x, newIn.x, newOut.x);
            NiInterpScalar::AdjustBezier(lastValue.y, fLastTime, lastOut.y, nextValue.y, fNextTime, nextIn.y, fNewTime, newValue.y, newIn.y, newOut.y);
            NiInterpScalar::AdjustBezier(lastValue.z, fLastTime, lastOut.z, nextValue.z, fNextTime, nextIn.z, fNewTime, newValue.z, newIn.z, newOut.z);

            pLastKey->SetOutTan(lastOut);
            pNewKey->SetInTan(newIn);
            pNewKey->SetOutTan(newOut);
            pNextKey->SetInTan(nextIn);
        }

        aruiNumKeys++;
        delete[] pOldKeys;
        arpKeys = pNewKeys;
        FillDerivedVals(arpKeys, aruiNumKeys, sizeof(NiBezPosKey));
        return true;
    } else {
        return false;
    }
}

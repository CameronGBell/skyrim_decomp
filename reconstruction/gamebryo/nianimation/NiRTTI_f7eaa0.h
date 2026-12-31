// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilations momusdigital/f3_decomp@f5bac1b5 and momusdigital/fnv_decomp@2b07cb3e; stand-in declarations come from them too.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nianimation/niviscontroller.cpp:106
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/niviscontroller.cpp:92
// The types here are stand-ins shared by the units that include this header, not the project's owner definitions.
// SPDX-License-Identifier: CC0-1.0
// NiTransformController, NiTransformController::IsTargetOfType: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); sibling name, identity with the compared functions unproven
// NiRTTI, NiObjectNET: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0) STANDIN; the units cite more than one sibling, which one a declaration follows is not recorded
// NiRTTI, NiObjectNET, m_pcName, GetRTTI: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0) STANDIN; the units cite more than one sibling, which one a declaration follows is not recorded
// g_011f4428_arg1, m_pkBase: GUESS(low)
// NiObjectNET::Unk0 and the other numbered slots: GUESS(low)
#pragma once

struct NiObjectNET;
struct NiRTTI;

struct NiRTTI
{
    const char* m_pcName;
    NiRTTI* m_pkBase;
};
extern NiRTTI g_011f4428_arg1;
struct NiObjectNET
{
    virtual void Unk0();
    virtual void Unk1();
    virtual NiRTTI* GetRTTI();
};
struct NiTransformController
{
    bool IsTargetOfType(NiObjectNET* pkTarget) const;
};

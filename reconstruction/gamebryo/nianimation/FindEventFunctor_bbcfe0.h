// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: twin of the matched 0xbaf130 (reconstruction/gamebryo/nianimation/BSILimbIKModifierSingleton.cpp), with another class.
// SPDX-License-Identifier: CC0-1.0
// BSSynchronizedClipGeneratorUtils::FindEventFunctor: EXE_RTTI; a namespace or a class around it, the type descriptor does not tell which
// Slot01: GUESS(low) STANDIN; pure in the image's table, signature not established
#pragma once

namespace BSSynchronizedClipGeneratorUtils
{
    class FindEventFunctor
    {
    public:
        // Not compared: defined in the unit so the vtable and the scalar deleting destructor are emitted.
        FindEventFunctor();
        virtual ~FindEventFunctor();  // 00, body at 0xbbc550
        virtual void Slot01() = 0;    // 01
    };
    static_assert(sizeof(FindEventFunctor) == 8, "the size the deleting destructor frees");
}

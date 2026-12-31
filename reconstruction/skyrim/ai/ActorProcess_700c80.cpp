// Source exposure: mixed (FNV sibling, not opened while drafting; Fallout 3 sibling, not opened while drafting; community headers; CrashLogger PDB names; the pinned image listing, public Fallout 4 sibling helpers through the shared header).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing with the shared helpers credited below.
// 0x700c80 ActorProcess::LookUpAttackData700c80
// Adapted bodies: The shared pointer comes from bscore/BSTSmartPointer_194880.h, which credits SkyrimVM_9d7450.h and the public Fallout 4 sibling.
// The local reference counts and the former smart pointer resemble CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:28, src/RE/N/NiRefObject.cpp:22, include/RE/N/NiSmartPointer.h:78 and include/RE/B/BSTSmartPointer.h:203 (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/distantlodshader_decls.h:21
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/boltshader.cpp:27
// Resembles momusdigital/f3_decomp@f5bac1b5 src/bsshader/distantlodshader_decls.h:21 (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Resembles momusdigital/fnv_decomp@2b07cb3e src/bsshader/boltshader.cpp:27 (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
#include "ActorProcess_700c80.h"

bool ActorProcess::LookUpAttackData700c80(Actor* actor, const BSFixedString& eventName, NiPointer<BGSAttackData>& chosen)
{
    bool found = false;
    if (high) {
        found = actor->baseForm->attackDataMap->GetAttackData(eventName, high->attackData);
        chosen = high->attackData;
    }
    return found;
}

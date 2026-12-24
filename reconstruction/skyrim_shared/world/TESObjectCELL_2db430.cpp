// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; project cell units).
// Code origin: original reconstruction from the pinned image listing; the visitor shape follows the cell unit TESObjectCELL_2c4f50 of this project.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2db430 TESObjectCELL::FindReference2db430
// CI hash: 0x2db430 ?FindReference2db430@TESObjectCELL@@QEAAPEAVTESObjectREFR@@E_N@Z
// Adapted bodies: none. In ReferenceEntries_2dba60.h, the BSHandleRefObject release and NiPointer constructor, destructor and get resemble CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSHandleRefObject.cpp:12 (BSHandleRefObject::DecRefCount), include/RE/N/NiSmartPointer.h:17 (NiPointer::NiPointer), include/RE/N/NiSmartPointer.h:75 (NiPointer::~NiPointer), include/RE/N/NiSmartPointer.h:149 (NiPointer::get) (MIT); found by the author's similarity scan after drafting; those bodies were not opened while drafting and nothing was adapted from them. The destructor also resembles the sibling bodies named in ReferenceEntries_2dba60.h (CC0-1.0), which were not opened either.
#include "TESObjectCELL_2db430.h"

// Walks the cell's references under the reference list lock and returns the first one whose base form has the form type.
// Skips deleted references when skipDeleted is set.
TESObjectREFR* TESObjectCELL::FindReference2db430(std::uint8_t formType, bool skipDeleted)
{
    EnterReferenceListLock();
    NiPointer<TESObjectREFR> found;
    const FindVisit2db430 visit{found, formType, skipDeleted};
    references.entries.Walk2dbd40(FindVisitRef2db430{&visit});
    ExitReferenceListLock();
    return found.get();
}

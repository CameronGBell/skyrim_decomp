// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; the merged skyrim_shared/refs/BSPointerHandleLookup.h for the lookup steps; the FNV, Fallout 3 and public Fallout 4 siblings, named by the origin check only; the included header bscore/BSReadWriteLock.h).
// Code origin: original reconstruction from the pinned image listing; the handle lookup follows the merged skyrim_shared/refs/BSPointerHandleLookup.h; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403754a0.cpp:53 resembles BSHandleRefObject::IncRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fe0000_8_f4.cpp:941 resembles BSHandleRefObject::DecRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00440000_o2.cpp:49032 resembles TESForm::IsDeleted (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403f0000_e_f4.cpp:659 resembles TESForm::IsDeleted (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp:78 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140540610.cpp:146 resembles NiPointer::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ad0000_1_f4_mbstarray.cpp:52 resembles NiPointer::reset (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// 0x301be0 TESObjectREFR::GetMultiBound301be0
// Adapted bodies: LookupHandle301be0 follows the steps of the merged skyrim_shared/refs/BSPointerHandleLookup.h; nothing else is known to be adapted. The origin check reports BSHandleRefObject::IncRefCount as similar to momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403754a0.cpp:53 (CC0-1.0), BSHandleRefObject::DecRefCount as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fe0000_8_f4.cpp:941 (CC0-1.0), TESForm::IsDeleted as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00440000_o2.cpp:49032 (CC0-1.0) and momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403f0000_e_f4.cpp:659 (CC0-1.0), NiPointer::~NiPointer as similar to momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (CC0-1.0) and momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 (CC0-1.0) and momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp:78 (CC0-1.0), NiPointer::operator= as similar to momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140540610.cpp:146 (CC0-1.0), and NiPointer::reset as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ad0000_1_f4_mbstarray.cpp:52 (CC0-1.0); those files were not opened while drafting; nothing was adapted from them.
#include "TESObjectREFR_301be0.h"

// Looks the handle up; for a live multibound marker returns its multibound, or makes one, stores it
// and links every bounded reference to the marker and the marker to each of them.
BSMultiBound* TESObjectREFR::GetMultiBound301be0(ObjectRefHandle& handle)
{
    RefPointer17ebe0 ref(handle);
    if (!ref) {
        return nullptr;
    }
    TESBoundObject* base = ref->data.objectReference;
    if ((base != g_multiBoundBase31df240 && base != g_multiBoundBase31df250) || ref->IsDeleted()) {
        return nullptr;
    }
    ExtraDataList& extra = ref->extraList;
    if (!extra.HasMultiBoundRefs16ba20()) {
        return nullptr;
    }
    if (BSMultiBound* existing = extra.GetMultiBound16ad60()) {
        return existing;
    }

    BSMultiBound* bound = CreateMultiBound190fa0(handle);
    extra.SetMultiBound16ad90(bound);
    if (MultiBoundRefs301be0* list = extra.GetMultiBoundRefs16bf70()) {
        BSSimpleList<ObjectRefHandle>::Node* node = &list->refs.head;
        while (node && node->item.native) {
            RefPointer17ed00 bounded(node->item);
            if (bounded) {
                bounded->extraList.AddMultiBoundRef16b520(ObjectRefHandle(ref.get()));
                extra.AddMultiBoundRef16b520(node->item);
            }
            node = node->next;
        }
    }
    return bound;
}

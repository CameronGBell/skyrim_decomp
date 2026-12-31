// Source exposure: mixed (pinned image and community, sibling and CrashLogger PDB declarations through shared headers).
// Code origin: original reconstruction with the adaptation below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ResourceList96a860::Append combines the checked Add and moving PushBack in bscore/BSTArray_301750.h (MIT).
// BSTArray::PushBack: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); via BSTArray_301750.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140810000_d_f4.cpp:260 and :50 via that header
// BSTArray::Add: SIBLING(fo4-private@1b765c70, author-permission); via BSTArray_301750.h and BSTArray_3aa130.h
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (indirect credit only)
// Obj96a860, Function96a860, Requestfc8e80, Request427d10, Resources96a860, ResourceList96a860, Append, g_resources32584a0, TriHandle96a860, Options96a860, level, flagA, flagB, models, faces, others: STANDIN GUESS(low)
// source, first, second, third, modelHandle, args, status, face, options, item, i: GUESS(low)
// BGSHeadPart, TESModel, TESModelTri, GetModel, morphs, kRaceMorph, kChargenMorph, kDefaultMorph: labelled in BSFaceGenManager_432a20.h
// ModelHandle, ModelArgs_25f240, EntryHandle42bf50, Database42bf50, BSTArray: from the shared headers below
#pragma once
#include "skyrim_shared/facegen/BSFaceGenManager_432a20.h"
#include "bssystem/BSQueuedResourceCollection_42bf50.h"
#include "skyrim_shared/forms/ModelArgs_25f240.h"

using TriHandle96a860 = EntryHandle42bf50<Database42bf50>;

struct Options96a860
{
    unsigned level;
    bool flagA;
    bool flagB;
};

int Requestfc8e80(const char*, ModelHandle&, const ModelArgs_25f240&, unsigned);
int Request427d10(const char*, TriHandle96a860&, const Options96a860&, unsigned);

template <class T>
struct ResourceList96a860 : BSTArray<T>
{
    // Move the handle only after the array has space for it.
    void Append(T& item)
    {
        const auto i = this->AddUninitialized(typename BSTArray<T>::Functor(this), this->_capacity, sizeof(T));
        if (i != BSTArrayBase::kNoIndex) {
            new (static_cast<T*>(this->data()) + i) T(static_cast<T&&>(item));
        }
    }
};

// Typed view of the three loading lists in LoadingArray_96acb0.h. The middle list is unused here.
struct Resources96a860
{
    ResourceList96a860<ModelHandle> models;
    BSTArray<void*> others;
    ResourceList96a860<TriHandle96a860> faces;
};
static_assert(offsetof(Resources96a860, faces) == 0x30, "morph list offset");
extern Resources96a860 g_resources32584a0;

struct Obj96a860
{
    static void Function96a860(const BGSHeadPart* source);
};

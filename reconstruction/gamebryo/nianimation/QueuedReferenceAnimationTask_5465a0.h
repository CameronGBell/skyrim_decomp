// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing; Fallout 4 sibling (f4_decomp) body named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AnimationSystemUtils::QueuedReferenceAnimationTask: STANDIN EXE_RTTI; declared again because the merged headers give the task no constructor with arguments
// IAnimationGraphManagerLoadingTask, ProjectPath554c40, ProjectPathArray554c40: from the included header, labelled there
// BSHandleRefObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/BSHandleRefObject.h
// BSTEventSink: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSTEventSink.h
// TESForm, TESObjectREFR, IAnimationGraphManagerHolder, BSAnimationGraphEvent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GraphReferencePtr, GraphReferencePtr::object, GraphReferencePtr::Attach, a_object, QueuedReferenceAnimationTask::reference, IAnimationGraphManagerHolder::Function553eb0, BSHandleRefObject::IncRefCount, BSHandleRefObject::DecRefCount: GUESS(low)
// a_reference, a_rhs, a_paths, a_count, a_priority: GUESS(low)
// Adapted bodies: none known. The origin check reports the bodies below as similar; none of those files was opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403754a0.cpp:53 resembles BSHandleRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0); BSHandleRefObject is in the included skyrim_shared/refs/BSHandleRefObject.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140000000_9_f4.cpp:18 resembles BSHandleRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0); BSHandleRefObject is in the included skyrim_shared/refs/BSHandleRefObject.h
// TESForm::sourceFiles, formFlags, formID, inGameFormFlags, formType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG wraps the file pointer in a class of its own
// TESForm::unk1B, unk1C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "IAnimationGraphManagerLoadingTask_554c40.h"
#include "../../skyrim_shared/actors/TESForm_2b67f0.h"
#include "../../bscore/BSTEventSink.h"
#include "../../skyrim_shared/refs/BSHandleRefObject.h"

static_assert(sizeof(BSHandleRefObject) == 0x10, "BSHandleRefObject size");

struct BSAnimationGraphEvent;

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00

    void Function553eb0();  // callee at 0x553eb0
};

class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
};
static_assert(sizeof(TESObjectREFR) == 0x40, "the four bases of TESObjectREFR");

// Holds one reference to a game reference.
class GraphReferencePtr
{
public:
    // NOTE: a quirk of the original, as in AttachedReference of the merged header bscore/CountedReference.h. The pointer
    // is set and then attached, which sets it again.
    GraphReferencePtr(const GraphReferencePtr& a_rhs) :
        object(a_rhs.object)
    {
        Attach(a_rhs.object);
    }

    ~GraphReferencePtr()
    {
        if (object) {
            object->DecRefCount();
        }
    }

    // Takes one more count on the reference and keeps the pointer.
    void Attach(TESObjectREFR* a_object)
    {
        if (a_object) {
            a_object->IncRefCount();
        }
        object = a_object;
    }

    TESObjectREFR* object;  // 00
};
static_assert(sizeof(GraphReferencePtr) == 0x8, "GraphReferencePtr size");

namespace AnimationSystemUtils
{
    // Loads the animations of a reference and keeps the reference until it is done.
    class QueuedReferenceAnimationTask : public IAnimationGraphManagerLoadingTask
    {
    public:
        QueuedReferenceAnimationTask(const GraphReferencePtr& a_reference, const ProjectPathArray554c40& a_paths, std::uint32_t a_priority);                        // compared: 0x5465a0
        QueuedReferenceAnimationTask(const GraphReferencePtr& a_reference, const ProjectPath554c40* a_paths, std::uint32_t a_count, std::uint32_t a_priority);  // callee at 0x546620
        ~QueuedReferenceAnimationTask() override;

        GraphReferencePtr reference;  // 2D0
    };
    static_assert(offsetof(QueuedReferenceAnimationTask, reference) == 0x2D0, "QueuedReferenceAnimationTask::reference offset");
    static_assert(sizeof(QueuedReferenceAnimationTask) == 0x2D8, "QueuedReferenceAnimationTask size");
}

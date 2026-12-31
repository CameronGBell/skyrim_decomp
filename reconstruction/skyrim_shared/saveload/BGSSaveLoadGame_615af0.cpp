// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; an f4 source cited below; what the included headers draw on, labelled there: skyrim_shared/saveload/BGSLoadFormBuffer_5d84e0.h, skyrim_shared/saveload/BGSSaveLoadGame_618000.h, skyrim_shared/forms/TESDataHandler_219ded8.h, skyrim_shared/refs/BSPointerHandleLookup.h, skyrim_shared/world/TESObjectCELL_30ebe0.h, bscore/BSTObjectArena_6bd7e0.h, bscore/IOManager_fc70d0.h, bsmain/Main.h, bsmain/TES.h, gamebryo/nianimation/AnimationFileManagerSingleton_be7920.h, unmapped/support/BSTBTreePolicy_61ae10.h).
// Code origin: original reconstruction from the pinned image listing, except the bodies listed under Adapted bodies; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x615af0 BGSSaveLoadGame::Function615af0
// CI hash: 0x615af0 ?Function615af0@BGSSaveLoadGame@@QEAAX_N@Z
// Labels: in the header of the same name.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403df920.cpp:592 resembles HasBit (found by the origin check; that file was not opened; nothing was adapted from it)
// Adapted bodies: AllocateEntry from BSTObjectArena::AllocateEntry in skyrim_shared/sky/Moon_40e8b0.h; KeepsChanges from BGSSaveLoadGame::ShouldAddChanges in BGSSaveLoadGame_616c40.cpp
#include "BGSSaveLoadGame_615af0.h"

namespace
{
    constexpr std::uint32_t kDeletedBit = 5;
    constexpr std::uint32_t kTemporaryBit = 14;
    constexpr std::uint32_t kStillLoading = 1 << 21;
    constexpr std::uint32_t kCellChanged = 1 << 3;  // guess: a change of a reference, it is in another cell
    constexpr std::uint32_t kLoadFlag4Bit = 4;      // guess: the save says that the reference goes away after the load
    constexpr std::uint32_t kIOOption5 = 5;

    // Whether the bit with this number is set.
    inline bool HasBit(std::uint32_t a_flags, std::uint32_t a_bit) { return ((a_flags >> a_bit) & 1) != 0; }

    // Guess: whether changes of the form are kept in a save: not those of a temporary form or of a deleted one that the game made
    // while it ran, unless it is a persistent reference.
    inline bool KeepsChanges(const TESForm* apForm)
    {
        const std::uint32_t formFlags = apForm->formFlags;
        if (!HasBit(formFlags, kTemporaryBit) && apForm->formID != 0) {
            if (!HasBit(formFlags, kDeletedBit) || !g_dataHandler219ded8->IsTemporaryFormID(apForm->formID)) {
                return true;
            }
            const TESObjectREFR* reference = apForm->AsReference2();
            if (reference && reference->IsPersistent()) {
                return true;
            }
        }
        return false;
    }
}

// Brings the forms of a loaded save into use: first InitLoadGame is called on each, later FinishLoadGame. Some references
// are taken out of their cell and handed to the garbage collector. Guess: a_flag is set when a whole game was loaded.
void BGSSaveLoadGame::Function615af0(bool a_flag)
{
    BSAutoLock<BSNonReentrantSpinLock> lock(g_initFormsLock3223e28);
    globalFlags |= kInitingForms;
    if (a_flag) {
        g_ioManager331f570->unkE8 = kIOOption5;
    }

    BGSLoadFormBuffer  buffer;
    HeldReferenceQueue references;
    for (std::uint32_t i = 0; i < formData.QSize(); ++i) {
        BGSLoadFormData* const data = formData.QItems()[i];
        if (data) {
            TESForm* const form = data->GetForm();
            if (form) {
                const TESObjectREFR* const reference = form->AsReference2();
                if (reference) {
                    references.Add(const_cast<TESObjectREFR*>(reference));
                }
                static_cast<BGSLoadFormData&>(buffer) = *data;
                buffer.bufferPosition = 0;
                form->InitLoadGame(&buffer);
            }
        }
    }

    if (a_flag) {
        g_tes->Function1a7fb0();
        g_ioManager331f570->Functionfc70d0();
        if (g_animationFileManager31e0b30) {
            g_animationFileManager31e0b30->Functionbe7a70();
        }
        g_ioManager331f570->Functionfc6be0(kIOOption5);
        if (g_animationFileManager31e0b30) {
            g_animationFileManager31e0b30->Functionbe7b60();
        }
        TESObjectCELL* const cell = g_player3230778->parentCell;
        if (cell) {
            bhkWorld* const world = cell->GetbhkWorld();
            if (world) {
                world->Function104b490();
            }
        }
        g_tes->ActivateAllSubmergedReferencesIslands();
    }

    queuedSubBuffers.LoadAllQueuedSubBuffers();
    if (!Main::Function65b6a0()) {
        for (std::uint32_t i = 0; i < formData.QSize(); ++i) {
            BGSLoadFormData* const data = formData.QItems()[i];
            if (data) {
                TESForm* const form = data->GetForm();
                if (form) {
                    if (!HasBit(form->formFlags, kDeletedBit)) {
                        static_cast<BGSLoadFormData&>(buffer) = *data;
                        buffer.bufferPosition = 0;
                        form->FinishLoadGame(&buffer);
                        if (HasBit(buffer.unkFlags, kLoadFlag4Bit)) {
                            TESObjectREFR* const reference = buffer.GetReference();
                            if (KeepsChanges(reference)) {
                                BGSChangeFlags changes;
                                changes.bits = kCellChanged;
                                saveLoadChanges->AddChangeFlags(reference->formID, changes);
                            }
                            Function616430(reference, true);
                            if (reference->parentCell) {
                                reference->parentCell->RemoveReference(reference);
                            }
                            reference->formFlags &= ~kStillLoading;
                            g_garbageCollector219e5d0->Add(reference, true);
                        }
                    }
                    form->formFlags &= ~kStillLoading;
                }
                delete data;
            }
        }
        if (a_flag && g_animationFileManager31e0b30) {
            g_animationFileManager31e0b30->Functionbe7b60();
        }
    }

    formData.Clear();
    changedFormIDs.table.KillTable([](FormIDTable::EntryType& a_entry) { DestroyFormIDEntry(&a_entry, &a_entry.Value); }, false);
    globalFlags &= ~kInitingForms;
}

// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names and layouts; the sibling decompilation momusdigital/f4_decomp; the sources of the included skyrim_shared/saveload/BGSSaveLoadGame_618000.h, skyrim_shared/saveload/TESWorldSpace_30e860.h, skyrim_shared/forms/TESForm.h, skyrim_shared/refs/BSHandleRefObject.h and unmapped/support/FreeFunction_632d80.h).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x619cd0 BGSSaveLoadGame::CheckInitialData
// CI hash: 0x619cd0 ?CheckInitialData@BGSSaveLoadGame@@QEAAIPEAVWin32FileType@@PEAVBGSLoadFormData@@PEAVBGSSaveLoadFormIDMap@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cd0000_f_o2.cpp:270
// Adapted bodies: BGSSaveLoadGame::CheckInitialData, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cd0000_f_o2.cpp:270 (CC0-1.0)
#include "BGSSaveLoadGame_619cd0.h"
#include "../forms/TESDataHandler_1e6010.h"

constexpr std::uint32_t kCellFormType = 0x3C;
constexpr FormType      kWorldSpaceFormType = static_cast<FormType>(0x47);
constexpr std::uint32_t kRefPromotedBit = 25;

// Deals with the initial data of one saved form, before the form itself is loaded. A reference in a loaded cell, or one that
// is always there, is made at once or left to be built from its plugin file; any other is only noted for its cell or
// worldspace. A form that does not fit the record is taken away. Returns how many bytes of initial data were read from the file.
std::uint32_t BGSSaveLoadGame::CheckInitialData(Win32FileType* apFile, BGSLoadFormData* apLoadFormData, BGSSaveLoadFormIDMap* apOldFormIDMap)
{
    std::uint32_t        uiResult = 0;
    const std::uint32_t  uiFormType = Function632d80(&apLoadFormData->formInfo);
    const BGSChangeFlags newChanges = apLoadFormData->changeFlags;
    const BGSChangeFlags oldChanges = apLoadFormData->oldChangeFlags;
    const std::uint32_t  uiFormID = apLoadFormData->formID;
    TESForm*             pForm = apLoadFormData->GetForm();

    if (TESObjectREFR::IsReferenceFormType(uiFormType)) {
        const BGSSaveLoadInitialData::InitialDataType eDataType = BGSSaveLoadInitialData::GetInitialDataType(uiFormID, uiFormType, newChanges);
        if (eDataType == BGSSaveLoadInitialData::kRefCreated || eDataType == BGSSaveLoadInitialData::kRefCellChangedData) {
            ReferenceInitialData refData;
            uiResult = BGSSaveLoadInitialData::LoadInitialDataStruct(apFile, apLoadFormData->uncompressedSize != 0 ? apLoadFormData->size : 0, eDataType, &refData);

            // A form that was made for another base object cannot stay.
            TESObjectREFR* pRef = nullptr;
            if (pForm) {
                pRef = const_cast<TESObjectREFR*>(pForm->AsReference2());
                if (eDataType == BGSSaveLoadInitialData::kRefCreated && (!pRef || pRef->Function2f0b40()->formID != refData.baseID)) {
                    ClearForm(pForm);
                    apLoadFormData->form = nullptr;
                    apLoadFormData->oldChangeFlags.bits = 0;
                    pForm = nullptr;
                    pRef = nullptr;
                }
            }

            TESObjectCELL* pCell = nullptr;
            TESWorldSpace* pWorld = nullptr;
            refData.GetLocationCellAndWorld(pCell, pWorld);
            const bool bHasLocation = pCell || pWorld;
            const bool bPersistent = (refData.referenceFlags & ReferenceInitialData::kPersistent) != 0 || apLoadFormData->changeFlags.IsSet(kRefPromotedBit) ||
                                     (pRef && pRef->GetPermanentlyPersistent());
            if (bHasLocation && ((pCell && g_tes32303b8->IsCellLoaded(pCell, false)) || bPersistent)) {
                if (eDataType == BGSSaveLoadInitialData::kRefCreated) {
                    if (pForm) {
                        const BGSChangeFlags unrevertible = BGSChangeFlags::GetUnrevertibleChanges(oldChanges, newChanges, uiFormType, true);
                        if (unrevertible.bits != 0) {
                            DeleteForm(pForm);
                            pForm = nullptr;
                            apLoadFormData->oldChangeFlags.bits = 0;
                        }
                    }
                    TESForm* const pNewForm = BGSSaveLoadInitialData::CreateReference(uiFormID, &refData, pForm);
                    if (pNewForm) {
                        apLoadFormData->form = pNewForm;
                    } else {
                        apLoadFormData->flags |= BGSLoadFormData::kSkipForm;
                    }
                }
                if (eDataType == BGSSaveLoadInitialData::kRefCellChangedData && !pForm) {
                    refData.GetOriginalLocationCellAndWorld(pCell, pWorld);
                    if (pCell) {
                        constructedForms.AddReference(pCell, uiFormID, 0);
                    } else {
                        constructedForms.AddReference(pWorld, refData.originalCellX, refData.originalCellY, uiFormID, 0);
                    }
                    apLoadFormData->flags |= BGSLoadFormData::kFormPending | BGSLoadFormData::kConstructedForm;
                }
            } else if (!pRef || (!bPersistent && pRef != g_player3230778)) {
                if (pCell && (pCell->IsInteriorCell() || pCell->IsEmpty())) {
                    // Listed with the references of its cell.
                    references.interiors.AddReference(refData.locationID, uiFormID);
                    if (eDataType == BGSSaveLoadInitialData::kRefCellChangedData) {
                        references.AddMovedReference(uiFormID);
                    }
                } else if (pWorld) {
                    references.AddReference(refData.locationID, uiFormID, refData.location);
                    if (eDataType == BGSSaveLoadInitialData::kRefCellChangedData) {
                        references.AddMovedReference(uiFormID);
                    }
                } else {
                    LogLoadGameError(g_format19085a0, refData.locationID, eDataType == BGSSaveLoadInitialData::kRefCreated ? g_textCreated1908588 : g_textMoved1908590);
                    apLoadFormData->flags |= BGSLoadFormData::kSkipForm;
                }
                if (pRef) {
                    if (pRef->parentCell) {
                        pRef->parentCell->RemoveReference(pRef);
                    }
                    DeleteForm(pForm);
                    apLoadFormData->form = nullptr;
                }
            }
        } else if (BGSSaveLoadInitialData::GetInitialDataType(uiFormID, uiFormType, oldChanges) == BGSSaveLoadInitialData::kRefCellChangedData) {
            if (!pForm) {
                const BGSUnloadedFormBuffer& unloadedFormBuffer = saveLoadChanges->GetChangeBuffer(uiFormID);
                if (unloadedFormBuffer.buffer) {
                    // The kept bytes have the old form numbers, so the old map is put in place while they are read.
                    apOldFormIDMap->Swap(formIDMap);
                    ReferenceInitialData refData;
                    BGSSaveLoadInitialData::LoadInitialDataStruct(unloadedFormBuffer, BGSSaveLoadInitialData::kRefCellChangedData, &refData);
                    TESObjectCELL* pCell = nullptr;
                    TESWorldSpace* pWorld = nullptr;
                    refData.GetOriginalLocationCellAndWorld(pCell, pWorld);
                    if (pCell && g_tes32303b8->IsCellLoaded(pCell, false)) {
                        constructedForms.AddReference(pCell, uiFormID, 0);
                        apLoadFormData->flags |= BGSLoadFormData::kFormPending | BGSLoadFormData::kConstructedForm;
                    }
                    apOldFormIDMap->Swap(formIDMap);
                }
            } else {
                TESObjectREFR* const pRef = const_cast<TESObjectREFR*>(pForm->AsReference2());
                // The reference goes back to where the plugin file has it; it stays only if that cell is loaded.
                if (pRef && !apLoadFormData->changeFlags.IsSet(kRefPromotedBit) && !pRef->GetPermanentlyPersistent()) {
                    NiPoint3       editorLocation(g_zeroPoint331c458);
                    NiPoint3       editorAngle(g_zeroPoint331c458);
                    TESForm*       pSpace = nullptr;
                    TESObjectCELL* pCell = nullptr;
                    if (pRef->GetEditorLocation2(editorLocation, editorAngle, pSpace, nullptr)) {
                        if (pSpace->formType == kWorldSpaceFormType) {
                            pCell = static_cast<TESWorldSpace*>(pSpace)->GetCellByPosition(editorLocation);
                        } else {
                            pCell = static_cast<TESObjectCELL*>(pSpace);
                        }
                    }
                    if (!pCell || !g_tes32303b8->IsCellLoaded(pCell, false)) {
                        DeleteForm(pForm);
                        apLoadFormData->form = nullptr;
                        apLoadFormData->oldChangeFlags.bits = 0;
                    }
                }
            }
        }
    } else if (TESDataHandler::singleton->IsTemporaryFormID(uiFormID)) {
        if (!pForm || static_cast<std::uint32_t>(pForm->formType) != uiFormType) {
            if (pForm) {
                ClearForm(pForm);
                apLoadFormData->form = nullptr;
                apLoadFormData->oldChangeFlags.bits = 0;
            }
            if (uiFormType != kCellFormType) {
                TESForm* const pNewForm = CreateFormOfType(uiFormType);
                pNewForm->SetFormID(uiFormID, true);
                apLoadFormData->form = pNewForm;
            }
        }
    }
    return uiResult;
}

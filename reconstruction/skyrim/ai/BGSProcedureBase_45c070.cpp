// Source exposure: mixed (community declarations; the image's run-time type information through the included factory header; sibling game-code and Fallout 4 PDB names through the included table kernel; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x45c070 BGSProcedureBase::Function45c070
#include "BGSProcedureBase_45c070.h"

IAIWorldLocationHandle* BGSProcedureBase::Function45c070(ProcedureCall45c070* a_call, std::uint32_t a_slot, const IAIWorldLocation** a_location)
{
    if (const IAIWorldLocation* const previous = *a_location) {
        const BSFixedString& name = previous->GetTypeName();
        if (IBSTCreator<IAIWorldLocation>* const creator = BGSAIWorldLocationFactory::GetSingleton().GetCreator(name)) {
            creator->Destroy(previous);
        }
    }
    *a_location = nullptr;

    IPackageData* const data = slots.GetData(a_slot, a_call->info->dataList);
    IAIWorldLocationHandle* const handle = static_cast<PackageLocation*>(data);
    if (handle) {
        const ProcedureInfo45c070* const info = a_call->info;
        AIWorldLocationContext context(info->unk00, info->dataList, info->unk08);
        *a_location = handle->AllocateLocation(&context);
    }
    return handle;
}

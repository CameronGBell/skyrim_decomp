// Source exposure: mixed (the pinned image listing; project headers with community declarations; through skyrim_shared/extradata/ExtraDataList_17e0e0.h, unmapped/support/ExtraAttachedArrows3D_17b0d0.h, bscore/AutoMemContext.h, the sources they name).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// BSWriteLockGuard, _lock, ExtraDataList::GetByType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// 0x172460 ExtraDataList::Function172460
// CI hash: 0x172460 ?Function172460@ExtraDataList@@QEAAXAEBV?$NiPointer@VArrowModel@@@@PEAVArrowProjectile@@@Z
// Labels: in the header.
// Adapted bodies: none
#include "ExtraDataList_172460.h"

// Puts an arrow into the list's attached-arrows record, which it makes first if there is none.
void ExtraDataList::Function172460(const NiPointer<ArrowModel>& a_model, ArrowProjectile* a_projectile)
{
    // A guess: the allocation category of extra data.
    constexpr std::uint32_t kExtraDataContext = 0x61;
    // A guess: the type number of the attached-arrows record.
    constexpr std::uint32_t kAttachedArrows3DType = 0x98;

    AutoMemContext memoryContext(kExtraDataContext);
    BSWriteLockGuard guard(_lock);
    ExtraAttachedArrows3D* record = static_cast<ExtraAttachedArrows3D*>(GetByType(kAttachedArrows3DType));
    if (!record) {
        record = new ExtraAttachedArrows3D(g_arrowSlotCount_2077090);
        Add(record);
    }
    record->Function18a010(a_model.get(), a_projectile);
}

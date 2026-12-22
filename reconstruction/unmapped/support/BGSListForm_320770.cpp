// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x320770 BGSListForm::SaveGame
// Adapted bodies: none.
#include "BGSListForm_320770.h"

// Saves base form state and any script-added temporary form entries to the save buffer.
void BGSListForm::SaveGame(ListFormSaveBuffer* a_buf)
{
    ListFormBase::SaveGame(a_buf);
    if (a_buf->changeFlags1B < 0) {
        a_buf->SaveDataEndian(&scriptAddedTempFormsCount, 4u, 4u, 0u);
        std::uint32_t remaining = scriptAddedTempFormsCount;
        if (scriptAddedForms != nullptr) {
            const std::uint32_t addedCount = scriptAddedForms->size;
            for (std::uint32_t* it = scriptAddedForms->Begin(); it != scriptAddedForms->End(); ++it) {
                a_buf->SaveFormID(*it, 0u);
            }
            remaining -= addedCount;
        }
        for (std::uint32_t i = formsSize - remaining; i < formsSize; ++i) {
            a_buf->SaveForm(formsData[i], 0u);
        }
    }
}

// Source exposure: mixed (community headers; sibling game-code names and body through the shared header bscore/BSTArray_3aa130.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the record layout and its names follow reconstruction/skyrim_shared/forms/TESFile_1cb6a0.h. The array append declarations are those of bscore/BSTArray_3aa130.h, which credits its own sibling source.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1cb7f0 TESFile::SetInteriorOffsetForCell
// CI hash: 0x1cb7f0 ?SetInteriorOffsetForCell@TESFile@@QEAAXPEBVTESObjectCELL@@I@Z
// Adapted bodies: none
// TESFile::SetInteriorOffsetForCell: SIBLING(fo4-private@1b765c70, author-permission) GUESS(low); inlines BSTArray::Add
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
#include "TESFile_1cb7f0.h"

// Stores the file offset of the cell, adding its record when it is missing.
void TESFile::SetInteriorOffsetForCell(const TESObjectCELL* a_cell, std::uint32_t a_fileOffset)
{
    bool found = false;
    BSTArray<InteriorCellOffsetEntry, BSTArrayHeapAllocator>* data = interiorCellOffsetData;
    const std::uint32_t count = data->iSize;
    for (std::uint32_t i = 0; !found && i < count; ++i) {
        const std::uint32_t formID = a_cell->formID;
        InteriorCellOffsetEntry& entry = static_cast<InteriorCellOffsetEntry*>(interiorCellOffsetData->pBuffer)[i];
        if (entry.formID == formID) {
            found = true;
            entry.offset = a_fileOffset;
        }
    }
    if (!found) {
        const InteriorCellOffsetEntry entry = { a_cell->formID, 0, a_fileOffset };
        interiorCellOffsetData->Add<const InteriorCellOffsetEntry&>(entry);
    }
}

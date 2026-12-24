// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1c35f0 TESDataHandler::Function1c35f0
// CI hash: 0x1c35f0 ?Function1c35f0@TESDataHandler@@QEBAPEAVTESFile@@XZ
// Adapted bodies: none
#include "TESDataHandler_1c35f0.h"

// Returns the last compiled file that is a master file, or null.
TESFile* TESDataHandler::Function1c35f0() const
{
    TESFile* result = nullptr;
    for (std::int32_t i = static_cast<std::int32_t>(compiledFileCount); i >= 0 && !result; --i) {
        TESFile* file = FileAt(i);
        if (file && file->IsESM()) {
            result = file;
        }
    }
    return result;
}

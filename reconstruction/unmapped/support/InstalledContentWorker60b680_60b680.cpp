// Source exposure: mixed (the pinned image listing; through BSTArray.h, community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x60b680 InstalledContentWorker60b680::~InstalledContentWorker60b680
// CI hash: 0x60b680 ??1InstalledContentWorker60b680@@QEAA@XZ
// Adapted bodies: none
#include "InstalledContentWorker60b680_60b680.h"

// Deletes the items and marks the current one as none; the arrays free their storage afterwards.
InstalledContentWorker60b680::~InstalledContentWorker60b680()
{
    items08.DeleteItems60ca70();
    current38 = -1;
}

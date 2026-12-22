// 0xfc4620 BSTaskManager::dtor_deleting
// CI hash: 0xfc4620 ??_GBSTaskManager@@UEAAPEAXI@Z
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "BSTaskManager_fc4620.h"

// Stops and destroys all worker threads and releases the manager's backing arrays.
BSTaskManager::~BSTaskManager() {
    for (std::uint32_t i = 0; i < threadCountA8; ++i) {
        threads98[i]->StopAndWait();
        delete threads98[i];
    }
    TaskMgrBlock::operator delete(threads98);
    TaskMgrBlock::operator delete(taskSlotsB0);
}

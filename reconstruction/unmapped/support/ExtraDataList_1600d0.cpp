// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1600d0 ExtraDataList::SetWorn
// Adapted bodies: none.
#include "ExtraDataList_1600d0.h"

// Add or remove the selected hand's worn marker only when its state changes.
void ExtraDataList::SetWorn(bool worn, bool left)
{
    ExtraDataListWornContext context;
    ExtraDataListWornWrite write(&lock);
    if (left) {
        bool present;
        {
            ExtraDataListWornRead read(&lock);
            present = false;
            if (presence) {
                present = (presence[2] & 0x80) != 0;
            }
        }
        if (worn) {
            if (!present) {
                Add(new ExtraDataListWornNode(g_extraDataListWornLeftTable));
            }
        } else if (present) {
            Remove(23);
        }
    } else {
        bool present;
        {
            ExtraDataListWornRead read(&lock);
            present = false;
            if (presence) {
                present = (presence[2] & 0x40) != 0;
            }
        }
        if (worn) {
            if (!present) {
                Add(new ExtraDataListWornNode(g_extraDataListWornTable));
            }
        } else if (present) {
            Remove(22);
        }
    }
}

// Source exposure: mixed (names and declarations from the sibling decompilation; main's headers, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function632000.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x632000 Function632000
// CI hash: 0x632000 ?Function632000@@YAXPEAXIPEAVFileTable@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cf0000_d_o2.cpp:7
// Adapted bodies: Function632000, from src/f4staging/f4blk_140cf0000_d_o2.cpp (0x140cfd350) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_632000.h"

// Handles a reference that the save file has created or moved to another cell: a created one is made and handed to the
// save-and-load object, a moved one is put into the table of its new place. The first argument is not used.
void Function632000(void* unused, std::uint32_t id, FileTable* target)
{
    BGSChangeFlags noFlags;
    noFlags.bits = 0;
    BGSFormChanges changes = { noFlags };
    if (!GetChangesMap_632000()->GetChanges(id, changes)) {
        return;
    }

    const std::uint32_t kind = Function6205b0(id, kReferenceType_632000, changes.changeFlags.bits);
    if (kind != kCreated_632000 && kind != kCellChanged_632000) {
        LogLoadGameError(g_table_190b4c0, id);
    } else if (!changes.savedData.buffer) {
        LogLoadGameError(g_table_190b520, id);
    } else {
        Result_632000 result;
        Function6208f0(&changes.savedData, kind, &result);
        if (kind == kCreated_632000) {
            void* created = Function6218e0(id, &result, 0);
            if (created) {
                Function6160b0(g_saveLoadGame3223e18, created);
            }
        } else {
            void* interior = nullptr;
            void* world = nullptr;
            if (Function620450(&result, &interior, &world)) {
                if (interior) {
                    Function1fb910(target, interior, id, 0);
                } else {
                    Function1fba60(target, world, result.cellX, result.cellY, id, 0);
                }
            } else {
                LogLoadGameError(g_table_190b580, result.newLocationID, id);
            }
        }
    }
}

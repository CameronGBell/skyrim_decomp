// Source exposure: mixed (pinned image listing; CrashLogger PDB layout and names; sibling source f4_decomp, only named by the origin check).
// Code origin: original, from the pinned image listing; names and layout from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// 0x49f280 TESCustomPackageData::GetProcedureTree
// CI hash: 0x49f280 ?GetProcedureTree@TESCustomPackageData@@QEAAPEAUIProcedureTreeItem@@XZ
// Adapted bodies: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_0_o2.cpp:195 resembles TESCustomPackageData::GetProcedureTree (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "TESCustomPackageData_49f280.h"

// Returns the procedure tree, following the template parent chain while one is set.
IProcedureTreeItem* TESCustomPackageData::GetProcedureTree()
{
    IProcedureTreeItem* tree = procedureTree;
    if (TESPackage* parent = templateParent) {
        tree = parent->GetCustomPackageData()->GetProcedureTree();
    }
    return tree;
}

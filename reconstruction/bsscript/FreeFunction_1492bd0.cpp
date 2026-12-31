// Source exposure: mixed (the pinned image listing; type names and layout from the CrashLogger PDB, sibling code and symbol data through the included header).
// Code origin: original reconstruction from the pinned image listing over the merged ObjectTypeInfo14957e0.h and ScatterTable_1496030.h.
// SPDX-License-Identifier: CC0-1.0
// 0x1492bd0 Function1492bd0
// CI hash: 0x1492bd0 ?Function1492bd0@@YAXPEBVObjectTypeInfo14957e0@@PEAUNumberTable14957e0@@_N@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
#include "FreeFunction_1492bd0.h"

// An empty table gets a block for all the numbers first.
void Function1492bd0(const ObjectTypeInfo14957e0* a_type, NumberTable14957e0* a_numbers, bool a_withParents)
{
    std::uint32_t count;
    std::uint32_t first;
    Order14957e0  order;
    if (a_withParents) {
        first = 0;
        count = CountVariables(a_type);
        order = Order14957e0::kParentFirst;
    } else {
        first = CountVariables(a_type->parentTypeInfo);
        count = a_type->variableCount;
        order = Order14957e0::kUnk1;
    }

    MakeRoom(a_numbers->table, count);

    VariableNumberer14957e0 numberer{ a_numbers, first };
    a_type->VisitVariables(numberer, order);
}

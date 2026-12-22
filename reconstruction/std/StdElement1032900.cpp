// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing; an explicit instantiation of the compiler's standard header template.
// Adapted bodies: none.
// 0x1032900 std::vector<>::_Tidy
// CI hash: 0x1032900 ?_Tidy@?$vector@UStdElement1032900@@V?$allocator@UStdElement1032900@@@std@@@std@@AEAAXXZ
// 0x1032980 std::vector<>::_Change_array
// CI hash: 0x1032980 ?_Change_array@?$vector@UStdElement1032900@@V?$allocator@UStdElement1032900@@@std@@@std@@AEAAXQEAUStdElement1032900@@_K1@Z
// _Tidy: GUESS(high); CrashLogger marks its own name for 0x1032900, the destructor of a standard vector, as ambiguous; that destructor only calls _Tidy
// _Change_array: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger marks this name as ambiguous too
#include "StdElement1032900.h"

// Empties the vector, and replaces its storage.
template void std::vector<StdElement1032900>::_Tidy();
template void std::vector<StdElement1032900>::_Change_array(StdElement1032900*, std::size_t, std::size_t);

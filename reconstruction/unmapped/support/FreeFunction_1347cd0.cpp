// Source exposure: mixed (the pinned image listing; declarations from the included headers, including CrashLogger PDB function boundaries via FreeFunction_13486a0.h; type names in the pinned image through StdSharedPtr1345380.h).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1347cd0 Owner_1347cd0::Function1347cd0
// Adapted bodies: none.
#include "FreeFunction_1347cd0.h"

#include <new>

// Loads the library, resolves its function table into tableB690, and returns a shared handle to the module.
std::shared_ptr<void*> Owner_1347cd0::Function1347cd0()
{
    void* mod = LoadLibraryA(g_libName_1af1be0);
    if (!mod) {
        Function13486a0(1, 0x200000000000EULL, g_errLoad_1af1bf0);
        return {};
    }

    std::shared_ptr<void*> sp = MakeShared_1347cd0<void*>(mod);

    const auto getTable = reinterpret_cast<GetTableFn_1347cd0>(GetProcAddress(mod, g_procName_1af1c10));
    if (!getTable) {
        Function13486a0(1, 0x200000000000EULL, g_errProc_1af1c28);
        return {};
    }

    const void* const table = getTable();
    if (!table) {
        Function13486a0(1, 0x200000000000EULL, g_errTable_1af1c58);
        return {};
    }

    CheckedCopy1349690::Copy(&tableB690, sizeof(tableB690), table, sizeof(tableB690));
    if (!tableB690.fn18 || !tableB690.fn30 || !tableB690.fnC8 || !tableB690.fnD0) {
        Function13486a0(1, 0x200000000000EULL, g_errInvalid_1af1c98);
        return {};
    }

    return sp;
}

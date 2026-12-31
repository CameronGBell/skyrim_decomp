// Source exposure: mixed (the pinned image listing; declarations from the included headers, including CrashLogger PDB function boundaries via FreeFunction_13486a0.h; type names in the pinned image through StdSharedPtr1345380.h).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner_1347cd0, Table_1347cd0, GetTableFn_1347cd0, Function1347cd0, MakeShared_1347cd0, T, Args, tableB690, unk06A8, unk00, fn18, fn30, fnC8, fnD0, a_module, a_name, a_args, mod, sp, getTable, table, g_libName_1af1be0, g_errLoad_1af1bf0, g_procName_1af1c10, g_errProc_1af1c28, g_errTable_1af1c58, g_errInvalid_1af1c98: GUESS(low) STANDIN
// Owner_13486a0, Function13486a0: from FreeFunction_13486a0.h, labelled there
// CheckedCopy1349690: from unmapped/buffers/CheckedCopy1349690.h, labelled there
// bnet::impl::MemoryDeleter, StdAllocator12dba20, gGlobalAllocFn: from std/StdSharedPtr1345380.h and std/StdVector12dba20.h, labelled there
// LoadLibraryA, GetProcAddress: Win32 API declarations
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <utility>

#include "../../std/StdSharedPtr1345380.h"
#include "../buffers/CheckedCopy1349690.h"
#include "FreeFunction_13486a0.h"

extern "C" {
__declspec(dllimport) void* __stdcall LoadLibraryA(const char* a_module);
__declspec(dllimport) void* __stdcall GetProcAddress(void* a_module, const char* a_name);
}

extern const char g_libName_1af1be0[];     // data: 0x1af1be0
extern const char g_errLoad_1af1bf0[];     // data: 0x1af1bf0
extern const char g_procName_1af1c10[];    // data: 0x1af1c10
extern const char g_errProc_1af1c28[];     // data: 0x1af1c28
extern const char g_errTable_1af1c58[];    // data: 0x1af1c58
extern const char g_errInvalid_1af1c98[];  // data: 0x1af1c98

using GetTableFn_1347cd0 = void* (*)();

// Function pointer table copied from the loaded library, 0x100 bytes.
struct Table_1347cd0
{
    std::uint8_t unk00[0x18];  // 00
    void*        fn18;         // 18
    std::uint8_t unk20[0x10];  // 20
    void*        fn30;         // 30
    std::uint8_t unk38[0x90];  // 38
    void*        fnC8;         // C8
    void*        fnD0;         // D0
    std::uint8_t unkD8[0x28];  // D8
};
static_assert(offsetof(Table_1347cd0, fn18) == 0x18, "Table_1347cd0::fn18 offset");
static_assert(offsetof(Table_1347cd0, fn30) == 0x30, "Table_1347cd0::fn30 offset");
static_assert(offsetof(Table_1347cd0, fnC8) == 0xC8, "Table_1347cd0::fnC8 offset");
static_assert(offsetof(Table_1347cd0, fnD0) == 0xD0, "Table_1347cd0::fnD0 offset");
static_assert(sizeof(Table_1347cd0) == 0x100, "Table_1347cd0 size");

// Owner object holding the error-reporting queue from Owner_13486a0 and the copied table at 0xB690.
struct Owner_1347cd0 : public Owner_13486a0
{
    std::shared_ptr<void*> Function1347cd0();  // compared: 0x1347cd0

    std::uint8_t  unk06A8[0xB690 - sizeof(Owner_13486a0)];  // 06A8
    Table_1347cd0 tableB690;                                // B690
};
static_assert(offsetof(Owner_1347cd0, tableB690) == 0xB690, "Owner_1347cd0::tableB690 offset");

// Allocates a T using gGlobalAllocFn and wraps it in a shared_ptr with MemoryDeleter and StdAllocator12dba20.
template <class T, class... Args>
inline std::shared_ptr<T> MakeShared_1347cd0(Args&&... a_args);

template <class T, class... Args>
inline std::shared_ptr<T> MakeShared_1347cd0(Args&&... a_args)
{
    return std::shared_ptr<T>(
        new (gGlobalAllocFn(sizeof(T))) T(std::forward<Args>(a_args)...),
        bnet::impl::MemoryDeleter<T>(),
        StdAllocator12dba20<T>());
}

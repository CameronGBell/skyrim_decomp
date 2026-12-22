// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing; an explicit instantiation of the compiler's standard header template.
// Adapted bodies: none.
// 0x12b750 std::_Partition_by_median_guess_unchecked<>
// CI hash: 0x12b750 ??$_Partition_by_median_guess_unchecked@PEAPEAUStdElement12b750@@P6A_NPEAU1@0@Z@std@@YA?AU?$pair@PEAPEAUStdElement12b750@@PEAPEAU1@@0@PEAPEAUStdElement12b750@@0P6A_NPEAU2@1@Z@Z
// 0x12b990 std::_Make_heap_unchecked<>
// CI hash: 0x12b990 ??$_Make_heap_unchecked@PEAPEAUStdElement12b750@@P6A_NPEAU1@0@Z@std@@YAXPEAPEAUStdElement12b750@@0P6A_NPEAU1@1@Z@Z
// 0x12baa0 std::_Sort_heap_unchecked<>
// CI hash: 0x12baa0 ??$_Sort_heap_unchecked@PEAPEAUStdElement12b750@@P6A_NPEAU1@0@Z@std@@YAXPEAPEAUStdElement12b750@@0P6A_NPEAU1@1@Z@Z
// 0x12bc20 std::_Guess_median_unchecked<>
// CI hash: 0x12bc20 ??$_Guess_median_unchecked@PEAPEAUStdElement12b750@@P6A_NPEAU1@0@Z@std@@YAXPEAPEAUStdElement12b750@@00P6A_NPEAU1@1@Z@Z
// _Guess_median_unchecked: CRASHLOGGER_PDB(59818@2026.10.24)
#include "StdElement12b750.h"

// The steps of the standard sort over an array of pointers, with a comparison function.
template std::pair<StdElement12b750**, StdElement12b750**> std::_Partition_by_median_guess_unchecked<StdElement12b750**, bool (*)(StdElement12b750*, StdElement12b750*)>(StdElement12b750**, StdElement12b750**, bool (*)(StdElement12b750*, StdElement12b750*));
template void std::_Make_heap_unchecked<StdElement12b750**, bool (*)(StdElement12b750*, StdElement12b750*)>(StdElement12b750**, StdElement12b750**, bool (*)(StdElement12b750*, StdElement12b750*));
template void std::_Sort_heap_unchecked<StdElement12b750**, bool (*)(StdElement12b750*, StdElement12b750*)>(StdElement12b750**, StdElement12b750**, bool (*)(StdElement12b750*, StdElement12b750*));
template void std::_Guess_median_unchecked<StdElement12b750**, bool (*)(StdElement12b750*, StdElement12b750*)>(StdElement12b750**, StdElement12b750**, StdElement12b750**, bool (*)(StdElement12b750*, StdElement12b750*));

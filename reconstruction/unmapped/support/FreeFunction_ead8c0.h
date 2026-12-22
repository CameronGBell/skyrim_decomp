// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations written for this unit.
// SPDX-License-Identifier: CC0-1.0
// Functionead760 is declared here as bssystem/NiStream_ee4140.h declares it.
// Function_ead8c0: GUESS(low); fills a buffer with the directory of the running executable
// Functionead760: GUESS(low); name reused from the repository
// GetModuleHandleA, GetModuleFileNameA: the Windows API imports
#pragma once

#include <cstddef>

extern "C" __declspec(dllimport) void* __stdcall GetModuleHandleA(const char* a_name);  // rva: 0x17c83f0
extern "C" __declspec(dllimport) unsigned long __stdcall GetModuleFileNameA(
    void* a_module, char* a_path, unsigned long a_size);  // rva: 0x17c83f8

void Functionead760(char* a_path);  // external: 0xead760

bool Function_ead8c0(char* a_path, std::size_t a_size);

// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x15a749c Function15a749c
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-os.json
#include "FreeFunction_15a749c.h"

SectionHeader15a749c* Function15a749c(const uint8_t* base, uint64_t rva)
{
    const NtHeaders15a749c* nt = (const NtHeaders15a749c*)(base + ((const DosHeader15a749c*)base)->e_lfanew);
    SectionHeader15a749c* s = (SectionHeader15a749c*)(&nt->OptionalHeader + nt->FileHeader.SizeOfOptionalHeader);
    SectionHeader15a749c* end = s + nt->FileHeader.NumberOfSections;
    while (s != end) {
        if (rva >= s->VirtualAddress && rva < s->VirtualAddress + s->VirtualSize) return s;
        ++s;
    }
    return nullptr;
}

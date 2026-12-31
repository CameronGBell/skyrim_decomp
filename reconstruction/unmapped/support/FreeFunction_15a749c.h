// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function15a749c: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct DosHeader15a749c { uint8_t unk0[0x3c]; int32_t e_lfanew; };
struct FileHeader15a749c { uint16_t Machine; uint16_t NumberOfSections; uint32_t TimeDateStamp; uint32_t PointerToSymbolTable; uint32_t NumberOfSymbols; uint16_t SizeOfOptionalHeader; uint16_t Characteristics; };
struct NtHeaders15a749c { uint32_t Signature; FileHeader15a749c FileHeader; uint8_t OptionalHeader; };
struct SectionHeader15a749c { char Name[8]; uint32_t VirtualSize; uint32_t VirtualAddress; uint32_t SizeOfRawData; uint32_t PointerToRawData; uint32_t PointerToRelocations; uint32_t PointerToLinenumbers; uint16_t NumberOfRelocations; uint16_t NumberOfLinenumbers; uint32_t Characteristics; };

SectionHeader15a749c* Function15a749c(const uint8_t* base, uint64_t rva);

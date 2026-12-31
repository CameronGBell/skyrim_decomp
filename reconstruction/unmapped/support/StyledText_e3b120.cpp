// Source exposure: mixed (this project's units for 0xe3dac0 and 0xd9d270; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows those units.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// Adapted bodies: the constructor of StyledText_e3b120, the two Release functions and FormatPointer_e3b120::Take repeat those of TextDoc_e3dac0, ParagraphFormat_e3dac0, TextFormat_e3dac0 and OwnedPtr_e3dac0 in the merged unmapped/support/FreeFunction_e3dac0.h.
// 0xe3b120 StyledText_e3b120::StyledText_e3b120
#include "StyledText_e3b120.h"

// Starts empty, with default formats from the allocator.
StyledText_e3b120::StyledText_e3b120(FormatAllocator_e3b120* a_allocator) :
    allocator(a_allocator),
    unk18(0),
    unk20(0),
    unk28(0),
    flags(0)
{
    paragraphFormat.Take(a_allocator->MakeParagraphFormat(ParagraphFormat_e3b120()));
    characterFormat.Take(a_allocator->MakeCharacterFormat(a_allocator->defaultFormat));
}

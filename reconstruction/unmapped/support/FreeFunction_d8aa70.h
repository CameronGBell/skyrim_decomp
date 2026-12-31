// Source exposure: mixed (project headers with community declarations and the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// LineDocument_d8aa70, TextField_d8aa70, LineString_d8aa70, GetLineText, Intern, Append, g_emptyText_d8aa70, Functiond8aa70: STANDIN GUESS(low)
#pragma once

#include "../../thirdparty/scaleform/GFxSprite_d606c0.h"

struct LineDocument_d8aa70
{
    const wchar_t* GetLineText(int a_line, std::size_t* a_size);  // callee at 0xe4d950
};

struct TextField_d8aa70 : GFxASCharacter
{
    LineDocument_d8aa70* document;
};
static_assert(offsetof(TextField_d8aa70, document) == 0x118, "document offset");

struct LineString_d8aa70 : GString
{
    // Use the byte count of the converted text for interning.
    inline ASConstString Intern(GASStringManager* a_manager) const
    {
        return a_manager->CreateString(GetText(), GetSize());
    }

    void Append(const wchar_t* a_data, std::size_t a_size);  // callee at 0xcfde30
};

extern const char g_emptyText_d8aa70[];
void Functiond8aa70(const GASFnCall& a_call);

// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// RaceSexMenu, RaceSexMenu::DoubleMorphCallback: CRASHLOGGER_PDB(59818@2026.10.24)
// RaceSexMenuSlider, RaceSexMenuCategory, RaceSexMenuGroup, RaceSexMenuColor, RaceSexMenuPalette, RaceSexMenuMask, RaceSexMenuPlayer, RaceSexMenuVariant, RaceSexMenuFindMask, g_raceSexMenuPlayer, RaceSexMenuFindPalette, RaceSexMenuSliders, maximum, initial, maskType, colorSlider, value, sliders, categories, rgba, colors, colorCount, weights, weightCount, color, weight, appearance, groups, categoryIndex, groupIndex, unknown00, unknown08, unknown0C, unknown10, unknown28, unknown40, unknown128, unknown134, unknown18C: GUESS(low)
#pragma once

struct RaceSexMenuSlider
{
    unsigned unknown00;
    float maximum;
    float initial;
    char unknown0C[0x118];
    unsigned maskType;
    unsigned unknown128;
    unsigned colorSlider;
    float value;
    unsigned unknown134;
};

struct RaceSexMenuCategory
{
    void* unknown00;
    RaceSexMenuSlider* sliders;
    char unknown10[0x18];
};

struct RaceSexMenuGroup
{
    RaceSexMenuCategory* categories;
    char unknown08[0x10];
};

struct RaceSexMenuColor
{
    char unknown00[0x30];
    unsigned rgba;
};

struct RaceSexMenuPalette
{
    char unknown00[0x20];
    RaceSexMenuColor** colors;
    char unknown28[8];
    unsigned colorCount;
    float* weights;
    char unknown40[8];
    unsigned weightCount;
};

struct RaceSexMenuMask
{
    void* unknown00;
    unsigned color;
    float weight;
};

struct RaceSexMenuPlayer
{
    char unknown00[0x1F8];
    void* appearance;

    unsigned RaceSexMenuVariant();
    RaceSexMenuMask* RaceSexMenuFindMask(unsigned type, unsigned index);
};

extern RaceSexMenuPlayer* g_raceSexMenuPlayer;
RaceSexMenuPalette* RaceSexMenuFindPalette(void* appearance, unsigned variant, unsigned type, unsigned index);

class RaceSexMenu
{
public:
    void DoubleMorphCallback(float value, unsigned index);

private:
    RaceSexMenuSlider* RaceSexMenuSliders()
    {
        return groups[groupIndex].categories[categoryIndex].sliders;
    }

    char unknown00[0x140];
    RaceSexMenuGroup groups[3];
    unsigned categoryIndex;
    char unknown18C[0xC];
    unsigned groupIndex;
};

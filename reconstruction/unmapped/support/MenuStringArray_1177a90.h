// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// MenuStringArray, MenuStringArray::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// MenuStringArrayRegistration, MenuStringArrayRegistration::MenuStringArrayRegistration, MenuStringArrayRegistration::~MenuStringArrayRegistration, registration, g_MenuStringArrayInstance, reserved, MenuStringArrayEntry, MenuStringArrayEntry::MenuStringArrayEntry, MenuStringArrayEntry::~MenuStringArrayEntry, value, entry01, entry02, entry03, entry04, entry05, entry06, entry07, entry08, entry09, entry10, entry11, entry12, entry13, entry14, entry15, entry16, entry17, entry18, entry19, entry20, entry21, entry22, entry23, entry24, entry25, entry26, entry27, entry28, entry29, entry30, entry31, entry32, entry33, entry34, entry35, entry36, entry37, entry38, entry39, entry40, entry41, entry42, entry43, entry44, entry45, entry46, entry47, entry48, entry49, entry50, entry51, entry52, entry53, entry54, entry55, entry56, entry57, entry58, entry59, entry60, entry61, entry62, entry63, entry64, entry65, entry66, entry67, entry68, entry69, entry70, entry71, entry72, entry73, entry74, entry75, entry76, entry77, entry78, entry79, g_MenuStringArrayKey01, g_MenuStringArrayKey02, g_MenuStringArrayKey03, g_MenuStringArrayKey04, g_MenuStringArrayKey05, g_MenuStringArrayKey06, g_MenuStringArrayKey07, g_MenuStringArrayKey08, g_MenuStringArrayKey09, g_MenuStringArrayKey10, g_MenuStringArrayKey11, g_MenuStringArrayKey12, g_MenuStringArrayKey13, g_MenuStringArrayKey14, g_MenuStringArrayKey15, g_MenuStringArrayKey16, g_MenuStringArrayKey17, g_MenuStringArrayKey18, g_MenuStringArrayKey19, g_MenuStringArrayKey20, g_MenuStringArrayKey21, g_MenuStringArrayKey22, g_MenuStringArrayKey23, g_MenuStringArrayKey24, g_MenuStringArrayKey25, g_MenuStringArrayKey26, g_MenuStringArrayKey27, g_MenuStringArrayKey28, g_MenuStringArrayKey29, g_MenuStringArrayKey30, g_MenuStringArrayKey31, g_MenuStringArrayKey32, g_MenuStringArrayKey33, g_MenuStringArrayKey34, g_MenuStringArrayKey35, g_MenuStringArrayKey36, g_MenuStringArrayKey37, g_MenuStringArrayKey38, g_MenuStringArrayKey39, g_MenuStringArrayKey40, g_MenuStringArrayKey41, g_MenuStringArrayKey42, g_MenuStringArrayKey43, g_MenuStringArrayKey44, g_MenuStringArrayKey45, g_MenuStringArrayKey46, g_MenuStringArrayKey47, g_MenuStringArrayKey48, g_MenuStringArrayKey49, g_MenuStringArrayKey50, g_MenuStringArrayKey51, g_MenuStringArrayKey52, g_MenuStringArrayKey53, g_MenuStringArrayKey54, g_MenuStringArrayKey55, g_MenuStringArrayKey56, g_MenuStringArrayKey57, g_MenuStringArrayKey58, g_MenuStringArrayKey59, g_MenuStringArrayKey60, g_MenuStringArrayKey61, g_MenuStringArrayKey62, g_MenuStringArrayKey63, g_MenuStringArrayKey64, g_MenuStringArrayKey65, g_MenuStringArrayKey66, g_MenuStringArrayKey67, g_MenuStringArrayKey68, g_MenuStringArrayKey69, g_MenuStringArrayKey70, g_MenuStringArrayKey71, g_MenuStringArrayKey72, g_MenuStringArrayKey73, g_MenuStringArrayKey74, g_MenuStringArrayKey75, g_MenuStringArrayKey76, g_MenuStringArrayKey77, g_MenuStringArrayKey78, g_MenuStringArrayKey79: GUESS(low)
#pragma once

extern const char g_MenuStringArrayKey01[];
extern const char g_MenuStringArrayKey02[];
extern const char g_MenuStringArrayKey03[];
extern const char g_MenuStringArrayKey04[];
extern const char g_MenuStringArrayKey05[];
extern const char g_MenuStringArrayKey06[];
extern const char g_MenuStringArrayKey07[];
extern const char g_MenuStringArrayKey08[];
extern const char g_MenuStringArrayKey09[];
extern const char g_MenuStringArrayKey10[];
extern const char g_MenuStringArrayKey11[];
extern const char g_MenuStringArrayKey12[];
extern const char g_MenuStringArrayKey13[];
extern const char g_MenuStringArrayKey14[];
extern const char g_MenuStringArrayKey15[];
extern const char g_MenuStringArrayKey16[];
extern const char g_MenuStringArrayKey17[];
extern const char g_MenuStringArrayKey18[];
extern const char g_MenuStringArrayKey19[];
extern const char g_MenuStringArrayKey20[];
extern const char g_MenuStringArrayKey21[];
extern const char g_MenuStringArrayKey22[];
extern const char g_MenuStringArrayKey23[];
extern const char g_MenuStringArrayKey24[];
extern const char g_MenuStringArrayKey25[];
extern const char g_MenuStringArrayKey26[];
extern const char g_MenuStringArrayKey27[];
extern const char g_MenuStringArrayKey28[];
extern const char g_MenuStringArrayKey29[];
extern const char g_MenuStringArrayKey30[];
extern const char g_MenuStringArrayKey31[];
extern const char g_MenuStringArrayKey32[];
extern const char g_MenuStringArrayKey33[];
extern const char g_MenuStringArrayKey34[];
extern const char g_MenuStringArrayKey35[];
extern const char g_MenuStringArrayKey36[];
extern const char g_MenuStringArrayKey37[];
extern const char g_MenuStringArrayKey38[];
extern const char g_MenuStringArrayKey39[];
extern const char g_MenuStringArrayKey40[];
extern const char g_MenuStringArrayKey41[];
extern const char g_MenuStringArrayKey42[];
extern const char g_MenuStringArrayKey43[];
extern const char g_MenuStringArrayKey44[];
extern const char g_MenuStringArrayKey45[];
extern const char g_MenuStringArrayKey46[];
extern const char g_MenuStringArrayKey47[];
extern const char g_MenuStringArrayKey48[];
extern const char g_MenuStringArrayKey49[];
extern const char g_MenuStringArrayKey50[];
extern const char g_MenuStringArrayKey51[];
extern const char g_MenuStringArrayKey52[];
extern const char g_MenuStringArrayKey53[];
extern const char g_MenuStringArrayKey54[];
extern const char g_MenuStringArrayKey55[];
extern const char g_MenuStringArrayKey56[];
extern const char g_MenuStringArrayKey57[];
extern const char g_MenuStringArrayKey58[];
extern const char g_MenuStringArrayKey59[];
extern const char g_MenuStringArrayKey60[];
extern const char g_MenuStringArrayKey61[];
extern const char g_MenuStringArrayKey62[];
extern const char g_MenuStringArrayKey63[];
extern const char g_MenuStringArrayKey64[];
extern const char g_MenuStringArrayKey65[];
extern const char g_MenuStringArrayKey66[];
extern const char g_MenuStringArrayKey67[];
extern const char g_MenuStringArrayKey68[];
extern const char g_MenuStringArrayKey69[];
extern const char g_MenuStringArrayKey70[];
extern const char g_MenuStringArrayKey71[];
extern const char g_MenuStringArrayKey72[];
extern const char g_MenuStringArrayKey73[];
extern const char g_MenuStringArrayKey74[];
extern const char g_MenuStringArrayKey75[];
extern const char g_MenuStringArrayKey76[];
extern const char g_MenuStringArrayKey77[];
extern const char g_MenuStringArrayKey78[];
extern const char g_MenuStringArrayKey79[];

class MenuStringArray;
extern MenuStringArray* g_MenuStringArrayInstance;

struct MenuStringArrayRegistration
{
    explicit MenuStringArrayRegistration(MenuStringArray* owner)
    {
        g_MenuStringArrayInstance = owner;
    }

    ~MenuStringArrayRegistration();

    void* reserved;
};

struct MenuStringArrayEntry
{
    explicit MenuStringArrayEntry(const char* key);
    ~MenuStringArrayEntry();

    const char* value;
};

// Each key has a distinct member lifetime. The numbers denote construction order.
class MenuStringArray
{
public:
    MenuStringArray();

private:
    MenuStringArrayRegistration registration;
    MenuStringArrayEntry entry01;
    MenuStringArrayEntry entry02;
    MenuStringArrayEntry entry03;
    MenuStringArrayEntry entry04;
    MenuStringArrayEntry entry05;
    MenuStringArrayEntry entry06;
    MenuStringArrayEntry entry07;
    MenuStringArrayEntry entry08;
    MenuStringArrayEntry entry09;
    MenuStringArrayEntry entry10;
    MenuStringArrayEntry entry11;
    MenuStringArrayEntry entry12;
    MenuStringArrayEntry entry13;
    MenuStringArrayEntry entry14;
    MenuStringArrayEntry entry15;
    MenuStringArrayEntry entry16;
    MenuStringArrayEntry entry17;
    MenuStringArrayEntry entry18;
    MenuStringArrayEntry entry19;
    MenuStringArrayEntry entry20;
    MenuStringArrayEntry entry21;
    MenuStringArrayEntry entry22;
    MenuStringArrayEntry entry23;
    MenuStringArrayEntry entry24;
    MenuStringArrayEntry entry25;
    MenuStringArrayEntry entry26;
    MenuStringArrayEntry entry27;
    MenuStringArrayEntry entry28;
    MenuStringArrayEntry entry29;
    MenuStringArrayEntry entry30;
    MenuStringArrayEntry entry31;
    MenuStringArrayEntry entry32;
    MenuStringArrayEntry entry33;
    MenuStringArrayEntry entry34;
    MenuStringArrayEntry entry35;
    MenuStringArrayEntry entry36;
    MenuStringArrayEntry entry37;
    MenuStringArrayEntry entry38;
    MenuStringArrayEntry entry39;
    MenuStringArrayEntry entry40;
    MenuStringArrayEntry entry41;
    MenuStringArrayEntry entry42;
    MenuStringArrayEntry entry43;
    MenuStringArrayEntry entry44;
    MenuStringArrayEntry entry45;
    MenuStringArrayEntry entry46;
    MenuStringArrayEntry entry47;
    MenuStringArrayEntry entry48;
    MenuStringArrayEntry entry49;
    MenuStringArrayEntry entry50;
    MenuStringArrayEntry entry51;
    MenuStringArrayEntry entry52;
    MenuStringArrayEntry entry53;
    MenuStringArrayEntry entry54;
    MenuStringArrayEntry entry55;
    MenuStringArrayEntry entry56;
    MenuStringArrayEntry entry57;
    MenuStringArrayEntry entry58;
    MenuStringArrayEntry entry59;
    MenuStringArrayEntry entry60;
    MenuStringArrayEntry entry61;
    MenuStringArrayEntry entry62;
    MenuStringArrayEntry entry63;
    MenuStringArrayEntry entry64;
    MenuStringArrayEntry entry65;
    MenuStringArrayEntry entry66;
    MenuStringArrayEntry entry67;
    MenuStringArrayEntry entry68;
    MenuStringArrayEntry entry69;
    MenuStringArrayEntry entry70;
    MenuStringArrayEntry entry71;
    MenuStringArrayEntry entry72;
    MenuStringArrayEntry entry73;
    MenuStringArrayEntry entry74;
    MenuStringArrayEntry entry75;
    MenuStringArrayEntry entry76;
    MenuStringArrayEntry entry77;
    MenuStringArrayEntry entry78;
    MenuStringArrayEntry entry79;
};
static_assert(sizeof(MenuStringArray) == 0x280, "Menu string array size");

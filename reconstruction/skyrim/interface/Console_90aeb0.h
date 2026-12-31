// Source exposure: mixed (the executable's run-time type information; the pinned image listing; through the included headers bsmain/Setting_116fda0.h, skyrim_shared/actors/PlayerCharacter_73f670.h and skyrim/interface/Console_909ad0.h, labelled there: community declarations and CrashLogger PDB names).
// Code origin: original declarations from the pinned image listing; names as labelled below
// DebugText: EXE_RTTI STANDIN; the class of the object that 0x11784f0 gives out; its virtual functions are not declared here
// GetSingleton, GetLineHeight, Clear, Draw, kAlignCenter, a_create, a_text, a_x, a_y, a_align, a_color, a_arg6, a_arg7, a_arg8: GUESS(low)
// g_debugTextTop, g_debugTextEnd, g_showReferenceText, g_screenWidth, g_lockLevelNames: GUESS(low); from the way the values are used
// g_currentFurnitureFormat, g_ownerFormat, g_friendOfFactionFormat, g_countFormat, g_timeLeftFormat, g_unknownFurnitureFormat, g_furnitureFormat, g_orientationFormat, g_unlockedText, g_lockedText, g_lockFormat, g_keyFormat, g_unknownText, g_persistentText, g_teleportFormat, g_actionFlagsText, g_useDefaultText, g_activateText, g_openText, g_openByDefaultText: GUESS(low); named after the texts
// Setting: from bsmain/Setting_116fda0.h, labelled there
// GetLockLevelName, DrawLine, ObjectRefHandlePtr, a_handle, a_line, a_lineHeight, a_lock, a_reference, actionFlags, actor, buffer, cell, cellName, door, doorName, end, formID, furniture, index, kFirstLineOffset, kRadiansToDegrees, line, lineHeight, linkedDoor, lock, locked, owner, sitter, teleport, text, timeLeft, top, x: GUESS(low)
// data, s: from bsmain/Setting_116fda0.h, labelled there
// Function1918a0: GUESS(low)
#pragma once

#include <cstdint>

#include "../../bsmain/Setting_116fda0.h"
#include "../../skyrim_shared/actors/PlayerCharacter_73f670.h"
#include "Console_909ad0.h"

// The text for developers that is drawn over the picture.
class DebugText
{
public:
    static constexpr std::int32_t kAlignCenter = 2;  // guess: the texts start from the middle of the screen

    static DebugText* GetSingleton(bool a_create);  // callee at 0x11784f0
    static float      GetLineHeight();              // callee at 0x11787e0
    void              Clear();                      // callee at 0x11795a0
    void              Draw(const char* a_text, float a_x, float a_y, std::int32_t a_align = kAlignCenter, std::int32_t a_color = -1, float a_arg6 = -1.0F,
                           std::int32_t a_arg7 = 0, const void* a_arg8 = nullptr);  // callee at 0x11791a0
};

extern std::int32_t  g_debugTextTop;       // data at 0x20d3088
extern std::int32_t  g_debugTextEnd;       // data at 0x3256088, where the texts of the last call ended
extern bool          g_showReferenceText;  // data at 0x333c578
extern std::uint32_t g_screenWidth;        // data at 0x33363c4
extern Setting*      g_lockLevelNames[];   // data at 0x2077190, one word for each difficulty rank of a lock

extern const char g_currentFurnitureFormat[];  // data at 0x1970f78
extern const char g_ownerFormat[];             // data at 0x1970f98
extern const char g_friendOfFactionFormat[];   // data at 0x1970fb0
extern const char g_countFormat[];             // data at 0x1970fe0
extern const char g_timeLeftFormat[];          // data at 0x1970ff0
extern const char g_unknownFurnitureFormat[];  // data at 0x1971000
extern const char g_furnitureFormat[];         // data at 0x1971028
extern const char g_orientationFormat[];       // data at 0x1971048
extern const char g_unlockedText[];            // data at 0x1971060
extern const char g_lockedText[];              // data at 0x18ab374
extern const char g_lockFormat[];              // data at 0x1971070
extern const char g_keyFormat[];               // data at 0x1971080
extern const char g_unknownText[];             // data at 0x1909270
extern const char g_persistentText[];          // data at 0x1971090
extern const char g_teleportFormat[];          // data at 0x19710a0
extern const char g_actionFlagsText[];         // data at 0x19710c0
extern const char g_useDefaultText[];          // data at 0x19710d0
extern const char g_activateText[];            // data at 0x19710e0
extern const char g_openText[];                // data at 0x19710ec
extern const char g_openByDefaultText[];       // data at 0x19710f8

// guess: the cell of the reference that the handle names.
TESObjectCELL* Function1918a0(const ObjectRefHandle& a_handle);  // callee at 0x1918a0

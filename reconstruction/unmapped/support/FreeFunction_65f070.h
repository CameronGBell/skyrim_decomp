// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations through the included headers; the included headers bscore/IOManager_fc2bb0.h, bsinput/BSInputDeviceManager_cf98d0.h, bsinput/BSWin32SystemUtility_1598ef0.h, skyrim/interface/UIMessageQueue.h, skyrim_shared/quest/BGSMoviePlayer_644660.h, unmapped/support/FreeFunction_196be0.h, unmapped/support/FreeFunction_63bfa0.h, unmapped/support/FreeFunction_ec1a80.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function65f070, a_event, AchievementManager::Slot03, BSWin32SaveDataSystemUtility::Slot04, BSAudioManager::Functionccae20, Function3fd7e0, Function60e7f0, Function60f790, Function60f860, Functionece630, Object3331f40, Function10108b0, g_object3331f40: GUESS(low) STANDIN
// GetAchievementManager, GetSaveDataSystemUtility, g_ioManager331f570, g_object3220a98, g_thread219e5e8, g_suppressHideMessage3230529, g_inputDeviceManager3204b30: GUESS(low)
// IOManager: from bscore/IOManager_fc2bb0.h, labelled there
// BSInputDeviceManager: from bsinput/BSInputDeviceManager_cf98d0.h, labelled there
// Obj196be0: from unmapped/support/FreeFunction_196be0.h, labelled there
// Managerec1a80: from unmapped/support/FreeFunction_ec1a80.h, labelled there
// AchievementManager, BSWin32SaveDataSystemUtility, BSAudioManager: GUESS(low)
// BSBatchRenderer, BSWin32TaskletManager, GetSingleton: CRASHLOGGER_PDB(59818@2026.10.24)
// Functioncca610, Function1561200, Slot01, Slot02: GUESS(low)
#pragma once

#include <cstdint>

#include "../../bscore/IOManager_fc2bb0.h"
#include "../../bsinput/BSInputDeviceManager_cf98d0.h"
#include "../../bsinput/BSWin32SystemUtility_1598ef0.h"
#include "../../skyrim/interface/UIMessageQueue.h"
#include "../../skyrim_shared/quest/BGSMoviePlayer_644660.h"
#include "FreeFunction_196be0.h"
#include "FreeFunction_63bfa0.h"
#include "FreeFunction_ec1a80.h"

// The achievements service. The last slot is the one called here; the earlier ones only hold its place.
class AchievementManager
{
public:
    virtual ~AchievementManager();  // 00
    virtual void Slot01();          // 01
    virtual void Slot02();          // 02
    virtual void Slot03();          // 03
};

// The save data service. The last slot is the one called here; the earlier ones only hold its place.
class BSWin32SaveDataSystemUtility
{
public:
    virtual ~BSWin32SaveDataSystemUtility();  // 00
    virtual void Slot01();                    // 01
    virtual void Slot02();                    // 02
    virtual void Slot03();                    // 03
    virtual void Slot04();                    // 04
};

class BSAudioManager
{
public:
    static BSAudioManager* Functioncca610();  // callee at 0xcca610, declared only
    void                   Functionccae20();  // callee at 0xccae20, declared only
};

class BSBatchRenderer
{
public:
    static void Function1561200();  // callee at 0x1561200, declared only
};

class BSWin32TaskletManager
{
public:
    static BSWin32TaskletManager* GetSingleton();  // callee at 0xec3870, declared only

    virtual ~BSWin32TaskletManager();  // 00
    virtual void Slot01();             // 01
    virtual void Slot02();             // 02
};

// Partial view: only the member called here is declared.
class Object3331f40
{
public:
    void Function10108b0();  // callee at 0x10108b0, declared only
};

AchievementManager*           GetAchievementManager();     // callee at 0x159a840, declared only
BSWin32SaveDataSystemUtility* GetSaveDataSystemUtility();  // callee at 0x159a8d0, declared only

void Function3fd7e0();  // callee at 0x3fd7e0, declared only
void Function60e7f0();  // callee at 0x60e7f0, declared only
void Function60f790();  // callee at 0x60f790, declared only
void Function60f860();  // callee at 0x60f860, declared only
void Functionece630();  // callee at 0xece630, declared only

extern IOManager*            g_ioManager331f570;            // data at 0x331f570
extern Managerec1a80*        g_object3220a98;               // data at 0x3220a98
extern Obj196be0*            g_thread219e5e8;               // data at 0x219e5e8
extern bool                  g_suppressHideMessage3230529;  // data at 0x3230529
extern BSInputDeviceManager* g_inputDeviceManager3204b30;   // data at 0x3204b30
extern Object3331f40         g_object3331f40;               // data at 0x3331f40

// Reacts to an event number of 2 to 6 that a caller passes in; what sends it is not known.
void Function65f070(std::uint32_t a_event);  // compared: 0x65f070

// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; solved units of this project; sibling sources, by way of those units; the pinned image listing; the sources the included headers name).
// Code origin: declarations as labelled below; two inline bodies are named under Adapted bodies
// Adapted bodies: NiNode::operator new, from the merged gamebryo/nimain/NiAVObject_150ed00.h; ModelEntry::IsReady, from the merged skyrim/interface/MistMenu_965e80.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14018faf0.cpp:32 resembles NiNode::operator new (not opened; nothing was adapted from it; CC0-1.0)
// MistMenu, NiObjectNET, NiAVObject, NiNode, BSFadeNode, NiProperty, NiShadeProperty, BSShaderProperty, MoviePlayer: EXE_RTTI STANDIN; partial views, declared again because no merged view has the virtual functions of the node and of the property together with the product of two matrices
// AdvanceMovie, a_interval, a_currentTime, ambientColors, mistModel, mistModelDBHandle, loadScreenDBHandle, cameraPath, cameraPathNode, cameraPathSequence, cameraPathController, logoShaderProperty, loadScreenModel, originalImageSpace, cameraFOV, angleZ, cameraRotate, showMist, showLoadScreen: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the types of the three camera pointers are read from their use here
// name, controllers, extra, extraDataSize, parent, parentIndex, collisionObject, NiAVObject::local, world, previousWorld, worldBound, flags, children, currentFade, NiTransform, NiBound, NiQuaternion, NiUpdateData, NiColor, NiPoint2, NiTimeController, rotate, translate, scale, center, radius, red, green, blue, time, w, x, y, z, AttachChild, a_child, a_firstAvail, a_arrBufLen, SetCameraPosition, SetMaterialAlpha, a_alpha: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// UI3DSceneManager, ModelHandle, InitLoadScreen3D, UpdateObjectUpwards, NiNode::NiNode, SetCameraRotate_1408d3990, Movie, currentMovie: CRASHLOGGER_PDB(59818@2026.10.24)
// SimpleAnimationGraphManagerHolder, SimpleAnimationGraphManagerLoadingTask: EXE_RTTI
// animationGraphManager, loadingTask, GetAnimationGraphManagerImpl, SetAnimationGraphManagerImpl, ConstructAnimationGraph, a_out, a_in, BShkbAnimationGraph: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the merged SimpleAnimationGraphManagerHolder_965d00.h leaves out the step in time
// CreateBackgroundSimpleManager: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged SimpleAnimationGraphManagerHolder_965d00.h
// ToRotation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); src/f4global/f4g_14019a8e0.cpp:196 declares it
// BSFixedString, Setting, BSTSmartPointer, IAnimationGraphManagerHolder, UpdateAnimationGraphManager, BSAnimationGraphManager, NiMatrix3, NiObject, NiPoint3, NiPointer, NiTObjectArray, MenuEventHandler, InterfaceStrings, MemoryManager, ClassTypeLeaf545380: from the included headers, labelled there
// ModelEntry, IsReady, kStateMask, kStateLoaded, kStateFailed, state, data, _entry, loadState, FromEulerAnglesXYZ, Function965e80, Function98ab90, a_scale, a_rotation, a_translation, a_text: GUESS(low); as in the merged skyrim/interface/MistMenu_965e80.h and UI3DSceneManager_98ab90.h
// IMenu, Accept, PostCreate, Unk_03, ProcessMessage, PostDisplay, PreDisplay, RefreshPlatform, CallbackProcessor, UIMessage, a_processor, a_message: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kHide: GUESS(low); after the message of that name in UI_MESSAGE_TYPE of CommonLibSSE-NG
// ar3DForInfo, aePriority, IO_TASK_PRIORITY: GUESS(low); as in the merged SimpleAnimationGraphManagerHolder_965d00.h
// closeTime, fadeTime, isFadingIn, followsCameraPath, restartsCameraPath, UiMessageType_964c80, SendMenuMessage, playState, kPlaying, every unkNN, every Slot, every other a_ parameter, every global named with its address: GUESS(low); the use of the value or the address
// g_zeroPoint331c458: GUESS(low); the name most merged units use, the included NiPoint3_f23b90.h calls it g_pointOrigin331c458
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/MemoryManager.h"
#include "bsmain/Setting_116fda0.h"
#include "gamebryo/nianimation/IAnimationGraphManagerHolder_675110.h"
#include "gamebryo/nimain/NiMatrix3_1d6580.h"
#include "gamebryo/nimain/NiObject_150ed00.h"
#include "gamebryo/nimain/NiPoint3_f23b90.h"
#include "gamebryo/nimain/NiPointer_194880.h"
#include "gamebryo/nimain/NiTArray_150ed00.h"
#include "skyrim/controls/QuickSaveLoadHandler_961dd0.h"
#include "skyrim/interface/InterfaceStrings_660a60.h"
#include "unmapped/leaves/ClassTypeLeaf545380.h"

class NiNode;
class NiTimeController;

// A place on a plane.
struct NiPoint2
{
    float x;  // 0
    float y;  // 4
};

struct NiTransform
{
    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

struct NiBound
{
    NiPoint3 center;  // 00
    float    radius;  // 0C
};

// A rotation as four numbers.
struct NiQuaternion
{
    void FromEulerAnglesXYZ(float a_x, float a_y, float a_z);  // callee at 0xef9110
    void ToRotation(NiMatrix3& a_rotation) const;              // callee at 0x2fbdf0

    float w;  // 0
    float x;  // 4
    float y;  // 8
    float z;  // C
};

// What an update of the scene is told.
struct NiUpdateData
{
    float         time;   // 0
    std::uint32_t flags;  // 4
};

struct NiColor
{
    float red;    // 0
    float green;  // 4
    float blue;   // 8
};

class NiObjectNET : public NiObject
{
public:
    BSFixedString     name;           // 10
    NiTimeController* controllers;    // 18
    void*             extra;          // 20
    std::uint16_t     extraDataSize;  // 28
};
static_assert(sizeof(NiObjectNET) == 0x30, "NiObjectNET size");

// An object with a place in the scene.
class NiAVObject : public NiObjectNET
{
public:
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34

    void UpdateObjectUpwards(NiUpdateData& a_data);  // callee at 0xee0930

    NiNode*       parent;           // 030
    std::uint32_t parentIndex;      // 038
    std::uint32_t unk03C;           // 03C
    void*         collisionObject;  // 040
    NiTransform   local;            // 048
    NiTransform   world;            // 07C
    NiTransform   previousWorld;    // 0B0
    NiBound       worldBound;       // 0E4
    std::uint32_t flags;            // 0F4
    std::uint64_t unk0F8[3];        // 0F8
};
static_assert(offsetof(NiAVObject, world) == 0x7C, "NiAVObject::world offset");
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

// An object with children.
class NiNode : public NiAVObject
{
public:
    explicit NiNode(std::uint16_t a_arrBufLen);  // callee at 0xee1940

    // Nodes live on the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    virtual void AttachChild(NiAVObject* a_child, bool a_firstAvail);  // 35

    NiTObjectArray<NiPointer<NiAVObject>> children;  // 110
};
static_assert(sizeof(NiNode) == 0x128, "NiNode size");

// A node that fades with its distance. Partial view up to the fade.
class BSFadeNode : public NiNode
{
public:
    float unk128;       // 128
    float unk12C;       // 12C
    float currentFade;  // 130
};
static_assert(offsetof(BSFadeNode, currentFade) == 0x130, "BSFadeNode::currentFade offset");

class NiProperty : public NiObjectNET
{
};

class NiShadeProperty : public NiProperty
{
};

// How a shape is drawn. Partial view up to the alpha of its material.
class BSShaderProperty : public NiShadeProperty
{
public:
    virtual void Slot25();                         // 25
    virtual void Slot26();                         // 26
    virtual void Slot27();                         // 27
    virtual void Slot28();                         // 28
    virtual void Slot29();                         // 29
    virtual void Slot2A();                         // 2A
    virtual void Slot2B();                         // 2B
    virtual void Slot2C();                         // 2C
    virtual void Slot2D();                         // 2D
    virtual void Slot2E();                         // 2E
    virtual void Slot2F();                         // 2F
    virtual void Slot30();                         // 30
    virtual void SetMaterialAlpha(float a_alpha);  // 31
};

// A model in the model database.
struct ModelEntry
{
    static constexpr std::uint32_t kStateMask = 0x70000000;
    static constexpr std::uint32_t kStateLoaded = 0x30000000;
    static constexpr std::uint32_t kStateFailed = 0x40000000;

    // Tells whether loading has come to an end, well or not.
    bool IsReady() const
    {
        const std::uint32_t loadState = state & kStateMask;
        return loadState == kStateLoaded || loadState == kStateFailed;
    }

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    // volatile: other threads change the state with interlocked operations, as in the merged unit bssystem/ModelEntry_193770.h
    volatile std::uint32_t state;     // 0C
    std::uint64_t          unk10[3];  // 10
    NiPointer<NiAVObject>  data;      // 28
};
static_assert(offsetof(ModelEntry, data) == 0x28, "ModelEntry::data offset");

// Refers to a model in the model database.
struct ModelHandle
{
    ModelEntry* _entry;  // 0
};

// The scene behind the menus.
class UI3DSceneManager
{
public:
    void AttachChild(NiAVObject* a_child);                      // callee at 0x98aa30
    void Function98ab90(NiUpdateData& a_data);                  // callee at 0x98ab90; updates the scene of the menu
    void SetCameraPosition(const NiPoint3& a_position);         // callee at 0x98b0d0
    void SetCameraRotate_1408d3990(const NiMatrix3& a_rotate);  // callee at 0x98b180
};

// A film. Partial view.
struct Movie
{
    static constexpr std::int32_t kPlaying = 2;

    std::uint64_t unk00[4];   // 00
    std::uint32_t unk20;      // 20
    std::int32_t  playState;  // 24
};
static_assert(offsetof(Movie, playState) == 0x24, "Movie::playState offset");

// Shows films. Partial view.
class MoviePlayer
{
public:
    virtual ~MoviePlayer();  // 00

    std::uint64_t unk08[2];      // 08
    Movie*        currentMovie;  // 18
};
static_assert(offsetof(MoviePlayer, currentMovie) == 0x18, "MoviePlayer::currentMovie offset");

// What a menu is told to do.
enum UiMessageType_964c80 : std::uint32_t
{
    kHide = 3
};

// Sends a message to a menu through the interface message queue.
void SendMenuMessage(const BSFixedString& a_menu, UiMessageType_964c80 a_type, bool a_flag);  // callee at 0x116eb60

enum IO_TASK_PRIORITY : std::uint32_t;
class SimpleAnimationGraphManagerLoadingTask;

// Holds one graph manager and the task that loads it.
class SimpleAnimationGraphManagerHolder : public IAnimationGraphManagerHolder
{
public:
    ~SimpleAnimationGraphManagerHolder() override;                                                       // 00
    bool GetAnimationGraphManagerImpl(BSTSmartPointer<BSAnimationGraphManager>& a_out) const override;  // 02
    bool SetAnimationGraphManagerImpl(BSTSmartPointer<BSAnimationGraphManager>& a_in) override;         // 03
    bool ConstructAnimationGraph(BSTSmartPointer<BShkbAnimationGraph>& a_out) override;                 // 05

    bool CreateBackgroundSimpleManager(std::uintptr_t a_unk, NiAVObject* ar3DForInfo, IO_TASK_PRIORITY aePriority);  // callee at 0x556360

    BSAnimationGraphManager*                          animationGraphManager;  // 08; a counted pointer
    NiPointer<SimpleAnimationGraphManagerLoadingTask> loadingTask;            // 10
};
static_assert(sizeof(SimpleAnimationGraphManagerHolder) == 0x18, "SimpleAnimationGraphManagerHolder size");

class CallbackProcessor;
class UIMessage;

// A menu. Partial view: its base and its members are left out. Declared again because the merged views either stop before
// AdvanceMovie or also declare MenuEventHandler.
class IMenu
{
public:
    virtual ~IMenu();                                                                   // 00
    virtual void          Accept(CallbackProcessor* a_processor);                       // 01
    virtual void          PostCreate();                                                 // 02
    virtual void          Unk_03();                                                     // 03
    virtual std::uint32_t ProcessMessage(UIMessage& a_message);                         // 04
    virtual void          AdvanceMovie(float a_interval, std::uint32_t a_currentTime);  // 05
    virtual void          PostDisplay();                                                // 06
    virtual void          PreDisplay();                                                 // 07
    virtual void          RefreshPlatform();                                            // 08

    std::uint64_t unk08[5];  // 08
};
static_assert(sizeof(IMenu) == 0x30, "IMenu size");

// The load screen with its fog and its model.
class MistMenu : public IMenu, public SimpleAnimationGraphManagerHolder, public MenuEventHandler
{
public:
    void AdvanceMovie(float a_interval, std::uint32_t a_currentTime) override;                            // 05; compared: 0x964c80
    bool Function965e80(float a_scale, NiPoint3 a_rotation, NiPoint3 a_translation, const char* a_text);  // callee at 0x965e80; puts the loaded model on the load screen
    void InitLoadScreen3D(const char* a_text);                                                            // callee at 0x966320

    NiColor           ambientColors[6];      // 058
    float             closeTime;             // 0A0; how long the menu has been closing
    float             fadeTime;              // 0A4; how long the model has been fading
    std::uint64_t     unk0A8;                // 0A8
    NiPointer<NiNode> mistModel;             // 0B0
    ModelHandle       mistModelDBHandle;     // 0B8
    ModelHandle       loadScreenDBHandle;    // 0C0
    NiAVObject*       cameraPath;            // 0C8
    NiPointer<NiNode> cameraPathNode;        // 0D0
    void*             cameraPathSequence;    // 0D8
    void*             cameraPathController;  // 0E0
    BSShaderProperty* logoShaderProperty;    // 0E8
    BSFadeNode*       loadScreenModel;       // 0F0
    void*             originalImageSpace;    // 0F8
    float             cameraFOV;             // 100
    float             angleZ;                // 104
    float             unk108;                // 108
    float             unk10C;                // 10C
    NiMatrix3         cameraRotate;          // 110
    bool              showMist;              // 134
    bool              showLoadScreen;        // 135
    bool              isFadingIn;            // 136
    std::uint8_t      unk137;                // 137
    bool              followsCameraPath;     // 138
    bool              restartsCameraPath;    // 139
};
static_assert(offsetof(MistMenu, mistModel) == 0xB0, "MistMenu::mistModel offset");
static_assert(offsetof(MistMenu, restartsCameraPath) == 0x139, "MistMenu::restartsCameraPath offset");
static_assert(sizeof(MistMenu) == 0x140, "MistMenu size");

extern const NiPoint3      g_zeroPoint331c458;             // rva: 0x331c458
extern UI3DSceneManager*   g_uiSceneManager3230a00;        // rva: 0x3230a00
extern MoviePlayer*        g_moviePlayer33508d0;           // rva: 0x33508d0
extern BSFixedString       g_string3258450;                // rva: 0x3258450, the model on the load screen
extern const char          g_emptyText1b58020[];                // rva: 0x1b58020
extern float               g_menuFrameSeconds325842c;      // rva: 0x325842c
extern bool                g_flag3258428;                  // rva: 0x3258428
extern bool                g_flag3258429;                  // rva: 0x3258429
extern Setting             g_mistModelXSetting20bb428;     // rva: 0x20bb428
extern Setting             g_mistModelYSetting20bb440;     // rva: 0x20bb440
extern Setting             g_mistModelZSetting20bb458;     // rva: 0x20bb458
extern Setting             g_mistModelAngleSetting20bb470; // rva: 0x20bb470, in degrees
extern Setting             g_closeSecondsSetting20bb4d0;   // rva: 0x20bb4d0
extern Setting             g_fadeSecondsSetting20bb4e8;    // rva: 0x20bb4e8
extern Setting             g_cameraXSetting20bb5d8;        // rva: 0x20bb5d8
extern Setting             g_cameraYSetting20bb5f0;        // rva: 0x20bb5f0
extern Setting             g_cameraZSetting20bb608;        // rva: 0x20bb608

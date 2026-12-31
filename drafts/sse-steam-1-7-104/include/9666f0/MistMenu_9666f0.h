// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the public Fallout 4 sibling, named by the origin check only; the pinned image listing and its constants).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MistMenu, BSFadeNode, NiNode, NiAVObject: EXE_RTTI
// MistMenu::RotateLoadScreenModel, MistMenu::loadScreenModelHandle, MistMenu::angleZ, MistMenu::mistModel, MistMenu::mistModelDBHandle, MistMenu::cameraPath, MistMenu::cameraPathNode, MistMenu::cameraPathSequence, MistMenu::cameraPathController, MistMenu::logoShaderProperty, MistMenu::loadScreenModel, MistMenu::originalImageSpace, MistMenu::cameraFOV, MistMenu::cameraRotate: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFadeNode::UpdateCollisionObject, NiAVObject::UpdateObjectUpwards, RHandleType, RHandleType::_entry, ModelEntry9666f0::ctrl, ModelEntry9666f0::data: CRASHLOGGER_PDB(59818@2026.10.24)
// NiAVObject::parent, NiAVObject::parentIndex, NiAVObject::collisionObject, NiAVObject::local, NiObjectNET::name, NiObjectNET::controllers, NiObjectNET::extra, NiObjectNET::extraDataSize, NiObjectNET::maxSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiTransform, NiTransform::rotate, NiTransform::translate, NiTransform::scale, NiMatrix3, NiMatrix3::entry, NiPoint3, NiUpdateData, NiUpdateData::time, NiUpdateData::flags, NiRefObject, NiRefObject::_refCount, NiObject, NiObjectNET, NiPointer, NiPointer::get: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IMenu, SimpleAnimationGraphManagerHolder, MenuEventHandler, MenuEventHandler::registered, BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiMatrix3::operator*: declared as in the merged unit gamebryo/nimain/NiMatrix3_1d6580.h
// Function15a8050: GUESS(low); declared as in the merged unit skyrim/interface/PickPosition_94e3d0.h, returns the sine and then the cosine of an angle
// ModelEntry9666f0, ModelEntry9666f0::IsLoaded, ModelEntry9666f0::kStateMask, ModelEntry9666f0::kStateLoaded, ModelEntry9666f0::kStateReady, RHandleType::IsLoaded, RHandleType::Get: GUESS(low)
// SineCosine9666f0, MistMenu::GetLoadScreenModel, MistMenu::minAngleZ, MistMenu::maxAngleZ, MistMenu::unk058, MistMenu::unk134, MistMenu::unk13C: GUESS(low)
// MistMenu::unk0A0, MistMenu::unk0A4, MistMenu::unk0A8, NiAVObject::unk03C, BSFixedString::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); placeholder names there too
// SimpleAnimationGraphManagerHolder::unk08, SimpleAnimationGraphManagerHolder::unk10, MenuEventHandler::unk09, MenuEventHandler::unk0A, NiRefObject::unk0C, NiObjectNET::unk2C: GUESS(low)
// kRadiansToDegrees9666f0, kDegreesToRadians9666f0, kNoLowerLimit9666f0, kNoUpperLimit9666f0: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407c0000_6_o2.cpp:40 resembles RHandleType::IsLoaded (found by the origin check; that file was not opened; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../../../reconstruction/skyrim/interface/IMenu.h"

constexpr float kRadiansToDegrees9666f0 = 57.2957764f;
constexpr float kDegreesToRadians9666f0 = 0.0174532924f;
// A limit at or beyond half a turn means the model may spin freely that way.
constexpr float kNoLowerLimit9666f0 = -180.0f;
constexpr float kNoUpperLimit9666f0 = 180.0f;

// Both results come back in one vector: the sine first, then the cosine.
__m128 Function15a8050(float a_angle);  // callee at 0x15a8050

// The sine and the cosine of an angle.
inline void SineCosine9666f0(float a_angle, float& a_sine, float& a_cosine)
{
    // The angle goes through a vector on its way to the helper, as in the merged PickPosition_94e3d0.cpp.
    const __m128 both = Function15a8050(_mm_cvtss_f32(_mm_set_ss(a_angle)));
    // The sine is the first number of the result.
    a_sine = _mm_cvtss_f32(both);
    // The cosine is the second number of it.
    a_cosine = _mm_cvtss_f32(_mm_shuffle_ps(both, both, 1));
}

struct NiMatrix3
{
    NiMatrix3 operator*(const NiMatrix3& a_rhs) const;  // external: 0x1d6580

    float entry[3][3];  // 00
};
static_assert(sizeof(NiMatrix3) == 0x24, "matrix size");

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct NiTransform
{
    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};
static_assert(sizeof(NiTransform) == 0x34, "transform size");

struct NiUpdateData
{
    float         time;   // 00
    std::uint32_t flags;  // 04
};
static_assert(sizeof(NiUpdateData) == 0x8, "update data size");

template <class T>
class NiPointer
{
public:
    T* get() const { return _ptr; }

    T* _ptr;  // 00
};

class BSFixedString
{
public:
    const char* data;  // 00
};

class NiTimeController;
class NiExtraData;
class NiCollisionObject;
class NiNode;

class NiRefObject
{
public:
    virtual ~NiRefObject();  // 00

    // volatile: the engine changes reference counts with interlocked operations
    volatile std::uint32_t _refCount;  // 08
    std::uint32_t          unk0C;      // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "reference object size");

class NiObject : public NiRefObject
{
};

class NiObjectNET : public NiObject
{
public:
    // 10
    BSFixedString                 name;
    // 18
    NiPointer<NiTimeController>   controllers;
    // 20
    NiExtraData**                 extra;
    // 28
    std::uint16_t                 extraDataSize;
    std::uint16_t                 maxSize;
    std::uint32_t                 unk2C;
};
static_assert(sizeof(NiObjectNET) == 0x30, "named object size");

// Reduced to the members up to the local transform; nothing after it is used here.
class NiAVObject : public NiObjectNET
{
public:
    void UpdateObjectUpwards(NiUpdateData& a_data);  // external: 0xee0930

    // 30
    NiNode*                      parent;
    std::uint32_t                parentIndex;
    std::uint32_t                unk03C;
    // 40
    NiPointer<NiCollisionObject> collisionObject;
    // 48
    NiTransform                  local;
};
static_assert(offsetof(NiAVObject, local) == 0x48, "local transform offset");

// Its children are not used here.
class NiNode : public NiAVObject
{
};

class BSFadeNode : public NiNode
{
public:
    void UpdateCollisionObject(bool a_enable);  // external: 0x106b550
};

// A model loaded through the model database.
struct ModelEntry9666f0
{
    static constexpr std::uint32_t kStateMask = 0x70000000;
    static constexpr std::uint32_t kStateLoaded = 0x30000000;
    static constexpr std::uint32_t kStateReady = 0x40000000;

    // Whether the model has been read in.
    bool IsLoaded() const
    {
        const std::uint32_t state = ctrl & kStateMask;
        return state == kStateLoaded || state == kStateReady;
    }

    // 00
    std::uint32_t      name[3];
    // 0C
    std::uint32_t      ctrl;
    // 10
    std::uint64_t      userData;
    // 18
    ModelEntry9666f0*  next;
    // 20
    void*              stream;
    // 28
    NiPointer<NiNode>  data;
};
static_assert(offsetof(ModelEntry9666f0, data) == 0x28, "entry data offset");
static_assert(sizeof(ModelEntry9666f0) == 0x30, "entry size");

// A handle to a model database entry.
template <class Entry>
class RHandleType
{
public:
    // Whether the handle names an entry whose model has been read in.
    bool IsLoaded() const { return _entry && _entry->IsLoaded(); }

    // The loaded model.
    NiNode* Get() const { return _entry->data.get(); }

    Entry* _entry;  // 00
};

class SimpleAnimationGraphManagerHolder
{
public:
    virtual ~SimpleAnimationGraphManagerHolder();  // 00

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(SimpleAnimationGraphManagerHolder) == 0x18, "animation graph holder size");

class MenuEventHandler
{
public:
    virtual ~MenuEventHandler();  // 00

    bool          registered;  // 08
    std::uint8_t  unk09;       // 09
    std::uint16_t unk0A;       // 0A
};
static_assert(sizeof(MenuEventHandler) == 0x10, "menu event handler size");

class BSLightingShaderProperty;
struct ImageSpaceBaseData;
class NiControllerSequence;
class NiControllerManager;

class MistMenu : public IMenu, public SimpleAnimationGraphManagerHolder, public MenuEventHandler
{
public:
    void RotateLoadScreenModel(float a_angle);  // compared: 0x9666f0

    // The load screen model, which the menu keeps as a fade node.
    BSFadeNode* GetLoadScreenModel() const { return static_cast<BSFadeNode*>(loadScreenModelHandle.Get()); }

    // 058
    std::uint8_t                    unk058[0x48];
    // 0A0
    std::uint32_t                   unk0A0;
    std::uint32_t                   unk0A4;
    std::uint64_t                   unk0A8;
    // 0B0
    NiPointer<NiNode>               mistModel;
    RHandleType<ModelEntry9666f0>   mistModelDBHandle;
    // 0C0
    RHandleType<ModelEntry9666f0>   loadScreenModelHandle;
    NiPointer<BSFadeNode>           cameraPath;
    NiPointer<NiNode>               cameraPathNode;
    NiPointer<NiControllerSequence> cameraPathSequence;
    // 0E0
    NiPointer<NiControllerManager>  cameraPathController;
    BSLightingShaderProperty*       logoShaderProperty;
    NiPointer<BSFadeNode>           loadScreenModel;
    ImageSpaceBaseData*             originalImageSpace;
    // 100
    float                           cameraFOV;
    // the model's turn about z so far, in radians
    float                           angleZ;
    // the turn limits in degrees
    float                           minAngleZ;
    float                           maxAngleZ;
    // 110
    NiMatrix3                       cameraRotate;
    // 134
    std::uint8_t                    unk134[0x8];
    std::uint32_t                   unk13C;
};
static_assert(offsetof(MistMenu, loadScreenModelHandle) == 0xC0, "MistMenu::loadScreenModelHandle offset");
static_assert(offsetof(MistMenu, angleZ) == 0x104, "MistMenu::angleZ offset");
static_assert(offsetof(MistMenu, cameraRotate) == 0x110, "MistMenu::cameraRotate offset");
static_assert(sizeof(MistMenu) == 0x140, "MistMenu size");

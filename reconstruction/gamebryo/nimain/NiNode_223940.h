// Source exposure: mixed (community declarations; FO4 sibling and FNV sibling bodies as carried by the merged units; CrashLogger PDB names; other repository units; the pinned image listing, Fallout 3 sibling resemblances, executable RTTI).
// Code origin: declarations; the bodies follow the sources named under Adapted bodies, the others are original.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: NiPointer::~NiPointer and NiPointer::operator=, from the merged gamebryo/nimain/NiPointer_f54030.h, whose source is the class at momusdigital/f4_decomp@ac7151ed include/NiPointer.h:14 (CC0-1.0). The reference counting comes from gamebryo/nimain/NiObject_150ed00.h, which follows NiPointer.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPointer.h:14
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c1b240.cpp:29 resembles the former NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140090000_0_f4.cpp:626 resembles the former NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_4_o2.cpp:963 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140b1f0d0.cpp:45 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/shadowscenenode.cpp:72 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2_2.cpp:1754 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140260000_4_o2.cpp:439 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NiPointer.h would redefine NiRefObject. NiPointer_f54030.h lacks the constructor from an object.
// NiRefObject::DecRefCount, NiPointer::_ptr, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject, NiNode, NiAVObjectPalette, NiTimeController, NiControllerManager, FixedStrings: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only the members and slots used here
// NiControllerManager, NiNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); names only
// NiControllerManager::objectPalette, BSXFlags, BSXFlags::value, NiAVObject::GetBSXFlags, NiAVObject::GetController: CRASHLOGGER_PDB(59818@2026.10.24)
// FixedStrings::GetSingleton, FixedStrings::editorMarker, FixedStrings::editorMarker0, FixedStrings::editorMarker1, FixedStrings::editorMarker2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSVisitControl: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only passed over here
// g_idleShowMarkers: GUESS(low); a global switch, named as in the merged unit FreeFunction_226790.h
// g_rtti331dd58: GUESS(low); named by its address as in the merged BSFadeNode_14e6850.h, the record of NiControllerManager
// Function226790: GUESS(low); named as in the merged unit FreeFunction_226790.h
// EditorMarkerContext, EditorMarkerContext::palette, EditorMarkerContext::root, ProcessEditorMarkers, BSXFlags::Bit, BSXFlags::IsSet, BSXFlags::Clear, a_bit, a_object, a_context, a_root, manager, previous, unk*: GUESS(low)
// BSXFlags::kEditorMarker: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObjectPalette::GetAVObject, NiAVObjectPalette::SetAVObject, a_name: GUESS(low)
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared and labelled in the included bscore/BSFixedString.h
// NiObject: EXE_RTTI; through gamebryo/nimain/NiObject_150ed00.h
// NiRTTI: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiObject_150ed00.h
// NiRefObject: EXE_RTTI; through gamebryo/nimain/NiObject_150ed00.h
// NiRefObject::IncRefCount: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the name this unit was drafted with; declared in the included gamebryo/nimain/NiObject_150ed00.h, which names its own source
// NiObject, NiRefObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the names this unit was drafted with; declared in the included gamebryo/nimain/NiObject_150ed00.h, which names its own source
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../bscore/BSFixedString.h"
#include "NiObject_150ed00.h"

static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

// Holds one reference to an object that counts its holders itself.
template <class T>
class NiPointer
{
public:
    NiPointer() : _ptr(nullptr) {}

    NiPointer(T* a_object) : _ptr(a_object)
    {
        if (a_object) {
            a_object->IncRefCount();
        }
    }

    // Drops the reference.
    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    // Takes a reference to another object, then drops the one held before.
    NiPointer& operator=(T* a_object)
    {
        if (_ptr != a_object) {
            T* const previous = _ptr;
            if (a_object) {
                a_object->IncRefCount();
            }
            _ptr = a_object;
            if (previous) {
                previous->DecRefCount();
            }
        }
        return *this;
    }

    // Shares the object another pointer holds.
    NiPointer& operator=(const NiPointer& a_rhs) { return *this = a_rhs._ptr; }

    T* operator->() const { return _ptr; }
    operator T*() const { return _ptr; }

    T* _ptr;  // 00
};

static_assert(sizeof(BSFixedString) == 0x8, "BSFixedString size");

// The shared table of names. Partial view: only the ones used are named.
class FixedStrings
{
public:
    // The shared table, built on first use.
    static FixedStrings* GetSingleton();  // external: 0x1544f0

    std::uint8_t  unk000[0xF8];   // 000
    BSFixedString editorMarker;   // 0F8
    BSFixedString editorMarker0;  // 100
    BSFixedString editorMarker1;  // 108
    BSFixedString editorMarker2;  // 110
};
static_assert(offsetof(FixedStrings, editorMarker) == 0xF8, "FixedStrings::editorMarker offset");
static_assert(offsetof(FixedStrings, editorMarker2) == 0x110, "FixedStrings::editorMarker2 offset");

class NiControllerManager;
class NiNode;
class NiAVObject;
class NiTimeController;

static_assert(sizeof(NiObject) == 0x10, "NiObject size");

// The names of the objects below one root, each with its object.
class NiAVObjectPalette : public NiObject
{
public:
    virtual NiAVObject* GetAVObject(const BSFixedString& a_name);                       // 25
    virtual void        SetAVObject(const BSFixedString& a_name, NiAVObject* a_object);  // 26
};
static_assert(sizeof(NiAVObjectPalette) == 0x10, "NiAVObjectPalette size");

// The flags a model file sets for the whole model.
class BSXFlags
{
public:
    // The places of the flags in the value.
    enum Bit : std::uint32_t
    {
        kEditorMarker = 5
    };

    bool IsSet(Bit a_bit) const { return ((value >> a_bit) & 1) != 0; }
    void Clear(Bit a_bit) { value &= ~(1u << a_bit); }

    std::uint8_t  unk00[0x18];  // 00
    std::uint32_t value;        // 18
};
static_assert(offsetof(BSXFlags, value) == 0x18, "BSXFlags::value offset");

// An object of the scene graph.
class NiAVObject : public NiObject
{
public:
    BSXFlags*         GetBSXFlags();                              // external: 0xfd2f90
    NiTimeController* GetController(const NiRTTI* a_rtti) const;  // external: 0xeeb7a0
};

// An object of the scene graph that has children.
class NiNode : public NiAVObject
{
public:
    // Takes the editor markers out of a model that has them, unless markers are shown. Returns whether it has them.
    static bool ProcessEditorMarkers(NiNode* a_root);  // compared: 0x223940
};

// Changes an object over time.
class NiTimeController : public NiObject
{
public:
    std::uint8_t unk10[0x38];  // 10
};
static_assert(sizeof(NiTimeController) == 0x48, "NiTimeController size");

// The controller that runs the animation sequences of a model.
class NiControllerManager : public NiTimeController
{
public:
    std::uint8_t                 unk48[0x78];    // 48
    NiPointer<NiAVObjectPalette> objectPalette;  // C0
};
static_assert(offsetof(NiControllerManager, objectPalette) == 0xC0, "NiControllerManager::objectPalette offset");
static_assert(sizeof(NiControllerManager) == 0xC8, "NiControllerManager size");

enum class BSVisitControl : std::uint32_t;

extern const NiRTTI g_rtti331dd58;      // 0x331dd58
extern bool         g_idleShowMarkers;  // 0x20b6148

// What the walk over the marker objects is given: the model and the palette of its controller manager, if it has one.
struct EditorMarkerContext
{
    EditorMarkerContext(NiAVObject* a_root) : root(a_root)
    {
        const NiControllerManager* const manager =
            static_cast<const NiControllerManager*>(a_root->GetController(&g_rtti331dd58));
        if (manager) {
            palette = manager->objectPalette;
        }
    }

    NiPointer<NiAVObjectPalette> palette;  // 00
    NiPointer<NiAVObject>        root;     // 08
};
static_assert(sizeof(EditorMarkerContext) == 0x10, "EditorMarkerContext size");

// Hides, shows or detaches the marker objects at and below an object.
BSVisitControl Function226790(NiAVObject* a_object, void* a_context);  // external: 0x226790

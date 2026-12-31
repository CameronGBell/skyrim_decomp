// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSBethesdaPlatform_1259b90: EXE_RTTI STANDIN; a partial view of BSPlatform::BSBethesdaPlatform
// BSPlatform: EXE_RTTI
// OnlineState_1259b90, ContentState_1259b90, PlainPointer_1259b90, Singleton_1259b90: GUESS(low) STANDIN
// unk00, object, instance, Shutdown, unk08, firstText, secondText, unk38, onlineState, unk50, unk80, unk88, lock, contentState, unkC8, thirdText, callback: GUESS(low)
// BSString, Lock174a460: from the included headers, labelled there
#pragma once

#include "Lock174a460.h"
#include "bscore/BSString_10d710.h"

#include <cstdint>
#include <functional>

// Two objects that the platform owns.
class OnlineState_1259b90
{
public:
    ~OnlineState_1259b90();  // callee at 0x12b7db0

    std::uint64_t unk00[18];  // 00
};
static_assert(sizeof(OnlineState_1259b90) == 0x90, "OnlineState_1259b90 size");

class ContentState_1259b90
{
public:
    ~ContentState_1259b90();  // callee at 0x12cc260

    std::uint64_t unk00[8];  // 00
};
static_assert(sizeof(ContentState_1259b90) == 0x40, "ContentState_1259b90 size");

// A pointer that is set to null when it goes away and gives nothing back. guess: the object belongs to someone else, and the test is what is left of a
// release that does nothing for this kind.
class PlainPointer_1259b90
{
public:
    ~PlainPointer_1259b90()
    {
        if (object) {
            object = nullptr;
        }
    }

    void* object;  // 00
};

// Keeps the one object of a class.
template <class T>
class Singleton_1259b90
{
public:
    ~Singleton_1259b90() { instance = nullptr; }

    static T* instance;  // rva: 0x31e0138
};

namespace BSPlatform
{
// The merged BSBethesdaPlatform_1253b60.h has the class up to the member at C8. It lacks what the destructor needs: the owned objects at 48 and C0, the
// lock, the texts and the callback.
class BSBethesdaPlatform_1259b90 : public Singleton_1259b90<BSBethesdaPlatform_1259b90>
{
public:
    virtual ~BSBethesdaPlatform_1259b90();  // 00, compared as the deleting destructor: 0x1259b90

    void Shutdown();  // callee at 0x1252b80

    std::uint64_t         unk08[2];      // 008
    BSString              firstText;     // 018
    BSString              secondText;    // 028
    std::uint64_t         unk38[2];      // 038
    OnlineState_1259b90*  onlineState;   // 048
    std::uint64_t         unk50[6];      // 050
    PlainPointer_1259b90  unk80;         // 080
    std::uint64_t         unk88[2];      // 088
    Lock174a460           lock;          // 098
    ContentState_1259b90* contentState;  // 0C0
    std::uint64_t         unkC8[4];      // 0C8
    BSString              thirdText;     // 0E8
    std::function<void()> callback;      // 0F8
};
static_assert(sizeof(BSBethesdaPlatform_1259b90) == 0x138, "the size that is given back");
}

// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// TextInputTarget_dd4920, TextInputState_dd4920, MovieRoot_dd4920, FocusGroup_dd4920, Character_dd4920, CharacterPtr_dd4920, CharacterWeakPtr_dd4920, WeakProxy_dd4920, Heap_dd4920: STANDIN GUESS(low); named after what the function does with them
// EnterText, GetObjectType, InsertText, Slot00 through Slot6A, Free, AddRef, Release, Resolve, kTextField, state, field, root, focus, focusIndex, character, proxy, shared, object, refCount: GUESS(low)
// Functioncfc570, g_globalHeap3275ae0, a_text, a_length, a_block, a_object, a_other: GUESS(low); placeholder names
// SPDX-License-Identifier: CC0-1.0
#pragma once

#include <cstddef>
#include <cstdint>

constexpr int kTextField = 4;

// Callee at 0xcfc570: the length of a text.
std::size_t Functioncfc570(const wchar_t* a_text);

// The memory manager of the library; only the function that frees is used.
class Heap_dd4920
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Free(void* a_block);  // 0C
};
extern Heap_dd4920* g_globalHeap3275ae0;  // data at 0x3275ae0

// A counted object that can stand on the stage.
class Character_dd4920
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual int GetObjectType() const;  // 2C
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot4A();
    virtual void Slot4B();
    virtual void Slot4C();
    virtual void Slot4D();
    virtual void Slot4E();
    virtual void Slot4F();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot5A();
    virtual void Slot5B();
    virtual void Slot5C();
    virtual void Slot5D();
    virtual void Slot5E();
    virtual void Slot5F();
    virtual void Slot60();
    virtual void Slot61();
    virtual void Slot62();
    virtual void Slot63();
    virtual void Slot64();
    virtual void Slot65();
    virtual void Slot66();  // 66
    virtual void Slot67();
    virtual void Slot68();
    virtual void InsertText(const wchar_t* a_text, std::size_t a_length);  // 69
    virtual void Slot6A(const wchar_t* a_text, std::size_t a_length);      // 6A

    void AddRef() { refCount = refCount + 1; }
    void Release();  // callee at 0xcf3270

    // volatile: as the merged GRefCountImplCore declares it
    volatile std::int32_t refCount;  // 08
};

struct CharacterPtr_dd4920
{
    explicit CharacterPtr_dd4920(Character_dd4920* a_object = nullptr) : object(a_object) {}
    ~CharacterPtr_dd4920()
    {
        if (object) {
            object->Release();
        }
    }

    CharacterPtr_dd4920& operator=(const CharacterPtr_dd4920& a_other)
    {
        if (a_other.object) {
            a_other.object->AddRef();
        }
        if (object) {
            object->Release();
        }
        object = a_other.object;
        return *this;
    }

    Character_dd4920* object;  // 00
};

// What weak pointers share: the object clears its address here when it goes.
struct WeakProxy_dd4920
{
    std::int32_t      refCount;  // 00
    Character_dd4920* object;    // 08
};

struct CharacterWeakPtr_dd4920
{
    // The object with one more reference, or nothing. The proxy of a lost object is given up.
    Character_dd4920* Resolve()
    {
        WeakProxy_dd4920* shared = proxy;
        if (shared) {
            Character_dd4920* object = shared->object;
            if (object) {
                object->AddRef();
                return object;
            }
            if (--shared->refCount == 0) {
                g_globalHeap3275ae0->Free(shared);
            }
            proxy = nullptr;
        }
        return nullptr;
    }

    WeakProxy_dd4920* proxy;  // 00
};

struct FocusGroup_dd4920
{
    CharacterWeakPtr_dd4920 character;  // 00
    std::uint8_t            unk08[0x48];
};
static_assert(sizeof(FocusGroup_dd4920) == 0x50, "FocusGroup_dd4920 size");

struct MovieRoot_dd4920
{
    std::uint8_t      unk0000[0x2670];
    FocusGroup_dd4920 focus[4];  // 2670
    std::uint8_t      unk27B0[0x39C];
    std::uint8_t      focusIndex;  // 2B4C
};
static_assert(offsetof(MovieRoot_dd4920, focusIndex) == 0x2B4C, "MovieRoot_dd4920::focusIndex offset");

struct TextInputState_dd4920
{
    MovieRoot_dd4920* root;   // 00
    Character_dd4920* field;  // 08
};

struct TextInputTarget_dd4920
{
    void EnterText(const wchar_t* a_text, std::size_t a_length);  // compared: 0xdd4920

    std::uint8_t           unk00[0x18];
    TextInputState_dd4920* state;  // 18
};

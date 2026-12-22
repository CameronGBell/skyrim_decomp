// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// DialogueMenu::ShowDialogueText: CRASHLOGGER_PDB(59818@2026.10.24)
// DialogueText* structs/helpers/globals/fields: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern const char g_dialogueEmptyString[];
extern const char g_showDialogueTextMethod[];

struct DialogueTextFixedString
{
    const char* data; // 00
};
static_assert(sizeof(DialogueTextFixedString) == 0x08, "DialogueTextFixedString size");

struct DialogueTextValue;

struct DialogueTextObjectInterface
{
    void ObjectAddRef(DialogueTextValue* a_val, void* a_obj);
    void ObjectRelease(DialogueTextValue* a_val, void* a_obj);
};

inline bool TestDialogueValueBit(std::uint32_t a_type, std::uint32_t a_bit)
{
    return ((a_type >> a_bit) & 1u) != 0;
}

struct DialogueTextValue
{
    DialogueTextValue();

    explicit DialogueTextValue(const char* a_text)
        : objectInterface(nullptr)
        , type(4)
        , value(const_cast<char*>(a_text))
    {
    }

    ~DialogueTextValue()
    {
        if (TestDialogueValueBit(type, 6)) {
            objectInterface->ObjectRelease(this, value);
        }
    }

    DialogueTextValue& operator=(const DialogueTextValue& a_rhs)
    {
        if (TestDialogueValueBit(type, 6)) {
            objectInterface->ObjectRelease(this, value);
            objectInterface = nullptr;
        }
        type = a_rhs.type;
        value = a_rhs.value;
        if (TestDialogueValueBit(type, 6)) {
            objectInterface = a_rhs.objectInterface;
            objectInterface->ObjectAddRef(this, value);
        }
        return *this;
    }

    DialogueTextObjectInterface* objectInterface; // 00
    std::uint32_t type;                           // 08
    std::uint32_t unk0C;                          // 0C
    void* value;                                  // 10
};
static_assert(sizeof(DialogueTextValue) == 0x18, "DialogueTextValue size");
static_assert(offsetof(DialogueTextValue, objectInterface) == 0x00, "DialogueTextValue::objectInterface");
static_assert(offsetof(DialogueTextValue, type) == 0x08, "DialogueTextValue::type");
static_assert(offsetof(DialogueTextValue, value) == 0x10, "DialogueTextValue::value");

struct DialogueTextArgsBase
{
    virtual ~DialogueTextArgsBase() {}
};
static_assert(sizeof(DialogueTextArgsBase) == 0x08, "DialogueTextArgsBase size");

struct DialogueTextArgs : DialogueTextArgsBase
{
    DialogueTextValue args[2]; // 08
    std::uint32_t argCount;    // 38
};
static_assert(offsetof(DialogueTextArgs, args) == 0x08, "DialogueTextArgs::args");
static_assert(offsetof(DialogueTextArgs, argCount) == 0x38, "DialogueTextArgs::argCount");

struct DialogueTextMovie
{
    void InvokeArgs(const char* a_methodName, DialogueTextArgsBase* a_args);
};

class DialogueMenu
{
public:
    void ShowDialogueText(const DialogueTextFixedString& a_text);

    std::uint8_t unk00[0x10]; // 00
    DialogueTextMovie* movie; // 10
};
static_assert(offsetof(DialogueMenu, movie) == 0x10, "DialogueMenu::movie");

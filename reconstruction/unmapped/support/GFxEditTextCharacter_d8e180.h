// Source exposure: mixed (pinned image and project headers with community declarations).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: GString and CollectedPtr cleanup through thirdparty/scaleform/GASFnCall_d0c840.h at 23abf6bcf, from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GString.cpp:24,84 and include/RE/G/GPtr.h:77 (MIT).
// GFxEditTextCharacter, GFxEditTextCharacter::~GFxEditTextCharacter: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// The one-byte community layout is a placeholder. The base destructor and the document and string releases establish a larger prefix.
// EditCharacterBase, DisplayCharacter, EditCounted, EditLogging, refCount, parentClip, depth, flags, handle, EditDocument, DocumentRef, EditMapping, EditBuffers, EditList, EditBinding, EditListener, Reset, Release, document, ptr, name, value, text, binding, listener, buffers, extra, script, mapping, first, second, items, block, owned, storage: STANDIN GUESS(low); typed by the release operations and the three base tables.
// GASObjectInterface, CollectedPtr, GASObject, ASConstString, GString, GASValue, g_globalHeap3275ae0: from thirdparty/scaleform/GASFnCall_d0c840.h, labelled there.
// DisplayCharacter, EditCharacterBase: GUESS(low) STANDIN; base order and fields follow thirdparty/scaleform/GFxButtonCharacter_dd6d20.h and GFxSprite_d606c0.h at 23abf6bcf (MIT).
#pragma once

#include "../../thirdparty/scaleform/GASFnCall_d0c840.h"

class EditCounted
{
public:
    virtual ~EditCounted();
    unsigned refCount;    // 08
    unsigned unk0C;       // 0C
    std::uint64_t unk10;  // 10
};

class EditLogging
{
public:
    virtual ~EditLogging();
};

// The logging base belongs to the display character. The script interface follows it.
class DisplayCharacter : public EditCounted, public EditLogging
{
public:
    std::uint32_t unk20;          // 20
    std::int32_t depth;           // 24
    std::uint64_t unk28;          // 28
    DisplayCharacter* parentClip; // 30
    std::uint8_t unk38[0x5E];     // 38
    std::uint16_t flags;          // 96
};

class EditCharacterBase : public DisplayCharacter, public GASObjectInterface
{
public:
    ~EditCharacterBase() override;  // callee at 0xd30720
    std::uint64_t unkB0[4];  // B0
    void* handle;            // D0
    std::uint64_t unkD8[8];  // D8
};

class EditDocument
{
public:
    void Reset();    // callee at 0xe48b30
    void Release();  // callee at 0xcf3270
};

struct DocumentRef
{
    // Give back the reference held while the character is active.
    ~DocumentRef()
    {
        if (ptr) {
            ptr->Release();
        }
    }

    EditDocument* ptr;  // 00
};

struct EditMapping
{
    ~EditMapping();  // callee at 0xd8e070

    // Return the table owner to the global heap.
    static void operator delete(void* block) { g_globalHeap3275ae0->Free(block); }

    void* storage;  // 00
};

struct EditList
{
    // Free the backing allocation.
    ~EditList() { g_globalHeap3275ae0->Free(items); }

    // Free a separately allocated list.
    static void operator delete(void* block) { g_globalHeap3275ae0->Free(block); }

    void* items;           // 00
    std::size_t count;     // 08
    std::size_t capacity;  // 10
};

struct EditBuffers
{
    // Free the owner after both lists and the name have been released.
    static void operator delete(void* block) { g_globalHeap3275ae0->Free(block); }

    std::uint64_t unk00;  // 00
    ASConstString name;   // 08
    EditList first;       // 10
    EditList second;      // 28
};

struct EditBinding
{
    ~EditBinding();  // callee at 0xd8df70

    void* block;  // 00
    bool owned;   // 08
};

class EditListener
{
public:
    virtual ~EditListener();  // callee at 0xcf3100

    std::uint64_t unk08;  // 08
};

class GFxEditTextCharacter : public EditCharacterBase
{
public:
    ~GFxEditTextCharacter() override;

    DocumentRef document;            // 118
    std::uint64_t unk120[3];         // 120
    ASConstString name;              // 138
    GASValue value;                   // 140
    std::uint64_t unk160;             // 160
    GString text;                     // 168
    EditBinding binding;              // 170
    EditListener listener;            // 180
    std::uint64_t unk190;             // 190
    EditBuffers* buffers;             // 198
    EditList* extra;                  // 1A0
    CollectedPtr<GASObject> script;   // 1A8
    std::uint64_t unk1B0;             // 1B0
    EditMapping* mapping;             // 1B8
};

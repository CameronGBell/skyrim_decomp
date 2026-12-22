// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSMessage: CRASHLOGGER_PDB(59818@2026.10.24)
// MessageFixedString, MessageButtonCondition, MessageButton, MessageButtonList, MessageBaseComponent, MessageFormBase, MessageFullNameBase, MessageDescriptionBase: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MessageFixedString {
    const char* data00;

    ~MessageFixedString();
};
static_assert(sizeof(MessageFixedString) == 0x8, "MessageFixedString size");

struct MessageButtonCondition {
    void* head00;

    ~MessageButtonCondition();
};
static_assert(sizeof(MessageButtonCondition) == 0x8, "MessageButtonCondition size");

struct MessageButton {
    MessageFixedString text00;
    MessageButtonCondition condition08;
};
static_assert(offsetof(MessageButton, text00) == 0x0, "MessageButton::text00 offset");
static_assert(offsetof(MessageButton, condition08) == 0x8, "MessageButton::condition08 offset");
static_assert(sizeof(MessageButton) == 0x10, "MessageButton size");

struct MessageButtonList {
    MessageButton* item00;
    MessageButtonList* next08;

    ~MessageButtonList();

    bool Empty() const {
        return !next08 && !item00;
    }

    void PopFront(void (*a_release)(MessageButtonList*) = nullptr) {
        MessageButtonList* nextNode = next08;
        if (nextNode) {
            next08 = nextNode->next08;
            item00 = nextNode->item00;
            nextNode->next08 = nullptr;
            if (a_release) {
                a_release(nextNode);
            } else {
                delete nextNode;
            }
        } else {
            item00 = nullptr;
        }
    }
};
static_assert(offsetof(MessageButtonList, item00) == 0x0, "MessageButtonList::item00 offset");
static_assert(offsetof(MessageButtonList, next08) == 0x8, "MessageButtonList::next08 offset");
static_assert(sizeof(MessageButtonList) == 0x10, "MessageButtonList size");

class MessageBaseComponent {
public:
    virtual ~MessageBaseComponent() {}
};
static_assert(sizeof(MessageBaseComponent) == 0x8, "MessageBaseComponent size");

class MessageFormBase : public MessageBaseComponent {
public:
    std::uint8_t unk08[0x18];

    ~MessageFormBase() override;
};
static_assert(sizeof(MessageFormBase) == 0x20, "MessageFormBase size");

class MessageFullNameBase : public MessageBaseComponent {
public:
    MessageFixedString fullName08;

    ~MessageFullNameBase() override {}
};
static_assert(offsetof(MessageFullNameBase, fullName08) == 0x8, "MessageFullNameBase::fullName08 offset");
static_assert(sizeof(MessageFullNameBase) == 0x10, "MessageFullNameBase size");

class MessageDescriptionBase : public MessageBaseComponent {
public:
    std::uint8_t unk08[0x8];

    ~MessageDescriptionBase() override {}
};
static_assert(sizeof(MessageDescriptionBase) == 0x10, "MessageDescriptionBase size");

class BGSMessage : public MessageFormBase, public MessageFullNameBase, public MessageDescriptionBase {
public:
    void* icon40;
    std::uint8_t unk48[0x8];
    MessageButtonList buttons50;
    std::uint8_t unk60[0x8];

    ~BGSMessage() override;
};

static_assert(offsetof(BGSMessage, icon40) == 0x40, "BGSMessage::icon40 offset");
static_assert(offsetof(BGSMessage, buttons50) == 0x50, "BGSMessage::buttons50 offset");
static_assert(sizeof(BGSMessage) == 0x68, "BGSMessage size");

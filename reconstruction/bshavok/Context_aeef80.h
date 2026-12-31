// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NodeMap_aeef80, Graph_aeef80, Character_aeef80, Listener_aeef80, Node_aeef80, Context_aeef80, HkBool_aeef80, GetWithDefault, GetClone, MarkUpdateNeeded, OnActivate, SyncBindings, Activate, Helper490, Helper3C0, Helper420, ActivateNode, unk00, nodeMap, unkA8, unk12C, unk12D, unk12E, value, graph, bindings, unk18, unk30, unk31, unk42, unk43, unk48, character, unk08, listener, Slot00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Context_aeef80;
class Node_aeef80;

struct NodeMap_aeef80
{
    std::int32_t GetWithDefault(const void* a_key, std::int64_t a_default) const;
};

// Havok byte-sized boolean wrapper supporting boolean conversion and assignment.
struct HkBool_aeef80
{
    // Converts stored byte state to a boolean value.
    operator bool() const { return value != 0; }

    // Stores a boolean flag as a byte.
    HkBool_aeef80& operator=(bool a_flag)
    {
        value = static_cast<std::uint8_t>(a_flag);
        return *this;
    }

    std::uint8_t value;  // 00
};

struct Graph_aeef80
{
    Node_aeef80* GetClone(Node_aeef80* a_node);

    // Records whether an active-node refresh is required.
    void MarkUpdateNeeded(bool a_needed)
    {
        unk12E = static_cast<bool>(unk12E) | a_needed;
    }

    std::uint8_t    unk00[0xA0];   // 000
    NodeMap_aeef80* nodeMap;       // 0A0
    std::uint8_t    unkA8[0x84];   // 0A8
    bool            unk12C;        // 12C
    std::uint8_t    unk12D;        // 12D
    HkBool_aeef80   unk12E;        // 12E
};
static_assert(offsetof(Graph_aeef80, nodeMap) == 0xA0, "nodeMap offset");
static_assert(offsetof(Graph_aeef80, unk12C) == 0x12C, "unk12C offset");
static_assert(offsetof(Graph_aeef80, unk12E) == 0x12E, "unk12E offset");

struct Character_aeef80
{
    std::uint8_t  unk00[0x58];  // 00
    Graph_aeef80* graph;        // 58
};
static_assert(offsetof(Character_aeef80, graph) == 0x58, "graph offset");

class Listener_aeef80
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void OnActivate(Node_aeef80* a_node, void* a_arg);
};

class Node_aeef80
{
public:
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03();
    virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B();
    virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F();
    virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13();
    virtual void Slot14(); virtual void Slot15(); virtual void Slot16();
    virtual void Activate(Context_aeef80* a_ctx, void* a_arg);

    std::int32_t SyncBindings(Context_aeef80* a_ctx, bool a_flag);

    std::uint64_t unk08;        // 08
    void*         bindings;     // 10
    std::uint8_t  unk18[0x18];  // 18
    std::uint8_t  unk30;        // 30
    std::uint8_t  unk31[0x11];  // 31
    std::uint8_t  unk42;        // 42
    std::uint8_t  unk43[5];     // 43
    std::uint8_t  unk48;        // 48
};
static_assert(offsetof(Node_aeef80, bindings) == 0x10, "bindings offset");
static_assert(offsetof(Node_aeef80, unk30) == 0x30, "unk30 offset");
static_assert(offsetof(Node_aeef80, unk42) == 0x42, "unk42 offset");
static_assert(offsetof(Node_aeef80, unk48) == 0x48, "unk48 offset");

struct Context_aeef80
{
    void* Helper490(Node_aeef80* a_node);
    void  Helper3C0(Node_aeef80* a_node, void* a_tmp);
    bool  Helper420(Node_aeef80* a_node, void* a_tmp);
    void  ActivateNode(Node_aeef80* a_node, void* a_arg);

    Character_aeef80* character;    // 00
    std::uint8_t      unk08[0x20];  // 08
    Listener_aeef80*  listener;     // 28
};
static_assert(offsetof(Context_aeef80, listener) == 0x28, "listener offset");

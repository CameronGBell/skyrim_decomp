// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TypeNode, kind, name, NodeCreator, Unk00, Unk01, Unk02, Create, FindCreator, CreateDefault: GUESS(low); offsets and sizes are from the listing
// TypeParser: GUESS(low) STANDIN; only what these functions need is declared
#pragma once

#include <cstddef>
#include <cstdint>

struct TypeNode
{
    std::int32_t kind;  // 00
    void*        name;  // 08
};
class TypeParser;
class NodeCreator
{
public:
    virtual void  Unk00();
    virtual void  Unk01();
    virtual void  Unk02();
    virtual void* Create(const TypeNode* a_node, TypeParser* a_parser);
};
class TypeParser
{
public:
    void*        Create(const TypeNode* a_node);
    NodeCreator* FindCreator(void* const* a_name);         // callee at 0xac25a0
    void*        CreateDefault(const TypeNode* a_node);    // callee at 0xac3a40
};

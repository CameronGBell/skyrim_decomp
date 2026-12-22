// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona78e30, Tree_a78e30, Node_a78e30, links, color, sentinel, value, allocate_a78e30, release_a78e30: GUESS(low)
#pragma once

#include <string>

struct Tree_a78e30;

struct Node_a78e30
{
    Node_a78e30* links[3];
    unsigned char color;
    bool sentinel;
    std::string value;
};

Node_a78e30* allocate_a78e30(Tree_a78e30*);
extern "C" void release_a78e30(Tree_a78e30*, Node_a78e30*);

Node_a78e30* Functiona78e30(Tree_a78e30* tree, std::string&& value);

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function603c80, Base603c80, Text603c80, Item603c80, storage, text: GUESS(low)
#pragma once

struct Base603c80
{
    char storage[0x28];

    Base603c80(const Base603c80&);
    ~Base603c80();
};

struct Text603c80
{
    void* storage;

    Text603c80(const Text603c80&);
    ~Text603c80();
};

struct Item603c80 : Base603c80
{
    Text603c80 text;

    Item603c80(const Base603c80& source, const Text603c80& label)
        : Base603c80(source), text(label)
    {}
};

Item603c80 Function603c80(Base603c80 source, Text603c80 label);

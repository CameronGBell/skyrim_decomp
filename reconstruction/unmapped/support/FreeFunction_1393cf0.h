// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1393cf0, Packet_1393cf0, words, Channel_1393cf0, prefix, receiver, lock, enter_1393cf0, leave_1393cf0, send_1393cf0, Guard_1393cf0, held: GUESS(low)
#pragma once

struct Packet_1393cf0 {
    unsigned words[4];
};

struct Channel_1393cf0 {
    unsigned char prefix[120];
    void* receiver;
    unsigned lock;
};

void enter_1393cf0(unsigned*);
void leave_1393cf0(unsigned*);
void send_1393cf0(void*, Packet_1393cf0);

struct Guard_1393cf0 {
    unsigned* held;
    inline Guard_1393cf0(unsigned* lock) : held(lock)
    {
        if (held)
            enter_1393cf0(held);
    }
    inline ~Guard_1393cf0()
    {
        if (held)
            leave_1393cf0(held);
    }
};

void Function1393cf0(Channel_1393cf0* channel, const Packet_1393cf0* packet);

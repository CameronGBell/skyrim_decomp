// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13aac90, Payload_13aac90, Message_13aac90, Sender_13aac90, data, key, flag, context, payload, tail, reserved, endpoint, channel, send_13aac90: GUESS(low)
#pragma once

struct Payload_13aac90 {
    Payload_13aac90(const Payload_13aac90&);
    unsigned char data[0x428];
};

struct Message_13aac90 {
    unsigned long long key;
    unsigned char flag;
    void* context;
    Payload_13aac90 payload;
    unsigned long long tail;
};

struct Sender_13aac90 {
    void* reserved;
    void* endpoint;
    unsigned channel;
};

extern "C" void send_13aac90(void*, Message_13aac90, unsigned);

void Function13aac90(const Sender_13aac90* sender, const Message_13aac90& message);

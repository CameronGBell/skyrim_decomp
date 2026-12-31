// Source exposure: mixed (pinned image and JsonCpp through Reader_a7b6b0.cpp and Reader_a82690.h)
// SPDX-License-Identifier: MIT (JsonCpp, Copyright (c) 2007-2010 Baptiste Lepilleur; full text: licenses/jsoncpp.txt)
// Code origin: adapted from JsonCpp src/lib_json/json_reader.cpp via Reader_a7b6b0.cpp at 41e2695a
// Json, Reader, OurReader, decodeNumber, decodeDouble, Value, Token, isNegative, maxIntegerValue, threshold, digit: COMMUNITY(open-source-parsers/jsoncpp@9cb88d2c, MIT)
// 0xa82690 Json::OurReader::decodeNumber
// CI hash: 0xa82690 ?decodeNumber@OurReader@Json@@AEAA_NAEAVToken@12@AEAVValue@2@@Z
// 0xa828b0 Json::Reader::decodeNumber
// CI hash: 0xa828b0 ?decodeNumber@Reader@Json@@AEAA_NAEAVToken@12@AEAVValue@2@@Z
#include "Reader_a82690.h"

namespace Json {
// Parse an integer, falling back to floating point for other forms or overflow.
bool Reader::decodeNumber(Token& token, Value& decoded) {
  Location current = token.start_;
  bool isNegative = *current == '-';
  if (isNegative) {
    ++current;
  }
  Value::LargestUInt maxIntegerValue =
      !isNegative ? Value::maxLargestUInt
                  : Value::LargestUInt(-Value::minLargestInt);
  Value::LargestUInt threshold = maxIntegerValue / 10;
  Value::LargestUInt value = 0;
  while (current < token.end_) {
    Char c = *current++;
    if (c < '0' || c > '9') {
      return decodeDouble(token, decoded);
    }
    Value::UInt digit(c - '0');
    if (value >= threshold) {
      // At the threshold only one more digit can fit.
      if (value > threshold || current != token.end_ ||
          digit > maxIntegerValue % 10) {
        return decodeDouble(token, decoded);
      }
    }
    value = value * 10 + digit;
  }
  if (isNegative) {
    decoded = -Value::LargestInt(value);
  } else if (value <= Value::LargestUInt(Value::maxInt)) {
    decoded = Value::LargestInt(value);
  } else {
    decoded = value;
  }
  return true;
}

// Parse an integer, falling back to floating point for other forms or overflow.
bool OurReader::decodeNumber(Token& token, Value& decoded) {
  Location current = token.start_;
  bool isNegative = *current == '-';
  if (isNegative) {
    ++current;
  }
  Value::LargestUInt maxIntegerValue =
      !isNegative ? Value::maxLargestUInt
                  : Value::LargestUInt(-Value::minLargestInt);
  Value::LargestUInt threshold = maxIntegerValue / 10;
  Value::LargestUInt value = 0;
  while (current < token.end_) {
    Char c = *current++;
    if (c < '0' || c > '9') {
      return decodeDouble(token, decoded);
    }
    Value::UInt digit(c - '0');
    if (value >= threshold) {
      // At the threshold only one more digit can fit.
      if (value > threshold || current != token.end_ ||
          digit > maxIntegerValue % 10) {
        return decodeDouble(token, decoded);
      }
    }
    value = value * 10 + digit;
  }
  if (isNegative) {
    decoded = -Value::LargestInt(value);
  } else if (value <= Value::LargestUInt(Value::maxInt)) {
    decoded = Value::LargestInt(value);
  } else {
    decoded = value;
  }
  return true;
}
}

/* Copyright 2024 @ James Donkey
 *
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 2 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program.  If not, see <http://www.gnu.org/licenses/>.
 */

#include "quantum.h"

// clang-format off
#ifdef RGB_MATRIX_ENABLE
const snled27351_led_t PROGMEM g_snled27351_leds[RGB_MATRIX_LED_COUNT] = {
/* Refer to SNLED27351 manual for these locations
 *   driver
 *   |  R location
 *   |  |       G location
 *   |  |       |       B location
 *   |  |       |       | */
    {0, CB7_CA15,   CB9_CA15,   CB8_CA15},
    {0, CB7_CA13,   CB9_CA13,   CB8_CA13},
    {0, CB7_CA12,   CB9_CA12,   CB8_CA12},
    {0, CB7_CA11,   CB9_CA11,   CB8_CA11},
    {0, CB7_CA10,   CB9_CA10,   CB8_CA10},
    {0, CB7_CA9,    CB9_CA9,    CB8_CA9 },
    {0, CB7_CA8,    CB9_CA8,    CB8_CA8 },
    {0, CB7_CA7,    CB9_CA7,    CB8_CA7 },
    {0, CB7_CA6,    CB9_CA6,    CB8_CA6 },
    {0, CB7_CA5,    CB9_CA5,    CB8_CA5 },
    {0, CB7_CA4,    CB9_CA4,    CB8_CA4 },
    {0, CB7_CA3,    CB9_CA3,    CB8_CA3 },
    {0, CB7_CA2,    CB9_CA2,    CB8_CA2 },
    {0, CB7_CA1,    CB9_CA1,    CB8_CA1 },
    {0, CB10_CA2,    CB12_CA2,    CB11_CA2 },
    {0, CB10_CA1,    CB12_CA1,    CB11_CA1 },

    {0, CB1_CA15,   CB3_CA15,   CB2_CA15},
    {0, CB1_CA14,   CB3_CA14,   CB2_CA14},
    {0, CB1_CA13,   CB3_CA13,   CB2_CA13},
    {0, CB1_CA12,   CB3_CA12,   CB2_CA12},
    {0, CB1_CA11,   CB3_CA11,   CB2_CA11},
    {0, CB1_CA10,   CB3_CA10,   CB2_CA10},
    {0, CB1_CA9,    CB3_CA9,    CB2_CA9 },
    {0, CB1_CA8,    CB3_CA8,    CB2_CA8 },
    {0, CB1_CA7,    CB3_CA7,    CB2_CA7 },
    {0, CB1_CA6,    CB3_CA6,    CB2_CA6 },
    {0, CB1_CA5,    CB3_CA5,    CB2_CA5 },
    {0, CB1_CA4,    CB3_CA4,    CB2_CA4 },
    {0, CB1_CA3,    CB3_CA3,    CB2_CA3 },
    {0, CB1_CA2,    CB3_CA2,    CB2_CA2 },
    {0, CB1_CA1,    CB3_CA1,    CB2_CA1 },
    {0, CB10_CA6,    CB12_CA6,    CB11_CA6 },
    {0, CB10_CA5,    CB12_CA5,    CB11_CA5 },

    {0, CB4_CA15,   CB6_CA15,   CB5_CA15},
    {0, CB4_CA14,   CB6_CA14,   CB5_CA14},
    {0, CB4_CA13,   CB6_CA13,   CB5_CA13},
    {0, CB4_CA12,   CB6_CA12,   CB5_CA12},
    {0, CB4_CA11,   CB6_CA11,   CB5_CA11},
    {0, CB4_CA10,   CB6_CA10,   CB5_CA10},
    {0, CB4_CA9,    CB6_CA9,    CB5_CA9 },
    {0, CB4_CA8,    CB6_CA8,    CB5_CA8 },
    {0, CB4_CA7,    CB6_CA7,    CB5_CA7 },
    {0, CB4_CA6,    CB6_CA6,    CB5_CA6 },
    {0, CB4_CA5,    CB6_CA5,    CB5_CA5 },
    {0, CB4_CA4,    CB6_CA4,    CB5_CA4 },
    {0, CB4_CA3,    CB6_CA3,    CB5_CA3 },
    {0, CB4_CA2,    CB6_CA2,    CB5_CA2 },
    {0, CB4_CA1,    CB6_CA1,    CB5_CA1 },
    {0, CB10_CA10,   CB12_CA10,   CB11_CA10},
    {0, CB10_CA9,    CB12_CA9,    CB11_CA9 },

    {1, CB1_CA15,   CB3_CA15,   CB2_CA15},
    {1, CB1_CA14,   CB3_CA14,   CB2_CA14},
    {1, CB1_CA13,   CB3_CA13,   CB2_CA13},
    {1, CB1_CA12,   CB3_CA12,   CB2_CA12},
    {1, CB1_CA11,   CB3_CA11,   CB2_CA11},
    {1, CB1_CA10,   CB3_CA10,   CB2_CA10},
    {1, CB1_CA9,    CB3_CA9,    CB2_CA9 },
    {1, CB1_CA8,    CB3_CA8,    CB2_CA8 },
    {1, CB1_CA7,    CB3_CA7,    CB2_CA7 },
    {1, CB1_CA6,    CB3_CA6,    CB2_CA6 },
    {1, CB1_CA5,    CB3_CA5,    CB2_CA5 },
    {1, CB1_CA4,    CB3_CA4,    CB2_CA4 },
    {1, CB1_CA2,    CB3_CA2,    CB2_CA2 },

    {1, CB7_CA15,   CB9_CA15,   CB8_CA15},
    {1, CB7_CA13,   CB9_CA13,   CB8_CA13},
    {1, CB7_CA12,   CB9_CA12,   CB8_CA12},
    {1, CB7_CA11,   CB9_CA11,   CB8_CA11},
    {1, CB7_CA10,   CB9_CA10,   CB8_CA10},
    {1, CB7_CA9,    CB9_CA9,    CB8_CA9},
    {1, CB7_CA8,    CB9_CA8,    CB8_CA8},
    {1, CB7_CA7,    CB9_CA7,    CB8_CA7},
    {1, CB7_CA6,    CB9_CA6,    CB8_CA6},
    {1, CB7_CA5,    CB9_CA5,    CB8_CA5},
    {1, CB7_CA4,    CB9_CA4,    CB8_CA4},
    {1, CB7_CA2,    CB9_CA2,    CB8_CA2},
    {1, CB7_CA1,    CB9_CA1,    CB8_CA1},

    {1, CB4_CA15,   CB6_CA15,   CB5_CA15},
    {1, CB4_CA14,   CB6_CA14,   CB5_CA14},
    {1, CB4_CA13,   CB6_CA13,   CB5_CA13},
    {1, CB4_CA9,    CB6_CA9,    CB5_CA9},
    {1, CB4_CA5,    CB6_CA5,    CB5_CA5},
    {1, CB4_CA4,    CB6_CA4,    CB5_CA4},
    {1, CB4_CA3,    CB6_CA3,    CB5_CA3},
    {1, CB4_CA2,    CB6_CA2,    CB5_CA2},
    {1, CB4_CA1,    CB6_CA1,    CB5_CA1},
    {1, CB10_CA1,    CB12_CA1,    CB11_CA1},
    {1, CB10_CA2,    CB12_CA2,    CB11_CA2}

};
#define __ NO_LED

led_config_t g_led_config = {
    {
        // Key Matrix to LED Index
        {  0, __,  1,  2,  3,  4,  5,  6,  7,  8,  9, 10, 11, 12, 13, 14, 15 },
        { 16, 17, 18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32 },
        { 33, 34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49 },
        { 50, 51, 52, 53, 54, 55, 56, 57, 58, 59, 60, 61, __, 62, __, __, __ },
        { 63, __, 64, 65, 66, 67, 68, 69, 70, 71, 72, 73, __, 74, __, 75, __ },
        { 76, 77, 78, __, __, __, 79, __, __, __, 80, 81, 82, 83, 84, 85, 86 }
    },
    {
        //  LED Index to Physical Position
        {0, 0},          {25, 0}, {38, 0}, {51, 0}, {64, 0}, {77, 0}, { 96, 0}, {110, 0}, {123, 0}, {142, 0}, {155, 0}, {168, 0}, {181, 0}, {198, 0}, {211, 0}, {224, 0},
        {0,14}, {12,14}, {21,14}, {36,14}, {51,14}, {64,14}, {77,14}, { 90,14}, {103,14}, {116,14}, {129,14}, {142,14}, {155,14}, {175,14}, {198,14}, {211,14}, {224,14},
        {4,26}, {14,26}, {29,26}, {44,26}, {59,26}, {71,26}, {84,26}, { 97,26}, {110,26}, {123,26}, {136,26}, {149,26}, {162,26}, {178,26}, {198,26}, {211,26}, {224,26},
        {5,39}, {15,39}, {30,39}, {45,39}, {60,39}, {74,39}, {87,39}, {100,39}, {113,39}, {126,39}, {139,39}, {152,39},           {173,39},
        {8,51},          {21,51}, {36,51}, {51,51}, {64,51}, {77,51}, { 90,51}, {103,51}, {116,51}, {129,51},           {149,51},           {174,51},           {211,51},
        {2,64}, {12,64}, {34,64},                            {77,64},                               {131,64}, {149,64}, {168,64}, {175,64}, {198,64}, {211,64}, {224,64}

    },
    {
        // RGB LED Index to Flag
        1,    1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1,
        1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1,
        1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1,
        1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1,    1,
        1,    1, 1, 1, 1, 1, 1, 1, 1, 1, 1,    1,    1,
        1, 1, 1,          1,          1, 1, 1, 1, 1, 1, 1
    }
};

HSV default_per_key_led[RGB_MATRIX_LED_COUNT] = {0};
uint8_t default_region[RGB_MATRIX_LED_COUNT] = {0};

#endif

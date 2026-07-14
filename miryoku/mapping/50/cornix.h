// Copyright 2022 Manna Harbour
// https://github.com/manna-harbour/miryoku
//
// Miryoku mapping for the PandaKB Cornix (48 keys + 2 knob presses).
// Matrix/keymap position grid (see boards/jzf/cornix/cornix-layouts.dtsi):
//
//   ╭─────────────────────────╮                 ╭─────────────────────────╮
//   │  0   1   2   3   4   5  │                 │  6   7   8   9  10  11  │
//   │ 12  13  14  15  16  17  ╰──╮           ╭──╯ 18  19  20  21  22  23  │
//   │ 24  25  26  27  28  29   30╰─────┬─────╯31  32  33  34  35  36  37  │
//   │ 38  39  40      41  42  43       │       44  45  46      47  48  49 │
//   ╰──────────────────────────────────┴─────────────────────────────────╯
//
// Miryoku's 36 keys sit on the inner 3x5 columns plus the three thumb keys
// per side (41-43, 44-46). Positions 30/31 are the knob presses (bound to
// mute / play-pause on every layer). All other extras are &none for now.

#if !defined (MIRYOKU_LAYOUTMAPPING_CORNIX)

#define XXX &none

#define U_CORNIX_LKNOB &kp C_MUTE
#define U_CORNIX_RKNOB &kp C_PP

#define MIRYOKU_LAYOUTMAPPING_CORNIX( \
     K00, K01, K02, K03, K04,      K05, K06, K07, K08, K09, \
     K10, K11, K12, K13, K14,      K15, K16, K17, K18, K19, \
     K20, K21, K22, K23, K24,      K25, K26, K27, K28, K29, \
     N30, N31, K32, K33, K34,      K35, K36, K37, N38, N39 \
) \
XXX  K00  K01  K02  K03  K04                                          K05  K06  K07  K08  K09  XXX \
XXX  K10  K11  K12  K13  K14                                          K15  K16  K17  K18  K19  XXX \
XXX  K20  K21  K22  K23  K24  U_CORNIX_LKNOB          U_CORNIX_RKNOB  K25  K26  K27  K28  K29  XXX \
XXX  XXX  XXX  K32  K33  K34                                          K35  K36  K37  XXX  XXX  XXX

#define MIRYOKU_KLUDGE_TOPROWCOMBOS_LEFTPINKIE 2 3
#define MIRYOKU_KLUDGE_TOPROWCOMBOS_LEFTINNERINDEX 3 4
#define MIRYOKU_KLUDGE_TOPROWCOMBOS_RIGHTINNERINDEX 7 8
#define MIRYOKU_KLUDGE_TOPROWCOMBOS_RIGHTPINKIE 8 9

#define MIRYOKU_KLUDGE_BOTTOMROWCOMBOS_LEFTPINKIE 26 27
#define MIRYOKU_KLUDGE_BOTTOMROWCOMBOS_LEFTINNERINDEX 27 28
#define MIRYOKU_KLUDGE_BOTTOMROWCOMBOS_RIGHTINNERINDEX 33 34
#define MIRYOKU_KLUDGE_BOTTOMROWCOMBOS_RIGHTPINKIE 34 35

#define MIRYOKU_KLUDGE_THUMBCOMBOS_LEFT 42 43
#define MIRYOKU_KLUDGE_THUMBCOMBOS_RIGHT 44 45

#endif

#define MIRYOKU_MAPPING MIRYOKU_LAYOUTMAPPING_CORNIX

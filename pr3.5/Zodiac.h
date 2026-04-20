#pragma once
#include <string>

using namespace std;

enum zodiac_enum {
    ARIES, TAURUS, GEMINI, CANCER, LEO, VIRGO,
    LIBRA, SCORPIO, SAGITTARIUS, CAPRICORN, AQUARIUS, PISCES
};

struct Zodiac {
    string name;
    int start_day, start_month;
    int end_day, end_month;
};
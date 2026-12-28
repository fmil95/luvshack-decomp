#include "avalanch/screen.h"
#include "slus_009.97/maths.h"

/* What comes down the hill: easy, hard and medium */
Rock D_800C9D68[104] =
{
    { -1.0f, 0.0f, 0 },
    { 0.0f, 0.0f, 9 },
    { 1.0f, 0.0f, 0 },
    { 3.0f, 1.0f, 9 },
    { 4.0f, 1.0f, 9 },
    { -1.0f, 2.0f, 0 },
    { 0.0f, 2.0f, 9 },
    { 1.0f, 2.0f, 0 },
    { -4.0f, 3.0f, 7 },
    { -4.0f, 4.0f, 6 },
    { 4.0f, 4.0f, 4 },
    { -4.0f, 5.0f, 9 },
    { -1.0f, 5.0f, 0 },
    { 0.0f, 5.0f, 9 },
    { 1.0f, 5.0f, 0 },
    { 2.0f, 7.0f, 6 },
    { -2.0f, 8.0f, 0 },
    { -1.0f, 8.0f, 9 },
    { 0.0f, 8.0f, 0 },
    { 1.0f, 8.0f, 6 },
    { -4.0f, 9.0f, 4 },
    { 3.0f, 9.0f, 7 },
    { 3.0f, 10.0f, 4 },
    { -3.0f, 11.0f, 0 },
    { -2.0f, 11.0f, 9 },
    { -1.0f, 11.0f, 0 },
    { 3.0f, 11.0f, 8 },
    { 2.0f, 12.0f, 7 },
    { -2.0f, 13.0f, 0 },
    { -1.0f, 13.0f, 9 },
    { 0.0f, 13.0f, 0 },
    { 2.0f, 13.0f, 8 },
    { 2.0f, 14.0f, 4 },
    { -3.0f, 15.0f, 0 },
    { -2.0f, 15.0f, 9 },
    { -1.0f, 15.0f, 0 },
    { 3.0f, 15.0f, 6 },
    { 0.0f, 16.0f, 6 },
    { 2.0f, 17.0f, 4 },
    { -2.0f, 18.0f, 0 },
    { -1.0f, 18.0f, 9 },
    { 0.0f, 18.0f, 0 },
    { -3.0f, 19.0f, 6 },
    { 3.0f, 19.0f, 3 },
    { -3.0f, 20.0f, 3 },
    { -1.0f, 20.0f, 0 },
    { 0.0f, 20.0f, 9 },
    { 1.0f, 20.0f, 0 },
    { 2.0f, 20.0f, 4 },
    { -1.0f, 21.0f, 0 },
    { 1.0f, 21.0f, 0 },
    { -2.0f, 22.0f, 0 },
    { 0.0f, 22.0f, 0 },
    { 2.0f, 22.0f, 6 },
    { -3.0f, 23.0f, 4 },
    { -1.0f, 23.0f, 0 },
    { 0.0f, 23.0f, 9 },
    { 1.0f, 23.0f, 0 },
    { -2.0f, 24.0f, 6 },
    { -1.0f, 26.0f, 0 },
    { 0.0f, 26.0f, 9 },
    { 1.0f, 26.0f, 0 },
    { 3.0f, 27.0f, 6 },
    { -2.0f, 28.0f, 0 },
    { -1.0f, 28.0f, 9 },
    { 0.0f, 28.0f, 0 },
    { -3.0f, 30.0f, 3 },
    { -2.0f, 31.0f, 6 },
    { -1.0f, 31.0f, 0 },
    { 0.0f, 31.0f, 9 },
    { 1.0f, 31.0f, 0 },
    { -1.0f, 34.0f, 0 },
    { 0.0f, 34.0f, 9 },
    { 1.0f, 34.0f, 9 },
    { 2.0f, 34.0f, 0 },
    { 3.0f, 34.0f, 6 },
    { 4.0f, 35.0f, 12 },
    { 4.0f, 36.0f, 16 },
    { -1.0f, 36.0f, 0 },
    { 2.0f, 36.0f, 0 },
    { -4.0f, 37.0f, 20 },
    { -2.0f, 38.0f, 6 },
    { -1.0f, 38.0f, 0 },
    { 0.0f, 38.0f, 9 },
    { 1.0f, 38.0f, 9 },
    { 2.0f, 38.0f, 0 },
    { 3.0f, 38.0f, 6 },
    { -1.0f, 40.0f, 0 },
    { 2.0f, 40.0f, 0 },
    { -2.0f, 41.0f, 6 },
    { -1.0f, 41.0f, 0 },
    { 0.0f, 41.0f, 9 },
    { 1.0f, 41.0f, 9 },
    { 2.0f, 41.0f, 0 },
    { 3.0f, 41.0f, 6 },
    { -3.0f, 42.0f, 0 },
    { -1.0f, 42.0f, 0 },
    { 0.0f, 42.0f, 4 },
    { -1.0f, 43.0f, 0 },
    { 1.0f, 43.0f, 0 },
    { -1.0f, 44.0f, 0 },
    { 1.0f, 44.0f, 0 },
    { -2.0f, 45.0f, 10 },
    { 2.0f, 45.0f, 10 },
};

Rock D_800CA248[265] =
{
    { -4.0f, 1.0f, 3 },
    { -3.0f, 1.0f, 0 },
    { -2.0f, 1.0f, 9 },
    { -1.0f, 1.0f, 0 },
    { 0.0f, 1.0f, 3 },
    { 1.0f, 1.0f, 0 },
    { 2.0f, 1.0f, 9 },
    { 3.0f, 1.0f, 0 },
    { 4.0f, 1.0f, 3 },
    { -4.0f, 2.0f, 3 },
    { -3.0f, 2.0f, 3 },
    { 0.0f, 2.0f, 3 },
    { 1.0f, 2.0f, 3 },
    { 4.0f, 2.0f, 3 },
    { -4.0f, 3.0f, 3 },
    { -3.0f, 3.0f, 0 },
    { -1.0f, 3.0f, 0 },
    { 0.0f, 3.0f, 3 },
    { 1.0f, 3.0f, 0 },
    { 3.0f, 3.0f, 0 },
    { 4.0f, 3.0f, 3 },
    { -3.0f, 4.0f, 0 },
    { 0.0f, 4.0f, 6 },
    { 3.0f, 4.0f, 3 },
    { 4.0f, 4.0f, 3 },
    { -4.0f, 5.0f, 3 },
    { -2.0f, 5.0f, 0 },
    { 2.0f, 5.0f, 0 },
    { 3.0f, 5.0f, 3 },
    { 4.0f, 5.0f, 3 },
    { -4.0f, 6.0f, 3 },
    { -2.0f, 6.0f, 3 },
    { 0.0f, 6.0f, 9 },
    { 2.0f, 6.0f, 3 },
    { 3.0f, 6.0f, 3 },
    { 4.0f, 6.0f, 3 },
    { -4.0f, 7.0f, 3 },
    { -3.0f, 7.0f, 9 },
    { -2.0f, 7.0f, 3 },
    { -1.0f, 7.0f, 0 },
    { 0.0f, 7.0f, 9 },
    { 1.0f, 7.0f, 0 },
    { 2.0f, 7.0f, 3 },
    { 4.0f, 7.0f, 3 },
    { -4.0f, 8.0f, 3 },
    { -2.0f, 8.0f, 3 },
    { -1.0f, 8.0f, 0 },
    { 1.0f, 8.0f, 0 },
    { 2.0f, 8.0f, 3 },
    { 3.0f, 8.0f, 3 },
    { 4.0f, 8.0f, 3 },
    { -4.0f, 9.0f, 3 },
    { -3.0f, 9.0f, 9 },
    { -2.0f, 9.0f, 3 },
    { -1.0f, 9.0f, 3 },
    { 2.0f, 9.0f, 3 },
    { 3.0f, 9.0f, 3 },
    { 4.0f, 9.0f, 3 },
    { -4.0f, 10.0f, 3 },
    { -2.0f, 10.0f, 3 },
    { -1.0f, 10.0f, 3 },
    { 0.0f, 10.0f, 0 },
    { 2.0f, 10.0f, 0 },
    { 3.0f, 10.0f, 3 },
    { 4.0f, 10.0f, 3 },
    { -4.0f, 11.0f, 3 },
    { -3.0f, 11.0f, 9 },
    { -1.0f, 11.0f, 3 },
    { 0.0f, 11.0f, 3 },
    { 3.0f, 11.0f, 3 },
    { 4.0f, 11.0f, 3 },
    { -4.0f, 12.0f, 3 },
    { -1.0f, 12.0f, 3 },
    { 0.0f, 12.0f, 3 },
    { 1.0f, 12.0f, 0 },
    { 3.0f, 12.0f, 0 },
    { 4.0f, 12.0f, 3 },
    { -4.0f, 13.0f, 3 },
    { -3.0f, 13.0f, 3 },
    { -2.0f, 13.0f, 9 },
    { -1.0f, 13.0f, 3 },
    { 0.0f, 13.0f, 3 },
    { 3.0f, 13.0f, 3 },
    { 4.0f, 13.0f, 3 },
    { -4.0f, 14.0f, 3 },
    { -3.0f, 14.0f, 3 },
    { -1.0f, 14.0f, 3 },
    { 0.0f, 14.0f, 3 },
    { 1.0f, 14.0f, 0 },
    { 3.0f, 14.0f, 0 },
    { 4.0f, 14.0f, 3 },
    { -4.0f, 15.0f, 3 },
    { -3.0f, 15.0f, 3 },
    { -2.0f, 15.0f, 9 },
    { 0.0f, 15.0f, 3 },
    { 3.0f, 15.0f, 3 },
    { 4.0f, 15.0f, 3 },
    { -4.0f, 16.0f, 3 },
    { -3.0f, 16.0f, 3 },
    { 0.0f, 16.0f, 0 },
    { 2.0f, 16.0f, 0 },
    { 3.0f, 16.0f, 3 },
    { 4.0f, 16.0f, 3 },
    { -4.0f, 17.0f, 3 },
    { -3.0f, 17.0f, 3 },
    { -2.0f, 17.0f, 3 },
    { 2.0f, 17.0f, 3 },
    { 3.0f, 17.0f, 3 },
    { 4.0f, 17.0f, 3 },
    { -4.0f, 18.0f, 3 },
    { -3.0f, 18.0f, 3 },
    { -2.0f, 18.0f, 3 },
    { -1.0f, 18.0f, 0 },
    { 0.0f, 18.0f, 9 },
    { 1.0f, 18.0f, 0 },
    { 2.0f, 18.0f, 3 },
    { 3.0f, 18.0f, 3 },
    { 4.0f, 18.0f, 3 },
    { -4.0f, 19.0f, 3 },
    { -3.0f, 19.0f, 3 },
    { 0.0f, 19.0f, 7 },
    { 3.0f, 19.0f, 3 },
    { 4.0f, 19.0f, 3 },
    { -4.0f, 20.0f, 3 },
    { -1.0f, 20.0f, 6 },
    { 0.0f, 20.0f, 4 },
    { 1.0f, 20.0f, 6 },
    { 4.0f, 20.0f, 3 },
    { -4.0f, 21.0f, 3 },
    { -2.0f, 21.0f, 9 },
    { 2.0f, 21.0f, 9 },
    { -4.0f, 21.0f, 20 },
    { 4.0f, 21.0f, 3 },
    { -4.0f, 22.0f, 3 },
    { -3.0f, 22.0f, 3 },
    { -1.0f, 22.0f, 0 },
    { 1.0f, 22.0f, 0 },
    { 3.0f, 22.0f, 3 },
    { -4.0f, 23.0f, 3 },
    { -3.0f, 23.0f, 3 },
    { -2.0f, 23.0f, 3 },
    { -1.0f, 23.0f, 0 },
    { 0.0f, 23.0f, 9 },
    { 1.0f, 23.0f, 0 },
    { 2.0f, 23.0f, 3 },
    { 4.0f, 23.0f, 3 },
    { -4.0f, 24.0f, 3 },
    { -3.0f, 24.0f, 3 },
    { -2.0f, 24.0f, 0 },
    { 0.0f, 24.0f, 9 },
    { 2.0f, 24.0f, 0 },
    { 3.0f, 24.0f, 3 },
    { 4.0f, 24.0f, 3 },
    { -4.0f, 25.0f, 3 },
    { -3.0f, 25.0f, 0 },
    { 0.0f, 25.0f, 8 },
    { 3.0f, 25.0f, 0 },
    { 4.0f, 25.0f, 3 },
    { -4.0f, 26.0f, 3 },
    { -2.0f, 26.0f, 9 },
    { 0.0f, 26.0f, 3 },
    { 2.0f, 26.0f, 9 },
    { 4.0f, 26.0f, 3 },
    { -4.0f, 27.0f, 3 },
    { -1.0f, 27.0f, 3 },
    { 0.0f, 27.0f, 3 },
    { 1.0f, 27.0f, 3 },
    { 4.0f, 27.0f, 3 },
    { -4.0f, 28.0f, 0 },
    { -2.0f, 28.0f, 0 },
    { -1.0f, 28.0f, 3 },
    { 0.0f, 28.0f, 3 },
    { 1.0f, 28.0f, 3 },
    { 2.0f, 28.0f, 0 },
    { 4.0f, 28.0f, 0 },
    { -4.0f, 29.0f, 3 },
    { -3.0f, 29.0f, 9 },
    { -2.0f, 29.0f, 3 },
    { -1.0f, 29.0f, 3 },
    { 0.0f, 29.0f, 3 },
    { 1.0f, 29.0f, 3 },
    { 2.0f, 29.0f, 3 },
    { 3.0f, 29.0f, 9 },
    { 4.0f, 29.0f, 3 },
    { -4.0f, 30.0f, 0 },
    { -2.0f, 30.0f, 0 },
    { -1.0f, 30.0f, 3 },
    { 0.0f, 30.0f, 3 },
    { 1.0f, 30.0f, 3 },
    { 2.0f, 30.0f, 0 },
    { 4.0f, 30.0f, 0 },
    { -4.0f, 31.0f, 3 },
    { -1.0f, 31.0f, 3 },
    { 0.0f, 31.0f, 3 },
    { 1.0f, 31.0f, 3 },
    { 4.0f, 31.0f, 3 },
    { -4.0f, 32.0f, 3 },
    { -3.0f, 32.0f, 0 },
    { -2.0f, 32.0f, 9 },
    { -1.0f, 32.0f, 0 },
    { 0.0f, 32.0f, 3 },
    { 1.0f, 32.0f, 0 },
    { 2.0f, 32.0f, 9 },
    { 3.0f, 32.0f, 0 },
    { 4.0f, 32.0f, 3 },
    { -4.0f, 33.0f, 3 },
    { -3.0f, 33.0f, 3 },
    { 0.0f, 33.0f, 8 },
    { 3.0f, 33.0f, 3 },
    { 4.0f, 33.0f, 3 },
    { -4.0f, 34.0f, 3 },
    { -3.0f, 34.0f, 3 },
    { -2.0f, 34.0f, 0 },
    { 2.0f, 34.0f, 0 },
    { 3.0f, 34.0f, 3 },
    { 4.0f, 34.0f, 3 },
    { -4.0f, 35.0f, 3 },
    { -3.0f, 35.0f, 3 },
    { -2.0f, 35.0f, 3 },
    { -1.0f, 35.0f, 0 },
    { 0.0f, 35.0f, 9 },
    { 1.0f, 35.0f, 0 },
    { 2.0f, 35.0f, 3 },
    { 3.0f, 35.0f, 3 },
    { 4.0f, 35.0f, 3 },
    { -4.0f, 36.0f, 3 },
    { -3.0f, 36.0f, 3 },
    { -2.0f, 36.0f, 0 },
    { 2.0f, 36.0f, 0 },
    { 3.0f, 36.0f, 3 },
    { 4.0f, 36.0f, 3 },
    { -4.0f, 37.0f, 3 },
    { 4.0f, 37.0f, 3 },
    { -4.0f, 38.0f, 3 },
    { -3.0f, 38.0f, 9 },
    { -1.0f, 38.0f, 9 },
    { 1.0f, 38.0f, 9 },
    { 3.0f, 38.0f, 9 },
    { 4.0f, 38.0f, 3 },
    { -4.0f, 39.0f, 3 },
    { -3.0f, 39.0f, 7 },
    { -2.0f, 39.0f, 3 },
    { -1.0f, 39.0f, 7 },
    { 0.0f, 39.0f, 3 },
    { 1.0f, 39.0f, 7 },
    { 2.0f, 39.0f, 3 },
    { 3.0f, 39.0f, 7 },
    { 4.0f, 39.0f, 3 },
    { -4.0f, 40.0f, 3 },
    { 4.0f, 40.0f, 3 },
    { -3.0f, 41.0f, 4 },
    { -1.0f, 41.0f, 4 },
    { 1.0f, 41.0f, 4 },
    { 3.0f, 41.0f, 4 },
    { -3.0f, 42.0f, 8 },
    { -1.0f, 42.0f, 8 },
    { 1.0f, 42.0f, 8 },
    { 3.0f, 42.0f, 8 },
    { -3.0f, 43.0f, 7 },
    { -1.0f, 43.0f, 7 },
    { 1.0f, 43.0f, 7 },
    { 3.0f, 43.0f, 7 },
    { 4.0f, 44.0f, 12 },
    { -3.0f, 46.0f, 10 },
    { 3.0f, 46.0f, 10 },
};

Rock D_800CAEB4[109] =
{
    { -1.0f, 0.0f, 0 },
    { 0.0f, 0.0f, 9 },
    { 1.0f, 0.0f, 0 },
    { 3.0f, 1.0f, 9 },
    { 4.0f, 1.0f, 9 },
    { -1.0f, 2.0f, 0 },
    { 0.0f, 2.0f, 9 },
    { 1.0f, 2.0f, 0 },
    { -4.0f, 3.0f, 7 },
    { -4.0f, 4.0f, 6 },
    { 4.0f, 4.0f, 4 },
    { -4.0f, 5.0f, 9 },
    { -1.0f, 5.0f, 0 },
    { 0.0f, 5.0f, 9 },
    { 1.0f, 5.0f, 0 },
    { 2.0f, 7.0f, 6 },
    { -2.0f, 8.0f, 0 },
    { -1.0f, 8.0f, 9 },
    { 0.0f, 8.0f, 0 },
    { 1.0f, 8.0f, 6 },
    { -4.0f, 9.0f, 4 },
    { 3.0f, 9.0f, 7 },
    { -3.0f, 11.0f, 0 },
    { -2.0f, 11.0f, 9 },
    { -1.0f, 11.0f, 0 },
    { 3.0f, 11.0f, 8 },
    { 2.0f, 12.0f, 7 },
    { -2.0f, 13.0f, 0 },
    { -1.0f, 13.0f, 9 },
    { 0.0f, 13.0f, 0 },
    { 2.0f, 13.0f, 8 },
    { 2.0f, 14.0f, 4 },
    { -3.0f, 15.0f, 0 },
    { -2.0f, 15.0f, 9 },
    { -1.0f, 15.0f, 0 },
    { 3.0f, 15.0f, 6 },
    { 0.0f, 16.0f, 6 },
    { -4.0f, 17.0f, 3 },
    { 2.0f, 17.0f, 4 },
    { -2.0f, 18.0f, 0 },
    { -1.0f, 18.0f, 9 },
    { 0.0f, 18.0f, 0 },
    { -3.0f, 19.0f, 6 },
    { 3.0f, 19.0f, 3 },
    { -3.0f, 20.0f, 3 },
    { -1.0f, 20.0f, 0 },
    { 0.0f, 20.0f, 9 },
    { 1.0f, 20.0f, 0 },
    { 2.0f, 20.0f, 4 },
    { -1.0f, 21.0f, 0 },
    { 1.0f, 21.0f, 0 },
    { -2.0f, 22.0f, 0 },
    { 0.0f, 22.0f, 0 },
    { 2.0f, 22.0f, 6 },
    { -3.0f, 23.0f, 4 },
    { -1.0f, 23.0f, 0 },
    { 0.0f, 23.0f, 9 },
    { 1.0f, 23.0f, 0 },
    { -2.0f, 24.0f, 6 },
    { -2.0f, 25.0f, 6 },
    { -1.0f, 26.0f, 0 },
    { 0.0f, 26.0f, 9 },
    { 1.0f, 26.0f, 0 },
    { -3.0f, 27.0f, 3 },
    { 3.0f, 27.0f, 6 },
    { -2.0f, 28.0f, 0 },
    { -1.0f, 28.0f, 9 },
    { 0.0f, 28.0f, 0 },
    { -3.0f, 30.0f, 3 },
    { -2.0f, 31.0f, 6 },
    { -1.0f, 31.0f, 0 },
    { 0.0f, 31.0f, 9 },
    { 1.0f, 31.0f, 0 },
    { -1.0f, 33.0f, 6 },
    { -1.0f, 34.0f, 0 },
    { 0.0f, 34.0f, 9 },
    { 1.0f, 34.0f, 9 },
    { 2.0f, 34.0f, 0 },
    { 3.0f, 34.0f, 6 },
    { -2.0f, 35.0f, 3 },
    { 4.0f, 35.0f, 12 },
    { 4.0f, 36.0f, 16 },
    { -1.0f, 36.0f, 0 },
    { 2.0f, 36.0f, 0 },
    { -4.0f, 37.0f, 20 },
    { -2.0f, 38.0f, 6 },
    { -1.0f, 38.0f, 0 },
    { 0.0f, 38.0f, 9 },
    { 1.0f, 38.0f, 9 },
    { 2.0f, 38.0f, 0 },
    { 3.0f, 38.0f, 6 },
    { 2.0f, 39.0f, 3 },
    { -1.0f, 40.0f, 0 },
    { 2.0f, 40.0f, 0 },
    { -2.0f, 41.0f, 6 },
    { -1.0f, 41.0f, 0 },
    { 0.0f, 41.0f, 9 },
    { 1.0f, 41.0f, 9 },
    { 2.0f, 41.0f, 0 },
    { 3.0f, 41.0f, 6 },
    { -3.0f, 42.0f, 0 },
    { -1.0f, 42.0f, 0 },
    { 0.0f, 42.0f, 4 },
    { -1.0f, 43.0f, 0 },
    { 1.0f, 43.0f, 0 },
    { -1.0f, 44.0f, 0 },
    { 1.0f, 44.0f, 0 },
    { -2.0f, 45.0f, 10 },
    { 2.0f, 45.0f, 10 },
};

s16 D_800CB3D0[] = { 0 };
s16 D_800CB3D4[] = { 2, 3, 4 };
s16 D_800CB3DC[] = { 5 };
s16 D_800CB3E0[] = { 1 };
s16 D_800CB3E4[] = { 7 };
s16 D_800CB3E8[] = { 6 };
s16 D_800CB3EC[] = { 15, 16, 17, 18 };
s16 D_800CB3F4[] = { 8, 9 };
s16 D_800CB3F8[] = { 8, 10, 11, 12 };
s16 D_800CB400[] = { 12 };
s16 D_800CB404[] = { 13, 14 };
s16 D_800CB408[] = { 19, 20 };
s16 D_800CB40C[] = { 21 };
s16 D_800CB410[] = { 0 };
s16 D_800CB414[] = { 1 };
s16 D_800CB418[] = { 0, 1 };
s16 D_800CB41C[] = { 1, 0 };
s16 D_800CB420[] = { 0, 1, 2 };
s16 D_800CB428[] = { 1, 2, 0 };
s16 D_800CB430[] = { 0, 2, 1 };
s16 D_800CB438[] = { 0, 1 };
s16 D_800CB43C[] = { 0 };
s16 D_800CB440[] = { 1 };
s16 D_800CB444[] = { 0 };
s16 D_800CB448[] = { 1, 0, 2 };
s16 D_800CB450[] = { 3 };
s16 D_800CB454[] = { 4 };
s16 D_800CB458[] = { 5 };
s16 D_800CB45C[] = { 6 };
s16 D_800CB460[] = { 7 };
s16 D_800CB464[] = { 8 };
s16 D_800CB468[] = { 9 };
s16 D_800CB46C[] = { 10 };
s16 D_800CB470[] = { 11 };
s16 D_800CB474[] = { 12, 13 };
s16 D_800CB478[] = { 16, 17 };
s16 D_800CB47C[] = { 20, 21 };
s16 D_800CB480[] = { 14, 15 };
s16 D_800CB484[] = { 18, 19 };
s16 D_800CB488[] = { 22, 23 };
s16 D_800CB48C[] = { 24 };
s16 D_800CB490[] = { 0 };
s16 D_800CB494[] = { 1 };
s16 D_800CB498[] = { 2 };
s16 D_800CB49C[] = { 3 };

Anim D_800CB4A0 = { 1, 0.0f, D_800CB3D0, NULL };
Anim D_800CB4B0 = { 1, 0.0f, D_800CB400, NULL };
Anim D_800CB4C0 = { 1, 150.0f, D_800CB40C, NULL };
Anim D_800CB4D0 = { 3, 85.0f, D_800CB3D4, &D_800CB4A0 };
Anim D_800CB4E0 = { 1, 1500.0f, D_800CB3DC, &D_800CB4A0 };
Anim D_800CB4F0 = { 1, 250.0f, D_800CB3E0, &D_800CB4A0 };
Anim D_800CB500 = { 1, 100.0f, D_800CB3E4, &D_800CB4A0 };
Anim D_800CB510 = { 1, 100.0f, D_800CB3E8, &D_800CB4A0 };
Anim D_800CB520 = { 4, 120.0f, D_800CB3EC, &D_800CB4A0 };
Anim D_800CB530 = { 2, 165.0f, D_800CB3F4, NULL };
Anim D_800CB540 = { 4, 75.0f, D_800CB3F8, &D_800CB4B0 };
Anim D_800CB550 = { 2, 125.0f, D_800CB404, &D_800CB4C0 };
Anim D_800CB560 = { 2, 180.0f, D_800CB408, NULL };
Anim D_800CB570 = { 1, 0.0f, D_800CB410, NULL };
Anim D_800CB580 = { 1, 0.0f, D_800CB414, NULL };
Anim D_800CB590[2] =
{
    { 2, 200.0f, D_800CB418, NULL },
    { 2, 200.0f, D_800CB41C, NULL },
};
Anim D_800CB5B0[3] =
{
    { 3, 100.0f, D_800CB420, NULL },
    { 3, 100.0f, D_800CB428, NULL },
    { 3, 100.0f, D_800CB430, NULL },
};
Anim D_800CB5E0 = { 2, 150.0f, D_800CB438, NULL };
Anim D_800CB5F0 = { 1, 0.0f, D_800CB43C, NULL };
Anim D_800CB600 = { 1, 250.0f, D_800CB440, &D_800CB5F0 };
Anim D_800CB610 = { 1, 0.0f, D_800CB450, NULL };
Anim D_800CB620 = { 1, 0.0f, D_800CB454, NULL };
Anim D_800CB630 = { 1, 0.0f, D_800CB458, NULL };
Anim D_800CB640 = { 1, 0.0f, D_800CB444, NULL };
Anim D_800CB650 = { 3, 75.0f, D_800CB448, &D_800CB640 };
Anim D_800CB660 = { 1, 0.0f, D_800CB45C, NULL };
Anim D_800CB670 = { 1, 0.0f, D_800CB460, NULL };
Anim D_800CB680 = { 1, 0.0f, D_800CB464, NULL };
Anim D_800CB690 = { 1, 0.0f, D_800CB468, NULL };
Anim D_800CB6A0 = { 1, 0.0f, D_800CB46C, NULL };
Anim D_800CB6B0 = { 1, 0.0f, D_800CB470, NULL };
Anim D_800CB6C0 = { 2, 100.0f, D_800CB474, NULL };
Anim D_800CB6D0 = { 2, 100.0f, D_800CB47C, NULL };
Anim D_800CB6E0 = { 2, 100.0f, D_800CB478, NULL };
Anim D_800CB6F0 = { 2, 300.0f, D_800CB480, NULL };
Anim D_800CB700 = { 2, 300.0f, D_800CB484, NULL };
Anim D_800CB710 = { 2, 300.0f, D_800CB488, NULL };
Anim D_800CB720 = { 1, 0.0f, D_800CB48C, NULL };
Anim D_800CB730 = { 1, 0.0f, D_800CB490, NULL };
Anim D_800CB740 = { 1, 0.0f, D_800CB494, NULL };
Anim D_800CB750 = { 1, 0.0f, D_800CB498, NULL };
Anim D_800CB760 = { 1, 0.0f, D_800CB49C, NULL };

s16 D_800CB770[] = { 19, 20, 21, 22, 23, 24, 25, 26 };
s16 D_800CB780[] = { 743, 744, 745, 746 };
s16 D_800CB788[] = { 751, 752, 753, 754 };
s16 D_800CB790[] = { 747, 748, 749, 750 };
s16 D_800CB798[] = { 755, 756, 757, 758 };
s16 D_800CB7A0[] = { 759, 760, 761, 762 };
s16 D_800CB7A8[] = { 767, 768, 769, 770 };
s16 D_800CB7B0[] = { 763, 764, 765, 766 };
s16 D_800CB7B8[] = { 771, 772, 773, 774 };

Box D_800CB9A0;
Box D_800CB9B0[25];
Box D_800CBB40[8];
Node *D_800CBBC0;

/* Forget the buttons that are down */
inline void func_800C8E28(AvalancheScreen *screen)
{
    screen->goLeft[0] = 0;
    screen->goLeft[1] = 0;
    screen->goLeft[2] = 0;
    screen->goLeft[3] = 0;
    screen->goRight[0] = 0;
    screen->goRight[1] = 0;
    screen->goRight[2] = 0;
    screen->goRight[3] = 0;
    screen->goUp[0] = 0;
    screen->goUp[1] = 0;
    screen->goUp[2] = 0;
    screen->goUp[3] = 0;
    screen->goDown[0] = 0;
    screen->goDown[1] = 0;
    screen->goDown[2] = 0;
    screen->goDown[3] = 0;
}

/* Update the sign and the noise of the avalanche */
inline void func_800C8E6C(AvalancheScreen *screen, f32 ticks)
{
    if (screen->sliding == 1)
    {
        if (func_800109F8(&screen->unk28, ticks / 750.0f) == 1)
        {
            func_80071584(screen->unk8B2C, 0);
            screen->unk1C = 0;
        }
        func_8001338C(&screen->unk1860, func_80010A64(&screen->unk28));
    }
    if (func_8001BA20(screen->unk4C) == 0 && screen->rumbling == 0 && screen->sliding == 0)
    {
        func_80013220(&screen->unk1860, &D_800CB600, 1);
        func_8001B838(screen->unk4C, 0);
        screen->unk15C = func_8001B838(screen->unk50, 1);
        func_8001B8C0(screen->unk15C, 0.0f);
        screen->rumbling = 1;
    }
    func_80012FD4(&screen->unk1860, 0, ticks);
}

/* Is an actor in the area where things leave the screen? */
inline s32 func_800C8FA0(AvalancheScreen *screen, Actor *actor)
{
    Box box;
    char pad[STACK_PAD(box)];

    if (actor->node == NULL)
    {
        return 0;
    }
    if (func_800134B0(actor) == 0)
    {
        return 0;
    }
    func_80011B48(actor, &box.left, &box.top);
    box.left += func_8001379C(actor);
    box.top += func_800137D8(actor);
    box.right = box.left + func_80013814(actor);
    box.bottom = box.top + func_80013854(actor);
    return func_800116D0(&box, &D_800CB9A0);
}

/* Is a kid saying something about a small thing? */
inline s32 func_800C90CC(AvalancheScreen *screen, u8 kid)
{
    u8 i;

    for (i = 0; i < 5; i++)
    {
        if (func_8001BA20(screen->unk76[kid][i]) == 1)
        {
            return 1;
        }
    }
    return 0;
}

/* Is a kid saying something about a big thing? */
inline s32 func_800C9158(AvalancheScreen *screen, u8 kid)
{
    u8 i;

    for (i = 0; i < 5; i++)
    {
        if (func_8001BA20(screen->unkC6[kid][i]) == 1)
        {
            return 1;
        }
    }
    return 0;
}

/* Next body with boxes */
inline Body *func_800C9068(Body *body)
{
    Body *next;

    do
    {
        next = body->next;
        if (next != NULL && next->actor != NULL && func_80013508(next->actor) == 1)
        {
            return next;
        }
        body = next;
    } while (next != NULL);
    return NULL;
}

/* Next body that an actor touches, from one on. NULL if there is none */
inline Body *func_800C8C14(Actor *actor, Body *from)
{
    World *world = func_800421C0();
    Body *body;

    if (func_800134B0(actor) == 0)
    {
        return NULL;
    }
    if (from == NULL)
    {
        body = world->used;
    }
    else
    {
        body = func_800C9068(from);
    }
    if (body == NULL)
    {
        return NULL;
    }
    do
    {
        if (body->actor != actor && func_80011C5C(actor, body->actor, 0) == 1)
        {
            return body;
        }
        body = func_800C9068(body);
    } while (body != NULL);
    return NULL;
}

/* Number of rocks on the easy hill */
s32 func_800C04B4(void)
{
    return 104;
}

/* Number of rocks on the medium hill */
s32 func_800C04BC(void)
{
    return 109;
}

/* Number of rocks on the hard hill */
s32 func_800C04C4(void)
{
    return 265;
}

/* Release the pictures and sounds */
void func_800C04CC(AvalancheScreen *screen)
{
    u8 i;
    u8 j;

    func_8001BB20();
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 22; j++)
        {
            func_8001015C(&screen->kidFrames[i][j]);
        }
    }
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 4; j++)
        {
            func_8001015C(&screen->crowdFrames[i][j]);
        }
    }
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            func_8001015C(&screen->hillFrames[i][j]);
        }
    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            func_8001015C(&screen->unk7E28[i][j]);
            func_8001015C(&screen->unk7E98[i][j]);
        }
    }
    for (j = 0; j < 2; j++)
    {
        func_8001015C(&screen->unk7F08[j]);
    }
    for (j = 0; j < 25; j++)
    {
        func_8001015C(&screen->obstacleFrames[j]);
    }
    for (j = 0; j < 8; j++)
    {
        func_8001015C(&screen->faceFrames[0][j]);
    }
    for (j = 0; j < 8; j++)
    {
        func_8001015C(&screen->unk834C[j]);
    }
    func_8001015C(&screen->unk842C);
    func_800741DC(200);
    func_800741DC(198);
}

/* Load the sounds */
void func_800C0768(AvalancheScreen *screen)
{
    screen->unk4A = func_8001B7D4(622);
    screen->unk50 = func_8001B7D4(630);
    screen->unk48 = func_8001B7D4(627);
    screen->unk4C = func_8001B7D4(628);
    screen->unk4E = func_8001B7D4(629);
    screen->unk52 = func_8001B7D4(631);
    screen->unk54 = func_8001B7D4(633);
    screen->unk56 = func_8001B7D4(634);
    screen->unk58 = func_8001B7D4(632);
    screen->unk66[0] = func_8001B7D4(638);
    screen->unk66[1] = func_8001B7D4(636);
    screen->unk66[2] = func_8001B7D4(637);
    screen->unk66[3] = func_8001B7D4(635);
    screen->unk6E[3] = func_8001B7D4(639);
    screen->unk6E[1] = func_8001B7D4(640);
    screen->unk6E[2] = func_8001B7D4(641);
    screen->unk6E[0] = func_8001B7D4(642);
    screen->unk76[3][0] = func_8001B7D4(643);
    screen->unk76[3][1] = func_8001B7D4(644);
    screen->unk76[3][2] = func_8001B7D4(645);
    screen->unk76[3][3] = func_8001B7D4(646);
    screen->unk76[3][4] = func_8001B7D4(647);
    screen->unk76[1][0] = func_8001B7D4(653);
    screen->unk76[1][1] = func_8001B7D4(654);
    screen->unk76[1][2] = func_8001B7D4(655);
    screen->unk76[1][3] = func_8001B7D4(656);
    screen->unk76[1][4] = func_8001B7D4(657);
    screen->unk76[2][0] = func_8001B7D4(663);
    screen->unk76[2][1] = func_8001B7D4(664);
    screen->unk76[2][2] = func_8001B7D4(665);
    screen->unk76[2][3] = func_8001B7D4(666);
    screen->unk76[2][4] = func_8001B7D4(667);
    screen->unk76[0][0] = func_8001B7D4(673);
    screen->unk76[0][1] = func_8001B7D4(674);
    screen->unk76[0][2] = func_8001B7D4(675);
    screen->unk76[0][3] = func_8001B7D4(676);
    screen->unk76[0][4] = func_8001B7D4(677);
    screen->unkC6[3][0] = func_8001B7D4(683);
    screen->unkC6[3][1] = func_8001B7D4(684);
    screen->unkC6[3][2] = func_8001B7D4(685);
    screen->unkC6[3][3] = func_8001B7D4(686);
    screen->unkC6[3][4] = func_8001B7D4(687);
    screen->unkC6[1][0] = func_8001B7D4(693);
    screen->unkC6[1][1] = func_8001B7D4(694);
    screen->unkC6[1][2] = func_8001B7D4(695);
    screen->unkC6[1][3] = func_8001B7D4(696);
    screen->unkC6[1][4] = func_8001B7D4(697);
    screen->unkC6[2][0] = func_8001B7D4(703);
    screen->unkC6[2][1] = func_8001B7D4(704);
    screen->unkC6[2][2] = func_8001B7D4(705);
    screen->unkC6[2][3] = func_8001B7D4(706);
    screen->unkC6[2][4] = func_8001B7D4(707);
    screen->unkC6[0][0] = func_8001B7D4(713);
    screen->unkC6[0][1] = func_8001B7D4(714);
    screen->unkC6[0][2] = func_8001B7D4(715);
    screen->unkC6[0][3] = func_8001B7D4(716);
    screen->unkC6[0][4] = func_8001B7D4(717);
    screen->unk116[3] = func_8001B7D4(723);
    screen->unk116[1] = func_8001B7D4(724);
    screen->unk116[2] = func_8001B7D4(725);
    screen->unk116[0] = func_8001B7D4(726);
    screen->unk11E[3] = func_8001B7D4(727);
    screen->unk11E[1] = func_8001B7D4(728);
    screen->unk11E[2] = func_8001B7D4(729);
    screen->unk11E[0] = func_8001B7D4(730);
    screen->unk126[3] = func_8001B7D4(731);
    screen->unk126[1] = func_8001B7D4(732);
    screen->unk126[2] = func_8001B7D4(733);
    screen->unk126[0] = func_8001B7D4(734);
    screen->unk12E[3] = func_8001B7D4(735);
    screen->unk12E[1] = func_8001B7D4(736);
    screen->unk12E[2] = func_8001B7D4(737);
    screen->unk12E[0] = func_8001B7D4(738);
    screen->unk136[3] = func_8001B7D4(739);
    screen->unk136[1] = func_8001B7D4(740);
    screen->unk136[2] = func_8001B7D4(741);
    screen->unk136[0] = func_8001B7D4(742);
    screen->unk13E[3] = func_8001B7D4(D_800CB780[func_8005B230() % 4]);
    screen->unk13E[1] = func_8001B7D4(D_800CB790[func_8005B230() % 4]);
    screen->unk13E[2] = func_8001B7D4(D_800CB788[func_8005B230() % 4]);
    screen->unk13E[0] = func_8001B7D4(D_800CB798[func_8005B230() % 4]);
    screen->unk146[3] = func_8001B7D4(D_800CB7A0[func_8005B230() % 4]);
    screen->unk146[1] = func_8001B7D4(D_800CB7B0[func_8005B230() % 4]);
    screen->unk146[2] = func_8001B7D4(D_800CB7A8[func_8005B230() % 4]);
    screen->unk146[0] = func_8001B7D4(D_800CB7B8[func_8005B230() % 4]);
    screen->unk14E[3] = func_8001B7D4(775);
    screen->unk14E[1] = func_8001B7D4(776);
    screen->unk14E[2] = func_8001B7D4(777);
    screen->unk14E[0] = func_8001B7D4(778);
    screen->unk156 = func_8001B7D4(779);
    screen->unk5A = func_8001B7D4(780);
    screen->unk5C = func_8001B7D4(781);
    screen->unk5E = func_8001B7D4(782);
    screen->unk60 = func_8001B7D4(784);
    screen->unk62 = func_8001B7D4(783);
    screen->unk64 = func_8001B7D4(785);
    func_8001BAB4(626);
    screen->unk164 = func_8001BAF4(1);
}

/* Load the pictures */
void func_800C0DC4(AvalancheScreen *screen)
{
    func_80010098(&screen->kidFrames[0][0], 54, 3, 1);
    func_80010098(&screen->kidFrames[0][1], 47, 3, 1);
    func_80010098(&screen->kidFrames[0][2], 44, 3, 1);
    func_80010098(&screen->kidFrames[0][3], 43, 3, 1);
    func_80010098(&screen->kidFrames[0][4], 42, 3, 1);
    func_80010098(&screen->kidFrames[0][5], 41, 3, 1);
    func_80010098(&screen->kidFrames[0][6], 36, 3, 1);
    func_80010098(&screen->kidFrames[0][7], 61, 3, 1);
    func_80010098(&screen->kidFrames[0][8], 51, 3, 1);
    func_80010098(&screen->kidFrames[0][9], 49, 3, 1);
    func_80010098(&screen->kidFrames[0][10], 48, 3, 1);
    func_80010098(&screen->kidFrames[0][11], 46, 3, 1);
    func_80010098(&screen->kidFrames[0][12], 35, 3, 1);
    func_80010098(&screen->kidFrames[0][13], 53, 3, 1);
    func_80010098(&screen->kidFrames[0][14], 38, 3, 1);
    func_80010098(&screen->kidFrames[0][15], 52, 3, 1);
    func_80010098(&screen->kidFrames[0][16], 56, 3, 1);
    func_80010098(&screen->kidFrames[0][17], 58, 3, 1);
    func_80010098(&screen->kidFrames[0][18], 59, 3, 1);
    func_80010098(&screen->kidFrames[0][19], 39, 3, 1);
    func_80010098(&screen->kidFrames[0][20], 45, 3, 1);
    func_80010098(&screen->kidFrames[0][21], 17, 3, 1);
    func_80010098(&screen->kidFrames[1][0], 106, 3, 1);
    func_80010098(&screen->kidFrames[1][1], 107, 3, 1);
    func_80010098(&screen->kidFrames[1][2], 99, 3, 1);
    func_80010098(&screen->kidFrames[1][3], 98, 3, 1);
    func_80010098(&screen->kidFrames[1][4], 97, 3, 1);
    func_80010098(&screen->kidFrames[1][5], 96, 3, 1);
    func_80010098(&screen->kidFrames[1][6], 95, 3, 1);
    func_80010098(&screen->kidFrames[1][7], 118, 3, 1);
    func_80010098(&screen->kidFrames[1][8], 102, 3, 1);
    func_80010098(&screen->kidFrames[1][9], 109, 3, 1);
    func_80010098(&screen->kidFrames[1][10], 108, 3, 1);
    func_80010098(&screen->kidFrames[1][11], 92, 3, 1);
    func_80010098(&screen->kidFrames[1][12], 94, 3, 1);
    func_80010098(&screen->kidFrames[1][13], 105, 3, 1);
    func_80010098(&screen->kidFrames[1][14], 104, 3, 1);
    func_80010098(&screen->kidFrames[1][15], 115, 3, 1);
    func_80010098(&screen->kidFrames[1][16], 114, 3, 1);
    func_80010098(&screen->kidFrames[1][17], 112, 3, 1);
    func_80010098(&screen->kidFrames[1][18], 111, 3, 1);
    func_80010098(&screen->kidFrames[1][19], 101, 3, 1);
    func_80010098(&screen->kidFrames[1][20], 100, 3, 1);
    func_80010098(&screen->kidFrames[1][21], 17, 3, 1);
    func_80010098(&screen->kidFrames[2][0], 140, 3, 1);
    func_80010098(&screen->kidFrames[2][1], 120, 3, 1);
    func_80010098(&screen->kidFrames[2][2], 125, 3, 1);
    func_80010098(&screen->kidFrames[2][3], 124, 3, 1);
    func_80010098(&screen->kidFrames[2][4], 123, 3, 1);
    func_80010098(&screen->kidFrames[2][5], 122, 3, 1);
    func_80010098(&screen->kidFrames[2][6], 141, 3, 1);
    func_80010098(&screen->kidFrames[2][7], 142, 3, 1);
    func_80010098(&screen->kidFrames[2][8], 139, 3, 1);
    func_80010098(&screen->kidFrames[2][9], 130, 3, 1);
    func_80010098(&screen->kidFrames[2][10], 119, 3, 1);
    func_80010098(&screen->kidFrames[2][11], 134, 3, 1);
    func_80010098(&screen->kidFrames[2][12], 133, 3, 1);
    func_80010098(&screen->kidFrames[2][13], 132, 3, 1);
    func_80010098(&screen->kidFrames[2][14], 129, 3, 1);
    func_80010098(&screen->kidFrames[2][15], 144, 3, 1);
    func_80010098(&screen->kidFrames[2][16], 143, 3, 1);
    func_80010098(&screen->kidFrames[2][17], 135, 3, 1);
    func_80010098(&screen->kidFrames[2][18], 138, 3, 1);
    func_80010098(&screen->kidFrames[2][19], 127, 3, 1);
    func_80010098(&screen->kidFrames[2][20], 126, 3, 1);
    func_80010098(&screen->kidFrames[2][21], 17, 3, 1);
    func_80010098(&screen->kidFrames[3][0], 78, 3, 1);
    func_80010098(&screen->kidFrames[3][1], 89, 3, 1);
    func_80010098(&screen->kidFrames[3][2], 73, 3, 1);
    func_80010098(&screen->kidFrames[3][3], 72, 3, 1);
    func_80010098(&screen->kidFrames[3][4], 71, 3, 1);
    func_80010098(&screen->kidFrames[3][5], 70, 3, 1);
    func_80010098(&screen->kidFrames[3][6], 69, 3, 1);
    func_80010098(&screen->kidFrames[3][7], 117, 3, 1);
    func_80010098(&screen->kidFrames[3][8], 86, 3, 1);
    func_80010098(&screen->kidFrames[3][9], 87, 3, 1);
    func_80010098(&screen->kidFrames[3][10], 88, 3, 1);
    func_80010098(&screen->kidFrames[3][11], 90, 3, 1);
    func_80010098(&screen->kidFrames[3][12], 91, 3, 1);
    func_80010098(&screen->kidFrames[3][13], 80, 3, 1);
    func_80010098(&screen->kidFrames[3][14], 77, 3, 1);
    func_80010098(&screen->kidFrames[3][15], 68, 3, 1);
    func_80010098(&screen->kidFrames[3][16], 81, 3, 1);
    func_80010098(&screen->kidFrames[3][17], 83, 3, 1);
    func_80010098(&screen->kidFrames[3][18], 84, 3, 1);
    func_80010098(&screen->kidFrames[3][19], 75, 3, 1);
    func_80010098(&screen->kidFrames[3][20], 74, 3, 1);
    func_80010098(&screen->kidFrames[3][21], 17, 3, 1);
    func_80010098(&screen->crowdFrames[0][0], 165, 3, 1);
    func_80010098(&screen->crowdFrames[0][1], 164, 3, 1);
    func_80010098(&screen->crowdFrames[0][2], 167, 3, 1);
    func_80010098(&screen->crowdFrames[0][3], 166, 3, 1);
    func_80010098(&screen->crowdFrames[1][0], 171, 3, 1);
    func_80010098(&screen->crowdFrames[1][1], 170, 3, 1);
    func_80010098(&screen->crowdFrames[1][2], 169, 3, 1);
    func_80010098(&screen->crowdFrames[1][3], 168, 3, 1);
    func_80010098(&screen->crowdFrames[2][0], 66, 3, 1);
    func_80010098(&screen->crowdFrames[2][1], 64, 3, 1);
    func_80010098(&screen->crowdFrames[2][2], 63, 3, 1);
    func_80010098(&screen->crowdFrames[2][3], 65, 3, 1);
    func_80010098(&screen->crowdFrames[3][0], 156, 3, 1);
    func_80010098(&screen->crowdFrames[3][1], 158, 3, 1);
    func_80010098(&screen->crowdFrames[3][2], 159, 3, 1);
    func_80010098(&screen->crowdFrames[3][3], 157, 3, 1);
    func_80010098(&screen->crowdFrames[4][0], 154, 3, 1);
    func_80010098(&screen->crowdFrames[4][1], 152, 3, 1);
    func_80010098(&screen->crowdFrames[4][2], 155, 3, 1);
    func_80010098(&screen->crowdFrames[4][3], 153, 3, 1);
    func_80010098(&screen->crowdFrames[5][0], 151, 3, 1);
    func_80010098(&screen->crowdFrames[5][1], 150, 3, 1);
    func_80010098(&screen->crowdFrames[5][2], 149, 3, 1);
    func_80010098(&screen->crowdFrames[5][3], 148, 3, 1);
    func_80010098(&screen->hillFrames[0][0], 162, 3, 1);
    func_80010098(&screen->hillFrames[0][1], 161, 3, 1);
    func_80010098(&screen->hillFrames[0][2], 163, 3, 1);
    func_80010098(&screen->hillFrames[1][0], 18, 3, 1);
    func_80010098(&screen->hillFrames[1][1], 20, 3, 1);
    func_80010098(&screen->hillFrames[1][2], 19, 3, 1);
    func_80010098(&screen->hillFrames[2][0], 145, 3, 1);
    func_80010098(&screen->hillFrames[2][1], 147, 3, 1);
    func_80010098(&screen->hillFrames[2][2], 146, 3, 1);
    func_80010098(&screen->unk7E28[0][0], 32, 3, 0);
    func_80010098(&screen->unk7E28[0][1], 31, 3, 0);
    func_80010098(&screen->unk7E28[1][0], 33, 3, 0);
    func_80010098(&screen->unk7E28[1][1], 34, 3, 0);
    func_80010098(&screen->unk7E98[0][0], 186, 3, 0);
    func_80010098(&screen->unk7E98[0][1], 183, 3, 0);
    func_80010098(&screen->unk7E98[1][0], 184, 3, 0);
    func_80010098(&screen->unk7E98[1][1], 185, 3, 0);
    func_80010098(&screen->unk7F08[0], 3, 3, 1);
    func_80010098(&screen->unk7F08[1], 4, 3, 1);
    func_80010098(&screen->obstacleFrames[0], 172, 3, 1);
    func_80010098(&screen->obstacleFrames[1], 173, 3, 1);
    func_80010098(&screen->obstacleFrames[2], 62, 3, 1);
    func_80010098(&screen->obstacleFrames[3], 29, 3, 1);
    func_80010098(&screen->obstacleFrames[4], 0, 3, 1);
    func_80010098(&screen->obstacleFrames[5], 1, 3, 1);
    func_80010098(&screen->obstacleFrames[6], 176, 3, 1);
    func_80010098(&screen->obstacleFrames[7], 178, 3, 1);
    func_80010098(&screen->obstacleFrames[8], 175, 3, 1);
    func_80010098(&screen->obstacleFrames[9], 174, 3, 1);
    func_80010098(&screen->obstacleFrames[10], 60, 3, 1);
    func_80010098(&screen->obstacleFrames[11], 30, 3, 1);
    func_80010098(&screen->obstacleFrames[12], 12, 3, 1);
    func_80010098(&screen->obstacleFrames[13], 11, 3, 1);
    func_80010098(&screen->obstacleFrames[14], 10, 3, 1);
    func_80010098(&screen->obstacleFrames[15], 9, 3, 1);
    func_80010098(&screen->obstacleFrames[20], 8, 3, 1);
    func_80010098(&screen->obstacleFrames[21], 6, 3, 1);
    func_80010098(&screen->obstacleFrames[22], 7, 3, 1);
    func_80010098(&screen->obstacleFrames[23], 5, 3, 1);
    func_80010098(&screen->obstacleFrames[16], 14, 3, 1);
    func_80010098(&screen->obstacleFrames[17], 15, 3, 1);
    func_80010098(&screen->obstacleFrames[18], 13, 3, 1);
    func_80010098(&screen->obstacleFrames[19], 16, 3, 1);
    func_80010098(&screen->obstacleFrames[24], 17, 3, 1);
    func_80010098(&screen->unk81FC[0], 195, 3, 0);
    func_80010098(&screen->unk81FC[1], 193, 3, 0);
    func_80010098(&screen->unk81FC[2], 194, 3, 0);
    func_80010098(&screen->unk81FC[3], 196, 3, 0);
    func_80010098(&screen->faceFrames[0][0], 179, 3, 0);
    func_80010098(&screen->faceFrames[1][0], 182, 3, 0);
    func_80010098(&screen->faceFrames[2][0], 191, 3, 0);
    func_80010098(&screen->faceFrames[3][0], 188, 3, 0);
    func_80010098(&screen->faceFrames[0][1], 180, 3, 0);
    func_80010098(&screen->faceFrames[1][1], 181, 3, 0);
    func_80010098(&screen->faceFrames[2][1], 190, 3, 0);
    func_80010098(&screen->faceFrames[3][1], 187, 3, 0);
    func_80010098(&screen->unk834C[0], 21, 3, 1);
    func_80010098(&screen->unk834C[1], 22, 3, 1);
    func_80010098(&screen->unk834C[2], 23, 3, 1);
    func_80010098(&screen->unk834C[3], 24, 3, 1);
    func_80010098(&screen->unk834C[4], 28, 3, 1);
    func_80010098(&screen->unk834C[5], 25, 3, 1);
    func_80010098(&screen->unk834C[6], 27, 3, 1);
    func_80010098(&screen->unk834C[7], 26, 3, 1);
    func_80010098(&screen->unk842C, 2, 3, 1);
    func_80074154(200, 3);
    func_80074154(198, 3);
}

/* Take the boxes of the kids and of the things on the hill from the sheet */
void func_800C1C6C(AvalancheScreen *screen, Node *sheet)
{
    u8 i;

    func_800114F0(&D_800CBB40[0], func_80071748(sheet, 48), func_80071748(sheet, 66));
    func_800114F0(&D_800CBB40[1], func_80071748(sheet, 48), func_80071748(sheet, 78));
    func_800114F0(&D_800CBB40[2], func_80071748(sheet, 49), func_80071748(sheet, 76));
    func_800114F0(&D_800CBB40[3], func_80071748(sheet, 49), func_80071748(sheet, 80));
    func_800114F0(&D_800CBB40[4], func_80071748(sheet, 50), func_80071748(sheet, 77));
    func_800114F0(&D_800CBB40[5], func_80071748(sheet, 50), func_80071748(sheet, 81));
    func_800114F0(&D_800CBB40[6], func_80071748(sheet, 51), func_80071748(sheet, 67));
    func_800114F0(&D_800CBB40[7], func_80071748(sheet, 51), func_80071748(sheet, 79));
    func_800114F0(&D_800CB9B0[0], func_80071748(sheet, 60), func_80071748(sheet, 73));
    func_800114F0(&D_800CB9B0[3], func_80071748(sheet, 82), func_80071748(sheet, 83));
    func_800114F0(&D_800CB9B0[4], func_80071748(sheet, 54), func_80071748(sheet, 65));
    func_8005B860(&D_800CB9B0[5], &D_800CB9B0[4], sizeof(Box));
    func_800114F0(&D_800CB9B0[6], func_80071748(sheet, 62), func_80071748(sheet, 75));
    func_800114F0(&D_800CB9B0[7], func_80071748(sheet, 61), func_80071748(sheet, 74));
    func_800114F0(&D_800CB9B0[8], func_80071748(sheet, 56), func_80071748(sheet, 69));
    func_800114F0(&D_800CB9B0[9], func_80071748(sheet, 55), func_80071748(sheet, 68));
    func_800114F0(&D_800CB9B0[12], func_80071748(sheet, 58), func_80071748(sheet, 71));
    func_800114F0(&D_800CB9B0[20], func_80071748(sheet, 58), func_80071748(sheet, 71));
    func_800114F0(&D_800CB9B0[16], func_80071748(sheet, 58), func_80071748(sheet, 71));
    func_8005B860(&D_800CB9B0[1], &D_800CB9B0[0], sizeof(Box));
    func_8005B860(&D_800CB9B0[2], &D_800CB9B0[0], sizeof(Box));
    for (i = 1; i < 4; i++)
    {
        func_8005B860(&D_800CB9B0[i + 12], &D_800CB9B0[12], sizeof(Box));
        func_8005B860(&D_800CB9B0[i + 20], &D_800CB9B0[20], sizeof(Box));
        func_8005B860(&D_800CB9B0[i + 16], &D_800CB9B0[16], sizeof(Box));
    }
}

/* Prepare all the actors */
void func_800C2060(AvalancheScreen *screen, Node *root)
{
    f32 from;
    f32 peak;

    func_800C2F28(screen, root);
    func_800C3280(screen, root);
    func_800C35CC(screen, root);
    func_800C2AB8(screen, root);
    func_800C3A64(screen, root);
    func_800C8614(screen, root);
    func_800C21AC(screen, root);
    func_800118B4(&screen->unk1860, screen->unk7F08, NULL, 0);
    func_80013044(&screen->unk1860, func_80071748(root, 53));
    func_80013528(&screen->unk1860, 2, 0);
    func_8001317C(&screen->unk1860);
    func_80012FA4(&screen->unk1860, 4, 1);
    from = -func_80013418(&screen->unk1860);
    peak = func_8001339C(&screen->unk1860);
    func_800109B8(&screen->unk28, from, peak, -func_80013418(&screen->unk1860));
    func_8001338C(&screen->unk1860, func_80010A64(&screen->unk28));
    func_80012FD4(&screen->unk1860, 0, 0.0f);
}

/* Prepare the pictures in front */
void func_800C21AC(AvalancheScreen *screen, Node *root)
{
    s32 i;

    for (i = 0; i < 8; i++)
    {
        func_800118B4(&screen->unk8448[i], &screen->unk834C[i], NULL, 0);
        func_80013044(&screen->unk8448[i], func_80071748(root, D_800CB770[i]));
        func_80013528(&screen->unk8448[i], 2, 0);
        func_8001317C(&screen->unk8448[i]);
        func_80012FA4(&screen->unk8448[i], 4, 1);
    }
}

/* Give the texts of the results their buffers */
void func_800C229C(AvalancheScreen *screen, Node *root)
{
    s32 i;

    screen->smallItemsNode[0] = func_80071748(root, 96);
    screen->smallItemsNode[1] = func_80071748(root, 107);
    screen->smallItemsNode[2] = func_80071748(root, 118);
    screen->smallItemsNode[3] = func_80071748(root, 129);
    screen->smallPointsNode[0] = func_80071748(root, 97);
    screen->smallPointsNode[1] = func_80071748(root, 108);
    screen->smallPointsNode[2] = func_80071748(root, 119);
    screen->smallPointsNode[3] = func_80071748(root, 130);
    screen->bigItemsNode[0] = func_80071748(root, 94);
    screen->bigItemsNode[1] = func_80071748(root, 105);
    screen->bigItemsNode[2] = func_80071748(root, 116);
    screen->bigItemsNode[3] = func_80071748(root, 127);
    screen->bigPointsNode[0] = func_80071748(root, 95);
    screen->bigPointsNode[1] = func_80071748(root, 106);
    screen->bigPointsNode[2] = func_80071748(root, 117);
    screen->bigPointsNode[3] = func_80071748(root, 128);
    screen->percentNode[0] = func_80071748(root, 98);
    screen->percentNode[1] = func_80071748(root, 109);
    screen->percentNode[2] = func_80071748(root, 120);
    screen->percentNode[3] = func_80071748(root, 131);
    screen->distancePointsNode[0] = func_80071748(root, 99);
    screen->distancePointsNode[1] = func_80071748(root, 110);
    screen->distancePointsNode[2] = func_80071748(root, 121);
    screen->distancePointsNode[3] = func_80071748(root, 132);
    screen->aliveNode[0] = func_80071748(root, 100);
    screen->aliveNode[1] = func_80071748(root, 111);
    screen->aliveNode[2] = func_80071748(root, 122);
    screen->aliveNode[3] = func_80071748(root, 133);
    screen->totalNode[0] = func_80071748(root, 102);
    screen->totalNode[1] = func_80071748(root, 112);
    screen->totalNode[2] = func_80071748(root, 123);
    screen->totalNode[3] = func_80071748(root, 134);
    for (i = 0; i < 4; i++)
    {
        screen->smallItemsNode[i]->text = screen->smallItemsText[i];
        screen->smallPointsNode[i]->text = screen->smallPointsText[i];
        screen->bigItemsNode[i]->text = screen->bigItemsText[i];
        screen->bigPointsNode[i]->text = screen->bigPointsText[i];
        screen->percentNode[i]->text = screen->percentText[i];
        screen->distancePointsNode[i]->text = screen->distancePointsText[i];
        screen->aliveNode[i]->text = screen->aliveText[i];
        screen->totalNode[i]->text = screen->totalText[i];
    }
}

/* Has a name because func_800C4AA8 is in assembly */
const char D_800CB874[] = "X %i";

/* Prepare the results */
void func_800C25AC(AvalancheScreen *screen, Node *root)
{
    f32 ys[4];
    char pad[STACK_PAD(ys)];
    u8 i;

    func_800C229C(screen, root);
    func_800118B4(&screen->rows[0], NULL, NULL, 0);
    func_80013044(&screen->rows[0], func_80071748(root, 92));
    func_800118B4(&screen->rows[1], NULL, NULL, 0);
    func_80013044(&screen->rows[1], func_80071748(root, 103));
    func_800118B4(&screen->rows[2], NULL, NULL, 0);
    func_80013044(&screen->rows[2], func_80071748(root, 114));
    func_800118B4(&screen->rows[3], NULL, NULL, 0);
    func_80013044(&screen->rows[3], func_80071748(root, 125));
    func_800118B4(&screen->faces[0], screen->faceFrames[0], NULL, 0);
    func_80013044(&screen->faces[0], func_80071748(root, 93));
    func_800118B4(&screen->faces[1], screen->faceFrames[1], NULL, 0);
    func_80013044(&screen->faces[1], func_80071748(root, 104));
    func_800118B4(&screen->faces[2], screen->faceFrames[2], NULL, 0);
    func_80013044(&screen->faces[2], func_80071748(root, 115));
    func_800118B4(&screen->faces[3], screen->faceFrames[3], NULL, 0);
    func_80013044(&screen->faces[3], func_80071748(root, 126));
    for (i = 0; i < 4; i++)
    {
        func_80013220(&screen->faces[i], &D_800CB570, 1);
        func_80013528(&screen->rows[i], 2, 0);
        func_80013528(&screen->faces[i], 2, 0);
        func_8001317C(&screen->rows[i]);
        func_8001317C(&screen->faces[i]);
        ys[i] = func_800133A8(&screen->rows[i]);
    }
    for (i = 0; i < 4; i++)
    {
        if (screen->inGame[i] == 0)
        {
            func_800134BC(&screen->rows[i], 0);
        }
        else
        {
            if (screen->alive[i] == 1)
            {
                func_80013220(&screen->faces[i], &D_800CB570, 1);
            }
            else
            {
                func_80013220(&screen->faces[i], &D_800CB580, 1);
            }
            func_8005BD0C(screen->bigItemsNode[i]->text, D_800CB874, screen->bigItems[i]);
            func_8005BD0C(screen->bigPointsNode[i]->text, "0");
            func_8005BD0C(screen->smallItemsNode[i]->text, D_800CB874, screen->smallItems[i]);
            func_8005BD0C(screen->smallPointsNode[i]->text, "0");
            func_8005BD0C(screen->percentNode[i]->text, "%i%%", screen->percent[i]);
            func_8005BD0C(screen->distancePointsNode[i]->text, "0");
            func_8005BD0C(screen->aliveNode[i]->text, "0");
            func_8005BD0C(screen->totalNode[i]->text, "0");
            func_80013394(&screen->rows[i], ys[screen->slots[i]]);
            func_800134BC(&screen->rows[i], 1);
        }
        func_80012FD4(&screen->rows[i], 1, 0.0f);
        func_80012FD4(&screen->faces[i], 1, 0.0f);
    }
}

/* Prepare the hill */
void func_800C2AB8(AvalancheScreen *screen, Node *root)
{
    Node *node;
    Body *body;
    f32 x;
    f32 y;
    f32 layer;
    u8 i;

    node = func_80071748(root, 36);
    node->layer = 10000;
    func_800118B4(&screen->unkCE4[0], screen->unk7E98[0], NULL, 0);
    func_80013044(&screen->unkCE4[0], func_80071748(root, 42));
    func_800134A8(&screen->unkCE4[0], 0);
    func_800134BC(&screen->unkCE4[0], 0);
    func_80013528(&screen->unkCE4[0], 2, 0);
    func_800130D0(&screen->unkCE4[0]);
    func_80012FD4(&screen->unkCE4[0], 1, 0.0f);
    func_800118B4(&screen->unkCE4[1], screen->unk7E98[1], NULL, 0);
    func_80013044(&screen->unkCE4[1], func_80071748(root, 43));
    func_800134A8(&screen->unkCE4[1], 0);
    func_800134BC(&screen->unkCE4[1], 0);
    func_80013528(&screen->unkCE4[1], 2, 0);
    func_800130D0(&screen->unkCE4[1]);
    func_80012FD4(&screen->unkCE4[1], 1, 0.0f);
    func_800118B4(&screen->unk16D8[0], screen->unk7E28[0], NULL, 0);
    func_80013044(&screen->unk16D8[0], func_80071748(root, 34));
    func_800118B4(&screen->unk16D8[1], screen->unk7E28[1], NULL, 0);
    func_80013044(&screen->unk16D8[1], func_80071748(root, 35));
    for (i = 0; i < 2; i++)
    {
        func_80013528(&screen->unk16D8[i], 2, 0);
        func_8001317C(&screen->unk16D8[i]);
        layer = (1.0f - func_800133A8(&screen->unk16D8[i])) * 1024.0f;
        func_80013350(&screen->unk16D8[i], layer);
        func_800134A8(&screen->unk16D8[i], 0);
        func_800134BC(&screen->unk16D8[i], 0);
        func_80012FD4(&screen->unk16D8[i], 1, 0.0f);
        x = func_8001339C(&screen->unk16D8[i]);
        y = func_800133A8(&screen->unk16D8[i]);
        func_80013044(&screen->unk16D8[i], node);
        body = func_80015554(func_800421C0(), &screen->unk16D8[i]);
        func_80014818(body, x, y);
        func_800149C0(body, 0.0f);
        func_80014998(body, 0.0f);
        func_800149D4(body, 0.0f);
        func_80014C80(body, 1.0f, 1.0f);
        func_80014BF8(body, 0.0f);
        func_80014C00(body, 0.0f);
        func_80014A24(body, 1);
        func_80014C20(body, 26);
        func_800134A8(&screen->unk16D8[i], 1);
        func_800134BC(&screen->unk16D8[i], 1);
        func_80012FD4(&screen->unk16D8[i], 0, 0.0f);
        x = func_8001339C(&screen->unkCE4[i]);
        y = func_800133A8(&screen->unkCE4[i]);
        func_80013350(&screen->unkCE4[i], layer - 5.0f);
        func_80013044(&screen->unkCE4[i], node);
        body = func_80015554(func_800421C0(), &screen->unkCE4[i]);
        func_80014818(body, x, y);
        func_800149C0(body, 0.0f);
        func_80014998(body, 0.0f);
        func_800149D4(body, 0.0f);
        func_80014C80(body, 1.0f, 1.0f);
        func_80014BF8(body, 0.0f);
        func_80014C00(body, 0.0f);
        func_80014A24(body, 1);
        func_80014C20(body, 26);
        func_800134A8(&screen->unkCE4[i], 0);
        func_800134BC(&screen->unkCE4[i], 0);
        func_80012FD4(&screen->unkCE4[i], 0, 0.0f);
    }
}

/* Prepare the kids */
void func_800C2F28(AvalancheScreen *screen, Node *root)
{
    Node *node;
    Body *body;
    f32 layer;
    u8 i;

    node = func_80071748(root, 36);
    node->layer = 10000;
    func_800118B4(&screen->kids[0], screen->kidFrames[0], &D_800CBB40[0], 2);
    func_80013044(&screen->kids[0], func_80071748(root, 48));
    func_800118B4(&screen->kids[1], screen->kidFrames[1], &D_800CBB40[2], 2);
    func_80013044(&screen->kids[1], func_80071748(root, 49));
    func_800118B4(&screen->kids[2], screen->kidFrames[2], &D_800CBB40[4], 2);
    func_80013044(&screen->kids[2], func_80071748(root, 50));
    func_800118B4(&screen->kids[3], screen->kidFrames[3], &D_800CBB40[6], 2);
    func_80013044(&screen->kids[3], func_80071748(root, 51));
    for (i = 0; i < 4; i++)
    {
        func_80013528(&screen->kids[i], 4, 1);
        func_8001317C(&screen->kids[i]);
        func_80013514(&screen->kids[i], 1);
        layer = (1.0f - func_800133A8(&screen->kids[i])) * 1024.0f;
        func_800134A8(&screen->kids[i], 0);
        func_800134BC(&screen->kids[i], 0);
        func_80013350(&screen->kids[i], layer - 1.0f);
        func_80012FD4(&screen->kids[i], 1, 0.0f);
        if (screen->alive[i] == 1)
        {
            screen->x[i] = (screen->slots[i] + 1) * (1.0f / (screen->playerCount + 1));
            screen->y[i] = func_800133A8(&screen->kids[i]);
            screen->startX[i] = screen->x[i];
            func_80013044(&screen->kids[i], node);
            body = func_80015554(func_800421C0(), &screen->kids[i]);
            func_80014818(body, screen->x[i], screen->y[i]);
            func_800149C0(body, 0.0f);
            func_80014998(body, 0.0f);
            func_800149D4(body, 0.0f);
            func_80014C80(body, 1.0f, 1.0f);
            func_80014BF8(body, 0.0f);
            func_80014C00(body, 0.0f);
            func_80014A24(body, 1);
            func_80014C20(body, 26);
            func_80014810(body, 4);
            func_800134A8(&screen->kids[i], 1);
            func_800134BC(&screen->kids[i], 1);
            func_80012FD4(&screen->kids[i], 0, 0.0f);
        }
    }
}

/* Prepare the crowd */
void func_800C3280(AvalancheScreen *screen, Node *root)
{
    func_800118B4(&screen->crowd[0], screen->crowdFrames[0], NULL, 0);
    func_80013044(&screen->crowd[0], func_80071748(root, 30));
    func_80013528(&screen->crowd[0], 2, 0);
    func_800130D0(&screen->crowd[0]);
    func_80013220(&screen->crowd[0], &D_800CB590[func_8005B230() % 1], 1);
    func_80012FA4(&screen->crowd[0], 4, 1);
    func_80012FD4(&screen->crowd[0], 0, 0.0f);

    func_800118B4(&screen->crowd[1], screen->crowdFrames[1], NULL, 0);
    func_80013044(&screen->crowd[1], func_80071748(root, 31));
    func_80013528(&screen->crowd[1], 2, 0);
    func_800130D0(&screen->crowd[1]);
    func_80013220(&screen->crowd[1], &D_800CB590[func_8005B230() % 1], 1);
    func_80012FA4(&screen->crowd[1], 4, 1);
    func_80012FD4(&screen->crowd[1], 0, 0.0f);

    func_800118B4(&screen->crowd[2], screen->crowdFrames[2], NULL, 0);
    func_80013044(&screen->crowd[2], func_80071748(root, 32));
    func_80013528(&screen->crowd[2], 2, 0);
    func_800130D0(&screen->crowd[2]);
    func_80013220(&screen->crowd[2], &D_800CB590[func_8005B230() % 1], 1);
    func_80012FA4(&screen->crowd[2], 4, 1);
    func_80012FD4(&screen->crowd[2], 0, 0.0f);

    func_800118B4(&screen->crowd[3], screen->crowdFrames[3], NULL, 0);
    func_80013044(&screen->crowd[3], func_80071748(root, 27));
    func_80013528(&screen->crowd[3], 2, 0);
    func_800130D0(&screen->crowd[3]);
    func_80013220(&screen->crowd[3], &D_800CB590[func_8005B230() % 1], 1);
    func_80012FA4(&screen->crowd[3], 4, 1);
    func_80012FD4(&screen->crowd[3], 0, 0.0f);

    func_800118B4(&screen->crowd[4], screen->crowdFrames[4], NULL, 0);
    func_80013044(&screen->crowd[4], func_80071748(root, 28));
    func_80013528(&screen->crowd[4], 2, 0);
    func_800130D0(&screen->crowd[4]);
    func_80013220(&screen->crowd[4], &D_800CB590[func_8005B230() % 1], 1);
    func_80012FA4(&screen->crowd[4], 4, 1);
    func_80012FD4(&screen->crowd[4], 0, 0.0f);

    func_800118B4(&screen->crowd[5], screen->crowdFrames[5], NULL, 0);
    func_80013044(&screen->crowd[5], func_80071748(root, 29));
    func_80013528(&screen->crowd[5], 2, 0);
    func_800130D0(&screen->crowd[5]);
    func_80013220(&screen->crowd[5], &D_800CB590[func_8005B230() % 1], 1);
    func_80012FA4(&screen->crowd[5], 4, 1);
    func_80012FD4(&screen->crowd[5], 0, 0.0f);
}

/* Prepare the hills behind */
void func_800C35CC(AvalancheScreen *screen, Node *root)
{
    Node *node;
    u8 i;
    u8 j;

    node = func_80071748(root, 36);
    node->layer = 10000;
    func_800118B4(&screen->hills[0][0], screen->hillFrames[0], NULL, 0);
    func_80013044(&screen->hills[0][0], func_80071748(root, 14));
    func_800118B4(&screen->hills[1][0], screen->hillFrames[1], NULL, 0);
    func_80013044(&screen->hills[1][0], func_80071748(root, 15));
    func_800118B4(&screen->hills[2][0], screen->hillFrames[1], NULL, 0);
    func_80013044(&screen->hills[2][0], func_80071748(root, 16));
    func_800118B4(&screen->hills[3][0], screen->hillFrames[1], NULL, 0);
    func_80013044(&screen->hills[3][0], func_80071748(root, 17));
    func_800118B4(&screen->hills[4][0], screen->hillFrames[2], NULL, 0);
    func_80013044(&screen->hills[4][0], func_80071748(root, 18));
    func_800118B4(&screen->hills[0][1], screen->hillFrames[0], NULL, 0);
    func_80013044(&screen->hills[0][1], func_80071748(root, 9));
    func_800118B4(&screen->hills[1][1], screen->hillFrames[1], NULL, 0);
    func_80013044(&screen->hills[1][1], func_80071748(root, 10));
    func_800118B4(&screen->hills[2][1], screen->hillFrames[1], NULL, 0);
    func_80013044(&screen->hills[2][1], func_80071748(root, 11));
    func_800118B4(&screen->hills[3][1], screen->hillFrames[1], NULL, 0);
    func_80013044(&screen->hills[3][1], func_80071748(root, 12));
    func_800118B4(&screen->hills[4][1], screen->hillFrames[2], NULL, 0);
    func_80013044(&screen->hills[4][1], func_80071748(root, 13));
    func_800118B4(&screen->hills[0][2], screen->hillFrames[0], NULL, 0);
    func_80013044(&screen->hills[0][2], func_80071748(root, 4));
    func_800118B4(&screen->hills[1][2], screen->hillFrames[1], NULL, 0);
    func_80013044(&screen->hills[1][2], func_80071748(root, 5));
    func_800118B4(&screen->hills[2][2], screen->hillFrames[1], NULL, 0);
    func_80013044(&screen->hills[2][2], func_80071748(root, 6));
    func_800118B4(&screen->hills[3][2], screen->hillFrames[1], NULL, 0);
    func_80013044(&screen->hills[3][2], func_80071748(root, 7));
    func_800118B4(&screen->hills[4][2], screen->hillFrames[2], NULL, 0);
    func_80013044(&screen->hills[4][2], func_80071748(root, 8));
    for (j = 0; j < 3; j++)
    {
        for (i = 0; i < 5; i++)
        {
            func_800134A8(&screen->hills[i][j], 0);
            func_800134BC(&screen->hills[i][j], 0);
            func_80013528(&screen->hills[i][j], 4, 0);
            func_8001317C(&screen->hills[i][j]);
            func_80012FA4(&screen->hills[i][j], 4, 1);
            func_80013350(&screen->hills[i][j], (1.0f - func_800133A8(&screen->hills[0][2 - j])) * 1024.0f + 200.0f);
            func_80012FD4(&screen->hills[i][j], 0, 0.0f);
            func_80013044(&screen->hills[i][j], node);
            func_80012FD4(&screen->hills[i][j], 0, 0.0f);
        }
    }
}

/* Prepare the four that cross the hills behind */
void func_800C3A64(AvalancheScreen *screen, Node *root)
{
    Node *node;
    Body *body;
    f32 x;
    f32 y;
    u8 i;

    node = func_80071748(root, 36);
    node->layer = 10000;
    func_800118B4(&screen->unk6BD4[0], screen->unk81FC, NULL, 0);
    func_80013044(&screen->unk6BD4[0], func_80071748(root, 38));
    func_80013220(&screen->unk6BD4[0], &D_800CB730, 1);
    func_800118B4(&screen->unk6BD4[1], screen->unk81FC, NULL, 0);
    func_80013044(&screen->unk6BD4[1], func_80071748(root, 39));
    func_80013220(&screen->unk6BD4[1], &D_800CB740, 1);
    func_800118B4(&screen->unk6BD4[2], screen->unk81FC, NULL, 0);
    func_80013044(&screen->unk6BD4[2], func_80071748(root, 40));
    func_80013220(&screen->unk6BD4[2], &D_800CB750, 1);
    func_800118B4(&screen->unk6BD4[3], screen->unk81FC, NULL, 0);
    func_80013044(&screen->unk6BD4[3], func_80071748(root, 41));
    func_80013220(&screen->unk6BD4[3], &D_800CB760, 1);
    for (i = 0; i < 4; i++)
    {
        func_800134A8(&screen->unk6BD4[i], 0);
        func_800134BC(&screen->unk6BD4[i], 0);
        func_80013528(&screen->unk6BD4[i], 4, 4);
        func_8001317C(&screen->unk6BD4[i]);
        func_80012FD4(&screen->unk6BD4[i], 1, 0.0f);
        x = func_8001339C(&screen->unk6BD4[i]);
        y = func_800133A8(&screen->unk6BD4[i]);
        func_80013044(&screen->unk6BD4[i], node);
        body = func_80015554(func_800421C0(), &screen->unk6BD4[i]);
        func_80014818(body, x, y);
        func_800149C0(body, 0.0f);
        func_80014998(body, 0.0f);
        func_800149D4(body, 0.0f);
        func_80014C80(body, 1.0f, 1.0f);
        func_80014BF8(body, 0.0f);
        func_80014C00(body, 0.0f);
        func_80014A24(body, 1);
        func_80014C20(body, 26);
        func_800134A8(&screen->unk6BD4[i], 0);
        func_800134BC(&screen->unk6BD4[i], 0);
        func_80013350(&screen->unk6BD4[i], func_80013358(&screen->unk16D8[0]) + 10);
        func_80012FD4(&screen->unk6BD4[i], 0, 0.0f);
    }
}

/* Bring in the sign, count down and start */
void func_800C3D5C(AvalancheScreen *screen, f32 ticks)
{
    u8 i;

    if (func_8001BA20(screen->unk4A) != 1)
    {
        if (screen->unk28.time < 0.5f)
        {
            func_800109F8(&screen->unk28, ticks / 750.0f);
            if (screen->unk28.time > 0.5f)
            {
                screen->unk28.time = 0.5f;
            }
            func_8001338C(&screen->unk1860, func_80010A64(&screen->unk28));
        }
        else if (screen->started == 0)
        {
            screen->unk1C = 1;
            if (func_800C8714(screen, ticks) == 1)
            {
                func_80071584(screen->unk8B2C, 1);
                screen->started = 1;
                screen->intro = 0;
                screen->unk1C = 1;
                for (i = 0; i < 4; i++)
                {
                    func_80013220(&screen->kids[i], &D_800CB4E0, 0);
                }
                func_80013220(&screen->unk16D8[0], &D_800CB5E0, 1);
                func_80013220(&screen->unk16D8[1], &D_800CB5E0, 1);
            }
        }
    }
}

/* Move the hills behind when the avalanche starts */
void func_800C3EDC(AvalancheScreen *screen, f32 ticks)
{
    f32 time;
    Body *body;
    f32 x;
    f32 y;
    u8 i;
    u8 j;

    func_80010250(&screen->slide, ticks / 1500.0f);
    time = func_800102BC(&screen->slide);
    func_8001B8C0(screen->unk15C, time > 0.65f ? 0.65f : time);
    if (time >= 1.0f)
    {
        func_800134A8(&screen->unkCE4[0], 1);
        func_800134BC(&screen->unkCE4[0], 1);
        func_80013220(&screen->unkCE4[0], &D_800CB5E0, 1);
        func_800134A8(&screen->unkCE4[1], 1);
        func_800134BC(&screen->unkCE4[1], 1);
        func_80013220(&screen->unkCE4[1], &D_800CB5E0, 1);
        screen->rumbling = 0;
    }
    else if (time >= 0.66f)
    {
        if (func_800134B0(&screen->unk1614) == 1)
        {
            func_800134A8(&screen->unk1614, 0);
            func_800134BC(&screen->unk1614, 0);
            func_80012FD4(&screen->unk1614, 1, ticks);
            if (screen->unk15A >= 0)
            {
                func_8001B8FC(screen->unk15A);
            }
            for (i = 0; i < 6; i++)
            {
                func_800134A8(&screen->crowd[i], 0);
                func_800134BC(&screen->crowd[i], 0);
            }
        }
    }
    else if (time >= 0.33f)
    {
        if (func_800134B0(&screen->hills[0][0]) == 0)
        {
            screen->sliding = 1;
            for (j = 0; j < 3; j++)
            {
                for (i = 0; i < 5; i++)
                {
                    x = func_8001339C(&screen->hills[i][j]);
                    y = func_800133A8(&screen->hills[i][j]);
                    body = func_80015554(func_800421C0(), &screen->hills[i][j]);
                    func_80014818(body, x, y);
                    func_800149C0(body, 0.0f);
                    func_80014998(body, 0.0f);
                    func_800149D4(body, 0.0f);
                    func_80014C80(body, 1.0f, 1.0f);
                    func_80014BF8(body, 0.0f);
                    func_80014C00(body, 0.0f);
                    func_80014810(body, 4);
                    func_80014A24(body, 1);
                    func_80014C20(body, 26);
                    func_800134A8(&screen->hills[i][j], 1);
                    func_80013220(&screen->hills[i][j], &D_800CB5B0[j], 1);
                }
            }
        }
    }
}

/* Update the minigame */
s32 func_800C425C(AvalancheScreen *screen, f32 ticks)
{
    u32 i;

    for (i = 0; i < 4; i++)
    {
        if (screen->jumpWait[i] > 0)
        {
            screen->jumpWait[i] -= (s32)ticks;
        }
    }
    if (screen->finished == 1)
    {
        return 1;
    }
    if (screen->intro != 0)
    {
        func_800C3D5C(screen, ticks);
    }
    else
    {
        if (screen->over == 1)
        {
            func_800C44A8(screen, ticks);
        }
        else if (screen->rumbling == 0)
        {
            func_800C809C(screen, ticks);
        }
        func_800C556C(screen, ticks);
        func_800C8980(screen, ticks);
        func_800C8B64(screen, ticks);
    }
    if (screen->rumbling == 1)
    {
        func_800C3EDC(screen, ticks);
    }
    if (screen->unk1C == 1)
    {
        func_800C8E6C(screen, ticks);
    }
    func_800C8B28(screen, ticks);
    return 0;
}

/* Take the kids that are left to their places, stop the hills and end the minigame */
void func_800C44A8(AvalancheScreen *screen, f32 ticks)
{
    u16 j;
    u8 i;

    for (i = 0; i < 4; i++)
    {
        if (func_800134B0(&screen->unk6BD4[i]) == 1)
        {
            func_800134A8(&screen->unk6BD4[i], 0);
            func_800134BC(&screen->unk6BD4[i], 0);
            func_80012FD4(&screen->unk6BD4[i], 0, 0.0f);
        }
    }
    if (screen->ending == 0)
    {
        for (i = 0; i < 4; i++)
        {
            f32 target = screen->startX[i];
            f32 x = func_8001339C(&screen->kids[i]);
            f32 y = func_800133A8(&screen->kids[i]);

            if (screen->alive[i] == 1)
            {
                if (x > target)
                {
                    if (x - 0.065f < target)
                    {
                        screen->goLeft[i] = 0;
                    }
                    else
                    {
                        screen->goLeft[i] = 1;
                    }
                }
                else if (x < target)
                {
                    if (x + 0.065f > target)
                    {
                        screen->goRight[i] = 0;
                    }
                    else
                    {
                        screen->goRight[i] = 1;
                    }
                }
                if (y > 0.5f)
                {
                    if (y - 0.065f < 0.5f)
                    {
                        screen->goUp[i] = 0;
                    }
                    else
                    {
                        screen->goUp[i] = 1;
                    }
                }
                else if (y < 0.5f)
                {
                    if (y + 0.065f > 0.5f)
                    {
                        screen->goDown[i] = 0;
                    }
                    else
                    {
                        screen->goDown[i] = 1;
                    }
                }
            }
        }
        if (screen->sliding == 0)
        {
            screen->ending = 1;
            func_80011848(&screen->timer, 500.0f);
        }
        else
        {
            s32 done = func_80010250(&screen->slide, ticks / 2000.0f);

            func_8001B8C0(screen->unk15C, 1.0f - screen->slide.time);
            func_8001B8C0(screen->unk164, 1.0f - screen->slide.time);
            if (done == 1)
            {
                if (screen->unk15C >= 0)
                {
                    func_8001B8FC(screen->unk15C);
                }
                screen->sliding = 0;
                for (j = 0; j < 3; j++)
                {
                    for (i = 0; i < 5; i++)
                    {
                        func_80013254(&screen->hills[i][j]);
                    }
                }
                for (i = 0; i < 2; i++)
                {
                    func_80013254(&screen->unkCE4[i]);
                }
                func_80013254(&screen->unk16D8[0]);
                func_80013254(&screen->unk16D8[1]);
            }
            for (j = 0; j < 3; j++)
            {
                f32 step = (2 - j) * 0.099f * (ticks / 2000.0f);

                for (i = 0; i < 5; i++)
                {
                    Body *body = func_800156EC(func_800421C0(), &screen->hills[i][j]);

                    if (body != NULL)
                    {
                        func_800148B0(body, func_80014924(body) + step);
                    }
                }
            }
            for (j = 0; j < 3; j++)
            {
                for (i = 0; i < 5; i++)
                {
                    Body *body = func_800156EC(func_800421C0(), &screen->hills[i][2 - j]);

                    if (body != NULL)
                    {
                        func_80013350(&screen->hills[i][j], (1.0f - func_80014924(body)) * 1024.0f + 20.0f);
                    }
                }
            }
        }
    }
    else if (func_80011858(&screen->timer, ticks) == 1)
    {
        func_800C8754(screen, ticks);
        func_80011848(&screen->timer, 2000.0f);
        screen->finished = 1;
    }
}

/* Count the points, one thing after the other. Returns 1 at the end
 *
 * Not matching: one address is computed before a load instead of after it.
 * Build with -DNON_MATCHING to use it. */
#ifndef NON_MATCHING
INCLUDE_ASM("asm/avalanch/nonmatchings/screen", func_800C4AA8);
const char D_800CB888[] = "%i";
const char D_800CB88C[] = "0%%";
/* The jump table of the steps */
const u32 jtbl_800CB894[9] __attribute__((aligned(8))) =
{
    0x800C4CAC, 0x800C4DF0, 0x800C4F34, 0x800C5080, 0x800C53BC, 0x800C51CC, 0x800C5258, 0x800C52E4,
    0x800C5378
};
#else
s32 func_800C4AA8(AvalancheScreen *screen, f32 ticks)
{
    s32 done = 1;
    s32 played = 0;
    s16 best = -1;
    s16 i;
    s16 j;

    for (j = 0; j < 4; j++)
    {
        if (screen->alive[j] != 0 && (best == -1 || screen->total[best] < screen->total[j]))
        {
            best = j;
        }
    }
    for (i = 0; i < 4; i++)
    {
        if (screen->alive[i] == 1)
        {
            func_80012FD4(&screen->kids[i], 0, ticks);
        }
        func_80012FD4(&screen->rows[i], 1, ticks);
        func_80012FD4(&screen->rows[i], 1, ticks);
        func_80012FD4(&screen->faces[i], 1, ticks);
    }
    if (func_80011858(&screen->timer, ticks) != 0)
    {
        if (screen->timer.period == 3000.0f)
        {
            return 1;
        }
        if (screen->timer.period == 2000.0f)
        {
            func_80011848(&screen->timer, 125.0f);
            return 0;
        }
        switch (screen->step)
        {
        case 1:
            for (j = 0; j < 4; j++)
            {
                if (screen->inGame[j] == 1 && screen->bigItems[j] != 0)
                {
                    if (played == 0)
                    {
                        func_8001B838(screen->unk156, 0);
                        played = 1;
                    }
                    screen->bigItems[j]--;
                    screen->bigPoints[j] += 200;
                    screen->total[j] += 200;
                    func_8005BD0C(screen->bigItemsNode[j]->text, "X %j", screen->bigItems[j]);
                    func_8005BD0C(screen->bigPointsNode[j]->text, "%j", screen->bigPoints[j]);
                    func_8005BD0C(screen->totalNode[j]->text, "%j", screen->total[j]);
                    done = 0;
                }
            }
            if (done == 1)
            {
                screen->step = 2;
            }
            break;
        case 2:
            for (i = 0; i < 4; i++)
            {
                if (screen->inGame[i] == 1 && screen->smallItems[i] != 0)
                {
                    if (played == 0)
                    {
                        func_8001B838(screen->unk156, 0);
                        played = 1;
                    }
                    screen->smallItems[i]--;
                    screen->smallPoints[i] += 100;
                    screen->total[i] += 100;
                    func_8005BD0C(screen->smallItemsNode[i]->text, "X %i", screen->smallItems[i]);
                    func_8005BD0C(screen->smallPointsNode[i]->text, "%i", screen->smallPoints[i]);
                    func_8005BD0C(screen->totalNode[i]->text, "%i", screen->total[i]);
                    done = 0;
                }
            }
            if (done == 1)
            {
                screen->step = 3;
            }
            break;
        case 3:
            for (i = 0; i < 4; i++)
            {
                if (screen->inGame[i] == 1 && screen->percent[i] > 0)
                {
                    f32 points = screen->percent[i] * 500.0f / 100.0f;

                    if (played == 0)
                    {
                        func_8001B838(screen->unk156, 0);
                        played = 1;
                    }
                    screen->percent[i] = 0;
                    screen->distancePoints[i] += (s32)points;
                    screen->total[i] += (s32)points;
                    func_8005BD0C(screen->percentNode[i]->text, "0%%");
                    func_8005BD0C(screen->distancePointsNode[i]->text, "%i", screen->distancePoints[i]);
                    func_8005BD0C(screen->totalNode[i]->text, "%i", screen->total[i]);
                    done = 0;
                }
            }
            if (done == 1)
            {
                screen->step = 4;
            }
            break;
        case 4:
            for (i = 0; i < 4; i++)
            {
                if (screen->inGame[i] == 1 && screen->alive[i] == 1)
                {
                    if (played == 0)
                    {
                        func_8001B838(screen->unk156, 0);
                        played = 1;
                    }
                    done = 0;
                    screen->inGame[i] = 0;
                    screen->total[i] += 250;
                    func_8005BD0C(screen->aliveNode[i]->text, "%i", 250);
                    func_8005BD0C(screen->totalNode[i]->text, "%i", screen->total[i]);
                }
            }
            if (done == 1)
            {
                screen->step = 6;
                if (screen->alive[0] == 1)
                {
                    if (screen->total[0] == screen->total[best])
                    {
                        func_8001B838(screen->unk13E[0], 0);
                    }
                    else
                    {
                        func_8001B838(screen->unk146[0], 0);
                    }
                }
            }
            break;
        case 6:
            if (screen->alive[0] == 0 || (func_8001BA20(screen->unk13E[0]) == 0 &&
                                          func_8001BA20(screen->unk146[0]) == 0))
            {
                screen->step = 7;
                if (screen->alive[1] == 1)
                {
                    if (screen->total[1] == screen->total[best])
                    {
                        func_8001B838(screen->unk13E[1], 0);
                    }
                    else
                    {
                        func_8001B838(screen->unk146[1], 0);
                    }
                }
            }
            break;
        case 7:
            if (screen->alive[1] == 0 || (func_8001BA20(screen->unk13E[1]) == 0 &&
                                          func_8001BA20(screen->unk146[1]) == 0))
            {
                screen->step = 8;
                if (screen->alive[2] == 1)
                {
                    if (screen->total[2] == screen->total[best])
                    {
                        func_8001B838(screen->unk13E[2], 0);
                    }
                    else
                    {
                        func_8001B838(screen->unk146[2], 0);
                    }
                }
            }
            break;
        case 8:
            if (screen->alive[2] == 0 || (func_8001BA20(screen->unk13E[2]) == 0 &&
                                          func_8001BA20(screen->unk146[2]) == 0))
            {
                screen->step = 9;
                if (screen->alive[3] == 1)
                {
                    if (screen->total[3] == screen->total[best])
                    {
                        func_8001B838(screen->unk13E[3], 0);
                    }
                    else
                    {
                        func_8001B838(screen->unk146[3], 0);
                    }
                }
            }
            break;
        case 9:
            if (screen->alive[3] == 0 || (func_8001BA20(screen->unk13E[3]) == 0 &&
                                          func_8001BA20(screen->unk146[3]) == 0))
            {
                screen->step = 5;
            }
            break;
        }
        if (done == 1 && screen->step == 5)
        {
            func_80011848(&screen->timer, 3000.0f);
        }
    }
    return 0;
}
#endif

/* Make a kid jump: 1 off a ramp, 2 with the button */
void func_800C542C(AvalancheScreen *screen, u8 kid, u8 kind)
{
    func_8001B838(screen->unk64, 0);
    if (func_8005B230() % 3 == 0)
    {
        func_8001B838(screen->unk116[kid], 0);
    }
    screen->jump[kid] = kind;
    func_80013220(&screen->kids[kid], &D_800CB520, 0);
    if (kind == 1)
    {
        func_800109B8(&screen->jumps[kid], screen->y[kid], screen->y[kid] - 0.2f, screen->y[kid]);
    }
    else
    {
        func_800109B8(&screen->jumps[kid], screen->y[kid], screen->y[kid] - 0.15f, screen->y[kid]);
    }
}

/* Move the kids
 *
 * Not matching: stack slots and the two branches of the jump.
 * Build with -DNON_MATCHING to use it. */
#ifndef NON_MATCHING
INCLUDE_ASM("asm/avalanch/nonmatchings/screen", func_800C556C);
#else
void func_800C556C(AvalancheScreen *screen, f32 ticks)
{
    u8 i;

    if (screen->intro == 0)
    {
        for (i = 0; i < 4; i++)
        {
            if (screen->alive[i] == 1)
            {
                if (screen->jump[i] == 0)
                {
                    if (screen->goRight[i] == 1)
                    {
                        screen->speedX[i] += func_80041FF0() * 0.04f;
                    }
                    if (screen->goLeft[i] == 1)
                    {
                        screen->speedX[i] -= func_80041FF0() * 0.04f;
                    }
                    if (screen->goUp[i] == 1)
                    {
                        screen->speedY[i] -= func_80041FF0() * 0.04f;
                    }
                    if (screen->goDown[i] == 1)
                    {
                        screen->speedY[i] += func_80041FF0() * 0.04f;
                    }
                }
                if (screen->speedX[i] > 0.65f)
                {
                    screen->speedX[i] = 0.65f;
                }
                else if (screen->speedX[i] < -0.65f)
                {
                    screen->speedX[i] = -0.65f;
                }
                if (screen->speedY[i] > 0.65f)
                {
                    screen->speedY[i] = 0.65f;
                }
                else if (screen->speedY[i] < -0.65f)
                {
                    screen->speedY[i] = -0.65f;
                }
            }
        }
    }
    screen->distance += ticks * 0.002f;
    for (i = 0; i < 4; i++)
    {
        if (screen->alive[i] == 1)
        {
            f32 dx = screen->speedX[i] * (ticks / 1000.0f);
            f32 dy = screen->speedY[i] * (ticks / 1000.0f);
            f32 layer = func_80013358(&screen->kids[i]) + (0.0f - dy) * 1024.0f;
            Body *body;

            if (func_800C889C(screen, i, dy) == 1)
            {
                dy = 0.0f;
            }
            if (func_800C7130(screen, i, dx, layer) == 1)
            {
                dx = 0.0f;
                if (layer > 512.0f)
                {
                    if (func_8001BA20(screen->unk52) == 0 && screen->unk6F9C[i] == 1)
                    {
                        func_8001B838(screen->unk52, 0);
                    }
                    screen->speedY[i] = 0.0f;
                    screen->unk6F9C[i] = 0;
                    screen->goUp[i] = 0;
                }
            }
            else
            {
                screen->unk6F9C[i] = 1;
                dx = dy * 0.32f * 4.0f * (screen->x[i] - 0.5f);
            }
            dx += screen->speedX[i] * (ticks / 1000.0f);
            dy = screen->speedY[i] * (ticks / 1000.0f);
            if (screen->over == 0 && func_800C7310(screen, i, dx, dy) == 1)
            {
                dx += screen->speedX[i] * (ticks * 0.001f);
                dy = screen->speedY[i] * (ticks * 0.001f);
            }
            screen->x[i] += dx;
            screen->y[i] += dy;
            if (screen->jump[i] != 0)
            {
                switch (screen->jump[i])
                {
                case 1:
                    if (func_800109F8(&screen->jumps[i], ticks * 0.001f) == 1)
                    {
                        if (func_8005B230() % 3 == 0)
                        {
                            func_8001B838(screen->unk11E[i], 0);
                        }
                        screen->jumpWait[i] = 750;
                        screen->jump[i] = 0;
                    }
                    break;
                case 2:
                    if (func_800109F8(&screen->jumps[i], ticks * 0.0015f) == 1)
                    {
                        if (func_8005B230() % 3 == 0)
                        {
                            func_8001B838(screen->unk11E[i], 0);
                        }
                        screen->jumpWait[i] = 750;
                        screen->jump[i] = 0;
                    }
                    break;
                }
                screen->y[i] = func_80010A64(&screen->jumps[i]);
            }
            else
            {
                screen->speedX[i] *= 1.0f - ticks / 250.0f;
                screen->speedY[i] *= 1.0f - ticks / 250.0f;
                if (screen->over == 0)
                {
                    screen->speedY[i] -= ticks / 1000.0f * 0.2f;
                }
            }
            body = func_800156EC(func_800421C0(), &screen->kids[i]);
            if (body != NULL)
            {
                func_80014850(body, screen->x[i], screen->y[i]);
            }
        }
    }
}
#endif

/* Put a rock at the top of the hill */
void func_800C5CEC(AvalancheScreen *screen, f32 ticks, Rock *rock)
{
    Body *body;
    Actor *actor;
    f32 x;

    if (screen->over == 1)
    {
        return;
    }
    body = func_80015554(func_800421C0(), &screen->obstacles[screen->next]);
    screen->next = (screen->next + 1) % 100;
    if (body == NULL)
    {
        return;
    }
    func_80014C20(body, rock->type);
    actor = body->actor;
    if (actor == NULL)
    {
        return;
    }
    func_80013350(actor, 0);
    func_80012FCC(actor, 0);
    func_800134BC(actor, 1);
    func_800134A8(actor, 1);
    switch (rock->type)
    {
    case 12:
        func_8001B838(screen->unk54, 0);
        func_80013220(actor, &D_800CB6C0, 1);
        break;
    case 20:
        func_8001B838(screen->unk56, 0);
        func_80013220(actor, &D_800CB6D0, 1);
        break;
    case 16:
        func_8001B838(screen->unk58, 0);
        func_80013220(actor, &D_800CB6E0, 1);
        break;
    case 0:
        func_80013220(actor, &D_800CB640, 1);
        break;
    case 3:
        func_80013220(actor, &D_800CB610, 1);
        break;
    case 4:
        func_80013220(actor, &D_800CB620, 1);
        func_80012FCC(actor, 1);
        break;
    case 5:
        func_80013220(actor, &D_800CB630, 1);
        func_80012FCC(actor, 1);
        break;
    case 6:
        func_80013220(actor, &D_800CB660, 1);
        break;
    case 7:
        func_80013220(actor, &D_800CB670, 1);
        break;
    case 8:
        func_80013220(actor, &D_800CB680, 1);
        break;
    case 9:
        func_80013220(actor, &D_800CB690, 1);
        break;
    case 10:
        func_80013220(actor, &D_800CB6A0, 1);
        func_80010214(&screen->slide, 0.0f, 1.0f);
        break;
    default:
        return;
    }
    func_80013514(actor, rock->type);
    func_80014810(body, 4);
    if (rock->type == 12 || rock->type == 20 || rock->type == 16)
    {
        if (rock->x > 0.0f)
        {
            func_800149D4(body, -0.27f);
            func_80014818(body, 1.1f, 0.9f);
        }
        else
        {
            func_800149D4(body, 0.27f);
            func_80014818(body, -0.1f, 0.9f);
        }
        func_800149C0(body, -0.1f);
        func_80014998(body, 0.0f);
        func_80014A24(body, 1);
    }
    else
    {
        x = rock->x * 0.725f * 0.25f;
        func_80014998(body, -0.7f);
        func_800149D4(body, x * -0.32f);
        func_80014818(body, x + 0.5f, 1.4f);
        func_800149C0(body, 0.18f);
        func_80014A24(body, 1);
    }
}

/* Update the kids: size, layer, animation, and what happens after a crash
 *
 * Not matching: two registers are swapped, and one constant is loaded again.
 * Build with -DNON_MATCHING to use it. */
#ifndef NON_MATCHING
INCLUDE_ASM("asm/avalanch/nonmatchings/screen", func_800C60A4);
#else
void func_800C60A4(AvalancheScreen *screen, f32 ticks)
{
    u8 i;
    u8 j;

    for (i = 0; i < 4; i++)
    {
        Body *body = func_800156EC(func_800421C0(), &screen->kids[i]);
        s32 ended;
        s32 caught;

        if (screen->hit[i] != NULL && func_800134B0(screen->hit[i]) == 0)
        {
            screen->hit[i] = NULL;
        }
        if (body != NULL)
        {
            if (screen->jump[i] == 0)
            {
                f32 y = screen->y[i];
                f32 layer = (1.0f - y) * 1024.0f;
                f32 scale;

                if (func_80013288(&screen->kids[i]) != &D_800CB530)
                {
                    func_80013350(&screen->kids[i], layer + 20.0f);
                }
                scale = (y - 0.375f) / 0.625f * 0.65f + 0.85f;
                scale = scale > 1.5f ? 1.5f : scale;
                scale = scale < 0.85f ? 0.85f : scale;
                func_80014B20(body, scale);
                func_80014B50(body, scale);
            }
            ended = func_80012FD4(&screen->kids[i], 0, ticks);
            caught = func_800C8FA0(screen, &screen->kids[i]);
            if (caught == 1 && screen->jump[i] == 0)
            {
                screen->speedX[i] = 0.0f;
                screen->alive[i] = 0;
                screen->speedY[i] = 0.0f;
                if (screen->percent[i] < 0)
                {
                    screen->percent[i] = screen->rock * 100 / screen->rockCount;
                    screen->percent[i] = screen->percent[i] < 0 ? 0 : screen->percent[i];
                    screen->percent[i] = screen->percent[i] > 100 ? 100 : screen->percent[i];
                }
                if (func_80013288(&screen->kids[i]) != &D_800CB4C0)
                {
                    if (func_80013288(&screen->kids[i]) != &D_800CB550)
                    {
                        func_80013220(&screen->kids[i], &D_800CB550, 1);
                    }
                }
                else if (ended == 1)
                {
                    func_8001B838(screen->unk14E[i], 0);
                    func_80014960(body, 1);
                    func_800134BC(&screen->kids[i], 0);
                    func_800134A8(&screen->kids[i], 0);
                    func_80012FD4(&screen->kids[i], 0, 0.0f);
                    screen->left--;
                    if (screen->left <= 0)
                    {
                        func_80010214(&screen->slide, 0.0f, 1.0f);
                        screen->over = 1;
                        func_800C8E28(screen);
                    }
                }
            }
            if (screen->alive[i] == 0)
            {
                Actor *kid = &screen->kids[i];

                if (func_800134B0(kid) == 1)
                {
                    if (func_80013288(kid) == &D_800CB530)
                    {
                        if (screen->hit[i] == NULL || ended == 1 || func_800133A8(screen->hit[i]) < screen->y[i])
                        {
                            func_80014960(body, 1);
                            func_800134BC(kid, 0);
                            func_800134A8(kid, 0);
                            func_80012FD4(kid, 0, 0.0f);
                            screen->percent[i] = screen->rock * 100 / screen->rockCount;
                            screen->percent[i] = screen->percent[i] < 0 ? 0 : screen->percent[i];
                            screen->percent[i] = screen->percent[i] > 100 ? 100 : screen->percent[i];
                            screen->left--;
                            if (screen->left <= 0)
                            {
                                func_80010214(&screen->slide, 0.0f, 1.0f);
                                screen->over = 1;
                                func_800C8E28(screen);
                            }
                        }
                    }
                    else if (caught == 0 && func_80013288(kid) != &D_800CB4C0)
                    {
                        s32 moved = 0;

                        if (func_80013288(kid) == &D_800CB530)
                        {
                            screen->y[i] += ticks * -0.00015f;
                        }
                        else if (screen->hit[i] != NULL)
                        {
                            Body *other = func_800156EC(func_800421C0(), screen->hit[i]);

                            if (other != NULL)
                            {
                                f32 scale;

                                screen->x[i] = func_80014918(other);
                                screen->y[i] = func_80014924(other);
                                moved = 1;
                                scale = (screen->y[i] - 0.375f) / 0.625f;
                                screen->x[i] += screen->offsets[i].x * scale;
                                screen->y[i] += screen->offsets[i].y * scale;
                            }
                        }
                        if (moved == 0)
                        {
                            screen->y[i] += ticks * -0.0007f;
                        }
                        func_80014850(body, screen->x[i], screen->y[i]);
                    }
                }
            }
            else if (screen->speedX[i] >= 0.04f)
            {
                func_80013220(&screen->kids[i], &D_800CB510, 0);
            }
            else if (screen->speedX[i] <= -0.04f)
            {
                func_80013220(&screen->kids[i], &D_800CB500, 0);
            }
            else if (screen->over == 1)
            {
                screen->percent[i] = 100;
                func_80013220(&screen->kids[i], &D_800CB560, 0);
            }
            else if (ended == 1 && screen->over == 0)
            {
                screen->unk6EE8[i] -= ticks;
                if (screen->unk6EE8[i] <= 0.0f)
                {
                    screen->unk6EE8[i] = func_8005B230() % 5000;
                    func_800C877C(screen, i);
                }
            }
        }
    }
    for (j = 0; j < 3; j++)
    {
        for (i = 0; i < 5; i++)
        {
            func_80012FD4(&screen->hills[i][j], 0, ticks);
        }
    }
    for (i = 0; i < 4; i++)
    {
        func_80012FD4(&screen->unk6BD4[i], 0, ticks);
    }
    for (i = 0; i < 6; i++)
    {
        func_80012FD4(&screen->crowd[i], 0, ticks);
    }
    func_80012FD4(&screen->unk16D8[0], 0, ticks);
    func_80012FD4(&screen->unk16D8[1], 0, ticks);
    func_80012FD4(&screen->unkCE4[0], 0, ticks);
    func_80012FD4(&screen->unkCE4[1], 0, ticks);
    func_80012FD4(&screen->unk8A68, 0, 0.0f);
    for (i = 0; i < 8; i++)
    {
        func_80012FD4(&screen->unk8448[i], 0, 0.0f);
    }
}
#endif

/* Update the things on the hill */
void func_800C6BC8(AvalancheScreen *screen, f32 ticks)
{
    u16 i;

    for (i = 0; i < 100; i++)
    {
        if (func_800134B0(&screen->obstacles[i]) != 0)
        {
            Body *body = func_800156EC(func_800421C0(), &screen->obstacles[i]);

            if (body != NULL)
            {
                s32 type = func_80014C28(body);
                f32 scale = (func_80014924(body) - 0.375f) / 1.025f * 0.55f + 0.45f;
                f32 layer;

                scale = scale > 1.0f ? 1.0f : scale;
                scale = scale < 0.45f ? 0.45f : scale;
                if (type == 3)
                {
                    scale *= 1.75f;
                }
                else if (type == 16 || type == 12 || type == 20)
                {
                    scale *= 1.25f;
                }
                func_80014B20(body, scale);
                func_80014B50(body, scale);
                layer = (1.0f - func_800133A8(&screen->obstacles[i])) * 1024.0f;
                if (type == 4)
                {
                    func_80013350(&screen->obstacles[i], 1026);
                }
                else if (type == 5)
                {
                    func_80013350(&screen->obstacles[i], 1024);
                }
                else
                {
                    func_80013350(&screen->obstacles[i], layer);
                }
                if (type == 4 || type == 5)
                {
                    if (func_800C8FA0(screen, &screen->obstacles[i]) == 1)
                    {
                        func_80014960(body, 1);
                        func_800134BC(&screen->obstacles[i], 0);
                        func_800134A8(&screen->obstacles[i], 0);
                        func_80012FD4(&screen->obstacles[i], 0, 0.0f);
                    }
                }
                else if (type != 24)
                {
                    if (func_800C8FA0(screen, &screen->obstacles[i]) == 1)
                    {
                        f32 y;

                        if (type == 10)
                        {
                            screen->over = 1;
                            func_800C8E28(screen);
                        }
                        y = D_800CB9A0.bottom;
                        func_80014818(body, func_8001339C(&screen->obstacles[i]), y);
                        func_800149C0(body, 0.0f);
                        func_80014998(body, 0.0f);
                        func_800149D4(body, 0.0f);
                        func_80014BF8(body, 0.0f);
                        func_80014C00(body, 0.0f);
                        func_80014A24(body, 0);
                        func_80014A10(body, 150.0f);
                        func_80014C20(body, 24);
                        func_80013220(&screen->obstacles[i], &D_800CB720, 1);
                    }
                }
                func_80012FD4(&screen->obstacles[i], 0, ticks);
            }
        }
    }
}

/* Keep a kid between the left and right sides. Returns 1 at a side */
s32 func_800C7130(AvalancheScreen *screen, u8 kid, f32 step, f32 layer)
{
    if (layer <= 512.0f)
    {
        if (screen->x[kid] + step <= 0.05f)
        {
            screen->speedX[kid] = screen->speedX[kid] < 0.0f ? 0.0f : screen->speedX[kid];
            return 1;
        }
        if (screen->x[kid] + step >= 0.95f)
        {
            screen->speedX[kid] = screen->speedX[kid] > 0.0f ? 0.0f : screen->speedX[kid];
            return 1;
        }
    }
    else
    {
        f32 margin = (layer - 512.0f) * (1.0f / 1024.0f) * 1.1f;

        if (screen->x[kid] + step < margin + 0.05f)
        {
            screen->speedX[kid] = screen->speedX[kid] < 0.0f ? 0.0f : screen->speedX[kid];
            return 1;
        }
        if (screen->x[kid] + step > 0.95f - margin)
        {
            screen->speedX[kid] = screen->speedX[kid] > 0.0f ? 0.0f : screen->speedX[kid];
            return 1;
        }
    }
    return 0;
}

/* Push two kids apart. Returns 1 if they touch */
s32 func_800C7310(AvalancheScreen *screen, u8 kid, f32 dx, f32 dy)
{
    u8 i;

    for (i = 0; i < 4; i++)
    {
        if (i != kid && screen->alive[i] == 1)
        {
            s16 mine = func_80013358(&screen->kids[kid]);
            s16 other = func_80013358(&screen->kids[i]);

            if (func_800568B8((f32)mine - (f32)other) > 100.0f)
            {
                continue;
            }
            if (screen->jump[kid] != 0)
            {
                func_80013514(&screen->kids[i], 0);
            }
            else
            {
                func_80013514(&screen->kids[i], 1);
            }
            if (func_80012270(&screen->kids[i], &screen->kids[kid], dx, dy) == 1)
            {
                f32 speed;

                if (func_8001339C(&screen->kids[i]) < func_8001339C(&screen->kids[kid]))
                {
                    screen->speedX[i] = -0.1625f;
                    screen->speedX[kid] = 0.1625f;
                }
                else
                {
                    screen->speedX[i] = 0.1625f;
                    screen->speedX[kid] = -0.1625f;
                }
                speed = screen->speedY[kid];
                screen->speedY[kid] = screen->speedY[i];
                screen->speedY[i] = speed;
                func_80013514(&screen->kids[kid], 1);
                func_80013514(&screen->kids[i], 1);
                return 1;
            }
            func_80013514(&screen->kids[kid], 1);
            func_80013514(&screen->kids[i], 1);
        }
    }
    return 0;
}

/* What happens to a kid that touches something
 *
 * Not matching: two stack slots are swapped.
 * Build with -DNON_MATCHING to use it. */
#ifndef NON_MATCHING
INCLUDE_ASM("asm/avalanch/nonmatchings/screen", func_800C75B0);
/* The jump table of the things on the hill */
const u32 jtbl_800CB914[21] __attribute__((aligned(8))) =
{
    0x800C76F4, 0x800C7F58, 0x800C7F58, 0x800C77A4, 0x800C7730, 0x800C7730, 0x800C77A4, 0x800C7868,
    0x800C788C, 0x800C79A0, 0x800C7F58, 0x800C7F58, 0x800C7CB8, 0x800C7F58, 0x800C7F58, 0x800C7F58,
    0x800C7B70, 0x800C7F58, 0x800C7F58, 0x800C7F58, 0x800C7E0C
};
#else
void func_800C75B0(AvalancheScreen *screen, f32 ticks, u8 kid)
{
    Body *body = NULL;
    Actor *actor;
    f32 scale;

    func_800156EC(func_800421C0(), &screen->kids[kid]);
    body = func_800C8C14(&screen->kids[kid], NULL);
    while (body != NULL)
    {
        actor = body->actor;
        switch (func_80014C28(body))
        {
        case 0:
            func_8001B838(screen->unk4E, 0);
            func_80013220(actor, &D_800CB650, 0);
            func_80014C20(body, 26);
            break;
        case 4:
        case 5:
            func_8001B838(screen->unk62, 0);
            func_8001B838(screen->unk66[kid], 0);
            screen->alive[kid] = 0;
            func_80013220(&screen->kids[kid], &D_800CB530, 0);
            func_80013350(&screen->kids[kid], 1025);
            screen->hit[kid] = actor;
            screen->offsets[kid].x = screen->x[kid] - func_80014918(body);
            screen->offsets[kid].y = screen->y[kid] - func_80014924(body);
            break;
        case 3:
        case 6:
            func_8001B838(screen->unk60, 0);
            func_8001B838(screen->unk6E[kid], 0);
            screen->alive[kid] = 0;
            func_80013220(&screen->kids[kid], &D_800CB540, 0);
            screen->speedX[kid] = 0.0f;
            screen->speedY[kid] = 0.0f;
            screen->hit[kid] = actor;
            screen->offsets[kid].x = screen->x[kid] - func_80014918(body);
            screen->offsets[kid].y = screen->y[kid] - func_80014924(body);
            break;
        case 7:
            func_800C542C(screen, kid, 1);
            break;
        case 8:
            if (func_8001BA20(screen->unk5A) == 0)
            {
                func_8001B838(screen->unk5C, 0);
            }
            if (func_8005B230() % 3 == 0 && func_800C9158(screen, kid) == 0)
            {
                func_8001B838(screen->unkC6[kid][func_8005B230() % 5], 0);
            }
            screen->bigItems[kid]++;
            scale = func_80014B80(body);
            func_80014818(body, func_8001339C(actor), func_800133A8(actor));
            func_80014998(body, 0.0f);
            func_800149D4(body, 0.0f);
            func_80014C80(body, scale, scale);
            func_80014BF8(body, 0.0f);
            func_80014C00(body, 0.0f);
            func_80014A24(body, 0);
            func_80014A10(body, 250.0f);
            func_80013220(actor, &D_800CB6B0, 1);
            func_80014C20(body, 24);
            break;
        case 9:
            if (func_8001BA20(screen->unk5A) == 0)
            {
                func_8001B838(screen->unk5A, 0);
            }
            if (func_8005B230() % 3 == 0 && func_800C90CC(screen, kid) == 0)
            {
                func_8001B838(screen->unk76[kid][func_8005B230() % 5], 0);
            }
            screen->smallItems[kid]++;
            scale = func_80014B80(body);
            func_80014818(body, func_8001339C(actor), func_800133A8(actor));
            func_80014998(body, 0.0f);
            func_800149D4(body, 0.0f);
            func_80014C80(body, scale, scale);
            func_80014BF8(body, 0.0f);
            func_80014C00(body, 0.0f);
            func_80014A24(body, 0);
            func_80014A10(body, 250.0f);
            func_80013220(actor, &D_800CB6B0, 1);
            func_80014C20(body, 24);
            break;
        case 16:
            func_8001B838(screen->unk5E, 0);
            func_8001B838(screen->unk58, 0);
            func_8001B838(screen->unk136[kid], 0);
            screen->alive[kid] = 0;
            func_80013220(&screen->kids[kid], &D_800CB540, 0);
            screen->hit[kid] = actor;
            screen->offsets[kid].x = screen->x[kid] - func_80014918(body);
            screen->offsets[kid].y = screen->y[kid] - func_80014924(body);
            func_800149D4(body, (func_8001339C(actor) - 0.5f) * -0.2f);
            func_800149FC(body, 0.0f);
            func_80014998(body, -0.35f);
            func_800149C0(body, 0.0f);
            func_80014818(body, func_8001339C(actor), func_800133A8(actor));
            func_80013220(actor, &D_800CB700, 0);
            break;
        case 12:
            func_8001B838(screen->unk5E, 0);
            func_8001B838(screen->unk54, 0);
            func_8001B838(screen->unk126[kid], 0);
            screen->alive[kid] = 0;
            func_80013220(&screen->kids[kid], &D_800CB540, 0);
            screen->hit[kid] = actor;
            screen->offsets[kid].x = screen->x[kid] - func_80014918(body);
            screen->offsets[kid].y = screen->y[kid] - func_80014924(body);
            func_800149D4(body, (func_8001339C(actor) - 0.5f) * -0.2f);
            func_800149FC(body, 0.0f);
            func_80014998(body, -0.35f);
            func_800149C0(body, 0.0f);
            func_80014818(body, func_8001339C(actor), func_800133A8(actor));
            func_80013220(actor, &D_800CB6F0, 0);
            break;
        case 20:
            func_8001B838(screen->unk5E, 0);
            func_8001B838(screen->unk56, 0);
            func_8001B838(screen->unk12E[kid], 0);
            screen->alive[kid] = 0;
            func_80013220(&screen->kids[kid], &D_800CB540, 0);
            screen->hit[kid] = actor;
            screen->offsets[kid].x = screen->x[kid] - func_80014918(body);
            screen->offsets[kid].y = screen->y[kid] - func_80014924(body);
            func_800149D4(body, (func_8001339C(actor) - 0.5f) * -0.2f);
            func_800149FC(body, 0.0f);
            func_80014998(body, -0.35f);
            func_800149C0(body, 0.0f);
            func_80014818(body, func_8001339C(actor), func_800133A8(actor));
            func_80013220(actor, &D_800CB710, 0);
            break;
        }
        body = func_800C8C14(&screen->kids[kid], body);
    }
}
#endif

/* Move the four that cross the hills behind */
void func_800C809C(AvalancheScreen *screen, f32 ticks)
{
    u8 i;

    screen->unk9374 -= ticks;
    for (i = 0; i < 4; i++)
    {
        if (func_800134B0(&screen->unk6BD4[i]) == 0)
        {
            if (screen->unk9374 <= 0.0f)
            {
                s32 row = func_8005B230() % 3;
                f32 from = (func_8005B230() % 1000) / 1000.0f;
                f32 to;
                f32 y;
                Body *body;

                if (from > 0.5f)
                {
                    to = from - 0.1f;
                }
                else
                {
                    to = from + 0.1f;
                }
                y = row * 0.12f;
                body = func_800156EC(func_800421C0(), &screen->unk6BD4[i]);
                screen->unk9374 = func_8005B230() % 2000;
                func_80010214(&screen->unk9344[i], from, to);
                func_80014850(body, from, y);
                func_800134A8(&screen->unk6BD4[i], 1);
                func_800134BC(&screen->unk6BD4[i], 1);
                func_80013350(&screen->unk6BD4[i], func_80013358(&screen->hills[0][row]) - 1);
            }
        }
        else if (func_80010250(&screen->unk9344[i], ticks / 1000.0f) == 0)
        {
            Body *body = func_800156EC(func_800421C0(), &screen->unk6BD4[i]);
            f32 y = (func_8005B230() % 100) / 50.0f - 1.0f;

            y *= func_80041FF0() * 0.005f;
            y += func_80014924(body);
            func_80014850(body, func_800102BC(&screen->unk9344[i]), y);
        }
        else
        {
            func_800134A8(&screen->unk6BD4[i], 0);
            func_800134BC(&screen->unk6BD4[i], 0);
        }
    }
}

/* Load the scene */
void func_800C8448(AvalancheScreen *screen, Node *root)
{
    Node *sheet;
    u8 i;

    D_800CBBC0 = root;
    func_800C0DC4(screen);
    func_80073FC0(2);
    sheet = func_800744A0(2);
    func_800114F0(&D_800CB9A0, root, func_80071748(root, 33));
    func_800C1C6C(screen, sheet);
    func_800C2060(screen, root);
    func_800C8538(screen, root);
    func_800C0768(screen);
    screen->unk8B2C = func_80071748(root, 52);
    func_80071584(screen->unk8B2C, 0);
    for (i = 0; i < 4; i++)
    {
        func_80045D4C(i, 1);
    }
    func_8007405C(2);
}

/* Prepare the things on the hill */
void func_800C8538(AvalancheScreen *screen, Node *root)
{
    Node *node;
    u16 i;

    node = func_80071748(root, 36);
    node->layer = 10000;
    screen->next = 0;
    for (i = 0; i < 100; i++)
    {
        func_800118B4(&screen->obstacles[i], screen->obstacleFrames, D_800CB9B0, 25);
        func_80013044(&screen->obstacles[i], node);
        func_80013528(&screen->obstacles[i], 4, 1);
        func_800134A8(&screen->obstacles[i], 0);
        func_800134BC(&screen->obstacles[i], 0);
    }
}

/* Prepare the pictures of the start */
void func_800C8614(AvalancheScreen *screen, Node *root)
{
    func_800118B4(&screen->unk8A68, &screen->unk842C, NULL, 0);
    func_80013044(&screen->unk8A68, func_80071748(root, 45));
    func_800130D0(&screen->unk8A68);
    func_80013528(&screen->unk8A68, 2, 0);
    func_80012FA4(&screen->unk8A68, 4, 1);
    func_80012FD4(&screen->unk8A68, 0, 0.0f);
    func_800118B4(&screen->unk1614, NULL, NULL, 0);
    func_80013044(&screen->unk1614, func_80071748(root, 44));
    func_800130D0(&screen->unk1614);
    func_80013528(&screen->unk1614, 2, 0);
    func_80012FD4(&screen->unk1614, 1, 0.0f);
}

/* Count down. Returns 1 at the end */
s32 func_800C8714(AvalancheScreen *screen, f32 ticks)
{
    screen->countdown -= ticks;
    return screen->countdown <= 0.0f;
}

/* Go to the results */
void func_800C8754(AvalancheScreen *screen, f32 ticks)
{
    func_80076FB4();
    func_800760B4(3);
}

/* Now and then, another animation for a kid */
void func_800C877C(AvalancheScreen *screen, u16 kid)
{
    s32 kind = func_8005B230() % 3;

    if (screen->alive[kid] == 1)
    {
        switch (kind)
        {
        case 0:
            func_80013220(&screen->kids[kid], &D_800CB4D0, 0);
            break;
        case 1:
            func_80013220(&screen->kids[kid], &D_800CB4E0, 0);
            break;
        case 2:
            func_80013220(&screen->kids[kid], &D_800CB4F0, 0);
            break;
        }
    }
}

/* Keep a kid between the top and bottom. Returns 1 at a side */
s32 func_800C889C(AvalancheScreen *screen, u8 kid, f32 step)
{
    if (screen->y[kid] + step <= 0.375f)
    {
        screen->speedY[kid] = screen->speedY[kid] < 0.0f ? 0.0f : screen->speedY[kid];
        return 1;
    }
    if (screen->y[kid] + step >= 1.0f)
    {
        screen->speedY[kid] = screen->speedY[kid] > 0.0f ? 0.0f : screen->speedY[kid];
        return 1;
    }
    return 0;
}

/* Update the rocks */
void func_800C8980(AvalancheScreen *screen, f32 ticks)
{
    func_800C89A0(screen, ticks);
}

/* Let the rocks go when it is their time */
void func_800C89A0(AvalancheScreen *screen, f32 ticks)
{
    Rock *rock;

    if (screen->rock >= screen->rockCount)
    {
        return;
    }
    rock = &screen->rocks[screen->rock];
    while (rock->distance <= screen->distance)
    {
        func_800C5CEC(screen, ticks, rock);
        if (rock->type == 4)
        {
            Rock second;
            char pad[STACK_PAD(second)];

            second.x = rock->x;
            second.distance = rock->distance;
            second.type = 5;
            func_800C5CEC(screen, ticks, &second);
        }
        screen->rock++;
        rock++;
        if (screen->rock >= screen->rockCount)
        {
            return;
        }
    }
}

/* Animate all the pictures */
void func_800C8A74(AvalancheScreen *screen)
{
    func_8001019C(screen->unk7F08, 2);
    func_8001019C(screen->crowdFrames[0], 24);
    func_8001019C(screen->kidFrames[0], 88);
    func_8001019C(screen->hillFrames[0], 9);
    func_8001019C(screen->unk7E28[0], 4);
    func_8001019C(screen->unk7E98[0], 4);
    func_8001019C(screen->obstacleFrames, 25);
    func_8001019C(screen->unk81FC, 4);
    func_8001019C(screen->unk834C, 8);
    func_8001019C(&screen->unk842C, 1);
    func_8001019C(screen->faceFrames[0], 8);
}

/* Update the actors */
void func_800C8B28(AvalancheScreen *screen, f32 ticks)
{
    func_800C60A4(screen, ticks);
    func_800C6BC8(screen, ticks);
}

/* See what each kid touches */
void func_800C8B64(AvalancheScreen *screen, f32 ticks)
{
    u8 i;

    for (i = 0; i < 4; i++)
    {
        if (screen->alive[i] == 1 && screen->jump[i] == 0)
        {
            func_800C75B0(screen, ticks, i);
        }
    }
}

/* Would two kids be close to each other after a move? */
inline s32 func_800C8D3C(AvalancheScreen *screen, u8 a, u8 b, f32 dx, f32 dy)
{
    dx = screen->x[a] - (screen->x[b] + dx);
    dy = screen->y[a] - (screen->y[b] + dy);
    if (func_800568B8(dx) < 0.08f && func_800568B8(dy) < 0.08f)
    {
        return 1;
    }
    return 0;
}

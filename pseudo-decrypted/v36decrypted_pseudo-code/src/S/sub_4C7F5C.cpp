//
// Group: sub_4C7F5C
// Total functions: 1
//

//----- (00000000004C7F5C) ----------------------------------------------------
__int64 __fastcall _sub_4C7F5C(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v6; // x10
  __int64 v7; // x17
  __int64 v8; // x25
  __int64 v9; // x8
  __int64 v10; // x8
  __int64 v11; // x9

  *(a6 + 1200) = 0;
  *(a6 + 1184) = 0u;
  *(a6 + 1168) = 0u;
  *(a6 + 1152) = 0u;
  *(a6 + 1136) = 0u;
  *(a6 + 1120) = 0u;
  *(a6 + 1104) = 0u;
  *(a6 + 1088) = 0u;
  *(a6 + 1072) = 0u;
  *(a6 + 1056) = 0u;
  *(a6 + 1040) = 0u;
  *(a6 + 1024) = 0u;
  *(a6 + 1008) = 0u;
  *(a6 + 992) = 0u;
  *(a6 + 976) = 0u;
  *(a6 + 960) = 0u;
  *(v7 + 3776) = xmmword_BA7018;
  *(v7 + 3792) = xmmword_BA7028;
  *(v7 + 3808) = xmmword_BA7038;
  *(v7 + 3824) = xmmword_BA7048;
  *(v7 + 3656) = &off_BA7058;
  *(v7 + 3696) = &unk_F159;
  *(v7 + 3624) = &off_BA6FF8;
  v9 = 3;
  if ( *(v8 + 5012) )
    v9 = 1;
  *(v7 + 4048) = v9;
  v10 = ~v9;
  v11 = (_sub_4C8E00 & v10) - v6;
  if ( (_sub_4C8E00 & v10) == 0 )
    v11 -= v6;
  return ((v11 + v6))();
}
// 4C7FAC: variable 'v7' is possibly undefined
// 4C8DC4: variable 'v8' is possibly undefined
// 4C8DE4: variable 'v6' is possibly undefined
// BA6FF8: using guessed type _UNKNOWN *off_BA6FF8;
// BA7018: using guessed type __int128 xmmword_BA7018;
// BA7028: using guessed type __int128 xmmword_BA7028;
// BA7038: using guessed type __int128 xmmword_BA7038;
// BA7048: using guessed type __int128 xmmword_BA7048;
// BA7058: using guessed type _UNKNOWN *off_BA7058;

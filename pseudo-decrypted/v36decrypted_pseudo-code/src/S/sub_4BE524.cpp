//
// Group: sub_4BE524
// Total functions: 1
//

//----- (00000000004BE524) ----------------------------------------------------
__int64 _sub_4BE524()
{
  __int64 v0; // x10
  __int64 v1; // x14
  __int64 v2; // x23
  __int64 v3; // x25
  __int64 v4; // x8
  __int64 v5; // x8
  __int64 v6; // x9

  *(v2 + 1200) = 0;
  *(v2 + 1184) = 0u;
  *(v2 + 1168) = 0u;
  *(v2 + 1152) = 0u;
  *(v2 + 1136) = 0u;
  *(v2 + 1120) = 0u;
  *(v2 + 1104) = 0u;
  *(v2 + 1088) = 0u;
  *(v2 + 1072) = 0u;
  *(v2 + 1056) = 0u;
  *(v2 + 1040) = 0u;
  *(v2 + 1024) = 0u;
  *(v2 + 1008) = 0u;
  *(v2 + 992) = 0u;
  *(v2 + 976) = 0u;
  *(v2 + 960) = 0u;
  *(v1 + 3776) = xmmword_BA7018;
  *(v1 + 3792) = xmmword_BA7028;
  *(v1 + 3808) = xmmword_BA7038;
  *(v1 + 3824) = xmmword_BA7048;
  *(v1 + 3656) = &off_BA7058;
  *(v1 + 3696) = &unk_F159;
  *(v1 + 3624) = &off_BA6FF8;
  v4 = 3;
  if ( *(v3 + 3916) )
    v4 = 1;
  *(v1 + 4048) = v4;
  v5 = ~v4;
  v6 = (_sub_4BF3D8 & v5) - v0;
  if ( (_sub_4BF3D8 & v5) == 0 )
    v6 -= v0;
  return ((v6 + v0))();
}
// 4BE524: variable 'v2' is possibly undefined
// 4BE574: variable 'v1' is possibly undefined
// 4BF39C: variable 'v3' is possibly undefined
// 4BF3BC: variable 'v0' is possibly undefined
// BA6FF8: using guessed type _UNKNOWN *off_BA6FF8;
// BA7018: using guessed type __int128 xmmword_BA7018;
// BA7028: using guessed type __int128 xmmword_BA7028;
// BA7038: using guessed type __int128 xmmword_BA7038;
// BA7048: using guessed type __int128 xmmword_BA7048;
// BA7058: using guessed type _UNKNOWN *off_BA7058;

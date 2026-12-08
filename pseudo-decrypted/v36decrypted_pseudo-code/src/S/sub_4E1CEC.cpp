//
// Group: sub_4E1CEC
// Total functions: 1
//

//----- (00000000004E1CEC) ----------------------------------------------------
__int64 __fastcall _sub_4E1CEC(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v8; // x10
  __int64 v9; // x17
  __int64 v10; // x25
  __int64 v11; // x8
  __int64 v12; // x8
  __int64 v13; // x9

  *(a8 + 1200) = 0;
  *(a8 + 1184) = 0u;
  *(a8 + 1168) = 0u;
  *(a8 + 1152) = 0u;
  *(a8 + 1136) = 0u;
  *(a8 + 1120) = 0u;
  *(a8 + 1104) = 0u;
  *(a8 + 1088) = 0u;
  *(a8 + 1072) = 0u;
  *(a8 + 1056) = 0u;
  *(a8 + 1040) = 0u;
  *(a8 + 1024) = 0u;
  *(a8 + 1008) = 0u;
  *(a8 + 992) = 0u;
  *(a8 + 976) = 0u;
  *(a8 + 960) = 0u;
  *(v9 + 3248) = xmmword_BA7018;
  *(v9 + 3264) = xmmword_BA7028;
  *(v9 + 3280) = xmmword_BA7038;
  *(v9 + 3296) = xmmword_BA7048;
  *(v9 + 3128) = &off_BA7058;
  *(v9 + 3168) = &unk_F159;
  *(v9 + 3096) = &off_BA6FF8;
  v11 = 3;
  if ( *(v10 + 7732) )
    v11 = 1;
  *(v9 + 3520) = v11;
  v12 = ~v11;
  v13 = (_sub_4E2B90 & v12) - v8;
  if ( (_sub_4E2B90 & v12) == 0 )
    v13 -= v8;
  return ((v13 + v8))();
}
// 4E1D3C: variable 'v9' is possibly undefined
// 4E2B54: variable 'v10' is possibly undefined
// 4E2B74: variable 'v8' is possibly undefined
// BA6FF8: using guessed type _UNKNOWN *off_BA6FF8;
// BA7018: using guessed type __int128 xmmword_BA7018;
// BA7028: using guessed type __int128 xmmword_BA7028;
// BA7038: using guessed type __int128 xmmword_BA7038;
// BA7048: using guessed type __int128 xmmword_BA7048;
// BA7058: using guessed type _UNKNOWN *off_BA7058;

//
// Group: sub_4B4F48
// Total functions: 1
//

//----- (00000000004B4F48) ----------------------------------------------------
__int64 _sub_4B4F48()
{
  __int64 v0; // x10
  __int64 v1; // x13
  __int64 v2; // x19
  __int64 v3; // x25
  __int64 v4; // x8
  __int64 v5; // x8
  __int64 v6; // x9

  *(v2 + 144144) = 0;
  *(v2 + 144128) = 0u;
  *(v2 + 144112) = 0u;
  *(v2 + 144096) = 0u;
  *(v2 + 144080) = 0u;
  *(v2 + 144064) = 0u;
  *(v2 + 144048) = 0u;
  *(v2 + 144032) = 0u;
  *(v2 + 144016) = 0u;
  *(v2 + 144000) = 0u;
  *(v2 + 143984) = 0u;
  *(v2 + 143968) = 0u;
  *(v2 + 143952) = 0u;
  *(v2 + 143936) = 0u;
  *(v2 + 143920) = 0u;
  *(v2 + 143904) = 0u;
  *(v1 + 2048) = xmmword_BA4360;
  *(v1 + 2064) = xmmword_BA4370;
  *(v1 + 2080) = xmmword_BA4380;
  *(v1 + 2096) = xmmword_BA4390;
  *(v1 + 1928) = &off_BA43A0;
  *(v1 + 1968) = &PROT_INLINED_INFO__ZL8car25519Px____INLINED_IN_____Z25crypto_sign_open_originalPhPyPKhyS2_____BLOCK22907;
  *(v1 + 1896) = &off_BA4340;
  v4 = 3;
  if ( *(v3 + 3004) )
    v4 = 1;
  *(v1 + 2320) = v4;
  v5 = ~v4;
  v6 = (_sub_4B5DC4 & v5) - v0;
  if ( (_sub_4B5DC4 & v5) == 0 )
    v6 -= v0;
  return ((v6 + v0))();
}
// 4B4F50: variable 'v2' is possibly undefined
// 4B4FA0: variable 'v1' is possibly undefined
// 4B5D88: variable 'v3' is possibly undefined
// 4B5DA8: variable 'v0' is possibly undefined
// BA4340: using guessed type _UNKNOWN *off_BA4340;
// BA4360: using guessed type __int128 xmmword_BA4360;
// BA4370: using guessed type __int128 xmmword_BA4370;
// BA4380: using guessed type __int128 xmmword_BA4380;
// BA4390: using guessed type __int128 xmmword_BA4390;
// BA43A0: using guessed type _UNKNOWN *off_BA43A0;

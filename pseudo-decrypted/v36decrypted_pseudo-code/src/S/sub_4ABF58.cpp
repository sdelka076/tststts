//
// Group: sub_4ABF58
// Total functions: 1
//

//----- (00000000004ABF58) ----------------------------------------------------
__int64 __fastcall _sub_4ABF58(__int64 a1)
{
  __int64 v1; // x19
  __int64 v2; // x23
  __int64 v3; // x25
  __int64 v4; // x10
  __int64 v5; // x8
  __int64 v6; // x8
  __int64 v7; // x9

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
  v4 = v1 + 18624;
  *(v1 + 21872) = xmmword_B9F068;
  *(v1 + 21888) = xmmword_B9F078;
  *(v1 + 21904) = xmmword_B9F088;
  *(v1 + 21920) = xmmword_B9F098;
  *(v1 + 21752) = &off_B9F0A8;
  *(v1 + 21792) = &PROT_INLINED_INFO__ZL8car25519Px____INLINED_IN_____Z25crypto_sign_open_originalPhPyPKhyS2_____BLOCK20503;
  *(v1 + 21720) = &off_B9F048;
  v5 = 3;
  if ( *(v3 + 2292) )
    v5 = 1;
  *(v1 + 22144) = v5;
  v6 = ~v5;
  v7 = (_sub_4ACECC & v6) - v4;
  if ( (_sub_4ACECC & v6) == 0 )
    v7 -= v4;
  return ((v7 + v4))(a1, v1 + 73872);
}
// 4ABF58: variable 'v2' is possibly undefined
// 4ABFAC: variable 'v1' is possibly undefined
// 4ACE88: variable 'v3' is possibly undefined
// B9F048: using guessed type _UNKNOWN *off_B9F048;
// B9F068: using guessed type __int128 xmmword_B9F068;
// B9F078: using guessed type __int128 xmmword_B9F078;
// B9F088: using guessed type __int128 xmmword_B9F088;
// B9F098: using guessed type __int128 xmmword_B9F098;
// B9F0A8: using guessed type _UNKNOWN *off_B9F0A8;

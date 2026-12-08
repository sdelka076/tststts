//
// Group: sub_37853C
// Total functions: 1
//

//----- (000000000037853C) ----------------------------------------------------
__int64 __fastcall _sub_37853C(__int64 a1, __int64 a2)
{
  __int64 v2; // x10
  __int64 v3; // x16
  __int64 v4; // x25
  __int64 v5; // x8
  __int64 v6; // x8
  __int64 v7; // x9

  *(v3 + 400) = 0;
  *(v3 + 384) = 0u;
  *(v3 + 368) = 0u;
  *(v3 + 352) = 0u;
  *(v3 + 336) = 0u;
  *(v3 + 320) = 0u;
  *(v3 + 304) = 0u;
  *(v3 + 288) = 0u;
  *(v3 + 272) = 0u;
  *(v3 + 256) = 0u;
  *(v3 + 240) = 0u;
  *(v3 + 224) = 0u;
  *(v3 + 208) = 0u;
  *(v3 + 192) = 0u;
  *(v3 + 176) = 0u;
  *(v3 + 160) = 0u;
  *(a2 + 3248) = xmmword_BA47D8;
  *(a2 + 3264) = xmmword_BA47E8;
  *(a2 + 3280) = xmmword_BA47F8;
  *(a2 + 3296) = xmmword_BA4808;
  *(a2 + 3128) = &unk_BA4818;
  *(a2 + 3168) = &unk_DB41;
  *(a2 + 3096) = &unk_BA47B8;
  v5 = 3;
  if ( *(v4 + 3028) )
    v5 = 1;
  *(a2 + 3520) = v5;
  v6 = ~v5;
  v7 = (_sub_3793D8 & v6) - v2;
  if ( (_sub_3793D8 & v6) == 0 )
    v7 -= v2;
  return ((v7 + v2))();
}
// 37853C: variable 'v3' is possibly undefined
// 37939C: variable 'v4' is possibly undefined
// 3793BC: variable 'v2' is possibly undefined
// BA47D8: using guessed type __int128 xmmword_BA47D8;
// BA47E8: using guessed type __int128 xmmword_BA47E8;
// BA47F8: using guessed type __int128 xmmword_BA47F8;
// BA4808: using guessed type __int128 xmmword_BA4808;

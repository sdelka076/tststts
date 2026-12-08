//
// Group: sub_36D01C
// Total functions: 1
//

//----- (000000000036D01C) ----------------------------------------------------
__int64 __fastcall _sub_36D01C(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x10
  __int64 v4; // x16
  __int64 v5; // x25
  __int64 v6; // x8
  __int64 v7; // x8
  __int64 v8; // x9

  *(v4 + 400) = 0;
  *(v4 + 384) = 0u;
  *(v4 + 368) = 0u;
  *(v4 + 352) = 0u;
  *(v4 + 336) = 0u;
  *(v4 + 320) = 0u;
  *(v4 + 304) = 0u;
  *(v4 + 288) = 0u;
  *(v4 + 272) = 0u;
  *(v4 + 256) = 0u;
  *(v4 + 240) = 0u;
  *(v4 + 224) = 0u;
  *(v4 + 208) = 0u;
  *(v4 + 192) = 0u;
  *(v4 + 176) = 0u;
  *(v4 + 160) = 0u;
  *(a3 + 848) = xmmword_BA47D8;
  *(a3 + 864) = xmmword_BA47E8;
  *(a3 + 880) = xmmword_BA47F8;
  *(a3 + 896) = xmmword_BA4808;
  *(a3 + 728) = &unk_BA4818;
  *(a3 + 768) = &unk_DB41;
  *(a3 + 696) = &unk_BA47B8;
  v6 = 3;
  if ( *(v5 + 1988) )
    v6 = 1;
  *(a3 + 1120) = v6;
  v7 = ~v6;
  v8 = (_sub_36DEB8 & v7) - v3;
  if ( (_sub_36DEB8 & v7) == 0 )
    v8 -= v3;
  return ((v8 + v3))();
}
// 36D01C: variable 'v4' is possibly undefined
// 36DE7C: variable 'v5' is possibly undefined
// 36DE9C: variable 'v3' is possibly undefined
// BA47D8: using guessed type __int128 xmmword_BA47D8;
// BA47E8: using guessed type __int128 xmmword_BA47E8;
// BA47F8: using guessed type __int128 xmmword_BA47F8;
// BA4808: using guessed type __int128 xmmword_BA4808;

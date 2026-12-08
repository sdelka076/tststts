//
// Group: sub_376434
// Total functions: 1
//

//----- (0000000000376434) ----------------------------------------------------
__int64 __fastcall _sub_376434(__int64 a1, __int64 a2)
{
  __int64 v2; // x10
  __int64 v3; // x16
  __int64 v4; // x19
  __int64 v5; // x25
  __int64 v6; // x8
  __int64 v7; // x8
  __int64 v8; // x9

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
  *(a2 + 848) = *(a1 + 168);
  *(a2 + 864) = *(a1 + 184);
  *(a2 + 880) = *(a1 + 200);
  *(a2 + 896) = *(a1 + 216);
  *(a2 + 728) = v4 + 43048;
  *(a2 + 768) = *(a1 + 128);
  *(a2 + 696) = v4 + 42952;
  v6 = 3;
  if ( *(v5 + 2820) )
    v6 = 1;
  *(a2 + 1120) = v6;
  v7 = ~v6;
  v8 = (_sub_377274 & v7) - v2;
  if ( (_sub_377274 & v7) == 0 )
    v8 -= v2;
  return ((v8 + v2))();
}
// 376434: variable 'v3' is possibly undefined
// 3764A0: variable 'v4' is possibly undefined
// 377238: variable 'v5' is possibly undefined
// 377258: variable 'v2' is possibly undefined

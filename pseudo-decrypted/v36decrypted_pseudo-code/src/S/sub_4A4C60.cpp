//
// Group: sub_4A4C60
// Total functions: 1
//

//----- (00000000004A4C60) ----------------------------------------------------
__int64 __fastcall _sub_4A4C60(__int64 a1)
{
  __int64 v1; // x10
  __int64 v2; // x14
  __int64 v3; // x19
  __int64 v4; // x25
  __int64 v5; // x8
  __int64 v6; // x8
  __int64 v7; // x9

  *(v3 + 144144) = 0;
  *(v3 + 144128) = 0u;
  *(v3 + 144112) = 0u;
  *(v3 + 144096) = 0u;
  *(v3 + 144080) = 0u;
  *(v3 + 144064) = 0u;
  *(v3 + 144048) = 0u;
  *(v3 + 144032) = 0u;
  *(v3 + 144016) = 0u;
  *(v3 + 144000) = 0u;
  *(v3 + 143984) = 0u;
  *(v3 + 143968) = 0u;
  *(v3 + 143952) = 0u;
  *(v3 + 143936) = 0u;
  *(v3 + 143920) = 0u;
  *(v3 + 143904) = 0u;
  *(v2 + 176) = *(v3 + 141032);
  *(v2 + 192) = *(v3 + 141048);
  *(v2 + 208) = *(v3 + 141064);
  *(v2 + 224) = *(v3 + 141080);
  *(v2 + 56) = a1 + 104;
  *(v2 + 96) = *(v3 + 140992);
  *(v2 + 24) = a1 + 8;
  v5 = 3;
  if ( *(v4 + 1564) )
    v5 = 1;
  *(v2 + 448) = v5;
  v6 = ~v5;
  v7 = (_sub_4A5ADC & v6) - v1;
  if ( (_sub_4A5ADC & v6) == 0 )
    v7 -= v1;
  return ((v7 + v1))();
}
// 4A4C68: variable 'v3' is possibly undefined
// 4A4CB8: variable 'v2' is possibly undefined
// 4A5AA0: variable 'v4' is possibly undefined
// 4A5AC0: variable 'v1' is possibly undefined

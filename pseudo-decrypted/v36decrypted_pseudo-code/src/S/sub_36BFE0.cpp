//
// Group: sub_36BFE0
// Total functions: 1
//

//----- (000000000036BFE0) ----------------------------------------------------
__int64 __fastcall _sub_36BFE0(__int64 a1)
{
  __int64 v1; // x10
  __int64 v2; // x19
  __int64 v3; // x24
  __int64 v4; // x25
  __int64 v5; // x1
  __int64 v6; // x8
  __int64 v7; // x8
  __int64 v8; // x9

  *(v2 + 43472) = 0;
  *(v2 + 43456) = 0u;
  *(v2 + 43440) = 0u;
  *(v2 + 43424) = 0u;
  *(v2 + 43408) = 0u;
  *(v2 + 43392) = 0u;
  *(v2 + 43376) = 0u;
  *(v2 + 43360) = 0u;
  *(v2 + 43344) = 0u;
  *(v2 + 43328) = 0u;
  *(v2 + 43312) = 0u;
  *(v2 + 43296) = 0u;
  *(v2 + 43280) = 0u;
  *(v2 + 43264) = 0u;
  *(v2 + 43248) = 0u;
  *(v2 + 43232) = 0u;
  *(v2 + 7440) = *(v3 + 104);
  *(v2 + 7456) = *(v3 + 120);
  *(v2 + 7472) = *(v3 + 136);
  *(v2 + 7488) = *(v3 + 152);
  *(v2 + 7320) = v2 + 42408;
  *(v2 + 7360) = *(v3 + 64);
  *(v2 + 7288) = (v2 + 42304) | 8;
  v5 = *(v2 + 1192);
  v6 = 3;
  if ( *(v4 + 1884) )
    v6 = 1;
  *(v2 + 7712) = v6;
  v7 = ~v6;
  v8 = (_sub_36CE50 & v7) - v1;
  if ( (_sub_36CE50 & v7) == 0 )
    v8 -= v1;
  return ((v8 + v1))(a1, v5, v2 + 7792, v2 + 7535);
}
// 36BFE8: variable 'v2' is possibly undefined
// 36C02C: variable 'v3' is possibly undefined
// 36CE14: variable 'v4' is possibly undefined
// 36CE34: variable 'v1' is possibly undefined

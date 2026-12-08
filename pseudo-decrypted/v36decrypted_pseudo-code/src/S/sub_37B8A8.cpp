//
// Group: sub_37B8A8
// Total functions: 1
//

//----- (000000000037B8A8) ----------------------------------------------------
__int64 __fastcall _sub_37B8A8(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x10
  __int64 v4; // x16
  __int64 v5; // x19
  __int64 v6; // x22
  __int64 v7; // x25
  __int64 v8; // x8
  __int64 v9; // x8
  __int64 v10; // x9

  *(v5 + 43472) = 0;
  *(v5 + 43456) = 0u;
  *(v5 + 43440) = 0u;
  *(v5 + 43424) = 0u;
  *(v5 + 43408) = 0u;
  *(v5 + 43392) = 0u;
  *(v5 + 43376) = 0u;
  *(v5 + 43360) = 0u;
  *(v5 + 43344) = 0u;
  *(v5 + 43328) = 0u;
  *(v5 + 43312) = 0u;
  *(v5 + 43296) = 0u;
  *(v5 + 43280) = 0u;
  *(v5 + 43264) = 0u;
  *(v5 + 43248) = 0u;
  *(v5 + 43232) = 0u;
  *(v6 + 2048) = *(v4 + 168);
  *(v6 + 2064) = *(v4 + 184);
  *(v6 + 2080) = *(v4 + 200);
  *(v6 + 2096) = *(v4 + 216);
  *(v6 + 1928) = v5 + 43048;
  *(v6 + 1968) = *(v4 + 128);
  *(v6 + 1896) = v5 + 42952;
  v8 = 3;
  if ( *(v7 + 3340) )
    v8 = 1;
  *(v6 + 2320) = v8;
  v9 = ~v8;
  v10 = (_sub_37C704 & v9) - v3;
  if ( (_sub_37C704 & v9) == 0 )
    v10 -= v3;
  return ((v10 + v3))(a1, a2, a3, v5 + 42304);
}
// 37B8B0: variable 'v5' is possibly undefined
// 37B8F4: variable 'v4' is possibly undefined
// 37B8F8: variable 'v6' is possibly undefined
// 37C6C8: variable 'v7' is possibly undefined
// 37C6E8: variable 'v3' is possibly undefined

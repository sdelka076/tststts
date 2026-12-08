//
// Group: sub_36E014
// Total functions: 1
//

//----- (000000000036E014) ----------------------------------------------------
__int64 __fastcall _sub_36E014(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x10
  __int64 v4; // x16
  __int64 v5; // x19
  __int64 v6; // x24
  __int64 v7; // x25
  __int64 v8; // x8
  __int64 v9; // x8
  __int64 v10; // x9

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
  *(a3 + 2048) = *(v6 + 104);
  *(a3 + 2064) = *(v6 + 120);
  *(a3 + 2080) = *(v6 + 136);
  *(a3 + 2096) = *(v6 + 152);
  *(a3 + 1928) = v5 + 42408;
  *(a3 + 1968) = *(v6 + 64);
  *(a3 + 1896) = (v5 + 42304) | 8;
  v8 = 3;
  if ( *(v7 + 2092) )
    v8 = 1;
  *(a3 + 2320) = v8;
  v9 = ~v8;
  v10 = (_sub_36EE54 & v9) - v3;
  if ( (_sub_36EE54 & v9) == 0 )
    v10 -= v3;
  return ((v10 + v3))();
}
// 36E014: variable 'v4' is possibly undefined
// 36E058: variable 'v6' is possibly undefined
// 36E080: variable 'v5' is possibly undefined
// 36EE18: variable 'v7' is possibly undefined
// 36EE38: variable 'v3' is possibly undefined

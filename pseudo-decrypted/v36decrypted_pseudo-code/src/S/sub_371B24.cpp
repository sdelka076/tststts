//
// Group: sub_371B24
// Total functions: 1
//

//----- (0000000000371B24) ----------------------------------------------------
__int64 __fastcall _sub_371B24(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // x10
  __int64 v6; // x12
  __int64 v7; // x17
  __int64 v8; // x25
  __int64 v9; // x8
  __int64 v10; // x8
  __int64 v11; // x9

  *(a5 + 400) = 0;
  *(a5 + 384) = 0u;
  *(a5 + 368) = 0u;
  *(a5 + 352) = 0u;
  *(a5 + 336) = 0u;
  *(a5 + 320) = 0u;
  *(a5 + 304) = 0u;
  *(a5 + 288) = 0u;
  *(a5 + 272) = 0u;
  *(a5 + 256) = 0u;
  *(a5 + 240) = 0u;
  *(a5 + 224) = 0u;
  *(a5 + 208) = 0u;
  *(a5 + 192) = 0u;
  *(a5 + 176) = 0u;
  *(a5 + 160) = 0u;
  *(v7 + 848) = *(v6 + 40);
  *(v7 + 864) = *(v6 + 56);
  *(v7 + 880) = *(v6 + 72);
  *(v7 + 896) = *(v6 + 88);
  *(v7 + 728) = v6 + 104;
  *(v7 + 768) = *v6;
  *(v7 + 696) = v6 + 8;
  v9 = 3;
  if ( *(v8 + 2404) )
    v9 = 1;
  *(v7 + 1120) = v9;
  v10 = ~v9;
  v11 = (_sub_372978 & v10) - v5;
  if ( (_sub_372978 & v10) == 0 )
    v11 -= v5;
  return ((v11 + v5))();
}
// 371B68: variable 'v6' is possibly undefined
// 371B6C: variable 'v7' is possibly undefined
// 37293C: variable 'v8' is possibly undefined
// 37295C: variable 'v5' is possibly undefined

//
// Group: sub_36EF1C
// Total functions: 1
//

//----- (000000000036EF1C) ----------------------------------------------------
__int64 __fastcall _sub_36EF1C(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x10
  __int64 v4; // x16
  __int64 v5; // x17
  __int64 v6; // x19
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
  *(a3 + 3248) = *(v5 + 40);
  *(a3 + 3264) = *(v5 + 56);
  *(a3 + 3280) = *(v5 + 72);
  *(a3 + 3296) = *(v5 + 88);
  *(a3 + 3128) = v6 + 42920;
  *(a3 + 3168) = *v5;
  *(a3 + 3096) = (v6 + 42816) | 8;
  v8 = 3;
  if ( *(v7 + 2196) )
    v8 = 1;
  *(a3 + 3520) = v8;
  v9 = ~v8;
  v10 = (_sub_36FD8C & v9) - v3;
  if ( (_sub_36FD8C & v9) == 0 )
    v10 -= v3;
  return ((v10 + v3))();
}
// 36EF1C: variable 'v4' is possibly undefined
// 36EF60: variable 'v5' is possibly undefined
// 36EF88: variable 'v6' is possibly undefined
// 36FD50: variable 'v7' is possibly undefined
// 36FD70: variable 'v3' is possibly undefined

//
// Group: sub_36AED4
// Total functions: 1
//

//----- (000000000036AED4) ----------------------------------------------------
__int64 __fastcall _sub_36AED4(__int64 a1, __int64 a2, __int64 a3)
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
  *(a3 + 3776) = *(v5 + 168);
  *(a3 + 3792) = *(v5 + 184);
  *(a3 + 3808) = *(v5 + 200);
  *(a3 + 3824) = *(v5 + 216);
  *(a3 + 3656) = v6 + 43048;
  *(a3 + 3696) = *(v5 + 128);
  *(a3 + 3624) = v6 + 42952;
  v8 = 3;
  if ( *(v7 + 1780) )
    v8 = 1;
  *(a3 + 4048) = v8;
  v9 = ~v8;
  v10 = (_sub_36BD14 & v9) - v3;
  if ( (_sub_36BD14 & v9) == 0 )
    v10 -= v3;
  return ((v10 + v3))();
}
// 36AED4: variable 'v4' is possibly undefined
// 36AF18: variable 'v5' is possibly undefined
// 36AF40: variable 'v6' is possibly undefined
// 36BCD8: variable 'v7' is possibly undefined
// 36BCF8: variable 'v3' is possibly undefined

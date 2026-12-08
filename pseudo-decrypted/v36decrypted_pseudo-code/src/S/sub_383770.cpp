//
// Group: sub_383770
// Total functions: 1
//

//----- (0000000000383770) ----------------------------------------------------
__int64 __fastcall _sub_383770(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // x10
  __int64 v6; // x11
  __int64 v7; // x19
  __int64 v8; // x21
  __int64 v9; // x25
  __int64 v10; // x8
  __int64 v11; // x8
  __int64 v12; // x9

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
  *(v7 + 31072) = *(v6 + 40);
  *(v7 + 31088) = *(v6 + 56);
  *(v7 + 31104) = *(v6 + 72);
  *v8 = *(v6 + 88);
  *(v7 + 30952) = v6 + 104;
  *(v7 + 30992) = *v6;
  *(v7 + 30920) = v6 + 8;
  v10 = 3;
  if ( *(v9 + 3996) )
    v10 = 1;
  *(v8 + 232) = v10;
  v11 = ~v10;
  v12 = (_sub_384604 & v11) - v5;
  if ( (_sub_384604 & v11) == 0 )
    v12 -= v5;
  return ((v12 + v5))();
}
// 3837B4: variable 'v6' is possibly undefined
// 3837C0: variable 'v7' is possibly undefined
// 3837D8: variable 'v8' is possibly undefined
// 3845C8: variable 'v9' is possibly undefined
// 3845E8: variable 'v5' is possibly undefined

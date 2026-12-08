//
// Group: sub_379538
// Total functions: 1
//

//----- (0000000000379538) ----------------------------------------------------
__int64 __fastcall _sub_379538(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v6; // x10
  __int64 v7; // x16
  __int64 v8; // x19
  __int64 v9; // x25
  __int64 v10; // x8
  __int64 v11; // x8
  __int64 v12; // x9

  *(v7 + 400) = 0;
  *(v7 + 384) = 0u;
  *(v7 + 368) = 0u;
  *(v7 + 352) = 0u;
  *(v7 + 336) = 0u;
  *(v7 + 320) = 0u;
  *(v7 + 304) = 0u;
  *(v7 + 288) = 0u;
  *(v7 + 272) = 0u;
  *(v7 + 256) = 0u;
  *(v7 + 240) = 0u;
  *(v7 + 224) = 0u;
  *(v7 + 208) = 0u;
  *(v7 + 192) = 0u;
  *(v7 + 176) = 0u;
  *(v7 + 160) = 0u;
  *(a2 + 4448) = *(a6 + 40);
  *(a2 + 4464) = *(a6 + 56);
  *(a2 + 4480) = *(a6 + 72);
  *(a2 + 4496) = *(a6 + 88);
  *(a2 + 4328) = v8 + 42408;
  *(a2 + 4368) = *a6;
  *(a2 + 4296) = (v8 + 42304) | 8;
  v10 = 3;
  if ( *(v9 + 3132) )
    v10 = 1;
  *(a3 + 177) = v10;
  v11 = ~v10;
  v12 = (_sub_37A378 & v11) - v6;
  if ( (_sub_37A378 & v11) == 0 )
    v12 -= v6;
  return ((v12 + v6))();
}
// 379538: variable 'v7' is possibly undefined
// 3795A4: variable 'v8' is possibly undefined
// 37A33C: variable 'v9' is possibly undefined
// 37A35C: variable 'v6' is possibly undefined

//
// Group: sub_3754A8
// Total functions: 1
//

//----- (00000000003754A8) ----------------------------------------------------
__int64 __fastcall _sub_3754A8(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v6; // x10
  __int64 v7; // x16
  __int64 v8; // x17
  __int64 v9; // x19
  __int64 v10; // x25
  __int64 v11; // x8
  __int64 v12; // x8
  __int64 v13; // x9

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
  *(v8 + 4448) = *(a6 + 40);
  *(v8 + 4464) = *(a6 + 56);
  *(v8 + 4480) = *(a6 + 72);
  *(v8 + 4496) = *(a6 + 88);
  *(v8 + 4328) = v9 + 42408;
  *(v8 + 4368) = *a6;
  *(v8 + 4296) = (v9 + 42304) | 8;
  v11 = 3;
  if ( *(v10 + 2716) )
    v11 = 1;
  *(a3 + 177) = v11;
  v12 = ~v11;
  v13 = (_sub_376360 & v12) - v6;
  if ( (_sub_376360 & v12) == 0 )
    v13 -= v6;
  return ((v13 + v6))();
}
// 3754A8: variable 'v7' is possibly undefined
// 3754F0: variable 'v8' is possibly undefined
// 375514: variable 'v9' is possibly undefined
// 376324: variable 'v10' is possibly undefined
// 376344: variable 'v6' is possibly undefined

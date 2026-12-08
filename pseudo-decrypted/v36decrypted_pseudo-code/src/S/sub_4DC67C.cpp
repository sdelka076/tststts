//
// Group: sub_4DC67C
// Total functions: 1
//

//----- (00000000004DC67C) ----------------------------------------------------
__int64 __fastcall _sub_4DC67C(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v8; // x10
  __int64 v9; // x19
  __int64 v10; // x23
  __int64 v11; // x25
  __int64 v12; // x8
  __int64 v13; // x8
  __int64 v14; // x9

  *(a8 + 1200) = 0;
  *(a8 + 1184) = 0u;
  *(a8 + 1168) = 0u;
  *(a8 + 1152) = 0u;
  *(a8 + 1136) = 0u;
  *(a8 + 1120) = 0u;
  *(a8 + 1104) = 0u;
  *(a8 + 1088) = 0u;
  *(a8 + 1072) = 0u;
  *(a8 + 1056) = 0u;
  *(a8 + 1040) = 0u;
  *(a8 + 1024) = 0u;
  *(a8 + 1008) = 0u;
  *(a8 + 992) = 0u;
  *(a8 + 976) = 0u;
  *(a8 + 960) = 0u;
  *(v10 + 2048) = *(a7 + 40);
  *(v10 + 2064) = *(a7 + 56);
  *(v10 + 2080) = *(a7 + 72);
  *(v10 + 2096) = *(a7 + 88);
  *(v10 + 1928) = v9 + 144520;
  *(v10 + 1968) = *a7;
  *(v10 + 1896) = v9 + 144424;
  v12 = 3;
  if ( *(v11 + 7052) )
    v12 = 1;
  *(v10 + 2320) = v12;
  v13 = ~v12;
  v14 = (_sub_4DD4C4 & v13) - v8;
  if ( (_sub_4DD4C4 & v13) == 0 )
    v14 -= v8;
  return ((v14 + v8))();
}
// 4DC6C4: variable 'v10' is possibly undefined
// 4DC6E8: variable 'v9' is possibly undefined
// 4DD488: variable 'v11' is possibly undefined
// 4DD4A8: variable 'v8' is possibly undefined

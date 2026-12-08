//
// Group: sub_4E0DA0
// Total functions: 1
//

//----- (00000000004E0DA0) ----------------------------------------------------
__int64 __fastcall _sub_4E0DA0(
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
  __int64 v9; // x17
  __int64 v10; // x25
  __int64 v11; // x8
  __int64 v12; // x8
  __int64 v13; // x9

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
  *(v9 + 2048) = *(a4 + 40);
  *(v9 + 2064) = *(a4 + 56);
  *(v9 + 2080) = *(a4 + 72);
  *(v9 + 2096) = *(a4 + 88);
  *(v9 + 1928) = a4 + 104;
  *(v9 + 1968) = *a4;
  *(v9 + 1896) = a4 + 8;
  v11 = 3;
  if ( *(v10 + 7628) )
    v11 = 1;
  *(v9 + 2320) = v11;
  v12 = ~v11;
  v13 = (_sub_4E1C24 & v12) - v8;
  if ( (_sub_4E1C24 & v12) == 0 )
    v13 -= v8;
  return ((v13 + v8))();
}
// 4E0DE8: variable 'v9' is possibly undefined
// 4E1BE8: variable 'v10' is possibly undefined
// 4E1C08: variable 'v8' is possibly undefined

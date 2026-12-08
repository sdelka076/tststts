//
// Group: sub_4D739C
// Total functions: 1
//

//----- (00000000004D739C) ----------------------------------------------------
__int64 __fastcall _sub_4D739C(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v6; // x10
  __int64 v7; // x16
  __int64 v8; // x23
  __int64 v9; // x25
  __int64 v10; // x8
  __int64 v11; // x8
  __int64 v12; // x9

  *(v8 + 1200) = 0;
  *(v8 + 1184) = 0u;
  *(v8 + 1168) = 0u;
  *(v8 + 1152) = 0u;
  *(v8 + 1136) = 0u;
  *(v8 + 1120) = 0u;
  *(v8 + 1104) = 0u;
  *(v8 + 1088) = 0u;
  *(v8 + 1072) = 0u;
  *(v8 + 1056) = 0u;
  *(v8 + 1040) = 0u;
  *(v8 + 1024) = 0u;
  *(v8 + 1008) = 0u;
  *(v8 + 992) = 0u;
  *(v8 + 976) = 0u;
  *(v8 + 960) = 0u;
  *(v7 + 848) = *(a6 + 40);
  *(v7 + 864) = *(a6 + 56);
  *(v7 + 880) = *(a6 + 72);
  *(v7 + 896) = *(a6 + 88);
  *(v7 + 728) = a6 + 104;
  *(v7 + 768) = *a6;
  *(v7 + 696) = a6 + 8;
  v10 = 3;
  if ( *(v9 + 6532) )
    v10 = 1;
  *(v7 + 1120) = v10;
  v11 = ~v10;
  v12 = (_sub_4D8220 & v11) - v6;
  if ( (_sub_4D8220 & v11) == 0 )
    v12 -= v6;
  return ((v12 + v6))();
}
// 4D739C: variable 'v8' is possibly undefined
// 4D73E4: variable 'v7' is possibly undefined
// 4D81E4: variable 'v9' is possibly undefined
// 4D8204: variable 'v6' is possibly undefined

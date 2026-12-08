//
// Group: sub_4E5148
// Total functions: 1
//

//----- (00000000004E5148) ----------------------------------------------------
__int64 __fastcall _sub_4E5148(__int64 a1, __int64 a2)
{
  __int64 v2; // x10
  __int64 v3; // x16
  __int64 v4; // x19
  __int64 v5; // x23
  __int64 v6; // x25
  __int64 v7; // x8
  __int64 v8; // x8
  __int64 v9; // x9

  *(v5 + 1200) = 0;
  *(v5 + 1184) = 0u;
  *(v5 + 1168) = 0u;
  *(v5 + 1152) = 0u;
  *(v5 + 1136) = 0u;
  *(v5 + 1120) = 0u;
  *(v5 + 1104) = 0u;
  *(v5 + 1088) = 0u;
  *(v5 + 1072) = 0u;
  *(v5 + 1056) = 0u;
  *(v5 + 1040) = 0u;
  *(v5 + 1024) = 0u;
  *(v5 + 1008) = 0u;
  *(v5 + 992) = 0u;
  *(v5 + 976) = 0u;
  *(v5 + 960) = 0u;
  *(v3 + 2048) = *(a2 + 168);
  *(v3 + 2064) = *(a2 + 184);
  *(v3 + 2080) = *(a2 + 200);
  *(v3 + 2096) = *(a2 + 216);
  *(v3 + 1928) = v4 + 144392;
  *(v3 + 1968) = *(a2 + 128);
  *(v3 + 1896) = v4 + 144296;
  v7 = 3;
  if ( *(v6 + 8044) )
    v7 = 1;
  *(v3 + 2320) = v7;
  v8 = ~v7;
  v9 = (_sub_4E5F90 & v8) - v2;
  if ( (_sub_4E5F90 & v8) == 0 )
    v9 -= v2;
  return ((v9 + v2))();
}
// 4E5148: variable 'v5' is possibly undefined
// 4E5190: variable 'v3' is possibly undefined
// 4E51B4: variable 'v4' is possibly undefined
// 4E5F54: variable 'v6' is possibly undefined
// 4E5F74: variable 'v2' is possibly undefined

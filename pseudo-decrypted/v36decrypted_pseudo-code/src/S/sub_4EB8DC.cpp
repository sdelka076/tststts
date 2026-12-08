//
// Group: sub_4EB8DC
// Total functions: 1
//

//----- (00000000004EB8DC) ----------------------------------------------------
__int64 __fastcall _sub_4EB8DC(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // x10
  __int64 v5; // x15
  __int64 v6; // x23
  __int64 v7; // x25
  __int64 v8; // x8
  __int64 v9; // x8
  __int64 v10; // x9

  *(v6 + 1200) = 0;
  *(v6 + 1184) = 0u;
  *(v6 + 1168) = 0u;
  *(v6 + 1152) = 0u;
  *(v6 + 1136) = 0u;
  *(v6 + 1120) = 0u;
  *(v6 + 1104) = 0u;
  *(v6 + 1088) = 0u;
  *(v6 + 1072) = 0u;
  *(v6 + 1056) = 0u;
  *(v6 + 1040) = 0u;
  *(v6 + 1024) = 0u;
  *(v6 + 1008) = 0u;
  *(v6 + 992) = 0u;
  *(v6 + 976) = 0u;
  *(v6 + 960) = 0u;
  *(v5 + 848) = *(a4 + 40);
  *(v5 + 864) = *(a4 + 56);
  *(v5 + 880) = *(a4 + 72);
  *(v5 + 896) = *(a4 + 88);
  *(v5 + 728) = a4 + 104;
  *(v5 + 768) = *a4;
  *(v5 + 696) = a4 + 8;
  v8 = 3;
  if ( *(v7 + 8788) )
    v8 = 1;
  *(v5 + 1120) = v8;
  v9 = ~v8;
  v10 = (_sub_4EC760 & v9) - v4;
  if ( (_sub_4EC760 & v9) == 0 )
    v10 -= v4;
  return ((v10 + v4))();
}
// 4EB8DC: variable 'v6' is possibly undefined
// 4EB924: variable 'v5' is possibly undefined
// 4EC724: variable 'v7' is possibly undefined
// 4EC744: variable 'v4' is possibly undefined

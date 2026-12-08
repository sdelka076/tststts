//
// Group: sub_4DFE5C
// Total functions: 1
//

//----- (00000000004DFE5C) ----------------------------------------------------
__int64 __fastcall _sub_4DFE5C(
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
  __int64 v10; // x19
  __int64 v11; // x25
  __int64 v12; // x27
  __int64 v13; // x8
  __int64 v14; // x8
  __int64 v15; // x9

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
  *(v9 + 848) = *(v12 + 40);
  *(v9 + 864) = *(v12 + 56);
  *(v9 + 880) = *(v12 + 72);
  *(v9 + 896) = *(v12 + 88);
  *(v9 + 728) = v10 + 144776;
  *(v9 + 768) = *v12;
  *(v9 + 696) = (v10 + 144672) | 8;
  v13 = 3;
  if ( *(v11 + 7524) )
    v13 = 1;
  *(v9 + 1120) = v13;
  v14 = ~v13;
  v15 = (_sub_4E0CD4 & v14) - v8;
  if ( (_sub_4E0CD4 & v14) == 0 )
    v15 -= v8;
  return ((v15 + v8))();
}
// 4DFEA0: variable 'v12' is possibly undefined
// 4DFEA4: variable 'v9' is possibly undefined
// 4DFEC8: variable 'v10' is possibly undefined
// 4E0C98: variable 'v11' is possibly undefined
// 4E0CB8: variable 'v8' is possibly undefined

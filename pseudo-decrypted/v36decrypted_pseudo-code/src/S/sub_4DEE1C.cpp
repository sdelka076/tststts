//
// Group: sub_4DEE1C
// Total functions: 1
//

//----- (00000000004DEE1C) ----------------------------------------------------
__int64 __fastcall _sub_4DEE1C(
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
  *(v10 + 5184) = *(v12 + 40);
  *(v10 + 5200) = *(v12 + 56);
  *(v10 + 5216) = *(v12 + 72);
  *(v10 + 5232) = *(v12 + 88);
  *(v10 + 5064) = v9 + 144776;
  *(v10 + 5104) = *v12;
  *(v10 + 5032) = (v9 + 144672) | 8;
  v13 = 3;
  if ( *(v11 + 7420) )
    v13 = 1;
  *(a1 + 177) = v13;
  v14 = ~v13;
  v15 = (_sub_4DFC94 & v14) - v8;
  if ( (_sub_4DFC94 & v14) == 0 )
    v15 -= v8;
  return ((v15 + v8))();
}
// 4DEE60: variable 'v12' is possibly undefined
// 4DEE64: variable 'v10' is possibly undefined
// 4DEE88: variable 'v9' is possibly undefined
// 4DFC58: variable 'v11' is possibly undefined
// 4DFC78: variable 'v8' is possibly undefined

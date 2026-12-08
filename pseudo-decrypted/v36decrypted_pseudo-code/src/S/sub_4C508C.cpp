//
// Group: sub_4C508C
// Total functions: 1
//

//----- (00000000004C508C) ----------------------------------------------------
__int64 __fastcall _sub_4C508C(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v6; // x10
  __int64 v7; // x17
  __int64 v8; // x19
  __int64 v9; // x25
  __int64 v10; // x27
  __int64 v11; // x8
  __int64 v12; // x8
  __int64 v13; // x9

  *(a6 + 1200) = 0;
  *(a6 + 1184) = 0u;
  *(a6 + 1168) = 0u;
  *(a6 + 1152) = 0u;
  *(a6 + 1136) = 0u;
  *(a6 + 1120) = 0u;
  *(a6 + 1104) = 0u;
  *(a6 + 1088) = 0u;
  *(a6 + 1072) = 0u;
  *(a6 + 1056) = 0u;
  *(a6 + 1040) = 0u;
  *(a6 + 1024) = 0u;
  *(a6 + 1008) = 0u;
  *(a6 + 992) = 0u;
  *(a6 + 976) = 0u;
  *(a6 + 960) = 0u;
  *(v7 + 176) = *(v10 + 40);
  *(v7 + 192) = *(v10 + 56);
  *(v7 + 208) = *(v10 + 72);
  *(v7 + 224) = *(v10 + 88);
  *(v7 + 56) = v8 + 144776;
  *(v7 + 96) = *v10;
  *(v7 + 24) = (v8 + 144672) | 8;
  v11 = 3;
  if ( *(v9 + 4700) )
    v11 = 1;
  *(v7 + 448) = v11;
  v12 = ~v11;
  v13 = (_sub_4C5F04 & v12) - v6;
  if ( (_sub_4C5F04 & v12) == 0 )
    v13 -= v6;
  return ((v13 + v6))();
}
// 4C50D0: variable 'v10' is possibly undefined
// 4C50D4: variable 'v7' is possibly undefined
// 4C50F8: variable 'v8' is possibly undefined
// 4C5EC8: variable 'v9' is possibly undefined
// 4C5EE8: variable 'v6' is possibly undefined

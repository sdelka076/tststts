//
// Group: sub_4C8ECC
// Total functions: 1
//

//----- (00000000004C8ECC) ----------------------------------------------------
__int64 __fastcall _sub_4C8ECC(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v6; // x10
  __int64 v7; // x16
  __int64 v8; // x17
  __int64 v9; // x25
  __int64 v10; // x8
  __int64 v11; // x8
  __int64 v12; // x9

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
  *(v8 + 4976) = *(a5 + 40);
  *(v8 + 4992) = *(a5 + 56);
  *(v8 + 5008) = *(a5 + 72);
  *(v8 + 5024) = *(a5 + 88);
  *(v8 + 4856) = a5 + 104;
  *(v8 + 4896) = *a5;
  *(v8 + 4824) = a5 + 8;
  v10 = 3;
  if ( *(v9 + 5116) )
    v10 = 1;
  *(v7 + 177) = v10;
  v11 = ~v10;
  v12 = (_sub_4C9D50 & v11) - v6;
  if ( (_sub_4C9D50 & v11) == 0 )
    v12 -= v6;
  return ((v12 + v6))();
}
// 4C8F14: variable 'v8' is possibly undefined
// 4C9D14: variable 'v9' is possibly undefined
// 4C9D24: variable 'v7' is possibly undefined
// 4C9D34: variable 'v6' is possibly undefined

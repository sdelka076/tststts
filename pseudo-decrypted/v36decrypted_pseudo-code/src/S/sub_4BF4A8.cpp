//
// Group: sub_4BF4A8
// Total functions: 1
//

//----- (00000000004BF4A8) ----------------------------------------------------
__int64 __fastcall _sub_4BF4A8(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // x10
  __int64 v6; // x14
  __int64 v7; // x17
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
  *(v6 + 4976) = *(a5 + 40);
  *(v6 + 4992) = *(a5 + 56);
  *(v6 + 5008) = *(a5 + 72);
  *(v6 + 5024) = *(a5 + 88);
  *(v6 + 4856) = a5 + 104;
  *(v6 + 4896) = *a5;
  *(v6 + 4824) = a5 + 8;
  v10 = 3;
  if ( *(v9 + 4020) )
    v10 = 1;
  *(v7 + 177) = v10;
  v11 = ~v10;
  v12 = (_sub_4C0344 & v11) - v5;
  if ( (_sub_4C0344 & v11) == 0 )
    v12 -= v5;
  return ((v12 + v5))();
}
// 4BF4A8: variable 'v8' is possibly undefined
// 4BF4F0: variable 'v6' is possibly undefined
// 4C0308: variable 'v9' is possibly undefined
// 4C0318: variable 'v7' is possibly undefined
// 4C0328: variable 'v5' is possibly undefined

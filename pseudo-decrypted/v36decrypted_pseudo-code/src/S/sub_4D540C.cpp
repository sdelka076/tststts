//
// Group: sub_4D540C
// Total functions: 1
//

//----- (00000000004D540C) ----------------------------------------------------
__int64 __fastcall _sub_4D540C(__int64 a1, __int64 a2)
{
  __int64 v2; // x10
  __int64 v3; // x19
  __int64 v4; // x23
  __int64 v5; // x25
  __int64 v6; // x27
  __int64 v7; // x8
  __int64 v8; // x8
  __int64 v9; // x9

  *(v4 + 1200) = 0;
  *(v4 + 1184) = 0u;
  *(v4 + 1168) = 0u;
  *(v4 + 1152) = 0u;
  *(v4 + 1136) = 0u;
  *(v4 + 1120) = 0u;
  *(v4 + 1104) = 0u;
  *(v4 + 1088) = 0u;
  *(v4 + 1072) = 0u;
  *(v4 + 1056) = 0u;
  *(v4 + 1040) = 0u;
  *(v4 + 1024) = 0u;
  *(v4 + 1008) = 0u;
  *(v4 + 992) = 0u;
  *(v4 + 976) = 0u;
  *(v4 + 960) = 0u;
  *(a2 + 2976) = *(v6 + 40);
  *(a2 + 2992) = *(v6 + 56);
  *(a2 + 3008) = *(v6 + 72);
  *(a2 + 3024) = *(v6 + 88);
  *(a2 + 2856) = v3 + 144776;
  *(a2 + 2896) = *v6;
  *(a2 + 2824) = (v3 + 144672) | 8;
  v7 = 3;
  if ( *(v5 + 6324) )
    v7 = 1;
  *(a2 + 3248) = v7;
  v8 = ~v7;
  v9 = (_sub_4D6284 & v8) - v2;
  if ( (_sub_4D6284 & v8) == 0 )
    v9 -= v2;
  return ((v9 + v2))();
}
// 4D540C: variable 'v4' is possibly undefined
// 4D5450: variable 'v6' is possibly undefined
// 4D5478: variable 'v3' is possibly undefined
// 4D6248: variable 'v5' is possibly undefined
// 4D6268: variable 'v2' is possibly undefined

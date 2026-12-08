//
// Group: sub_4ED79C
// Total functions: 1
//

//----- (00000000004ED79C) ----------------------------------------------------
__int64 __fastcall _sub_4ED79C(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x10
  __int64 v4; // x15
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
  *(v4 + 3248) = *(a3 + 40);
  *(v4 + 3264) = *(a3 + 56);
  *(v4 + 3280) = *(a3 + 72);
  *(v4 + 3296) = *(a3 + 88);
  *(v4 + 3128) = a3 + 104;
  *(v4 + 3168) = *a3;
  *(v4 + 3096) = a3 + 8;
  v7 = 3;
  if ( *(v6 + 8996) )
    v7 = 1;
  *(v4 + 3520) = v7;
  v8 = ~v7;
  v9 = (_sub_4EE620 & v8) - v3;
  if ( (_sub_4EE620 & v8) == 0 )
    v9 -= v3;
  return ((v9 + v3))();
}
// 4ED79C: variable 'v5' is possibly undefined
// 4ED7E4: variable 'v4' is possibly undefined
// 4EE5E4: variable 'v6' is possibly undefined
// 4EE604: variable 'v3' is possibly undefined

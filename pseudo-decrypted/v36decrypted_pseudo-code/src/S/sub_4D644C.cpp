//
// Group: sub_4D644C
// Total functions: 1
//

//----- (00000000004D644C) ----------------------------------------------------
__int64 __fastcall _sub_4D644C(__int64 a1, __int64 a2)
{
  __int64 v2; // x10
  __int64 v3; // x17
  __int64 v4; // x19
  __int64 v5; // x23
  __int64 v6; // x25
  __int64 v7; // x27
  __int64 v8; // x8
  __int64 v9; // x8
  __int64 v10; // x9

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
  *(a2 + 4176) = *(v7 + 40);
  *(a2 + 4192) = *(v7 + 56);
  *(a2 + 4208) = *(v7 + 72);
  *(a2 + 4224) = *(v7 + 88);
  *(a2 + 4056) = v4 + 144776;
  *(a2 + 4096) = *v7;
  *(a2 + 4024) = (v4 + 144672) | 8;
  v8 = 3;
  if ( *(v6 + 6428) )
    v8 = 1;
  *(v3 + 177) = v8;
  v9 = ~v8;
  v10 = (_sub_4D72C4 & v9) - v2;
  if ( (_sub_4D72C4 & v9) == 0 )
    v10 -= v2;
  return ((v10 + v2))();
}
// 4D644C: variable 'v5' is possibly undefined
// 4D6490: variable 'v7' is possibly undefined
// 4D64B8: variable 'v4' is possibly undefined
// 4D7288: variable 'v6' is possibly undefined
// 4D7298: variable 'v3' is possibly undefined
// 4D72A8: variable 'v2' is possibly undefined

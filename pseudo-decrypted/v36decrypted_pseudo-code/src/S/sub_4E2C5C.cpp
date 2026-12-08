//
// Group: sub_4E2C5C
// Total functions: 1
//

//----- (00000000004E2C5C) ----------------------------------------------------
__int64 __fastcall _sub_4E2C5C(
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
  __int64 v9; // x16
  __int64 v10; // x17
  __int64 v11; // x25
  __int64 v12; // x8
  __int64 v13; // x8
  __int64 v14; // x9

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
  *(v10 + 4448) = *(a6 + 40);
  *(v10 + 4464) = *(a6 + 56);
  *(v10 + 4480) = *(a6 + 72);
  *(v10 + 4496) = *(a6 + 88);
  *(v10 + 4328) = a6 + 104;
  *(v10 + 4368) = *a6;
  *(v10 + 4296) = a6 + 8;
  v12 = 3;
  if ( *(v11 + 7836) )
    v12 = 1;
  *(v9 + 177) = v12;
  v13 = ~v12;
  v14 = (_sub_4E3AE0 & v13) - v8;
  if ( (_sub_4E3AE0 & v13) == 0 )
    v14 -= v8;
  return ((v14 + v8))();
}
// 4E2CA4: variable 'v10' is possibly undefined
// 4E3AA4: variable 'v11' is possibly undefined
// 4E3AB4: variable 'v9' is possibly undefined
// 4E3AC4: variable 'v8' is possibly undefined

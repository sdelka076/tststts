//
// Group: sub_4E6F68
// Total functions: 1
//

//----- (00000000004E6F68) ----------------------------------------------------
__int64 __fastcall _sub_4E6F68(__int64 a1, __int64 a2)
{
  __int64 v2; // x10
  __int64 v3; // x15
  __int64 v4; // x16
  __int64 v5; // x19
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
  *(v4 + 4448) = *(a2 + 40);
  *(v4 + 4464) = *(a2 + 56);
  *(v4 + 4480) = *(a2 + 72);
  *(v4 + 4496) = *(a2 + 88);
  *(v4 + 4328) = v5 + 144264;
  *(v4 + 4368) = *a2;
  *(v4 + 4296) = v5 + 144168;
  v8 = 3;
  if ( *(v7 + 8252) )
    v8 = 1;
  *(v3 + 177) = v8;
  v9 = ~v8;
  v10 = (_sub_4E7DB0 & v9) - v2;
  if ( (_sub_4E7DB0 & v9) == 0 )
    v10 -= v2;
  return ((v10 + v2))();
}
// 4E6F68: variable 'v6' is possibly undefined
// 4E6FB0: variable 'v4' is possibly undefined
// 4E6FD4: variable 'v5' is possibly undefined
// 4E7D74: variable 'v7' is possibly undefined
// 4E7D84: variable 'v3' is possibly undefined
// 4E7D94: variable 'v2' is possibly undefined

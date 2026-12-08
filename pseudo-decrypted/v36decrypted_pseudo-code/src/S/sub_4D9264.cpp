//
// Group: sub_4D9264
// Total functions: 1
//

//----- (00000000004D9264) ----------------------------------------------------
__int64 __fastcall _sub_4D9264(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // x10
  __int64 v6; // x16
  __int64 v7; // x23
  __int64 v8; // x25
  __int64 v9; // x8
  __int64 v10; // x8
  __int64 v11; // x9

  *(v7 + 1200) = 0;
  *(v7 + 1184) = 0u;
  *(v7 + 1168) = 0u;
  *(v7 + 1152) = 0u;
  *(v7 + 1136) = 0u;
  *(v7 + 1120) = 0u;
  *(v7 + 1104) = 0u;
  *(v7 + 1088) = 0u;
  *(v7 + 1072) = 0u;
  *(v7 + 1056) = 0u;
  *(v7 + 1040) = 0u;
  *(v7 + 1024) = 0u;
  *(v7 + 1008) = 0u;
  *(v7 + 992) = 0u;
  *(v7 + 976) = 0u;
  *(v7 + 960) = 0u;
  *(v6 + 3248) = *(a5 + 40);
  *(v6 + 3264) = *(a5 + 56);
  *(v6 + 3280) = *(a5 + 72);
  *(v6 + 3296) = *(a5 + 88);
  *(v6 + 3128) = a5 + 104;
  *(v6 + 3168) = *a5;
  *(v6 + 3096) = a5 + 8;
  v9 = 3;
  if ( *(v8 + 6740) )
    v9 = 1;
  *(v6 + 3520) = v9;
  v10 = ~v9;
  v11 = (_sub_4DA0E8 & v10) - v5;
  if ( (_sub_4DA0E8 & v10) == 0 )
    v11 -= v5;
  return ((v11 + v5))();
}
// 4D9264: variable 'v7' is possibly undefined
// 4D92AC: variable 'v6' is possibly undefined
// 4DA0AC: variable 'v8' is possibly undefined
// 4DA0CC: variable 'v5' is possibly undefined

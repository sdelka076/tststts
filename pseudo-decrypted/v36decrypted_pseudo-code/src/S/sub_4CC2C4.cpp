//
// Group: sub_4CC2C4
// Total functions: 1
//

//----- (00000000004CC2C4) ----------------------------------------------------
__int64 __fastcall _sub_4CC2C4(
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
  __int64 v9; // x17
  __int64 v10; // x19
  __int64 v11; // x23
  __int64 v12; // x25
  __int64 v13; // x8
  __int64 v14; // x8
  __int64 v15; // x9

  *(v11 + 1200) = 0;
  *(v11 + 1184) = 0u;
  *(v11 + 1168) = 0u;
  *(v11 + 1152) = 0u;
  *(v11 + 1136) = 0u;
  *(v11 + 1120) = 0u;
  *(v11 + 1104) = 0u;
  *(v11 + 1088) = 0u;
  *(v11 + 1072) = 0u;
  *(v11 + 1056) = 0u;
  *(v11 + 1040) = 0u;
  *(v11 + 1024) = 0u;
  *(v11 + 1008) = 0u;
  *(v11 + 992) = 0u;
  *(v11 + 976) = 0u;
  *(v11 + 960) = 0u;
  *(v9 + 3248) = *(a8 + 40);
  *(v9 + 3264) = *(a8 + 56);
  *(v9 + 3280) = *(a8 + 72);
  *(v9 + 3296) = *(a8 + 88);
  *(v9 + 3128) = v10 + 144520;
  *(v9 + 3168) = *a8;
  *(v9 + 3096) = v10 + 144424;
  v13 = 3;
  if ( *(v12 + 5428) )
    v13 = 1;
  *(v9 + 3520) = v13;
  v14 = ~v13;
  v15 = (_sub_4CD10C & v14) - v8;
  if ( (_sub_4CD10C & v14) == 0 )
    v15 -= v8;
  return ((v15 + v8))();
}
// 4CC2C4: variable 'v11' is possibly undefined
// 4CC30C: variable 'v9' is possibly undefined
// 4CC330: variable 'v10' is possibly undefined
// 4CD0D0: variable 'v12' is possibly undefined
// 4CD0F0: variable 'v8' is possibly undefined

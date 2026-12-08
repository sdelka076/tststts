//
// Group: sub_4EFC84
// Total functions: 1
//

//----- (00000000004EFC84) ----------------------------------------------------
__int64 __fastcall _sub_4EFC84(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v6; // x10
  __int64 v7; // x19
  __int64 v8; // x24
  __int64 v9; // x25
  __int64 v10; // x8
  __int64 v11; // x8
  __int64 v12; // x9

  *(v7 + 144144) = 0;
  *(v7 + 144128) = 0u;
  *(v7 + 144112) = 0u;
  *(v7 + 144096) = 0u;
  *(v7 + 144080) = 0u;
  *(v7 + 144064) = 0u;
  *(v7 + 144048) = 0u;
  *(v7 + 144032) = 0u;
  *(v7 + 144016) = 0u;
  *(v7 + 144000) = 0u;
  *(v7 + 143984) = 0u;
  *(v7 + 143968) = 0u;
  *(v7 + 143952) = 0u;
  *(v7 + 143936) = 0u;
  *(v7 + 143920) = 0u;
  *(v7 + 143904) = 0u;
  *(a6 + 848) = *(v8 + 168);
  *(a6 + 864) = *(v8 + 184);
  *(a6 + 880) = *(v8 + 200);
  *(a6 + 896) = *(v8 + 216);
  *(a6 + 728) = v7 + 144392;
  *(a6 + 768) = *(v8 + 128);
  *(a6 + 696) = v7 + 144296;
  v10 = 3;
  if ( *(v9 + 9204) )
    v10 = 1;
  *(a6 + 1120) = v10;
  v11 = ~v10;
  v12 = (_sub_4F0ADC & v11) - v6;
  if ( (_sub_4F0ADC & v11) == 0 )
    v12 -= v6;
  return ((v12 + v6))();
}
// 4EFC8C: variable 'v7' is possibly undefined
// 4EFCD0: variable 'v8' is possibly undefined
// 4F0AA0: variable 'v9' is possibly undefined
// 4F0AC0: variable 'v6' is possibly undefined

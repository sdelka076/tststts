//
// Group: sub_4F1AC4
// Total functions: 1
//

//----- (00000000004F1AC4) ----------------------------------------------------
__int64 __fastcall _sub_4F1AC4(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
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
  *(a6 + 3248) = *(v8 + 40);
  *(a6 + 3264) = *(v8 + 56);
  *(a6 + 3280) = *(v8 + 72);
  *(a6 + 3296) = *(v8 + 88);
  *(a6 + 3128) = v7 + 144264;
  *(a6 + 3168) = *v8;
  *(a6 + 3096) = v7 + 144168;
  v10 = 3;
  if ( *(v9 + 9412) )
    v10 = 1;
  *(a6 + 3520) = v10;
  v11 = ~v10;
  v12 = (_sub_4F291C & v11) - v6;
  if ( (_sub_4F291C & v11) == 0 )
    v12 -= v6;
  return ((v12 + v6))();
}
// 4F1ACC: variable 'v7' is possibly undefined
// 4F1B10: variable 'v8' is possibly undefined
// 4F28E0: variable 'v9' is possibly undefined
// 4F2900: variable 'v6' is possibly undefined

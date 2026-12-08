//
// Group: sub_4C28E4
// Total functions: 1
//

//----- (00000000004C28E4) ----------------------------------------------------
__int64 __fastcall _sub_4C28E4(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6, __int64 a7)
{
  __int64 v7; // x10
  __int64 v8; // x16
  __int64 v9; // x19
  __int64 v10; // x25
  __int64 v11; // x8
  __int64 v12; // x8
  __int64 v13; // x9

  *(v9 + 144144) = 0;
  *(v9 + 144128) = 0u;
  *(v9 + 144112) = 0u;
  *(v9 + 144096) = 0u;
  *(v9 + 144080) = 0u;
  *(v9 + 144064) = 0u;
  *(v9 + 144048) = 0u;
  *(v9 + 144032) = 0u;
  *(v9 + 144016) = 0u;
  *(v9 + 144000) = 0u;
  *(v9 + 143984) = 0u;
  *(v9 + 143968) = 0u;
  *(v9 + 143952) = 0u;
  *(v9 + 143936) = 0u;
  *(v9 + 143920) = 0u;
  *(v9 + 143904) = 0u;
  *(v8 + 3248) = *(a7 + 40);
  *(v8 + 3264) = *(a7 + 56);
  *(v8 + 3280) = *(a7 + 72);
  *(v8 + 3296) = *(a7 + 88);
  *(v8 + 3128) = v9 + 144520;
  *(v8 + 3168) = *a7;
  *(v8 + 3096) = v9 + 144424;
  v11 = 3;
  if ( *(v10 + 4332) )
    v11 = 1;
  *(v8 + 3520) = v11;
  v12 = ~v11;
  v13 = (_sub_4C373C & v12) - v7;
  if ( (_sub_4C373C & v12) == 0 )
    v13 -= v7;
  return ((v13 + v7))();
}
// 4C28EC: variable 'v9' is possibly undefined
// 4C2934: variable 'v8' is possibly undefined
// 4C3700: variable 'v10' is possibly undefined
// 4C3720: variable 'v7' is possibly undefined

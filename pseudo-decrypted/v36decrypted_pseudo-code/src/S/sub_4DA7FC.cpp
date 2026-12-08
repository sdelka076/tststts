//
// Group: sub_4DA7FC
// Total functions: 1
//

//----- (00000000004DA7FC) ----------------------------------------------------
__int64 __fastcall _sub_4DA7FC(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v6; // x10
  __int64 v7; // x17
  __int64 v8; // x19
  __int64 v9; // x25
  __int64 v10; // x8
  __int64 v11; // x8
  __int64 v12; // x9

  *(v8 + 144144) = 0;
  *(v8 + 144128) = 0u;
  *(v8 + 144112) = 0u;
  *(v8 + 144096) = 0u;
  *(v8 + 144080) = 0u;
  *(v8 + 144064) = 0u;
  *(v8 + 144048) = 0u;
  *(v8 + 144032) = 0u;
  *(v8 + 144016) = 0u;
  *(v8 + 144000) = 0u;
  *(v8 + 143984) = 0u;
  *(v8 + 143968) = 0u;
  *(v8 + 143952) = 0u;
  *(v8 + 143936) = 0u;
  *(v8 + 143920) = 0u;
  *(v8 + 143904) = 0u;
  *(v8 + 82848) = *(v7 + 40);
  *(v8 + 82864) = *(v7 + 56);
  *(v8 + 82880) = *(v7 + 72);
  *(v8 + 82896) = *(v7 + 88);
  *(v8 + 82728) = v8 + 144520;
  *(v8 + 82768) = *v7;
  *(v8 + 82696) = v8 + 144424;
  v10 = 3;
  if ( *(v9 + 6844) )
    v10 = 1;
  *(v8 + 83120) = v10;
  v11 = ~v10;
  v12 = (_sub_4DB6A0 & v11) - v6;
  if ( (_sub_4DB6A0 & v11) == 0 )
    v12 -= v6;
  return ((v12 + v6))(a1, a2, a3, a4, a5, a6, v8 + 144416);
}
// 4DA804: variable 'v8' is possibly undefined
// 4DA848: variable 'v7' is possibly undefined
// 4DB664: variable 'v9' is possibly undefined
// 4DB684: variable 'v6' is possibly undefined

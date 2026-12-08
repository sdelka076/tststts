//
// Group: sub_4AD0A0
// Total functions: 1
//

//----- (00000000004AD0A0) ----------------------------------------------------
__int64 __fastcall _sub_4AD0A0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // x10
  __int64 v6; // x17
  __int64 v7; // x19
  __int64 v8; // x25
  __int64 v9; // x8
  __int64 v10; // x8
  __int64 v11; // x9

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
  *(v7 + 23072) = *(v6 + 40);
  *(v7 + 23088) = *(v6 + 56);
  *(v7 + 23104) = *(v6 + 72);
  *(v7 + 23120) = *(v6 + 88);
  *(v7 + 22952) = v6 + 104;
  *(v7 + 22992) = *v6;
  *(v7 + 22920) = v6 + 8;
  v9 = 3;
  if ( *(v8 + 2396) )
    v9 = 1;
  *(a5 + 177) = v9;
  v10 = ~v9;
  v11 = (_sub_4ADF34 & v10) - v5;
  if ( (_sub_4ADF34 & v10) == 0 )
    v11 -= v5;
  return ((v11 + v5))();
}
// 4AD0A8: variable 'v7' is possibly undefined
// 4AD0EC: variable 'v6' is possibly undefined
// 4ADEF8: variable 'v8' is possibly undefined
// 4ADF18: variable 'v5' is possibly undefined

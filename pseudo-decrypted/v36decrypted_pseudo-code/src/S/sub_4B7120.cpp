//
// Group: sub_4B7120
// Total functions: 1
//

//----- (00000000004B7120) ----------------------------------------------------
__int64 __fastcall _sub_4B7120(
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
  __int64 v9; // x13
  __int64 v10; // x19
  __int64 v11; // x25
  __int64 v12; // x8
  __int64 v13; // x8
  __int64 v14; // x9

  *(v10 + 144144) = 0;
  *(v10 + 144128) = 0u;
  *(v10 + 144112) = 0u;
  *(v10 + 144096) = 0u;
  *(v10 + 144080) = 0u;
  *(v10 + 144064) = 0u;
  *(v10 + 144048) = 0u;
  *(v10 + 144032) = 0u;
  *(v10 + 144016) = 0u;
  *(v10 + 144000) = 0u;
  *(v10 + 143984) = 0u;
  *(v10 + 143968) = 0u;
  *(v10 + 143952) = 0u;
  *(v10 + 143936) = 0u;
  *(v10 + 143920) = 0u;
  *(v10 + 143904) = 0u;
  *(v9 + 4448) = *(a2 + 40);
  *(v9 + 4464) = *(a2 + 56);
  *(v9 + 4480) = *(a2 + 72);
  *(v9 + 4496) = *(a2 + 88);
  *(v9 + 4328) = a2 + 104;
  *(v9 + 4368) = *a2;
  *(v9 + 4296) = a2 + 8;
  v12 = 3;
  if ( *(v11 + 3212) )
    v12 = 1;
  *(a8 + 177) = v12;
  v13 = ~v12;
  v14 = (_sub_4B7FC8 & v13) - v8;
  if ( (_sub_4B7FC8 & v13) == 0 )
    v14 -= v8;
  return ((v14 + v8))();
}
// 4B7128: variable 'v10' is possibly undefined
// 4B7170: variable 'v9' is possibly undefined
// 4B7F8C: variable 'v11' is possibly undefined
// 4B7FAC: variable 'v8' is possibly undefined

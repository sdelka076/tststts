//
// Group: sub_4A6BE4
// Total functions: 1
//

//----- (00000000004A6BE4) ----------------------------------------------------
__int64 __fastcall _sub_4A6BE4(__int64 a1, __int64 a2)
{
  __int64 v2; // x10
  __int64 v3; // x14
  __int64 v4; // x19
  __int64 v5; // x25
  __int64 v6; // x8
  __int64 v7; // x8
  __int64 v8; // x9

  *(v4 + 144144) = 0;
  *(v4 + 144128) = 0u;
  *(v4 + 144112) = 0u;
  *(v4 + 144096) = 0u;
  *(v4 + 144080) = 0u;
  *(v4 + 144064) = 0u;
  *(v4 + 144048) = 0u;
  *(v4 + 144032) = 0u;
  *(v4 + 144016) = 0u;
  *(v4 + 144000) = 0u;
  *(v4 + 143984) = 0u;
  *(v4 + 143968) = 0u;
  *(v4 + 143952) = 0u;
  *(v4 + 143936) = 0u;
  *(v4 + 143920) = 0u;
  *(v4 + 143904) = 0u;
  *(v3 + 2576) = *(a2 + 40);
  *(v3 + 2592) = *(a2 + 56);
  *(v3 + 2608) = *(a2 + 72);
  *(v3 + 2624) = *(a2 + 88);
  *(v3 + 2456) = a2 + 104;
  *(v3 + 2496) = *a2;
  *(v3 + 2424) = a2 + 8;
  v6 = 3;
  if ( *(v5 + 1772) )
    v6 = 1;
  *(v3 + 2848) = v6;
  v7 = ~v6;
  v8 = (_sub_4A7AFC & v7) - v2;
  if ( (_sub_4A7AFC & v7) == 0 )
    v8 -= v2;
  return ((v8 + v2))();
}
// 4A6BEC: variable 'v4' is possibly undefined
// 4A6C34: variable 'v3' is possibly undefined
// 4A7AC0: variable 'v5' is possibly undefined
// 4A7AE0: variable 'v2' is possibly undefined

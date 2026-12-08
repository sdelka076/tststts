//
// Group: sub_4AACCC
// Total functions: 1
//

//----- (00000000004AACCC) ----------------------------------------------------
__int64 __fastcall _sub_4AACCC(__int64 a1, __int64 a2)
{
  __int64 v2; // x10
  __int64 v3; // x19
  __int64 v4; // x25
  __int64 v5; // x8
  __int64 v6; // x8
  __int64 v7; // x9

  *(v3 + 144144) = 0;
  *(v3 + 144128) = 0u;
  *(v3 + 144112) = 0u;
  *(v3 + 144096) = 0u;
  *(v3 + 144080) = 0u;
  *(v3 + 144064) = 0u;
  *(v3 + 144048) = 0u;
  *(v3 + 144032) = 0u;
  *(v3 + 144016) = 0u;
  *(v3 + 144000) = 0u;
  *(v3 + 143984) = 0u;
  *(v3 + 143968) = 0u;
  *(v3 + 143952) = 0u;
  *(v3 + 143936) = 0u;
  *(v3 + 143920) = 0u;
  *(v3 + 143904) = 0u;
  *(v3 + 20672) = *(a2 + 40);
  *(v3 + 20688) = *(a2 + 56);
  *(v3 + 20704) = *(a2 + 72);
  *(v3 + 20720) = *(a2 + 88);
  *(v3 + 20552) = a2 + 104;
  *(v3 + 20592) = *a2;
  *(v3 + 20520) = a2 + 8;
  v5 = 3;
  if ( *(v4 + 2188) )
    v5 = 1;
  *(v3 + 20944) = v5;
  v6 = ~v5;
  v7 = (_sub_4ABC20 & v6) - v2;
  if ( (_sub_4ABC20 & v6) == 0 )
    v7 -= v2;
  return ((v7 + v2))();
}
// 4AACD4: variable 'v3' is possibly undefined
// 4ABBDC: variable 'v4' is possibly undefined
// 4ABC04: variable 'v2' is possibly undefined

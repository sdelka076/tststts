//
// Group: sub_4A5BB4
// Total functions: 1
//

//----- (00000000004A5BB4) ----------------------------------------------------
__int64 _sub_4A5BB4()
{
  __int64 v0; // x10
  __int64 v1; // x14
  __int64 v2; // x19
  __int64 v3; // x25
  __int64 v4; // x8
  __int64 v5; // x8
  __int64 v6; // x9

  *(v2 + 144144) = 0;
  *(v2 + 144128) = 0u;
  *(v2 + 144112) = 0u;
  *(v2 + 144096) = 0u;
  *(v2 + 144080) = 0u;
  *(v2 + 144064) = 0u;
  *(v2 + 144048) = 0u;
  *(v2 + 144032) = 0u;
  *(v2 + 144016) = 0u;
  *(v2 + 144000) = 0u;
  *(v2 + 143984) = 0u;
  *(v2 + 143968) = 0u;
  *(v2 + 143952) = 0u;
  *(v2 + 143936) = 0u;
  *(v2 + 143920) = 0u;
  *(v2 + 143904) = 0u;
  *(v1 + 1376) = xmmword_B9FF90;
  *(v1 + 1392) = xmmword_B9FFA0;
  *(v1 + 1408) = xmmword_B9FFB0;
  *(v1 + 1424) = xmmword_B9FFC0;
  *(v1 + 1256) = &off_B9FFD0;
  *(v1 + 1296) = &unk_78A3;
  *(v1 + 1224) = &off_B9FF70;
  v4 = 3;
  if ( *(v3 + 1668) )
    v4 = 1;
  *(v1 + 1648) = v4;
  v5 = ~v4;
  v6 = (_sub_4A6A30 & v5) - v0;
  if ( (_sub_4A6A30 & v5) == 0 )
    v6 -= v0;
  return ((v6 + v0))();
}
// 4A5BBC: variable 'v2' is possibly undefined
// 4A5C0C: variable 'v1' is possibly undefined
// 4A69F4: variable 'v3' is possibly undefined
// 4A6A14: variable 'v0' is possibly undefined
// B9FF70: using guessed type _UNKNOWN *off_B9FF70;
// B9FF90: using guessed type __int128 xmmword_B9FF90;
// B9FFA0: using guessed type __int128 xmmword_B9FFA0;
// B9FFB0: using guessed type __int128 xmmword_B9FFB0;
// B9FFC0: using guessed type __int128 xmmword_B9FFC0;
// B9FFD0: using guessed type _UNKNOWN *off_B9FFD0;

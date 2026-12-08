//
// Group: LogicPathFinder
// Total functions: 24
//

//----- (000000000025AB64) ----------------------------------------------------
__int64 __fastcall LogicPathFinder::isClearPathInternal(
        __int64 a1,
        char a2,
        int a3,
        int a4,
        int a5,
        int a6,
        char a7,
        char a8,
        char a9)
{
  bool v16; // cc
  unsigned int v17; // w27
  unsigned int v18; // w24
  int v19; // w8
  int v20; // w8
  int v21; // w23
  int v22; // w0
  int v23; // w27
  int v24; // w25
  char v25; // w9
  int v26; // w21
  int v27; // w28
  int v28; // w26
  char v29; // w23
  __int64 v30; // x0
  int v31; // w8
  int v32; // w9
  int v33; // w10
  int v35; // [xsp+14h] [xbp-6Ch]
  int v36; // [xsp+18h] [xbp-68h]
  _QWORD v38[2]; // [xsp+20h] [xbp-60h] BYREF

  v38[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  LogicVector2::LogicVector2(v38);
  v17 = a6 - a4;
  v16 = a6 <= a4;
  v18 = 1;
  if ( v16 )
    v19 = -1;
  else
    v19 = 1;
  v36 = v19;
  if ( a5 > a3 )
    v20 = 1;
  else
    v20 = -1;
  v35 = v20;
  v21 = LogicMath::abs((a5 - a3));
  v22 = LogicMath::abs(v17);
  v23 = v21 + v22 + 1;
  v24 = a7 & 1;
  if ( v23 > v24 )
  {
    v25 = a8;
    v26 = 2 * v21;
    v27 = v21 - v22;
    v28 = -2 * v22;
    v29 = v25 & 1;
    while ( 1 )
    {
      v30 = *(a1 + 24);
      ++*a1;
      if ( (LogicTileMap::isPassablePathFinder(v30, a2, a3, a4, v29, a9 & 1) & 1) == 0 )
        break;
      v31 = v35;
      v32 = v36;
      --v23;
      if ( v27 <= 0 )
        v33 = v26;
      else
        v33 = v28;
      if ( v27 > 0 )
        v32 = 0;
      else
        v31 = 0;
      a3 += v31;
      a4 += v32;
      v27 += v33;
      if ( v23 <= v24 )
        return 1;
    }
    v18 = 0;
    v38[0] = __PAIR64__(a4, a3);
  }
  return v18;
}

//----- (00000000002B3D44) ----------------------------------------------------
__int64 __fastcall LogicPathFinder::getPathLength(__int64 a1)
{
  return *(a1 + 72);
}

//----- (00000000002BD6A4) ----------------------------------------------------
__int64 __fastcall LogicPathFinder::isLineOfSightClear(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        int a5,
        char a6,
        unsigned __int8 a7,
        char a8)
{
  char isClearPathInternal; // w0
  char v17; // w8
  int v18; // w26
  int v19; // w27
  char v20; // w25
  char v21; // w24
  char v22; // w0

  isClearPathInternal = LogicPathFinder::isClearPathInternal(a1, 0, a2, a3, a4, a5, a6 & 1, a8 & 1, 0);
  v17 = isClearPathInternal & (a7 ^ 1);
  if ( ((a7 ^ 1) & 1) == 0
    && (isClearPathInternal & 1) != 0
    && (a4 - a2 > 0 ? (v18 = 1) : (v18 = (a4 - a2) >> 31),
        a5 - a3 > 0 ? (v19 = 1) : (v19 = (a5 - a3) >> 31),
        v20 = a6 & 1,
        v21 = a8 & 1,
        v22 = LogicPathFinder::isClearPathInternal(a1, 0, v18 + a2, a3, a4, a5 - v19, v20, v21, 0),
        v17 = 0,
        (v22 & 1) != 0) )
  {
    return LogicPathFinder::isClearPathInternal(a1, 0, a2, v19 + a3, a4 - v18, a5, v20, v21, 0) & 1;
  }
  else
  {
    return v17 & 1;
  }
}

//----- (00000000003FC1AC) ----------------------------------------------------
__int64 __fastcall LogicPathFinder::getPathPointY(__int64 a1, int a2)
{
  return (*(*(a1 + 40) + 4LL * a2) / *(a1 + 80));
}

//----- (000000000042A2A4) ----------------------------------------------------
__int64 __fastcall LogicPathFinder::aStarAddTile(
        __int64 a1,
        char a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        char a8,
        char a9)
{
  __int64 result; // x0
  int PathFinderCost; // w23
  int v17; // w25
  int v18; // w0
  int v19; // w9
  __int64 v20; // x10
  __int64 v21; // x8
  __int64 v22; // x11
  int v23; // w12
  __int64 v24; // x10
  __int64 v25; // x13
  __int64 v26; // x10
  __int64 v27; // x9
  int v28; // w1
  int v29; // w10
  int v30; // w11
  int v31; // w14
  __int64 v32; // x15
  int v33; // w0
  int v34; // w8

  if ( a5 < 0 )
    return 0;
  result = 0;
  if ( a4 < 0 || *(a1 + 84) <= a5 )
    return result;
  if ( *(a1 + 80) <= a4 )
    return 0;
  PathFinderCost = LogicTileMap::getPathFinderCost(*(a1 + 24), a2, a4, a5, a8 & 1, a9 & 1);
  result = 0;
  if ( PathFinderCost != 0x7FFFFFFF && *(*(a1 + 32) + 4LL * a6) != 2 )
  {
    v17 = LogicMath::abs((*(a1 + 88) - a4));
    v18 = LogicMath::abs((*(a1 + 92) - a5));
    if ( v17 <= v18 )
      v19 = v18 <= v17 ? 14 * v17 : 14 * v17 + 10 * (v18 - v17);
    else
      v19 = 14 * v18 + 10 * (v17 - v18);
    v20 = *(a1 + 32);
    result = 1;
    if ( !*(v20 + 4LL * a6) )
    {
      v21 = *(a1 + 56);
      v22 = 4LL * a6;
      v23 = *(v21 + 4LL * a3);
      *(v20 + v22) = 1;
      v24 = *(a1 + 72);
      v25 = *(a1 + 40);
      *(a1 + 72) = v24 + 1;
      *(v25 + 4 * v24) = a6;
      *(*(a1 + 48) + v22) = a3;
      *(v21 + v22) = PathFinderCost + a7 + v19 + v23;
      *(*(a1 + 64) + v22) = v19;
      v26 = *(a1 + 104);
      v27 = *(a1 + 96);
      *(a1 + 104) = v26 + 1;
      *(v27 + 4 * v26) = a6;
      v28 = *(a1 + 104);
      v29 = v28 - 1;
      if ( v28 - 1 >= 1 )
      {
        v30 = *(v27 + 4LL * v29);
        do
        {
          v31 = v29 - 1;
          v32 = *(v27 + 4LL * ((v29 - 1) >> 1));
          if ( *(v21 + 4LL * v30) >= *(v21 + 4 * v32) )
            break;
          *(v27 + 4LL * v29) = v32;
          v29 = (v29 - 1) >> 1;
          *(v27 + 4 * (v31 >> 1)) = v30;
        }
        while ( v31 > 1 );
        v28 = *(a1 + 104);
      }
      v33 = LogicMath::max(*(a1 + 12), v28);
      v34 = *(a1 + 4);
      *(a1 + 12) = v33;
      *(a1 + 4) = v34 + 1;
      return 1;
    }
  }
  return result;
}

//----- (0000000000462DE0) ----------------------------------------------------
// Alternative name is '_ZN15LogicPathFinderC1EP12LogicTileMap'
__int64 __fastcall LogicPathFinder::LogicPathFinder(__int64 a1, __int64 a2)
{
  int v4; // w8
  int v5; // w9
  unsigned __int64 v6; // x9
  __int64 v7; // x20
  __int64 result; // x0

  LogicVector2::LogicVector2((a1 + 108));
  *(a1 + 76) = 0;
  *(a1 + 72) = 0;
  *(a1 + 104) = 0;
  *a1 = 0;
  *(a1 + 8) = 0;
  *(a1 + 24) = a2;
  *(a1 + 88) = -1;
  v4 = *(a2 + 160);
  *(a1 + 80) = v4;
  v5 = *(a2 + 164);
  *(a1 + 84) = v5;
  v6 = v5 * v4;
  if ( v6 >> 62 )
    v7 = -1;
  else
    v7 = 4 * v6;
  *(a1 + 96) = ___Znam(v7);
  *(a1 + 32) = ___Znam(v7);
  *(a1 + 40) = ___Znam(v7);
  *(a1 + 48) = ___Znam(v7);
  *(a1 + 56) = ___Znam(v7);
  result = ___Znam(v7);
  *(a1 + 64) = result;
  *(a1 + 16) = 0;
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000047B068) ----------------------------------------------------
_DWORD *__fastcall LogicPathFinder::aStar(__int64 a1, char a2, int a3, int a4, char a5, char a6)
{
  int v6; // w9
  int v7; // w10
  __int64 v10; // x8
  int v11; // w20
  __int64 v14; // x10
  __int64 v15; // x11
  __int64 v16; // x12
  __int64 v17; // x13
  __int64 v18; // x15
  int *v19; // x8
  __int64 v20; // x25
  __int64 v21; // x8
  _DWORD *result; // x0
  _DWORD *v23; // x9
  __int64 v24; // x8
  __int64 v25; // x8
  int v26; // w11
  int *v27; // x9
  int v28; // w11
  int v29; // w10
  int v30; // w2
  int v31; // w11
  int v32; // w15
  __int64 v33; // x13
  __int64 v34; // x16
  bool v35; // cc
  __int64 v36; // x14
  int v37; // w13
  __int64 v38; // x14
  __int64 v39; // x8
  int v40; // w9
  __int64 v41; // x10
  __int64 v42; // x11
  int v43; // w12

  v6 = *(a1 + 80);
  v7 = *(a1 + 84);
  ++*(a1 + 16);
  LODWORD(v10) = v7 * v6;
  v11 = a4;
  *(a1 + 88) = a4 % v6;
  *(a1 + 92) = a4 / v6;
  *(a1 + 104) = 0;
  if ( v7 * v6 >= 1 )
  {
    v10 = v10;
    v14 = *(a1 + 64) - 4LL;
    v15 = *(a1 + 96) - 4LL;
    v16 = *(a1 + 56) - 4LL;
    v17 = *(a1 + 32) - 4LL;
    do
    {
      v18 = 4 * v10--;
      *(v17 + v18) = 0;
      *(v16 + v18) = 0;
      *(v15 + v18) = 0x7FFFFFF;
      *(v14 + v18) = -1;
    }
    while ( v10 > 0 );
  }
  v19 = *(a1 + 40);
  *(a1 + 72) = 1;
  v20 = 4LL * a3;
  *v19 = a3;
  v21 = *(a1 + 48);
  *(v21 + v20) = -1;
  *(v21 + 4LL * a4) = -1;
  result = LogicPathFinder::aStarAddTile(a1, a2, a3, a5 & 1, a6 & 1);
  v23 = *(a1 + 40);
  v24 = *(a1 + 72) - 1LL;
  *(a1 + 72) = v24;
  *v23 = v23[v24];
  v25 = *(a1 + 32);
  *(v25 + v20) = 2;
  if ( *(a1 + 72) )
  {
    v26 = *(a1 + 104);
    while ( !v26 )
    {
      v30 = -1;
LABEL_21:
      *(v25 + 4LL * v30) = 2;
      result = LogicPathFinder::aStarAddTile(a1, a2, v30, a5 & 1, a6 & 1);
      v25 = *(a1 + 32);
      if ( *(v25 + 4LL * v11) != 2 )
      {
        v26 = *(a1 + 104);
        if ( v26 > 0 )
          continue;
      }
      *(a1 + 72) = 0;
      if ( v11 != -1 )
      {
        v39 = *(a1 + 48);
        v40 = *(v39 + 4LL * v11);
        if ( v40 != -1 )
        {
          v41 = *(a1 + 40);
          do
          {
            v42 = *(a1 + 72);
            v43 = v40;
            *(a1 + 72) = v42 + 1;
            *(v41 + 4 * v42) = v11;
            v40 = *(v39 + 4LL * v40);
            v11 = v43;
          }
          while ( v40 != -1 );
        }
      }
      return result;
    }
    v27 = *(a1 + 96);
    v28 = v26 - 1;
    v29 = 0;
    v30 = *v27;
    *(a1 + 104) = v28;
    v31 = v27[v28];
    *v27 = v31;
    while ( 1 )
    {
      v32 = *(a1 + 104);
      v33 = 2 * v29;
      v34 = v33 + 2;
      v35 = v33 + 2 < v32;
      v36 = v33 | 1;
      v37 = v29;
      if ( v35 )
      {
        if ( *(*(a1 + 56) + 4LL * v31) <= *(*(a1 + 56) + 4LL * v27[v34]) )
          v37 = v29;
        else
          v37 = v34;
        if ( v36 >= v32 )
        {
LABEL_10:
          if ( v37 == v29 )
            goto LABEL_21;
          goto LABEL_19;
        }
      }
      else if ( v36 >= v32 )
      {
        goto LABEL_10;
      }
      if ( *(*(a1 + 56) + 4LL * v27[v37]) > *(*(a1 + 56) + 4LL * v27[v36]) )
        v37 = v36;
      if ( v37 == v29 )
        goto LABEL_21;
LABEL_19:
      v38 = v37;
      v27[v29] = v27[v38];
      v27[v38] = v31;
      v29 = v37;
    }
  }
  return result;
}

//----- (0000000000496BCC) ----------------------------------------------------
__int64 __fastcall LogicPathFinder::findPath(
        __int64 a1,
        char a2,
        int32x2_t *a3,
        int32x2_t *a4,
        char a5,
        int *a6,
        char a7,
        char a8,
        char a9,
        char a10)
{
  int32x2_t v10; // x9
  __int64 v12; // x26
  char v16; // w22
  char v17; // w19
  int32x2_t v18; // d0
  unsigned __int64 v19; // d0
  int v20; // w0
  unsigned __int32 v21; // w9
  signed int v22; // w21
  signed int v23; // w24
  signed int v24; // w27
  int v25; // w0
  __int64 v26; // x20
  int v27; // w8
  int v28; // w26
  int v29; // w21
  int v30; // w23
  __int64 v31; // x22
  __int64 result; // x0
  int v33; // w27
  int v34; // w24
  int v35; // w23
  int v36; // w21
  int v37; // w20
  bool v38; // cc
  int v39; // w28
  int v40; // w8
  int v41; // w25
  int v42; // w23
  unsigned __int32 v43; // w20
  unsigned __int32 v44; // w21
  int v45; // w8
  int v46; // w8
  int v47; // w25
  int v48; // w19
  int v49; // w23
  int v50; // w27
  int v51; // w21
  int v52; // w24
  int v53; // w10
  int v54; // w8
  int *v55; // x8
  __int64 v56; // x9
  __int64 v57; // x8
  __int64 v58; // x9
  int v59; // w9
  char v60; // [xsp+Ch] [xbp-74h]
  int *v61; // [xsp+10h] [xbp-70h]
  int v62; // [xsp+18h] [xbp-68h]
  int v63; // [xsp+1Ch] [xbp-64h]
  int v64; // [xsp+1Ch] [xbp-64h]
  int v66; // [xsp+20h] [xbp-60h]

  *a1 = 0;
  *(a1 + 8) = 0;
  v10.n64_u64[0] = a4->n64_u64[0];
  *(a1 + 76) = a10 & 1;
  *(a1 + 108) = v10;
  v12 = a1;
  v16 = a2;
  if ( LogicTileMap::getPathFinderCost(*(a1 + 24), a2, a4->n64_u32[0], a4->n64_i32[1], a8 & 1, a9 & 1) == 0x7FFFFFFF
    && (a5 & 1) != 0 )
  {
    v60 = a7;
    v17 = v16;
    v18.n64_u64[0] = vsub_s32(a4->n64_u64[0], a3->n64_u64[0]).n64_u64[0];
    v19 = vmul_s32(v18, v18).n64_u64[0];
    v20 = LogicMath::sqrt(HIDWORD(v19) + v19);
    v21 = a4->n64_u32[1];
    v22 = v21 - (v20 + 1);
    v23 = a4->n64_u32[0] + v20 + 1;
    v24 = v21 + v20 + 1;
    v25 = LogicMath::clamp(a4->n64_u32[0] - (v20 + 1), 0, *(v12 + 80) - 1);
    v26 = v12;
    v27 = *(v12 + 84);
    v28 = v25;
    v29 = LogicMath::clamp(v22, 0, v27 - 1);
    v30 = LogicMath::clamp(v23, 0, *(v26 + 80) - 1);
    v31 = v26;
    result = LogicMath::clamp(v24, 0, *(v26 + 84) - 1);
    v63 = v30;
    if ( v28 > v30 )
      goto LABEL_23;
    v33 = result;
    if ( v29 > result )
      goto LABEL_23;
    v62 = v29;
    v34 = -1;
    v35 = -1;
    v36 = 0x7FFFFFFF;
    v37 = 0x7FFFFFFF;
    v61 = a6;
    do
    {
      v39 = v62;
      do
      {
        result = LogicTileMap::getPathFinderCost(*(v31 + 24), v17, v28, v39, a8 & 1, a9 & 1);
        if ( result != 0x7FFFFFFF )
        {
          v40 = (v28 - a4->n64_u32[0]) * (v28 - a4->n64_u32[0]) + (v39 - a4->n64_u32[1]) * (v39 - a4->n64_u32[1]);
          if ( v40 < v37 )
          {
            v37 = (v28 - a4->n64_u32[0]) * (v28 - a4->n64_u32[0]) + (v39 - a4->n64_u32[1]) * (v39 - a4->n64_u32[1]);
            v35 = v28;
            v34 = v39;
            v36 = (v28 - a3->n64_u32[0]) * (v28 - a3->n64_u32[0]) + (v39 - a3->n64_u32[1]) * (v39 - a3->n64_u32[1]);
          }
          else if ( v40 == v37
                 && ((v28 - a3->n64_u32[0]) * (v28 - a3->n64_u32[0]) + (v39 - a3->n64_u32[1]) * (v39 - a3->n64_u32[1])) < v36 )
          {
            v36 = (v28 - a3->n64_u32[0]) * (v28 - a3->n64_u32[0]) + (v39 - a3->n64_u32[1]) * (v39 - a3->n64_u32[1]);
            v35 = v28;
            v34 = v39;
          }
        }
        v38 = v39++ < v33;
      }
      while ( v38 );
      v38 = v28++ < v63;
    }
    while ( v38 );
    a6 = v61;
    if ( v35 == -1 )
    {
LABEL_23:
      v45 = -1;
      *(v31 + 72) = 0;
      *(v31 + 108) = -1;
      *a6 = -1;
      goto LABEL_37;
    }
    *(v31 + 108) = v35;
    *(v31 + 112) = v34;
    a7 = v60;
    v41 = v35;
    v12 = v31;
    v16 = v17;
  }
  else
  {
    v41 = *(v12 + 108);
    v34 = *(v12 + 112);
  }
  v42 = *(v12 + 80);
  v43 = a3->n64_u32[0];
  v44 = a3->n64_u32[1];
  result = LogicTileMap::getPathFinderCost(*(v12 + 24), v16, v41, v34, a8 & 1, a9 & 1);
  if ( result == 0x7FFFFFFF )
  {
    v45 = -1;
    *(v12 + 72) = 0;
    *(v12 + 108) = -1;
    *a6 = -1;
  }
  else
  {
    v46 = v41;
    v47 = v43 + v42 * v44;
    v48 = v46 + v34 * v42;
    if ( (a7 & 1) != 0 )
      goto LABEL_33;
    v50 = *(v12 + 108);
    v49 = *(v12 + 112);
    v52 = a3->n64_u32[0];
    v51 = a3->n64_i32[1];
    if ( (LogicPathFinder::isClearPathInternal(v12, v16, a3->n64_u32[0], v51, v50, v49, 0, a8 & 1, a9 & 1) & 1) == 0 )
      goto LABEL_33;
    v53 = (v50 - v52) >> 31;
    v54 = (v49 - v51) >> 31;
    if ( v50 - v52 > 0 )
      v53 = 1;
    if ( v49 - v51 > 0 )
      v54 = 1;
    v64 = v54;
    v66 = v53;
    if ( (LogicPathFinder::isClearPathInternal(v12, v16, v53 + v52, v51, v50, v49 - v54, 0, a8 & 1, a9 & 1) & 1) != 0
      && (result = LogicPathFinder::isClearPathInternal(v12, v16, v52, v64 + v51, v50 - v66, v49, 0, a8 & 1, a9 & 1),
          (result & 1) != 0) )
    {
      v55 = *(v12 + 40);
      *(v12 + 72) = 1;
      *v55 = v48;
      v56 = *(v12 + 72);
      *(v12 + 72) = v56 + 1;
      v55[v56] = v47;
      *a6 = *(v12 + 108);
      v45 = *(v12 + 112);
    }
    else
    {
LABEL_33:
      result = LogicPathFinder::aStar(v12, v16, v47, v48, a8 & 1, a9 & 1);
      v57 = *(v12 + 72);
      if ( v57 < 1 )
      {
        v45 = -1;
        v59 = -1;
        *(v12 + 108) = -1;
      }
      else
      {
        v58 = *(v12 + 40);
        *(v12 + 72) = v57 + 1;
        *(v58 + 4 * v57) = v47;
        v59 = *(v12 + 108);
        v45 = *(v12 + 112);
      }
      *a6 = v59;
    }
  }
LABEL_37:
  a6[1] = v45;
  return result;
}

//----- (0000000000509EA4) ----------------------------------------------------
__int64 __fastcall LogicPathFinder::aStarGetCheapest_DEBUG(__int64 a1)
{
  __int64 v1; // x9
  __int64 v2; // x10
  __int64 v3; // x11
  int v4; // w14
  int v5; // w13
  int v6; // w8
  __int64 v7; // x15
  int v8; // w16
  bool v9; // cc
  __int64 v10; // x11
  int v11; // w9
  __int64 v12; // x9

  v1 = *(a1 + 72);
  if ( v1 <= 0 )
  {
    v2 = *(a1 + 40);
    v10 = -1;
    v6 = -1;
  }
  else
  {
    v2 = *(a1 + 40);
    v3 = 0;
    v4 = 0x7FFFFFFF;
    v5 = -1;
    v6 = -1;
    do
    {
      v7 = *(v2 + 4 * v3);
      v8 = *(*(a1 + 56) + 4 * v7);
      v9 = v8 < v4;
      if ( v8 < v4 )
        v5 = v3;
      ++v3;
      if ( v8 < v4 )
        v4 = *(*(a1 + 56) + 4 * v7);
      if ( v9 )
        v6 = v7;
    }
    while ( v3 < v1 );
    v10 = v5;
  }
  v11 = v1 - 1;
  *(a1 + 72) = v11;
  *(v2 + 4 * v10) = *(v2 + 4LL * v11);
  v12 = *(a1 + 32);
  *(v12 + 4LL * v6) = 2;
  return v6;
}

//----- (0000000000516EDC) ----------------------------------------------------
__int64 __fastcall LogicPathFinder::removeSmallest(__int64 a1)
{
  int v1; // w11
  _DWORD *v2; // x9
  int v4; // w11
  int v5; // w10
  __int64 result; // x0
  int v7; // w11
  int v8; // w15
  __int64 v9; // x13
  __int64 v10; // x16
  bool v11; // cc
  __int64 v12; // x14
  int v13; // w13
  __int64 v14; // x14

  v1 = *(a1 + 104);
  if ( v1 )
  {
    v2 = *(a1 + 96);
    v4 = v1 - 1;
    v5 = 0;
    result = *v2;
    *(a1 + 104) = v4;
    v7 = v2[v4];
    *v2 = v7;
    while ( 1 )
    {
      v8 = *(a1 + 104);
      v9 = 2 * v5;
      v10 = v9 + 2;
      v11 = v9 + 2 < v8;
      v12 = v9 | 1;
      v13 = v5;
      if ( v11 )
      {
        if ( *(*(a1 + 56) + 4LL * v7) <= *(*(a1 + 56) + 4LL * v2[v10]) )
          v13 = v5;
        else
          v13 = v10;
        if ( v12 >= v8 )
        {
LABEL_5:
          if ( v13 == v5 )
            return result;
          goto LABEL_14;
        }
      }
      else if ( v12 >= v8 )
      {
        goto LABEL_5;
      }
      if ( *(*(a1 + 56) + 4LL * v2[v13]) > *(*(a1 + 56) + 4LL * v2[v12]) )
        v13 = v12;
      if ( v13 == v5 )
        return result;
LABEL_14:
      v14 = v13;
      v2[v5] = v2[v14];
      v2[v14] = v7;
      v5 = v13;
    }
  }
  return 0xFFFFFFFFLL;
}

//----- (0000000000567348) ----------------------------------------------------
bool __fastcall LogicPathFinder::isReachable(__int64 a1, char a2, int a3, int a4, char a5, char a6)
{
  return LogicTileMap::getPathFinderCost(*(a1 + 24), a2, a3, a4, a5 & 1, a6 & 1) != 0x7FFFFFFF;
}

//----- (00000000005C1D04) ----------------------------------------------------
__int64 __fastcall LogicPathFinder::aStarGetCheapest(__int64 a1)
{
  int v1; // w8
  int *v2; // x9
  int v3; // w11
  int v4; // w10
  int v5; // w8
  int v6; // w11
  int v7; // w15
  __int64 v8; // x13
  __int64 v9; // x16
  bool v10; // cc
  __int64 v11; // x14
  int v12; // w13
  __int64 v13; // x14
  __int64 v14; // x9

  v1 = *(a1 + 104);
  if ( v1 )
  {
    v2 = *(a1 + 96);
    v3 = v1 - 1;
    v4 = 0;
    v5 = *v2;
    *(a1 + 104) = v3;
    v6 = v2[v3];
    *v2 = v6;
    while ( 1 )
    {
      v7 = *(a1 + 104);
      v8 = 2 * v4;
      v9 = v8 + 2;
      v10 = v8 + 2 < v7;
      v11 = v8 | 1;
      v12 = v4;
      if ( v10 )
      {
        if ( *(*(a1 + 56) + 4LL * v6) <= *(*(a1 + 56) + 4LL * v2[v9]) )
          v12 = v4;
        else
          v12 = v9;
        if ( v11 >= v7 )
        {
LABEL_5:
          if ( v12 == v4 )
            goto LABEL_16;
          goto LABEL_14;
        }
      }
      else if ( v11 >= v7 )
      {
        goto LABEL_5;
      }
      if ( *(*(a1 + 56) + 4LL * v2[v12]) > *(*(a1 + 56) + 4LL * v2[v11]) )
        v12 = v11;
      if ( v12 == v4 )
        goto LABEL_16;
LABEL_14:
      v13 = v12;
      v2[v4] = v2[v13];
      v2[v13] = v6;
      v4 = v12;
    }
  }
  v5 = -1;
LABEL_16:
  v14 = *(a1 + 32);
  *(v14 + 4LL * v5) = 2;
  return v5;
}

//----- (00000000005C292C) ----------------------------------------------------
__int64 __fastcall LogicPathFinder::aStarRemoveFromOpenList(__int64 result, int a2, int a3)
{
  __int64 v3; // x9
  __int64 v4; // x8

  v3 = *(result + 40);
  v4 = *(result + 72) - 1LL;
  *(result + 72) = v4;
  *(v3 + 4LL * a3) = *(v3 + 4 * v4);
  *(*(result + 32) + 4LL * a2) = 2;
  return result;
}

//----- (00000000005FF668) ----------------------------------------------------
__int64 __fastcall LogicPathFinder::sign(__int64 a1, int a2)
{
  if ( a2 > 0 )
    return 1;
  else
    return (a2 >> 31);
}

//----- (000000000061D504) ----------------------------------------------------
_DWORD *__fastcall LogicPathFinder::aStarAddTile(__int64 a1, char a2, int a3, char a4, char a5)
{
  int v5; // w8
  char v6; // w28
  char v7; // w27
  int v8; // w24
  int v9; // w25
  int v13; // w22
  char v14; // w26
  _DWORD *result; // x0
  unsigned __int8 v16; // w26
  int v17; // w27
  int v18; // w22
  int v19; // [xsp+Ch] [xbp-74h]
  int v20; // [xsp+10h] [xbp-70h]
  int v21; // [xsp+14h] [xbp-6Ch]
  int v22; // [xsp+18h] [xbp-68h]
  int v23; // [xsp+1Ch] [xbp-64h]
  int v24; // [xsp+20h] [xbp-60h]
  int v25; // [xsp+24h] [xbp-5Ch]

  v5 = *(a1 + 80);
  v6 = a4 & 1;
  v7 = a5 & 1;
  v8 = a3 / v5;
  v9 = a3 % v5;
  v25 = a3 / v5 - 1;
  v19 = LogicPathFinder::aStarAddTile(a1, a2, a3, a3 % v5, v25, a3 - v5, 100, a4 & 1, a5 & 1);
  v24 = v8 + 1;
  v13 = v9 - 1;
  v21 = LogicPathFinder::aStarAddTile(a1, a2, a3, v9, v8 + 1, *(a1 + 80) + a3, 100, v6, v7);
  v14 = LogicPathFinder::aStarAddTile(a1, a2, a3, v9 - 1, v8, a3 - 1, 100, v6, v7);
  v22 = a3 + 1;
  v23 = v9 + 1;
  result = LogicPathFinder::aStarAddTile(a1, a2, a3, v9 + 1, v8, a3 + 1, 100, v6, v7);
  v16 = v14 ^ 1;
  v20 = result;
  v17 = v19 ^ 1;
  if ( ((v19 ^ 1) & 1) == 0 && (v16 & 1) == 0 )
    result = LogicPathFinder::aStarAddTile(a1, a2, a3, v13, v25, ~*(a1 + 80) + a3, 141, a4 & 1, a5 & 1);
  if ( ((v21 ^ 1 | v16) & 1) == 0 )
    result = LogicPathFinder::aStarAddTile(a1, a2, a3, v13, v24, a3 - 1 + *(a1 + 80), 141, a4 & 1, a5 & 1);
  v18 = v20 ^ 1;
  if ( ((v21 ^ 1 | v20 ^ 1) & 1) != 0 )
  {
    if ( ((v17 | v18) & 1) != 0 )
      goto LABEL_8;
  }
  else
  {
    result = LogicPathFinder::aStarAddTile(a1, a2, a3, v23, v24, v22 + *(a1 + 80), 141, a4 & 1, a5 & 1);
    if ( ((v17 | v18) & 1) != 0 )
    {
LABEL_8:
      if ( !*(a1 + 76) )
        return result;
      goto LABEL_12;
    }
  }
  result = LogicPathFinder::aStarAddTile(a1, a2, a3, v23, v25, v22 - *(a1 + 80), 141, a4 & 1, a5 & 1);
  if ( !*(a1 + 76) )
    return result;
LABEL_12:
  result = LogicTileMap::getTeleportPairLocation(*(a1 + 24), v9 / 3, v8 / 3);
  if ( result )
    return LogicPathFinder::aStarAddTile(
             a1,
             a2,
             a3,
             3 * *result,
             3 * result[1],
             3 * *result + 3 * result[1] * *(a1 + 80),
             100,
             a4 & 1,
             a5 & 1);
  return result;
}

//----- (000000000065CF70) ----------------------------------------------------
__int64 __fastcall LogicPathFinder::getPathDistance(__int64 a1)
{
  _DWORD *v1; // x8
  int v2; // w9
  unsigned int v4; // w19
  __int64 v5; // x22
  int v6; // w25
  int v7; // w10
  int v8; // w8
  int v9; // w23
  int v10; // w24
  int v11; // w21
  int v12; // w0

  if ( *(a1 + 72) < 2 )
  {
    return 0;
  }
  else
  {
    v1 = *(a1 + 40);
    v2 = *(a1 + 80);
    v4 = 0;
    v5 = 1;
    v6 = *v1 / v2;
    v7 = *v1 % v2;
    while ( 1 )
    {
      v8 = v1[v5];
      v9 = v8 / v2;
      v10 = v8 % v2;
      v11 = LogicTileMap::pathFinderTileToLogic(v8 % v2 - v7, 0);
      v12 = LogicTileMap::pathFinderTileToLogic(v9 - v6, 0);
      ++v5;
      v4 += LogicMath::sqrt(v11 * v11 + v12 * v12);
      if ( v5 >= *(a1 + 72) )
        break;
      v1 = *(a1 + 40);
      v2 = *(a1 + 80);
      v7 = v10;
      v6 = v9;
    }
  }
  return v4;
}

//----- (00000000006AEDDC) ----------------------------------------------------
__int64 __fastcall LogicPathFinder::heuristicCost(__int64 a1, int a2, int a3)
{
  int v5; // w19
  int v6; // w0

  v5 = LogicMath::abs((*(a1 + 88) - a2));
  v6 = LogicMath::abs((*(a1 + 92) - a3));
  if ( v5 > v6 )
    return (14 * v6 + 10 * (v5 - v6));
  if ( v6 <= v5 )
    return (14 * v5);
  return (14 * v5 + 10 * (v6 - v5));
}

//----- (00000000006DDD2C) ----------------------------------------------------
bool __fastcall LogicPathFinder::isCollision(__int64 a1, char a2, int a3, int a4, char a5, char a6)
{
  __int64 v6; // x8

  v6 = *(a1 + 24);
  ++*a1;
  return (LogicTileMap::isPassablePathFinder(v6, a2, a3, a4, a5 & 1, a6 & 1) & 1) == 0;
}

//----- (00000000007CFB80) ----------------------------------------------------
__int64 __fastcall LogicPathFinder::getFirstCollisionOnLine(
        __int64 a1,
        char a2,
        int a3,
        int a4,
        int a5,
        int a6,
        char a7,
        char a8,
        char a9,
        int *a10)
{
  unsigned int v10; // w26
  int v12; // w9
  int v13; // w8
  int v16; // w19
  int v17; // w20
  int v18; // w24
  int v19; // w0
  int v20; // w26
  int v21; // w25
  int v22; // w21
  int v23; // w28
  char v24; // w23
  __int64 v25; // x0
  int v26; // w8
  int v27; // w9
  int v28; // w10
  int v30; // [xsp+14h] [xbp-5Ch]
  int v31; // [xsp+18h] [xbp-58h]

  v10 = a6 - a4;
  if ( a6 > a4 )
    v12 = 1;
  else
    v12 = -1;
  if ( a5 > a3 )
    v13 = 1;
  else
    v13 = -1;
  v16 = a4;
  v17 = a3;
  v31 = v12;
  v30 = v13;
  v18 = LogicMath::abs((a5 - a3));
  v19 = LogicMath::abs(v10);
  v20 = v18 + v19 + 1;
  v21 = a7 & 1;
  if ( v20 <= v21 )
    return 0;
  v22 = v18 - v19;
  v23 = -2 * v19;
  v24 = a8 & 1;
  while ( 1 )
  {
    v25 = *(a1 + 24);
    ++*a1;
    if ( (LogicTileMap::isPassablePathFinder(v25, a2, v17, v16, v24, a9 & 1) & 1) == 0 )
      break;
    v26 = v30;
    v27 = v31;
    --v20;
    if ( v22 <= 0 )
      v28 = 2 * v18;
    else
      v28 = v23;
    if ( v22 > 0 )
      v27 = 0;
    else
      v26 = 0;
    v17 += v26;
    v16 += v27;
    v22 += v28;
    if ( v20 <= v21 )
      return 0;
  }
  *a10 = v17;
  a10[1] = v16;
  return 1;
}

//----- (0000000000890DC8) ----------------------------------------------------
__int64 __fastcall LogicPathFinder::getClosestValidTargetTileIndex(__int64 result)
{
  __int64 v1; // x8
  __int64 v2; // x10
  __int64 v3; // x11
  __int64 v4; // x9
  int v5; // w12
  int v6; // w13
  _BOOL4 v7; // w14
  _BOOL4 v8; // w15

  v1 = *(result + 84) * *(result + 80);
  if ( v1 < 1 )
    return 0xFFFFFFFFLL;
  v2 = *(result + 64);
  v3 = *(result + 32);
  v4 = 0;
  LODWORD(result) = -1;
  v5 = 0x7FFFFFFF;
  do
  {
    v6 = *(v2 + 4 * v4);
    v7 = v6 >= 0 && *(v3 + 4 * v4) == 2;
    v8 = v6 < v5;
    if ( v8 && v7 )
      result = v4;
    else
      result = result;
    ++v4;
    if ( v8 && v7 )
      v5 = v6;
  }
  while ( v4 < v1 );
  return result;
}

//----- (00000000008C612C) ----------------------------------------------------
long double __fastcall LogicPathFinder::destruct(__int64 a1)
{
  void *v2; // x0
  _OWORD *v3; // x20
  void *v4; // x0
  void *v5; // x0
  void *v6; // x0
  void *v7; // x0
  void *v8; // x0

  v3 = (a1 + 32);
  v2 = *(a1 + 32);
  if ( v2 )
    ___ZdaPv(v2);
  v4 = *(a1 + 40);
  *(a1 + 32) = 0;
  if ( v4 )
    ___ZdaPv(v4);
  v5 = *(a1 + 48);
  *(a1 + 40) = 0;
  if ( v5 )
    ___ZdaPv(v5);
  v6 = *(a1 + 56);
  *(a1 + 48) = 0;
  if ( v6 )
    ___ZdaPv(v6);
  v7 = *(a1 + 96);
  *(a1 + 56) = 0;
  if ( v7 )
    ___ZdaPv(v7);
  v8 = *(a1 + 64);
  *(a1 + 96) = 0;
  if ( v8 )
    ___ZdaPv(v8);
  *(a1 + 64) = 0;
  LogicVector2::destruct((a1 + 108));
  *(v3 + 29) = 0u;
  *v3 = 0u;
  v3[1] = 0u;
  *(a1 + 24) = 0;
  *(a1 + 96) = 0;
  *(a1 + 104) = 0;
  *a1 = 0;
  *(a1 + 8) = 0;
  *(a1 + 80) = xmmword_B99FE0;
  *(a1 + 16) = 0;
  return *&xmmword_B99FE0;
}
// B99FE0: using guessed type __int128 xmmword_B99FE0;

//----- (00000000008DC7BC) ----------------------------------------------------
__int64 __fastcall LogicPathFinder::getPathPointX(__int64 a1, int a2)
{
  return (*(*(a1 + 40) + 4LL * a2) % *(a1 + 80));
}

//----- (0000000000910764) ----------------------------------------------------
__int64 __fastcall LogicPathFinder::add(__int64 result, int a2)
{
  __int64 v2; // x9
  __int64 v3; // x8
  int v4; // w10
  __int64 v5; // x9
  int v6; // w12
  __int64 v7; // x13
  __int64 v8; // x14

  v2 = *(result + 104);
  v3 = *(result + 96);
  *(result + 104) = v2 + 1;
  *(v3 + 4 * v2) = a2;
  v4 = *(result + 104) - 1;
  if ( v4 >= 1 )
  {
    v5 = *(result + 56);
    do
    {
      v6 = v4 - 1;
      v7 = *(v3 + 4LL * v4);
      v8 = *(v3 + 4LL * ((v4 - 1) >> 1));
      if ( *(v5 + 4 * v7) >= *(v5 + 4 * v8) )
        break;
      *(v3 + 4LL * v4) = v8;
      v4 = (v4 - 1) >> 1;
      *(v3 + 4 * (v6 >> 1)) = v7;
    }
    while ( v6 > 1 );
  }
  return result;
}

//----- (00000000009443B8) ----------------------------------------------------
__int64 __fastcall LogicPathFinder::isClearPath(
        __int64 a1,
        char a2,
        int a3,
        int a4,
        int a5,
        int a6,
        char a7,
        unsigned __int8 a8,
        char a9,
        char a10)
{
  char isClearPathInternal; // w0
  char v19; // w8
  int v20; // w10
  int v21; // w26
  char v22; // w25
  int v24; // [xsp+Ch] [xbp-54h]

  isClearPathInternal = LogicPathFinder::isClearPathInternal(a1, a2, a3, a4, a5, a6, a7 & 1, a9 & 1, a10 & 1);
  v19 = isClearPathInternal & (a8 ^ 1);
  if ( ((a8 ^ 1) & 1) == 0 && (isClearPathInternal & 1) != 0 )
  {
    v20 = (a5 - a3) >> 31;
    if ( a5 - a3 > 0 )
      v20 = 1;
    if ( a6 - a4 > 0 )
      v21 = 1;
    else
      v21 = (a6 - a4) >> 31;
    v22 = a7 & 1;
    v24 = v20;
    if ( (LogicPathFinder::isClearPathInternal(a1, a2, v20 + a3, a4, a5, a6 - v21, v22, a9 & 1, a10 & 1) & 1) != 0 )
      return LogicPathFinder::isClearPathInternal(a1, a2, a3, v21 + a4, a5 - v24, a6, v22, a9 & 1, a10 & 1);
    v19 = 0;
  }
  return v19 & 1;
}

//
// Group: PlayerProfile
// Total functions: 9
//

//----- (000000000026816C) ----------------------------------------------------
void __fastcall PlayerProfile::destruct(__int64 a1)
{
  __int64 v1; // x20
  __int64 v3; // x22
  void *v4; // x21
  int v5; // w8
  __int64 i; // x21
  __int64 v7; // x9
  void *v8; // x20
  __int64 v9; // x0
  void *v10; // x20

  v1 = *(a1 + 16);
  if ( *(v1 + 12) >= 1 )
  {
    v3 = 0;
    do
    {
      v4 = *(*v1 + 8 * v3);
      if ( v4 )
      {
        HeroEntry::destruct(*(*v1 + 8 * v3));
        ___ZdlPv(v4);
        v1 = *(a1 + 16);
      }
      ++v3;
    }
    while ( v3 < *(v1 + 12) );
  }
  if ( v1 )
  {
    if ( *v1 )
      ___ZdaPv(*v1);
    ___ZdlPv(v1);
  }
  v5 = *(a1 + 36);
  *(a1 + 16) = 0;
  if ( v5 >= 1 )
  {
    for ( i = 0; i < v5; ++i )
    {
      v7 = *(a1 + 24);
      v8 = *(v7 + 8 * i);
      if ( v8 )
      {
        LogicVector2::destruct(*(v7 + 8 * i));
        ___ZdlPv(v8);
        v5 = *(a1 + 36);
      }
    }
  }
  v9 = *(a1 + 40);
  *(a1 + 36) = 0;
  if ( v9 )
  {
    PlayerDisplayData::destruct(v9);
    v10 = *(a1 + 40);
    if ( v10 )
    {
      String::~String(*(a1 + 40));
      ___ZdlPv(v10);
    }
    *(a1 + 40) = 0;
  }
  *(a1 + 40) = 0;
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  *a1 = 0;
}

//----- (00000000002CB6A4) ----------------------------------------------------
// Alternative name is '_ZN13PlayerProfileC1Ev'
long double __fastcall PlayerProfile::PlayerProfile(__int64 a1)
{
  long double result; // q0

  LogicLong::LogicLong(a1);
  *(a1 + 16) = 0u;
  *(a1 + 32) = 0u;
  *a1 = 0u;
  *&result = 0u;
  return result;
}

//----- (00000000005594B0) ----------------------------------------------------
__int64 __fastcall PlayerProfile::setStat(__int64 result, int a2, int a3)
{
  __int64 v3; // x8
  __int64 v4; // x9
  __int64 i; // x10
  _DWORD *v6; // x11

  v3 = *(result + 36);
  if ( v3 >= 1 )
  {
    v4 = *(result + 24);
    for ( i = 0; i < v3; ++i )
    {
      v6 = *(v4 + 8 * i);
      if ( *v6 == a2 )
        v6[1] = a3;
    }
  }
  return result;
}

//----- (000000000060D154) ----------------------------------------------------
void __fastcall PlayerProfile::setDisplayData(__int64 a1, __int64 a2)
{
  __int64 v3; // x0
  void *v5; // x21

  v3 = *(a1 + 40);
  if ( v3 )
  {
    PlayerDisplayData::destruct(v3);
    v5 = *(a1 + 40);
    if ( v5 )
    {
      String::~String(*(a1 + 40));
      ___ZdlPv(v5);
    }
    *(a1 + 40) = 0;
  }
  *(a1 + 40) = a2;
}

//----- (0000000000619598) ----------------------------------------------------
__int64 __fastcall PlayerProfile::decode(__int64 a1, __int64 a2)
{
  _QWORD *v4; // x0
  int v5; // w0
  int v6; // w21
  int v7; // w24
  __int64 *v8; // x8
  _OWORD *v9; // x22
  __int64 v10; // x26
  int v11; // w27
  int v12; // w28
  __int64 v13; // x0
  unsigned __int64 v14; // x0
  __int64 *v15; // x8
  __int64 v16; // x9
  unsigned __int64 v17; // x23
  __int64 v18; // x11
  int v19; // w9
  _QWORD *v20; // x10
  __int64 v21; // x9
  bool v22; // cc
  __int64 v23; // x10
  _OWORD *v24; // x14
  __int64 *v25; // x13
  __int128 *v26; // x8
  __int64 v27; // x15
  __int128 v28; // q0
  __int128 v29; // q1
  __int64 v30; // t1
  int v31; // w0
  int v32; // w21
  int v33; // w25
  __int64 v34; // x8
  int v35; // w23
  int v36; // w24
  _DWORD *v37; // x22
  int v38; // w24
  int v39; // w27
  __int64 v40; // x0
  unsigned __int64 v41; // x0
  __int64 *v42; // x8
  __int64 v43; // x9
  unsigned __int64 v44; // x23
  __int64 v45; // x11
  int v46; // w9
  _QWORD *v47; // x10
  __int64 v48; // x9
  __int64 v49; // x10
  _OWORD *v50; // x14
  __int64 *v51; // x13
  __int128 *v52; // x8
  __int64 v53; // x15
  __int128 v54; // q0
  __int128 v55; // q1
  __int64 v56; // t1
  __int64 v57; // x21
  __int64 result; // x0

  ByteStreamHelper::decodeLogicLong(a2, a1);
  *(a1 + 8) = ByteStreamHelper::readDataReference(a2);
  v4 = ___Znwm(0x10u);
  *v4 = 0;
  v4[1] = 0;
  *(a1 + 16) = v4;
  v5 = (*(*a2 + 248LL))(a2);
  if ( v5 >= 1 )
  {
    v6 = v5;
    v7 = 0;
    while ( 1 )
    {
      v9 = ___Znwm(0x20u);
      HeroEntry::HeroEntry(v9);
      HeroEntry::decode(v9, a2);
      v10 = *(a1 + 16);
      v11 = *(v10 + 12);
      if ( v11 == *(v10 + 8) )
      {
        v12 = 2 * v11 ? 2 * v11 : 5;
        if ( v11 < v12 )
          break;
      }
LABEL_4:
      v8 = *v10;
      ++v7;
      *(v10 + 12) = v11 + 1;
      v8[v11] = v9;
      if ( v7 == v6 )
        goto LABEL_25;
    }
    if ( v12 >> 61 )
      v13 = -1;
    else
      v13 = 8LL * v12;
    v14 = ___Znam(v13);
    v15 = *v10;
    v16 = (v11 - 1);
    v17 = v14;
    if ( v11 < 1 )
    {
LABEL_23:
      if ( v15 )
      {
        ___ZdaPv(v15);
        v11 = *(v10 + 12);
      }
      *v10 = v17;
      *(v10 + 8) = v12;
      goto LABEL_4;
    }
    v18 = v16 + 1;
    if ( (v16 + 1) >= 4 )
    {
      v21 = v16;
      if ( v14 >= &v15[v21 + 1] || (v22 = v14 + v21 * 8 + 8 > v15, v19 = v11, v20 = v14, !v22) )
      {
        v23 = v18 & 0x1FFFFFFFCLL;
        v24 = (v14 + 16);
        v19 = v11 - (v18 & 0xFFFFFFFC);
        v25 = &v15[v23];
        v20 = (v14 + v23 * 8);
        v26 = (v15 + 2);
        v27 = v18 & 0x1FFFFFFFCLL;
        do
        {
          v28 = *(v26 - 1);
          v29 = *v26;
          v27 -= 4;
          v26 += 2;
          *(v24 - 1) = v28;
          *v24 = v29;
          v24 += 2;
        }
        while ( v27 );
        v15 = v25;
        if ( v18 == (v18 & 0x1FFFFFFFCLL) )
          goto LABEL_22;
      }
    }
    else
    {
      v19 = v11;
      v20 = v14;
    }
    do
    {
      v30 = *v15++;
      --v19;
      *v20++ = v30;
    }
    while ( v19 > 0 );
LABEL_22:
    v15 = *v10;
    goto LABEL_23;
  }
LABEL_25:
  v31 = (*(*a2 + 248LL))(a2);
  if ( v31 >= 1 )
  {
    v32 = v31;
    v33 = 0;
    while ( 1 )
    {
      v35 = (*(*a2 + 248LL))(a2);
      v36 = (*(*a2 + 248LL))(a2);
      v37 = ___Znwm(8u);
      LogicVector2::LogicVector2(v37, v35, v36);
      v38 = *(a1 + 36);
      if ( v38 == *(a1 + 32) )
      {
        v39 = 2 * v38 ? 2 * v38 : 5;
        if ( v38 < v39 )
          break;
      }
LABEL_28:
      v34 = *(a1 + 24);
      ++v33;
      *(a1 + 36) = v38 + 1;
      *(v34 + 8LL * v38) = v37;
      if ( v33 == v32 )
        goto LABEL_49;
    }
    if ( v39 >> 61 )
      v40 = -1;
    else
      v40 = 8LL * v39;
    v41 = ___Znam(v40);
    v42 = *(a1 + 24);
    v43 = (v38 - 1);
    v44 = v41;
    if ( v38 < 1 )
    {
LABEL_47:
      if ( v42 )
      {
        ___ZdaPv(v42);
        v38 = *(a1 + 36);
      }
      *(a1 + 24) = v44;
      *(a1 + 32) = v39;
      goto LABEL_28;
    }
    v45 = v43 + 1;
    if ( (v43 + 1) >= 4 )
    {
      v48 = v43;
      if ( v41 >= &v42[v48 + 1] || (v22 = v41 + v48 * 8 + 8 > v42, v46 = v38, v47 = v41, !v22) )
      {
        v49 = v45 & 0x1FFFFFFFCLL;
        v50 = (v41 + 16);
        v46 = v38 - (v45 & 0xFFFFFFFC);
        v51 = &v42[v49];
        v47 = (v41 + v49 * 8);
        v52 = (v42 + 2);
        v53 = v45 & 0x1FFFFFFFCLL;
        do
        {
          v54 = *(v52 - 1);
          v55 = *v52;
          v53 -= 4;
          v52 += 2;
          *(v50 - 1) = v54;
          *v50 = v55;
          v50 += 2;
        }
        while ( v53 );
        v42 = v51;
        if ( v45 == (v45 & 0x1FFFFFFFCLL) )
          goto LABEL_46;
      }
    }
    else
    {
      v46 = v38;
      v47 = v41;
    }
    do
    {
      v56 = *v42++;
      --v46;
      *v47++ = v56;
    }
    while ( v46 > 0 );
LABEL_46:
    v42 = *(a1 + 24);
    goto LABEL_47;
  }
LABEL_49:
  v57 = ___Znwm(0x20u);
  result = PlayerDisplayData::PlayerDisplayData(v57, a2);
  *(a1 + 40) = v57;
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000693E7C) ----------------------------------------------------
__int64 __fastcall PlayerProfile::encode(__int64 a1, _QWORD *a2)
{
  __int64 v4; // x8
  __int64 v5; // x21
  __int64 v6; // x21

  ByteStreamHelper::encodeLogicLong(a2, a1);
  ByteStreamHelper::writeDataReference(a2, *(a1 + 8));
  (*(*a2 + 128LL))(a2, *(*(a1 + 16) + 12LL));
  v4 = *(a1 + 16);
  if ( *(v4 + 12) >= 1 )
  {
    v5 = 0;
    do
    {
      HeroEntry::encode(*(*v4 + 8 * v5), a2);
      v4 = *(a1 + 16);
      ++v5;
    }
    while ( v5 < *(v4 + 12) );
  }
  (*(*a2 + 128LL))(a2, *(a1 + 36));
  if ( *(a1 + 36) >= 1 )
  {
    v6 = 0;
    do
    {
      (*(*a2 + 128LL))(a2, **(*(a1 + 24) + 8 * v6));
      (*(*a2 + 128LL))(a2, *(*(*(a1 + 24) + 8 * v6++) + 4LL));
    }
    while ( v6 < *(a1 + 36) );
  }
  return PlayerDisplayData::encode(*(a1 + 40), a2);
}

//----- (00000000006C6788) ----------------------------------------------------
__int64 __fastcall PlayerProfile::getStat(__int64 a1, int a2)
{
  __int64 v2; // x8
  __int64 v3; // x10
  _DWORD *v4; // x11

  v2 = *(a1 + 36);
  if ( v2 < 1 )
    return 0;
  v3 = 0;
  while ( 1 )
  {
    v4 = *(*(a1 + 24) + 8 * v3);
    if ( *v4 == a2 )
      break;
    if ( ++v3 >= v2 )
      return 0;
  }
  return v4[1];
}

//----- (00000000007B46E0) ----------------------------------------------------
__int64 __fastcall PlayerProfile::hasHero(__int64 a1, __int64 a2)
{
  __int64 *v2; // x9
  __int64 v3; // x8
  __int64 v4; // x9
  __int64 v5; // x10

  v2 = *(a1 + 16);
  v3 = *(v2 + 3);
  if ( v3 < 1 )
    return 0;
  v4 = *v2;
  v5 = 0;
  while ( **(v4 + 8 * v5) != a2 )
  {
    if ( ++v5 >= v3 )
      return 0;
  }
  return 1;
}

//----- (000000000096354C) ----------------------------------------------------
void __fastcall PlayerProfile::addStat(__int64 a1, int a2, int a3)
{
  _DWORD *v6; // x20
  int v7; // w22
  int v8; // w23
  __int64 v9; // x0
  unsigned __int64 v10; // x0
  __int64 *v11; // x8
  __int64 v12; // x9
  unsigned __int64 v13; // x21
  __int64 v14; // x11
  int v15; // w9
  _QWORD *v16; // x10
  __int64 v17; // x9
  bool v18; // cc
  __int64 v19; // x10
  _OWORD *v20; // x14
  __int64 *v21; // x13
  __int128 *v22; // x8
  __int64 v23; // x15
  __int128 v24; // q0
  __int128 v25; // q1
  __int64 v26; // t1
  __int64 v27; // x8

  v6 = ___Znwm(8u);
  LogicVector2::LogicVector2(v6, a2, a3);
  v7 = *(a1 + 36);
  if ( v7 != *(a1 + 32) )
    goto LABEL_22;
  v8 = 2 * v7 ? 2 * v7 : 5;
  if ( v7 >= v8 )
    goto LABEL_22;
  if ( v8 >> 61 )
    v9 = -1;
  else
    v9 = 8LL * v8;
  v10 = ___Znam(v9);
  v11 = *(a1 + 24);
  v12 = (v7 - 1);
  v13 = v10;
  if ( v7 >= 1 )
  {
    v14 = v12 + 1;
    if ( (v12 + 1) >= 4 )
    {
      v17 = 8 * v12 + 8;
      if ( v10 >= v11 + v17 || (v18 = v10 + v17 > v11, v15 = v7, v16 = v10, !v18) )
      {
        v19 = v14 & 0x1FFFFFFFCLL;
        v20 = (v10 + 16);
        v15 = v7 - (v14 & 0xFFFFFFFC);
        v21 = &v11[v19];
        v16 = (v10 + v19 * 8);
        v22 = (v11 + 2);
        v23 = v14 & 0x1FFFFFFFCLL;
        do
        {
          v24 = *(v22 - 1);
          v25 = *v22;
          v23 -= 4;
          v22 += 2;
          *(v20 - 1) = v24;
          *v20 = v25;
          v20 += 2;
        }
        while ( v23 );
        v11 = v21;
        if ( v14 == (v14 & 0x1FFFFFFFCLL) )
          goto LABEL_18;
      }
    }
    else
    {
      v15 = v7;
      v16 = v10;
    }
    do
    {
      v26 = *v11++;
      --v15;
      *v16++ = v26;
    }
    while ( v15 > 0 );
LABEL_18:
    v11 = *(a1 + 24);
  }
  if ( v11 )
  {
    ___ZdaPv(v11);
    v7 = *(a1 + 36);
  }
  *(a1 + 24) = v13;
  *(a1 + 32) = v8;
LABEL_22:
  v27 = *(a1 + 24);
  *(a1 + 36) = v7 + 1;
  *(v27 + 8LL * v7) = v6;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

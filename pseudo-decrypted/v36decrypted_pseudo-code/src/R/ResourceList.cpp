//
// Group: ResourceList
// Total functions: 9
//

//----- (00000000002AACC8) ----------------------------------------------------
__int64 **__fastcall ResourceList::incrementResourceCount(__int64 **result, __int64 a2)
{
  __int64 v2; // x8
  __int64 v3; // x9
  __int64 i; // x10
  __int64 v5; // x11
  int v6; // w12

  v2 = *(*result + 3);
  if ( v2 >= 1 )
  {
    v3 = **result;
    for ( i = 0; i < v2; ++i )
    {
      v5 = *(v3 + 8 * i);
      if ( *v5 == a2 )
      {
        v6 = *(v5 + 8);
        if ( v6 == -1 )
        {
          v6 = 0;
          *(v5 + 8) = 0;
        }
        *(v5 + 8) = v6 + 1;
      }
    }
  }
  return result;
}

//----- (00000000004827EC) ----------------------------------------------------
void __fastcall ResourceList::destruct(__int64 *a1)
{
  __int64 v1; // x20
  __int64 v3; // x22
  void *v4; // x21

  v1 = *a1;
  if ( *a1 )
  {
    if ( *(v1 + 12) < 1 )
      goto LABEL_15;
    v3 = 0;
    do
    {
      v4 = *(*v1 + 8 * v3);
      if ( v4 )
      {
        LogicDataSlot::destruct(*(*v1 + 8 * v3));
        ___ZdlPv(v4);
        v1 = *a1;
      }
      ++v3;
    }
    while ( v3 < *(v1 + 12) );
    if ( v1 )
    {
LABEL_15:
      if ( *v1 )
        ___ZdaPv(*v1);
      ___ZdlPv(v1);
    }
    *a1 = 0;
  }
  *a1 = 0;
}

//----- (0000000000606E98) ----------------------------------------------------
__int64 *__fastcall ResourceList::createFromAvatar(__int64 a1)
{
  __int64 *v2; // x20
  _QWORD *v3; // x0
  __int64 GoldData; // x0
  __int64 UpgradiumData; // x0
  __int64 DustData; // x0
  __int64 DiamondData; // x0

  v2 = ___Znwm(8u);
  v3 = ___Znwm(0x10u);
  *v3 = 0;
  v3[1] = 0;
  *v2 = v3;
  GoldData = LogicDataTables::getGoldData();
  ResourceList::readFromAvatar(v2, a1, GoldData);
  UpgradiumData = LogicDataTables::getUpgradiumData();
  ResourceList::readFromAvatar(v2, a1, UpgradiumData);
  DustData = LogicDataTables::getDustData();
  ResourceList::readFromAvatar(v2, a1, DustData);
  DiamondData = LogicDataTables::getDiamondData();
  ResourceList::readFromAvatar(v2, a1, DiamondData);
  return v2;
}

//----- (000000000075EBC0) ----------------------------------------------------
// Alternative name is '_ZN12ResourceListC1Ev'
_QWORD *__fastcall ResourceList::ResourceList(_QWORD *a1)
{
  _QWORD *result; // x0

  result = ___Znwm(0x10u);
  *result = 0;
  result[1] = 0;
  *a1 = result;
  return result;
}

//----- (00000000007E22EC) ----------------------------------------------------
__int64 __fastcall ResourceList::decode(__int64 **a1, __int64 a2)
{
  int v4; // w21
  __int64 *v5; // x22
  __int64 v6; // x0
  __int64 result; // x0
  int v8; // w24
  __int64 *v9; // x8
  __int64 v10; // x22
  __int64 *v11; // x26
  int v12; // w27
  int v13; // w28
  __int64 v14; // x0
  unsigned __int64 v15; // x0
  __int64 *v16; // x8
  __int64 v17; // x9
  unsigned __int64 v18; // x23
  __int64 v19; // x11
  int v20; // w9
  _QWORD *v21; // x10
  __int64 v22; // x9
  bool v23; // cc
  __int64 v24; // x10
  _OWORD *v25; // x14
  __int64 *v26; // x13
  __int128 *v27; // x8
  __int64 v28; // x15
  __int128 v29; // q0
  __int128 v30; // q1
  __int64 v31; // t1

  v4 = (*(*a2 + 248LL))(a2);
  v5 = ___Znwm(0x10u);
  *v5 = 0;
  v5[1] = 0;
  *(v5 + 2) = v4;
  if ( v4 >> 61 )
    v6 = -1;
  else
    v6 = 8LL * v4;
  result = ___Znam(v6);
  *v5 = result;
  *a1 = v5;
  if ( v4 >= 1 )
  {
    v8 = 0;
    while ( 1 )
    {
      v10 = ___Znwm(0x10u);
      LogicDataSlot::LogicDataSlot(v10);
      v11 = *a1;
      v12 = *(*a1 + 3);
      if ( v12 != *(*a1 + 2) )
        goto LABEL_7;
      v13 = 2 * v12 ? 2 * v12 : 5;
      if ( v12 >= v13 )
        goto LABEL_7;
      v14 = v13 >> 61 ? -1LL : 8LL * v13;
      v15 = ___Znam(v14);
      v16 = *v11;
      v17 = (v12 - 1);
      v18 = v15;
      if ( v12 >= 1 )
        break;
LABEL_26:
      if ( v16 )
      {
        ___ZdaPv(v16);
        v12 = *(v11 + 3);
      }
      *v11 = v18;
      *(v11 + 2) = v13;
LABEL_7:
      v9 = *v11;
      *(v11 + 3) = v12 + 1;
      v9[v12] = v10;
      result = LogicDataSlot::decode(v10, a2);
      if ( ++v8 == v4 )
        return result;
    }
    v19 = v17 + 1;
    if ( (v17 + 1) >= 4 )
    {
      v22 = v17;
      if ( v15 >= &v16[v22 + 1] || (v23 = v15 + v22 * 8 + 8 > v16, v20 = v12, v21 = v15, !v23) )
      {
        v24 = v19 & 0x1FFFFFFFCLL;
        v25 = (v15 + 16);
        v20 = v12 - (v19 & 0xFFFFFFFC);
        v26 = &v16[v24];
        v21 = (v15 + v24 * 8);
        v27 = (v16 + 2);
        v28 = v19 & 0x1FFFFFFFCLL;
        do
        {
          v29 = *(v27 - 1);
          v30 = *v27;
          v28 -= 4;
          v27 += 2;
          *(v25 - 1) = v29;
          *v25 = v30;
          v25 += 2;
        }
        while ( v28 );
        v16 = v26;
        if ( v19 == (v19 & 0x1FFFFFFFCLL) )
          goto LABEL_25;
      }
    }
    else
    {
      v20 = v12;
      v21 = v15;
    }
    do
    {
      v31 = *v16++;
      --v20;
      *v21++ = v31;
    }
    while ( v20 > 0 );
LABEL_25:
    v16 = *v11;
    goto LABEL_26;
  }
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000008A89C4) ----------------------------------------------------
__int64 __fastcall ResourceList::getResourceCount(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  __int64 v3; // x10
  __int64 v4; // x11

  v2 = *(*a1 + 12LL);
  if ( v2 < 1 )
    return 0;
  v3 = 0;
  while ( 1 )
  {
    v4 = *(**a1 + 8 * v3);
    if ( *v4 == a2 )
      break;
    if ( ++v3 >= v2 )
      return 0;
  }
  return *(v4 + 8);
}

//----- (00000000008B2430) ----------------------------------------------------
__int64 __fastcall ResourceList::encode(__int64 a1, _QWORD *a2)
{
  __int64 v4; // x21
  __int64 result; // x0
  __int64 i; // x22

  v4 = *(*a1 + 12LL);
  result = (*(*a2 + 128LL))(a2, v4);
  if ( v4 >= 1 )
  {
    for ( i = 0; i != v4; ++i )
      result = LogicDataSlot::encode(*(**a1 + 8 * i), a2);
  }
  return result;
}

//----- (000000000090D9A0) ----------------------------------------------------
__int64 **__fastcall ResourceList::setResourceCount(__int64 **result, __int64 a2, int a3)
{
  __int64 v3; // x8
  __int64 v4; // x9
  __int64 i; // x10
  __int64 v6; // x11

  v3 = *(*result + 3);
  if ( v3 >= 1 )
  {
    v4 = **result;
    for ( i = 0; i < v3; ++i )
    {
      v6 = *(v4 + 8 * i);
      if ( *v6 == a2 )
        *(v6 + 8) = a3;
    }
  }
  return result;
}

//----- (0000000000911684) ----------------------------------------------------
void __fastcall ResourceList::readFromAvatar(__int64 *a1, __int64 a2, __int64 a3)
{
  int Diamonds; // w0
  __int64 v7; // x22
  int v8; // w21
  __int64 v9; // x19
  int v10; // w21
  int v11; // w23
  __int64 v12; // x0
  unsigned __int64 v13; // x0
  __int64 *v14; // x8
  __int64 v15; // x9
  unsigned __int64 v16; // x20
  __int64 v17; // x11
  int v18; // w9
  _QWORD *v19; // x10
  __int64 v20; // x9
  bool v21; // cc
  __int64 v22; // x10
  _OWORD *v23; // x14
  __int64 *v24; // x13
  __int128 *v25; // x8
  __int64 v26; // x15
  __int128 v27; // q0
  __int128 v28; // q1
  __int64 v29; // t1
  __int64 *v30; // x8

  if ( LogicDataTables::getDiamondData() == a3 )
    Diamonds = LogicClientAvatar::getDiamonds(a2);
  else
    Diamonds = LogicClientAvatar::getResourceCount(a2, a3);
  v7 = *a1;
  v8 = Diamonds;
  v9 = ___Znwm(0x10u);
  LogicDataSlot::LogicDataSlot(v9, a3, v8);
  v10 = *(v7 + 12);
  if ( v10 != *(v7 + 8) )
    goto LABEL_25;
  v11 = 2 * v10 ? 2 * v10 : 5;
  if ( v10 >= v11 )
    goto LABEL_25;
  if ( v11 >> 61 )
    v12 = -1;
  else
    v12 = 8LL * v11;
  v13 = ___Znam(v12);
  v14 = *v7;
  v15 = (v10 - 1);
  v16 = v13;
  if ( v10 >= 1 )
  {
    v17 = v15 + 1;
    if ( (v15 + 1) >= 4 )
    {
      v20 = 8 * v15 + 8;
      if ( v13 >= v14 + v20 || (v21 = v13 + v20 > v14, v18 = v10, v19 = v13, !v21) )
      {
        v22 = v17 & 0x1FFFFFFFCLL;
        v23 = (v13 + 16);
        v18 = v10 - (v17 & 0xFFFFFFFC);
        v24 = &v14[v22];
        v19 = (v13 + v22 * 8);
        v25 = (v14 + 2);
        v26 = v17 & 0x1FFFFFFFCLL;
        do
        {
          v27 = *(v25 - 1);
          v28 = *v25;
          v26 -= 4;
          v25 += 2;
          *(v23 - 1) = v27;
          *v23 = v28;
          v23 += 2;
        }
        while ( v26 );
        v14 = v24;
        if ( v17 == (v17 & 0x1FFFFFFFCLL) )
          goto LABEL_21;
      }
    }
    else
    {
      v18 = v10;
      v19 = v13;
    }
    do
    {
      v29 = *v14++;
      --v18;
      *v19++ = v29;
    }
    while ( v18 > 0 );
LABEL_21:
    v14 = *v7;
  }
  if ( v14 )
  {
    ___ZdaPv(v14);
    v10 = *(v7 + 12);
  }
  *v7 = v16;
  *(v7 + 8) = v11;
LABEL_25:
  v30 = *v7;
  *(v7 + 12) = v10 + 1;
  v30[v10] = v9;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

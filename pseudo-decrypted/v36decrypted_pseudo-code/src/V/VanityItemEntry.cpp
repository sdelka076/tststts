//
// Group: VanityItemEntry
// Total functions: 12
//

//----- (00000000002366B8) ----------------------------------------------------
bool __fastcall VanityItemEntry::getBool(__int64 a1, int a2)
{
  __int64 v2; // x9
  __int64 v3; // x8
  _QWORD *i; // x9
  _DWORD *v5; // x10

  v2 = *(a1 + 8);
  if ( !v2 )
    return 0;
  v3 = *(v2 + 12);
  if ( v3 < 1 )
    return 0;
  for ( i = *v2; ; ++i )
  {
    v5 = *i;
    if ( **i == a2 )
      break;
    if ( !--v3 )
      return 0;
  }
  return v5 && v5[1] == 1;
}

//----- (00000000002A7088) ----------------------------------------------------
void __fastcall VanityItemEntry::setProp(__int64 a1, int a2, int a3)
{
  __int64 *v4; // x0
  int v7; // w10
  _DWORD *v8; // x11
  int v9; // w22
  __int64 v10; // x12
  _DWORD **v11; // x9
  _DWORD *v12; // x0
  int v13; // w8
  unsigned __int64 v14; // x10
  _OWORD *v15; // x12
  __int64 v16; // x13
  __int128 v17; // q1
  _QWORD *v18; // x9

  v4 = *(a1 + 8);
  if ( !v4 )
  {
    v4 = ___Znwm(0x10u);
    *v4 = 0;
    v4[1] = 0;
    *(a1 + 8) = v4;
  }
  v8 = v4 + 3;
  v7 = *(v4 + 3);
  if ( v7 >= 1 )
  {
    v9 = 0;
    do
    {
      v10 = *v4;
      v11 = (*v4 + 8LL * v9);
      v12 = *v11;
      if ( **v11 == a2 )
      {
        v13 = v7 - 1 - v9;
        *v8 = v7 - 1;
        if ( v7 - 1 > v9 && v13 >= 1 )
        {
          v14 = (v7 - v9 - 2) + 1LL;
          if ( v14 < 4 )
            goto LABEL_14;
          v13 -= v14 & 0xFFFFFFFC;
          v11 += v14 & 0x1FFFFFFFCLL;
          v15 = (v10 + 8LL * v9 + 16);
          v16 = v14 & 0x1FFFFFFFCLL;
          do
          {
            v17 = *(v15 + 8);
            v16 -= 4;
            *(v15 - 1) = *(v15 - 8);
            *v15 = v17;
            v15 += 2;
          }
          while ( v16 );
          if ( v14 != (v14 & 0x1FFFFFFFCLL) )
          {
LABEL_14:
            v18 = v11 + 1;
            do
            {
              --v13;
              *(v18 - 1) = *v18;
              ++v18;
            }
            while ( v13 > 0 );
          }
        }
        if ( v12 )
          ___ZdlPv(v12);
      }
      else
      {
        ++v9;
      }
      v4 = *(a1 + 8);
      v8 = v4 + 3;
      v7 = *(v4 + 3);
    }
    while ( v9 < v7 );
  }
  VanityItemEntry::addProp(a1, a2, a3);
}

//----- (00000000002D8C98) ----------------------------------------------------
void __fastcall VanityItemEntry::destruct(_QWORD *a1)
{
  void ***v1; // x20
  int v3; // w9
  void **v4; // x12
  int v5; // w8
  void *v6; // x0
  unsigned __int64 v7; // x10
  void **v8; // x9
  _OWORD *v9; // x12
  __int64 v10; // x13
  __int128 v11; // q1
  _QWORD *v12; // x9

  v1 = a1[1];
  if ( !v1 )
    goto LABEL_20;
  v3 = *(v1 + 3);
  if ( !v3 )
  {
LABEL_16:
    if ( *v1 )
      ___ZdaPv(*v1);
    ___ZdlPv(v1);
    goto LABEL_19;
  }
  do
  {
    v4 = *v1;
    v5 = v3 - 1;
    v6 = **v1;
    *(v1 + 3) = v3 - 1;
    if ( v3 - 1 < 1 )
      goto LABEL_13;
    v7 = (v3 - 2) + 1LL;
    if ( v7 < 4 )
    {
      v8 = v4;
LABEL_11:
      v12 = v8 + 1;
      do
      {
        --v5;
        *(v12 - 1) = *v12;
        ++v12;
      }
      while ( v5 > 0 );
      goto LABEL_13;
    }
    v5 -= (v3 - 1) & 0xFFFFFFFC;
    v8 = &v4[v7 & 0x1FFFFFFFCLL];
    v9 = v4 + 2;
    v10 = v7 & 0x1FFFFFFFCLL;
    do
    {
      v11 = *(v9 + 8);
      v10 -= 4;
      *(v9 - 1) = *(v9 - 8);
      *v9 = v11;
      v9 += 2;
    }
    while ( v10 );
    if ( v7 != (v7 & 0x1FFFFFFFCLL) )
      goto LABEL_11;
LABEL_13:
    if ( v6 )
      ___ZdlPv(v6);
    v1 = a1[1];
    v3 = *(v1 + 3);
  }
  while ( v3 );
  if ( v1 )
    goto LABEL_16;
LABEL_19:
  a1[1] = 0;
LABEL_20:
  *a1 = 0;
  a1[1] = 0;
}

//----- (00000000002E6DBC) ----------------------------------------------------
__int64 __fastcall VanityItemEntry::getInt(__int64 a1, int a2)
{
  __int64 v2; // x9
  __int64 v3; // x8
  _QWORD *i; // x9
  _DWORD *v5; // x10

  v2 = *(a1 + 8);
  if ( !v2 )
    return 0;
  v3 = *(v2 + 12);
  if ( v3 < 1 )
    return 0;
  for ( i = *v2; ; ++i )
  {
    v5 = *i;
    if ( **i == a2 )
      break;
    if ( !--v3 )
      return 0;
  }
  if ( v5 )
    return v5[1];
  else
    return 0;
}

//----- (00000000002E8024) ----------------------------------------------------
// Alternative name is '_ZN15VanityItemEntryC1EP10ByteStream'
void __fastcall VanityItemEntry::VanityItemEntry(__int64 *a1, __int64 a2)
{
  int v4; // w0
  int v5; // w21
  __int64 v6; // x22
  int v7; // w25
  __int64 v8; // x23
  int v9; // w27
  int v10; // w28
  __int64 v11; // x0
  unsigned __int64 v12; // x0
  __int64 *v13; // x8
  __int64 v14; // x9
  unsigned __int64 v15; // x24
  __int64 v16; // x11
  int v17; // w9
  _QWORD *v18; // x10
  __int64 v19; // x9
  bool v20; // cc
  __int64 v21; // x10
  _OWORD *v22; // x14
  __int64 *v23; // x13
  __int128 *v24; // x8
  __int64 v25; // x15
  __int128 v26; // q0
  __int128 v27; // q1
  __int64 v28; // t1
  __int64 *v29; // x8

  *a1 = 0;
  a1[1] = 0;
  *a1 = ByteStreamHelper::readDataReference(a2);
  v4 = (*(*a2 + 248LL))(a2);
  if ( v4 >= 1 )
  {
    v5 = v4;
    v6 = ___Znwm(0x10u);
    v7 = 0;
    *v6 = 0;
    *(v6 + 8) = 0;
    for ( a1[1] = v6; ; v6 = a1[1] )
    {
      v8 = ___Znwm(8u);
      VanityItemProp::VanityItemProp(v8, a2);
      v9 = *(v6 + 12);
      if ( v9 == *(v6 + 8) )
      {
        v10 = 2 * v9 ? 2 * v9 : 5;
        if ( v9 < v10 )
          break;
      }
LABEL_24:
      v29 = *v6;
      ++v7;
      *(v6 + 12) = v9 + 1;
      v29[v9] = v8;
      if ( v7 == v5 )
        return;
    }
    if ( v10 >> 61 )
      v11 = -1;
    else
      v11 = 8LL * v10;
    v12 = ___Znam(v11);
    v13 = *v6;
    v14 = (v9 - 1);
    v15 = v12;
    if ( v9 < 1 )
    {
LABEL_21:
      if ( v13 )
      {
        ___ZdaPv(v13);
        v9 = *(v6 + 12);
      }
      *v6 = v15;
      *(v6 + 8) = v10;
      goto LABEL_24;
    }
    v16 = v14 + 1;
    if ( (v14 + 1) >= 4 )
    {
      v19 = v14;
      if ( v12 >= &v13[v19 + 1] || (v20 = v12 + v19 * 8 + 8 > v13, v17 = v9, v18 = v12, !v20) )
      {
        v21 = v16 & 0x1FFFFFFFCLL;
        v22 = (v12 + 16);
        v17 = v9 - (v16 & 0xFFFFFFFC);
        v23 = &v13[v21];
        v18 = (v12 + v21 * 8);
        v24 = (v13 + 2);
        v25 = v16 & 0x1FFFFFFFCLL;
        do
        {
          v26 = *(v24 - 1);
          v27 = *v24;
          v25 -= 4;
          v24 += 2;
          *(v22 - 1) = v26;
          *v22 = v27;
          v22 += 2;
        }
        while ( v25 );
        v13 = v23;
        if ( v16 == (v16 & 0x1FFFFFFFCLL) )
          goto LABEL_20;
      }
    }
    else
    {
      v17 = v9;
      v18 = v12;
    }
    do
    {
      v28 = *v13++;
      --v17;
      *v18++ = v28;
    }
    while ( v17 > 0 );
LABEL_20:
    v13 = *v6;
    goto LABEL_21;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000003200D0) ----------------------------------------------------
__int64 __fastcall VanityItemEntry::getPropCount(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 8);
  if ( v1 )
    return *(v1 + 12);
  else
    return 0;
}

//----- (0000000000356310) ----------------------------------------------------
void __fastcall VanityItemEntry::removeProp(__int64 a1, int a2)
{
  __int64 *v2; // x8
  int v3; // w10
  _DWORD *v4; // x11
  int v7; // w21
  __int64 v8; // x12
  _DWORD **v9; // x9
  _DWORD *v10; // x0
  int v11; // w8
  unsigned __int64 v12; // x10
  _OWORD *v13; // x12
  __int64 v14; // x13
  __int128 v15; // q1
  _QWORD *v16; // x9

  v2 = *(a1 + 8);
  if ( v2 )
  {
    v4 = v2 + 3;
    v3 = *(v2 + 3);
    if ( v3 >= 1 )
    {
      v7 = 0;
      do
      {
        v8 = *v2;
        v9 = (*v2 + 8LL * v7);
        v10 = *v9;
        if ( **v9 == a2 )
        {
          v11 = v3 - 1 - v7;
          *v4 = v3 - 1;
          if ( v3 - 1 > v7 && v11 >= 1 )
          {
            v12 = (v3 - v7 - 2) + 1LL;
            if ( v12 < 4 )
              goto LABEL_13;
            v11 -= v12 & 0xFFFFFFFC;
            v9 += v12 & 0x1FFFFFFFCLL;
            v13 = (v8 + 8LL * v7 + 16);
            v14 = v12 & 0x1FFFFFFFCLL;
            do
            {
              v15 = *(v13 + 8);
              v14 -= 4;
              *(v13 - 1) = *(v13 - 8);
              *v13 = v15;
              v13 += 2;
            }
            while ( v14 );
            if ( v12 != (v12 & 0x1FFFFFFFCLL) )
            {
LABEL_13:
              v16 = v9 + 1;
              do
              {
                --v11;
                *(v16 - 1) = *v16;
                ++v16;
              }
              while ( v11 > 0 );
            }
          }
          if ( v10 )
            ___ZdlPv(v10);
        }
        else
        {
          ++v7;
        }
        v2 = *(a1 + 8);
        v4 = v2 + 3;
        v3 = *(v2 + 3);
      }
      while ( v7 < v3 );
    }
  }
}

//----- (00000000003A302C) ----------------------------------------------------
void __fastcall VanityItemEntry::addProp(__int64 a1, int a2, int a3)
{
  unsigned __int64 *v3; // x19
  _DWORD *v7; // x0
  int v8; // w22
  _DWORD *v9; // x20
  int v10; // w23
  __int64 v11; // x0
  unsigned __int64 v12; // x0
  __int64 *v13; // x8
  __int64 v14; // x9
  unsigned __int64 v15; // x21
  __int64 v16; // x11
  int v17; // w9
  _QWORD *v18; // x10
  __int64 v19; // x9
  bool v20; // cc
  __int64 v21; // x10
  _OWORD *v22; // x14
  __int64 *v23; // x13
  __int128 *v24; // x8
  __int64 v25; // x15
  __int128 v26; // q0
  __int128 v27; // q1
  __int64 v28; // t1
  unsigned __int64 v29; // x8

  v3 = *(a1 + 8);
  if ( !v3 )
  {
    v3 = ___Znwm(0x10u);
    *v3 = 0;
    v3[1] = 0;
    *(a1 + 8) = v3;
  }
  v7 = ___Znwm(8u);
  *v7 = a2;
  v7[1] = a3;
  v8 = *(v3 + 3);
  v9 = v7;
  if ( v8 == *(v3 + 2) )
  {
    v10 = 2 * v8 ? 2 * v8 : 5;
    if ( v8 < v10 )
    {
      if ( v10 >> 61 )
        v11 = -1;
      else
        v11 = 8LL * v10;
      v12 = ___Znam(v11);
      v13 = *v3;
      v14 = (v8 - 1);
      v15 = v12;
      if ( v8 < 1 )
      {
LABEL_21:
        if ( v13 )
        {
          ___ZdaPv(v13);
          v8 = *(v3 + 3);
        }
        *v3 = v15;
        *(v3 + 2) = v10;
        goto LABEL_24;
      }
      v16 = v14 + 1;
      if ( (v14 + 1) >= 4 )
      {
        v19 = 8 * v14 + 8;
        if ( v12 >= v13 + v19 || (v20 = v12 + v19 > v13, v17 = v8, v18 = v12, !v20) )
        {
          v21 = v16 & 0x1FFFFFFFCLL;
          v22 = (v12 + 16);
          v17 = v8 - (v16 & 0xFFFFFFFC);
          v23 = &v13[v21];
          v18 = (v12 + v21 * 8);
          v24 = (v13 + 2);
          v25 = v16 & 0x1FFFFFFFCLL;
          do
          {
            v26 = *(v24 - 1);
            v27 = *v24;
            v25 -= 4;
            v24 += 2;
            *(v22 - 1) = v26;
            *v22 = v27;
            v22 += 2;
          }
          while ( v25 );
          v13 = v23;
          if ( v16 == (v16 & 0x1FFFFFFFCLL) )
            goto LABEL_20;
        }
      }
      else
      {
        v17 = v8;
        v18 = v12;
      }
      do
      {
        v28 = *v13++;
        --v17;
        *v18++ = v28;
      }
      while ( v17 > 0 );
LABEL_20:
      v13 = *v3;
      goto LABEL_21;
    }
  }
LABEL_24:
  v29 = *v3;
  *(v3 + 3) = v8 + 1;
  *(v29 + 8LL * v8) = v9;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000427C6C) ----------------------------------------------------
__int64 __fastcall VanityItemEntry::encode(__int64 *a1, _QWORD *a2)
{
  __int64 v4; // x8
  __int64 result; // x0
  __int64 v6; // x8
  __int64 v7; // x21

  ByteStreamHelper::writeDataReference(a2, *a1);
  v4 = a1[1];
  if ( !v4 )
    return (*(*a2 + 128LL))(a2, 0);
  result = (*(*a2 + 128LL))(a2, *(v4 + 12));
  v6 = a1[1];
  if ( *(v6 + 12) >= 1 )
  {
    v7 = 0;
    do
    {
      result = VanityItemProp::encode(*(*v6 + 8 * v7), a2);
      v6 = a1[1];
      ++v7;
    }
    while ( v7 < *(v6 + 12) );
  }
  return result;
}

//----- (00000000004527F8) ----------------------------------------------------
bool __fastcall VanityItemEntry::hasProp(__int64 a1, int a2)
{
  __int64 v2; // x9
  __int64 v3; // x8
  _QWORD *v4; // x9
  _DWORD *v5; // x10

  v2 = *(a1 + 8);
  if ( v2 && (v3 = *(v2 + 12), v3 >= 1) )
  {
    v4 = *v2;
    while ( 1 )
    {
      v5 = *v4;
      if ( **v4 == a2 )
        break;
      --v3;
      ++v4;
      if ( !v3 )
        goto LABEL_6;
    }
  }
  else
  {
LABEL_6:
    v5 = 0;
  }
  return v5 != 0;
}

//----- (00000000005F9BF4) ----------------------------------------------------
_DWORD *__fastcall VanityItemEntry::getProp(__int64 a1, int a2)
{
  __int64 *v2; // x9
  __int64 v3; // x8
  __int64 v4; // x9
  __int64 v5; // x10
  _DWORD *result; // x0

  v2 = *(a1 + 8);
  if ( !v2 )
    return 0;
  v3 = *(v2 + 3);
  if ( v3 < 1 )
    return 0;
  v4 = *v2;
  v5 = 0;
  while ( 1 )
  {
    result = *(v4 + 8 * v5);
    if ( *result == a2 )
      break;
    if ( ++v5 >= v3 )
      return 0;
  }
  return result;
}

//----- (00000000008A78AC) ----------------------------------------------------
__int64 __fastcall VanityItemEntry::getPropByIndex(__int64 a1, int a2)
{
  return *(**(a1 + 8) + 8LL * a2);
}

//
// Group: icu_58RBBITableBuilder
// Total functions: 20
//

//----- (000000000023463C) ----------------------------------------------------
char *__fastcall icu_58::RBBITableBuilder::sortedAdd(char *result, __int64 *a2, int a3)
{
  __int64 v3; // x20
  char *v5; // x21
  int *v7; // x3
  int v8; // w23
  int v9; // w22
  int v10; // w8

  v3 = *a2;
  v5 = result;
  if ( !*a2 )
  {
    result = icu_58::UMemory::operator new(0x28u);
    if ( !result )
    {
      *a2 = 0;
      return result;
    }
    v3 = result;
    result = icu_58::UVector::UVector(result, *(v5 + 2));
    *a2 = v3;
  }
  v7 = *(v5 + 2);
  if ( *v7 <= 0 )
  {
    v8 = *(v3 + 8);
    if ( v8 < 1 )
    {
      v9 = 0;
    }
    else
    {
      v9 = 0;
      while ( 1 )
      {
        result = icu_58::UVector::elementAti(v3, v9);
        v10 = 2 * (result > a3);
        if ( result == a3 )
          v10 = 1;
        if ( v10 )
          break;
        if ( v8 == ++v9 )
        {
          v9 = v8;
          goto LABEL_15;
        }
      }
      if ( v10 != 2 )
        return result;
LABEL_15:
      v7 = *(v5 + 2);
    }
    return icu_58::UVector::insertElementAt(v3, a3, v9, v7);
  }
  return result;
}

//----- (000000000038F08C) ----------------------------------------------------
void __fastcall icu_58::RBBITableBuilder::calcFollowPos(icu_58::RBBITableBuilder *a1, int *a2)
{
  int v4; // w8
  __int64 v5; // x21
  unsigned int v6; // w22
  __int64 v7; // x0
  __int64 v8; // x0
  unsigned int v9; // w21
  __int64 v10; // x0

  if ( a2 && *a2 != 3 && *a2 != 6 )
  {
    icu_58::RBBITableBuilder::calcFollowPos(a1, *(a2 + 2));
    icu_58::RBBITableBuilder::calcFollowPos(a1, *(a2 + 3));
    v4 = *a2;
    if ( *a2 == 8 )
    {
      v5 = *(*(a2 + 2) + 144LL);
      if ( !*(v5 + 8) )
        return;
      v6 = 0;
      do
      {
        v7 = icu_58::UVector::elementAt(v5, v6);
        icu_58::RBBITableBuilder::setAdd(a1, *(v7 + 152), *(*(a2 + 3) + 136LL));
        ++v6;
      }
      while ( v6 < *(v5 + 8) );
      v4 = *a2;
    }
    if ( (v4 & 0xFFFFFFFE) == 0xA )
    {
      v8 = *(a2 + 18);
      if ( *(v8 + 8) )
      {
        v9 = 0;
        do
        {
          v10 = icu_58::UVector::elementAt(v8, v9);
          icu_58::RBBITableBuilder::setAdd(a1, *(v10 + 152), *(a2 + 17));
          v8 = *(a2 + 18);
          ++v9;
        }
        while ( v9 < *(v8 + 8) );
      }
    }
  }
}

//----- (00000000003AED8C) ----------------------------------------------------
void __fastcall icu_58::RBBITableBuilder::calcChainedFollowPos(int **a1, __int64 a2)
{
  int *v4; // x3
  int *v5; // x1
  int i; // w20
  __int64 v7; // x0
  int j; // w20
  __int64 v9; // x0
  __int64 v10; // x21
  int v11; // w22
  __int64 v12; // x23
  __int64 v13; // x0
  unsigned int FirstChar; // w0
  int k; // w22
  __int64 v16; // x0
  int v17; // [xsp+8h] [xbp-D8h] BYREF
  int v18; // [xsp+10h] [xbp-D0h]
  char v19[8]; // [xsp+30h] [xbp-B0h] BYREF
  int v20; // [xsp+38h] [xbp-A8h]
  char v21[8]; // [xsp+58h] [xbp-88h] BYREF
  int v22; // [xsp+60h] [xbp-80h]
  char v23[8]; // [xsp+80h] [xbp-60h] BYREF
  int v24; // [xsp+88h] [xbp-58h]
  __int64 v25; // [xsp+A8h] [xbp-38h]

  v25 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  icu_58::UVector::UVector(v23, a1[2]);
  icu_58::UVector::UVector(v21, a1[2]);
  v4 = a1[2];
  if ( *v4 <= 0 )
  {
    icu_58::RBBINode::findNodes(a2, v23, 6u, v4);
    icu_58::RBBINode::findNodes(a2, v21, 3u, a1[2]);
    v5 = a1[2];
    if ( *v5 <= 0 )
    {
      icu_58::UVector::UVector(v19, v5);
      icu_58::RBBITableBuilder::addRuleRootNodes(a1, v19, a2);
      icu_58::UVector::UVector(&v17, a1[2]);
      if ( v20 >= 1 )
      {
        for ( i = 0; i < v20; ++i )
        {
          v7 = icu_58::UVector::elementAt(v19, i);
          if ( *(v7 + 130) )
            icu_58::RBBITableBuilder::setAdd(a1, &v17, *(v7 + 136));
        }
      }
      if ( *a1[2] <= 0 && v22 >= 1 )
      {
        for ( j = 0; j < v22; ++j )
        {
          v9 = icu_58::UVector::elementAt(v21, j);
          if ( v24 >= 1 )
          {
            v10 = v9;
            v11 = 0;
            while ( 1 )
            {
              v12 = *(v10 + 152);
              v13 = icu_58::UVector::elementAt(v23, v11);
              if ( (icu_58::UVector::indexOf(v12, v13, 0) & 0x80000000) == 0 )
                break;
              if ( ++v11 >= v24 )
                goto LABEL_11;
            }
            if ( !*(*a1 + 89)
              || (FirstChar = icu_58::RBBISetBuilder::getFirstChar(*(*a1 + 12), *(v10 + 124)), FirstChar == -1)
              || _u_getIntPropertyValue_58(FirstChar, 4104) != 9 )
            {
              if ( v18 >= 1 )
              {
                for ( k = 0; k < v18; ++k )
                {
                  v16 = icu_58::UVector::elementAt(&v17, k);
                  if ( *v16 == 3 && *(v10 + 124) == *(v16 + 124) )
                    icu_58::RBBITableBuilder::setAdd(a1, *(v10 + 152), *(v16 + 152));
                }
              }
            }
          }
LABEL_11:
          ;
        }
      }
      icu_58::UVector::~UVector(&v17);
      icu_58::UVector::~UVector(v19);
    }
  }
  icu_58::UVector::~UVector(v21);
  icu_58::UVector::~UVector(v23);
}

//----- (000000000047FCE8) ----------------------------------------------------
__int64 __fastcall icu_58::RBBITableBuilder::exportTable(__int64 result, unsigned int *a2)
{
  _QWORD *v2; // x19
  unsigned int v4; // w8
  unsigned int v5; // w8
  unsigned int v6; // w21
  __int64 v7; // x22
  __int64 v8; // x26
  _WORD *v9; // x8
  __int64 v10; // x23
  char *v11; // x26

  if ( **(result + 16) <= 0 )
  {
    v2 = result;
    if ( **(result + 8) )
    {
      result = icu_58::RBBISetBuilder::getNumCharCategories(*(*result + 96LL));
      if ( result < 0x8000 && *(v2[3] + 8LL) < 0x8000 )
      {
        a2[1] = 2 * icu_58::RBBISetBuilder::getNumCharCategories(*(*v2 + 96LL)) + 8;
        v4 = *(v2[3] + 8LL);
        a2[2] = 0;
        *a2 = v4;
        a2[2] = *(*v2 + 90LL) != 0;
        result = icu_58::RBBISetBuilder::sawBOF(*(*v2 + 96LL));
        if ( result )
          a2[2] |= 2u;
        v5 = *a2;
        a2[3] = 0;
        if ( v5 )
        {
          v6 = 0;
          do
          {
            v7 = icu_58::UVector::elementAt(v2[3], v6);
            v8 = a2[1] * v6;
            v9 = (a2 + v8 + 16);
            *v9 = *(v7 + 4);
            v9[1] = *(v7 + 8);
            v9[2] = *(v7 + 24);
            result = icu_58::RBBISetBuilder::getNumCharCategories(*(*v2 + 96LL));
            if ( result >= 1 )
            {
              v10 = 0;
              v11 = a2 + v8 + 24;
              do
              {
                *&v11[2 * v10] = icu_58::UVector::elementAti(*(v7 + 40), v10);
                ++v10;
                result = icu_58::RBBISetBuilder::getNumCharCategories(*(*v2 + 96LL));
              }
              while ( v10 < result );
            }
            ++v6;
          }
          while ( v6 < *a2 );
        }
      }
      else
      {
        *v2[2] = 66048;
      }
    }
  }
  return result;
}

//----- (0000000000497518) ----------------------------------------------------
__int64 __fastcall icu_58::RBBITableBuilder::getTableSize(__int64 a1)
{
  int v1; // w19

  if ( !**(a1 + 8) )
    return 0;
  v1 = *(*(a1 + 24) + 8LL);
  return (2 * icu_58::RBBISetBuilder::getNumCharCategories(*(*a1 + 96LL)) + 8) * v1 + 16;
}

//----- (00000000005C4700) ----------------------------------------------------
void __fastcall icu_58::RBBITableBuilder::flagLookAheadStates(__int64 a1)
{
  int *v1; // x1
  int i; // w20
  __int64 v4; // x0
  __int64 v5; // x8
  __int64 v6; // x21
  int v7; // w22
  __int64 v8; // x23
  char v9[8]; // [xsp+0h] [xbp-60h] BYREF
  int v10; // [xsp+8h] [xbp-58h]
  __int64 v11; // [xsp+28h] [xbp-38h]

  v11 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v1 = *(a1 + 16);
  if ( *v1 <= 0 )
  {
    icu_58::UVector::UVector(v9, v1);
    icu_58::RBBINode::findNodes(**(a1 + 8), v9, 4u, *(a1 + 16));
    if ( **(a1 + 16) <= 0 && v10 >= 1 )
    {
      for ( i = 0; i < v10; ++i )
      {
        v4 = icu_58::UVector::elementAt(v9, i);
        v5 = *(a1 + 24);
        if ( *(v5 + 8) >= 1 )
        {
          v6 = v4;
          v7 = 0;
          do
          {
            v8 = icu_58::UVector::elementAt(v5, v7);
            if ( (icu_58::UVector::indexOf(*(v8 + 32), v6, 0) & 0x80000000) == 0 )
              *(v8 + 8) = *(v6 + 124);
            v5 = *(a1 + 24);
            ++v7;
          }
          while ( v7 < *(v5 + 8) );
        }
      }
    }
    icu_58::UVector::~UVector(v9);
  }
}

//----- (00000000005EF750) ----------------------------------------------------
__int64 __fastcall icu_58::RBBITableBuilder::calcNullable(__int64 result, int *a2)
{
  int v2; // w8
  __int64 v4; // x20
  unsigned __int64 v5; // x8

  if ( a2 )
  {
    v2 = *a2;
    v4 = result;
    if ( *a2 < 7 && ((0x71u >> v2) & 1) != 0 )
    {
      v5 = 0x10100000000uLL >> (8 * v2);
    }
    else
    {
      icu_58::RBBITableBuilder::calcNullable(result, *(a2 + 2));
      result = icu_58::RBBITableBuilder::calcNullable(v4, *(a2 + 3));
      LOBYTE(v5) = 1;
      switch ( *a2 )
      {
        case 8:
          LOBYTE(v5) = *(*(a2 + 2) + 120LL);
          if ( v5 )
            goto LABEL_11;
          break;
        case 9:
          if ( *(*(a2 + 2) + 120LL) )
            LOBYTE(v5) = 1;
          else
LABEL_11:
            LOBYTE(v5) = *(*(a2 + 3) + 120LL) != 0;
          break;
        case 10:
        case 12:
          break;
        default:
          LOBYTE(v5) = 0;
          break;
      }
    }
    *(a2 + 120) = v5;
  }
  return result;
}

//----- (00000000005FDE90) ----------------------------------------------------
void __fastcall icu_58::RBBITableBuilder::setAdd(__int64 a1, int *a2, __int64 a3)
{
  int v4; // w24
  int v5; // w25
  __int64 *v8; // x21
  __int64 *v9; // x0
  __int64 *v10; // x0
  __int64 *v11; // x22
  __int64 *v12; // x28
  __int64 *v13; // x27
  int v14; // w23
  __int64 v15; // x24
  __int64 v16; // x25
  __int64 v17; // x0
  __int64 v18; // x1
  __int64 v19; // t1
  int v20; // w24
  __int64 v21; // t1
  int v22; // w21
  __int64 *v23; // [xsp+10h] [xbp-180h]
  char v24; // [xsp+1Ch] [xbp-174h]
  _BYTE v25[128]; // [xsp+20h] [xbp-170h] BYREF
  void *p; // [xsp+A0h] [xbp-F0h]
  int v27; // [xsp+A8h] [xbp-E8h]
  char v28; // [xsp+ACh] [xbp-E4h]
  _QWORD v29[18]; // [xsp+B0h] [xbp-E0h] BYREF

  v29[16] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = a2[2];
  v5 = *(a3 + 8);
  v8 = v29;
  p = v29;
  v27 = 16;
  v28 = 0;
  v23 = v25;
  v24 = 0;
  if ( v4 >= 17 )
  {
    v9 = _uprv_malloc_58(8LL * v4);
    if ( !v9 )
      goto LABEL_29;
    v8 = v9;
    if ( v28 )
      _uprv_free_58(p);
    p = v8;
    v27 = v4;
    v28 = 1;
  }
  if ( v5 <= 16 )
  {
    v11 = v25;
  }
  else
  {
    v10 = _uprv_malloc_58(8LL * v5);
    if ( !v10 )
      goto LABEL_29;
    v11 = v10;
    v23 = v10;
    v24 = 1;
  }
  v12 = &v8[v4];
  v13 = &v11[v5];
  icu_58::UVector::toArray(a2, v8);
  icu_58::UVector::toArray(a3, v11);
  icu_58::UVector::setSize(a2, v5 + v4, *(a1 + 16));
  v14 = 0;
  if ( v5 >= 1 && v4 >= 1 )
  {
    v14 = 0;
    do
    {
      v15 = *v8;
      v16 = *v11;
      if ( *v8 == *v11 )
      {
        ++v11;
        icu_58::UVector::setElementAt(a2, *v8++, v14);
      }
      else
      {
        if ( __memcmp(v8, v11, 8u) < 0 )
        {
          ++v8;
          v17 = a2;
          v18 = v15;
        }
        else
        {
          ++v11;
          v17 = a2;
          v18 = v16;
        }
        icu_58::UVector::setElementAt(v17, v18, v14);
      }
      ++v14;
    }
    while ( v11 < v13 && v8 < v12 );
  }
  if ( v8 >= v12 )
  {
    v20 = v14;
    if ( v11 < v13 )
    {
      do
      {
LABEL_24:
        v21 = *v11++;
        v22 = v20 + 1;
        icu_58::UVector::setElementAt(a2, v21, v20++);
      }
      while ( v11 < v13 );
      goto LABEL_28;
    }
  }
  else
  {
    do
    {
      v19 = *v8++;
      v20 = v14 + 1;
      icu_58::UVector::setElementAt(a2, v19, v14++);
    }
    while ( v8 < v12 );
    if ( v11 < v13 )
      goto LABEL_24;
  }
  v22 = v20;
LABEL_28:
  icu_58::UVector::setSize(a2, v22, *(a1 + 16));
LABEL_29:
  if ( v24 )
    _uprv_free_58(v23);
  if ( v28 )
    _uprv_free_58(p);
}
// 5FDF4C: conditional instruction was optimized away because w25.4>=11
// 5FDF64: conditional instruction was optimized away because %var_174.1==0

//----- (00000000005FF3E8) ----------------------------------------------------
void __fastcall icu_58::RBBITableBuilder::calcLastPos(int **a1, __int64 a2)
{
  int v4; // w8
  __int64 v5; // x8

  if ( a2 )
  {
    if ( (*a2 - 3) <= 3 )
    {
      icu_58::UVector::addElement(*(a2 + 144), a2, a1[2]);
      return;
    }
    icu_58::RBBITableBuilder::calcLastPos(a1, *(a2 + 16));
    icu_58::RBBITableBuilder::calcLastPos(a1, *(a2 + 24));
    v4 = *a2;
    if ( (*a2 - 10) < 3 )
      goto LABEL_5;
    if ( v4 != 8 )
    {
      if ( v4 != 9 )
        return;
      icu_58::RBBITableBuilder::setAdd(a1, *(a2 + 144), *(*(a2 + 16) + 144LL));
      v5 = *(a2 + 24);
      goto LABEL_9;
    }
    icu_58::RBBITableBuilder::setAdd(a1, *(a2 + 144), *(*(a2 + 24) + 144LL));
    if ( *(*(a2 + 24) + 120LL) )
    {
LABEL_5:
      v5 = *(a2 + 16);
LABEL_9:
      icu_58::RBBITableBuilder::setAdd(a1, *(a2 + 144), *(v5 + 144));
    }
  }
}

//----- (00000000006822DC) ----------------------------------------------------
void __fastcall icu_58::RBBITableBuilder::calcFirstPos(int **a1, __int64 a2)
{
  int v4; // w8
  __int64 v5; // x8

  if ( a2 )
  {
    if ( (*a2 - 3) <= 3 )
    {
      icu_58::UVector::addElement(*(a2 + 136), a2, a1[2]);
      return;
    }
    icu_58::RBBITableBuilder::calcFirstPos(a1, *(a2 + 16));
    icu_58::RBBITableBuilder::calcFirstPos(a1, *(a2 + 24));
    v4 = *a2;
    if ( (*a2 - 10) >= 3 )
    {
      if ( v4 == 8 )
      {
        icu_58::RBBITableBuilder::setAdd(a1, *(a2 + 136), *(*(a2 + 16) + 136LL));
        if ( !*(*(a2 + 16) + 120LL) )
          return;
      }
      else
      {
        if ( v4 != 9 )
          return;
        icu_58::RBBITableBuilder::setAdd(a1, *(a2 + 136), *(*(a2 + 16) + 136LL));
      }
      v5 = *(a2 + 24);
    }
    else
    {
      v5 = *(a2 + 16);
    }
    icu_58::RBBITableBuilder::setAdd(a1, *(a2 + 136), *(v5 + 136));
  }
}

//----- (00000000006F8838) ----------------------------------------------------
// Alternative name is '_ZN6icu_5816RBBITableBuilderD1Ev'
_DWORD *__fastcall icu_58::RBBITableBuilder::~RBBITableBuilder(__int64 a1)
{
  _DWORD *result; // x0
  int v3; // w20
  __int64 v4; // x0
  _QWORD *v5; // x21
  __int64 v6; // x0
  _QWORD *v7; // x22
  __int64 v8; // x0
  __int64 v9; // x0

  result = *(a1 + 24);
  if ( result[2] >= 1 )
  {
    v3 = 0;
    do
    {
      v4 = icu_58::UVector::elementAt(result, v3);
      if ( v4 )
      {
        v5 = v4;
        v7 = (v4 + 32);
        v6 = *(v4 + 32);
        if ( v6 )
          (*(*v6 + 8LL))(v6);
        v8 = v5[5];
        if ( v8 )
          (*(*v8 + 8LL))(v8);
        v9 = v5[2];
        if ( v9 )
          (*(*v9 + 8LL))(v9);
        v5[2] = 0;
        *v7 = 0;
        v7[1] = 0;
        icu_58::UMemory::operator delete(v5);
      }
      result = *(a1 + 24);
      ++v3;
    }
    while ( v3 < result[2] );
  }
  if ( result )
    return (*(*result + 8LL))(result);
  return result;
}

//----- (00000000007B5978) ----------------------------------------------------
void __fastcall icu_58::RBBITableBuilder::flagAcceptingStates(__int64 a1)
{
  int *v1; // x1
  int *v3; // x3
  int v4; // w20
  __int64 v5; // x0
  __int64 v6; // x8
  __int64 v7; // x21
  int v8; // w22
  __int64 v9; // x23
  int v10; // w8
  char v11[8]; // [xsp+0h] [xbp-60h] BYREF
  int v12; // [xsp+8h] [xbp-58h]
  __int64 v13; // [xsp+28h] [xbp-38h]

  v13 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v1 = *(a1 + 16);
  if ( *v1 <= 0 )
  {
    icu_58::UVector::UVector(v11, v1);
    v3 = *(a1 + 16);
    if ( *v3 <= 0 )
    {
      icu_58::RBBINode::findNodes(**(a1 + 8), v11, 6u, v3);
      if ( **(a1 + 16) <= 0 && v12 >= 1 )
      {
        v4 = 0;
        while ( 1 )
        {
          v5 = icu_58::UVector::elementAt(v11, v4);
          v6 = *(a1 + 24);
          if ( *(v6 + 8) >= 1 )
            break;
LABEL_6:
          if ( ++v4 >= v12 )
            goto LABEL_23;
        }
        v7 = v5;
        v8 = 0;
        while ( 1 )
        {
          v9 = icu_58::UVector::elementAt(v6, v8);
          if ( (icu_58::UVector::indexOf(*(v9 + 32), v7, 0) & 0x80000000) == 0 )
          {
            v10 = *(v9 + 4);
            if ( v10 )
            {
              if ( v10 == -1 )
                goto LABEL_18;
            }
            else
            {
              v10 = *(v7 + 124);
              if ( !v10 )
                v10 = -1;
              *(v9 + 4) = v10;
              if ( v10 == -1 )
              {
LABEL_18:
                v10 = *(v7 + 124);
                if ( v10 )
                {
                  *(v9 + 4) = v10;
                  if ( !*(v7 + 128) )
                    goto LABEL_9;
                }
                else
                {
                  v10 = -1;
                  if ( !*(v7 + 128) )
                    goto LABEL_9;
                }
LABEL_14:
                *(v9 + 8) = v10;
                goto LABEL_9;
              }
            }
            if ( *(v7 + 128) )
              goto LABEL_14;
          }
LABEL_9:
          v6 = *(a1 + 24);
          if ( ++v8 >= *(v6 + 8) )
            goto LABEL_6;
        }
      }
    }
LABEL_23:
    icu_58::UVector::~UVector(v11);
  }
}

//----- (00000000007C606C) ----------------------------------------------------
void __fastcall icu_58::RBBITableBuilder::build(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // x0
  __int64 v7; // x22
  __int64 *v8; // x8
  __int64 v9; // x0
  __int64 v10; // x8
  __int64 v11; // x0
  __int64 v12; // x21
  int *v13; // x8
  __int64 v14; // x8
  __int64 v15; // x20
  __int64 v16; // x22
  int v17; // w21
  __int64 v18; // x0
  int *v19; // x0
  void *v20; // x0

  if ( **(a1 + 16) > 0 )
    return;
  v2 = **(a1 + 8);
  if ( !v2 )
    return;
  **(a1 + 8) = icu_58::RBBINode::flattenVariables(v2);
  if ( icu_58::RBBISetBuilder::sawBOF(*(*a1 + 96LL)) )
  {
    v3 = icu_58::UMemory::operator new(0xA0u);
    v4 = v3;
    if ( v3 )
    {
      icu_58::RBBINode::RBBINode(v3, 8);
      v5 = v4;
    }
    else
    {
      v5 = 0;
    }
    v6 = icu_58::UMemory::operator new(0xA0u);
    if ( !v6 )
    {
      **(a1 + 16) = 7;
      if ( !v5 )
        return;
      v19 = v5;
      goto LABEL_29;
    }
    v7 = v6;
    icu_58::RBBINode::RBBINode(v6, 3);
    if ( !v5 )
    {
      **(a1 + 16) = 7;
      icu_58::RBBINode::~RBBINode(v7);
      v20 = v7;
LABEL_30:
      icu_58::UMemory::operator delete(v20);
      return;
    }
    *(v5 + 16) = v7;
    v8 = *(a1 + 8);
    *(v5 + 24) = *v8;
    *(v7 + 8) = v4;
    *(v7 + 124) = 2;
    *v8 = v5;
  }
  v9 = icu_58::UMemory::operator new(0xA0u);
  if ( !v9 )
  {
    **(a1 + 16) = 7;
    return;
  }
  v4 = v9;
  icu_58::RBBINode::RBBINode(v9, 8);
  v10 = *(a1 + 8);
  *(v4 + 16) = *v10;
  *(*v10 + 8LL) = v4;
  v11 = icu_58::UMemory::operator new(0xA0u);
  if ( !v11 )
  {
    *(v4 + 24) = 0;
    v19 = v4;
    **(a1 + 16) = 7;
LABEL_29:
    icu_58::RBBINode::~RBBINode(v19);
    v20 = v4;
    goto LABEL_30;
  }
  v12 = v11;
  icu_58::RBBINode::RBBINode(v11, 6);
  *(v4 + 24) = v12;
  *(v12 + 8) = v4;
  **(a1 + 8) = v4;
  icu_58::RBBINode::flattenSets(**(a1 + 8));
  icu_58::RBBITableBuilder::calcNullable(a1, **(a1 + 8));
  icu_58::RBBITableBuilder::calcFirstPos(a1, **(a1 + 8));
  icu_58::RBBITableBuilder::calcLastPos(a1, **(a1 + 8));
  icu_58::RBBITableBuilder::calcFollowPos(a1, **(a1 + 8));
  v13 = *a1;
  if ( *(*a1 + 88LL) )
  {
    icu_58::RBBITableBuilder::calcChainedFollowPos(a1, **(a1 + 8));
    v13 = *a1;
  }
  if ( icu_58::RBBISetBuilder::sawBOF(*(v13 + 12)) )
  {
    if ( **(a1 + 16) <= 0 )
    {
      v14 = *(**(a1 + 8) + 16LL);
      v15 = *(*(v14 + 24) + 136LL);
      if ( *(v15 + 8) >= 1 )
      {
        v16 = *(v14 + 16);
        v17 = 0;
        do
        {
          v18 = icu_58::UVector::elementAt(v15, v17);
          if ( *v18 == 3 && *(v18 + 124) == *(v16 + 124) )
            icu_58::RBBITableBuilder::setAdd(a1, *(v16 + 152), *(v18 + 152));
          ++v17;
        }
        while ( v17 < *(v15 + 8) );
      }
    }
  }
  icu_58::RBBITableBuilder::buildStateTable(a1);
  icu_58::RBBITableBuilder::flagAcceptingStates(a1);
  icu_58::RBBITableBuilder::flagLookAheadStates(a1);
  icu_58::RBBITableBuilder::flagTaggedStates(a1);
  icu_58::RBBITableBuilder::mergeRuleStatusVals(a1);
}

//----- (00000000007C9E34) ----------------------------------------------------
__int64 __fastcall icu_58::RBBITableBuilder::mergeRuleStatusVals(int **a1)
{
  _DWORD *v2; // x0
  __int64 result; // x0
  int v4; // w20
  __int64 v5; // x0
  __int64 v6; // x21
  __int64 v7; // x22
  __int64 v8; // x0
  int v9; // w23
  int v10; // w25
  int v11; // w0
  int v12; // w25
  int v13; // w24
  int v14; // w8
  int v15; // w26
  _DWORD *v16; // x0
  int v17; // w22
  void *v18; // x23
  int v19; // w0

  v2 = *(*a1 + 18);
  if ( !v2[2] )
  {
    icu_58::UVector::addElement(v2, 1, a1[2]);
    icu_58::UVector::addElement(*(*a1 + 18), 0, a1[2]);
  }
  result = a1[3];
  if ( *(result + 8) >= 1 )
  {
    v4 = 0;
    do
    {
      v5 = icu_58::UVector::elementAt(result, v4);
      v6 = *(v5 + 16);
      v7 = v5;
      if ( v6 )
      {
        *(v5 + 24) = -1;
        v8 = *(*a1 + 18);
        if ( *(v8 + 8) >= 1 )
        {
          v9 = 0;
          do
          {
            v11 = icu_58::UVector::elementAti(v8, v9);
            v12 = *(v6 + 8);
            v13 = v11;
            if ( v12 == icu_58::UVector::elementAti(*(*a1 + 18), v9) )
            {
              v14 = *(v6 + 8);
              if ( v14 < 1 )
              {
                v10 = 0;
LABEL_11:
                if ( v10 == v14 )
                {
LABEL_20:
                  *(v7 + 24) = v9;
                  if ( v9 != -1 )
                    goto LABEL_6;
                  goto LABEL_23;
                }
              }
              else
              {
                v10 = 0;
                while ( 1 )
                {
                  v15 = icu_58::UVector::elementAti(v6, v10);
                  if ( v15 != icu_58::UVector::elementAti(*(*a1 + 18), v9 + 1 + v10) )
                    break;
                  v14 = *(v6 + 8);
                  if ( ++v10 >= v14 )
                    goto LABEL_11;
                }
                if ( v10 == *(v6 + 8) )
                  goto LABEL_20;
              }
            }
            v9 += v13 + 1;
            v8 = *(*a1 + 18);
          }
          while ( v9 < *(v8 + 8) );
          if ( *(v7 + 24) != -1 )
            goto LABEL_6;
        }
LABEL_23:
        v16 = *(*a1 + 18);
        *(v7 + 24) = v16[2];
        icu_58::UVector::addElement(v16, *(v6 + 8), a1[2]);
        if ( *(v6 + 8) >= 1 )
        {
          v17 = 0;
          do
          {
            v18 = *(*a1 + 18);
            v19 = icu_58::UVector::elementAti(v6, v17);
            icu_58::UVector::addElement(v18, v19, a1[2]);
            ++v17;
          }
          while ( v17 < *(v6 + 8) );
        }
      }
      else
      {
        *(v5 + 24) = 0;
      }
LABEL_6:
      result = a1[3];
      ++v4;
    }
    while ( v4 < *(result + 8) );
  }
  return result;
}

//----- (000000000085E71C) ----------------------------------------------------
void __fastcall icu_58::RBBITableBuilder::buildStateTable(__int64 a1)
{
  int NumCharCategories; // w21
  __int64 v3; // x0
  int *v4; // x22
  _QWORD *v5; // x19
  char **v6; // x28
  char *v7; // x0
  int *v8; // x23
  char *v9; // x0
  char *v10; // x22
  int *v11; // x2
  _DWORD *v12; // x22
  int *v13; // x23
  char *v14; // x0
  int *v15; // x24
  char *v16; // x0
  __int64 v17; // x0
  __int64 v18; // x0
  char *v19; // x0
  int *v20; // x23
  __int64 v21; // x0
  int i; // w24
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x0
  _BYTE *v26; // x0
  _BYTE *v27; // x23
  int v28; // w24
  __int64 v29; // x0
  int v30; // w26
  int *v31; // x25
  _DWORD *v32; // x0
  _DWORD *v33; // x27
  char *v34; // x0
  __int64 v35; // x0
  int v36; // w26
  __int64 v37; // x0
  __int64 v38; // x26
  int *v39; // x8
  char *v40; // x0
  int *v41; // x27
  int *v42; // x2
  int *v43; // [xsp+8h] [xbp-58h]

  if ( **(a1 + 16) > 0 )
    return;
  NumCharCategories = icu_58::RBBISetBuilder::getNumCharCategories(*(*a1 + 96LL));
  v3 = icu_58::UMemory::operator new(0x30u);
  v4 = *(a1 + 16);
  if ( !v3 )
  {
    *v4 = 7;
    return;
  }
  v5 = v3;
  *v3 = 0;
  *(v3 + 4) = 0;
  *(v3 + 8) = 0;
  *(v3 + 24) = 0;
  *(v3 + 16) = 0;
  *(v3 + 40) = 0;
  *(v3 + 32) = 0;
  v6 = (v3 + 32);
  v7 = icu_58::UMemory::operator new(0x28u);
  v8 = v7;
  if ( v7 )
    icu_58::UVector::UVector(v7, NumCharCategories, v4);
  v5[5] = v8;
  if ( *v4 <= 0 )
  {
    if ( v8 )
      icu_58::UVector::setSize(v8, NumCharCategories, v4);
    else
      *v4 = 7;
  }
  v9 = icu_58::UMemory::operator new(0x28u);
  if ( !v9 )
  {
    *v6 = 0;
    **(a1 + 16) = 7;
    goto LABEL_21;
  }
  v10 = v9;
  icu_58::UVector::UVector(v9, *(a1 + 16));
  *v6 = v10;
  v11 = *(a1 + 16);
  if ( *v11 > 0 || (icu_58::UVector::addElement(*(a1 + 24), v5, v11), **(a1 + 16) > 0) )
  {
LABEL_21:
    v16 = *v6;
    if ( !*v6 )
      goto LABEL_23;
LABEL_22:
    (*(*v16 + 8LL))(v16);
    goto LABEL_23;
  }
  v12 = icu_58::UMemory::operator new(0x30u);
  if ( v12 )
  {
    v13 = *(a1 + 16);
    *v12 = 0;
    v12[1] = 0;
    v12[2] = 0;
    v12[6] = 0;
    *(v12 + 2) = 0;
    *(v12 + 4) = 0;
    *(v12 + 5) = 0;
    v14 = icu_58::UMemory::operator new(0x28u);
    v15 = v14;
    if ( v14 )
      icu_58::UVector::UVector(v14, NumCharCategories, v13);
    *(v12 + 5) = v15;
    if ( *v13 <= 0 )
    {
      if ( v15 )
        icu_58::UVector::setSize(v15, NumCharCategories, v13);
      else
        *v13 = 7;
    }
  }
  else
  {
    **(a1 + 16) = 7;
  }
  if ( **(a1 + 16) > 0 )
  {
LABEL_30:
    if ( !v12 )
      goto LABEL_21;
    goto LABEL_38;
  }
  v19 = icu_58::UMemory::operator new(0x28u);
  if ( !v19 )
  {
    *(v12 + 4) = 0;
    **(a1 + 16) = 7;
    goto LABEL_38;
  }
  v20 = v19;
  icu_58::UVector::UVector(v19, *(a1 + 16));
  *(v12 + 4) = v20;
  if ( **(a1 + 16) <= 0 )
  {
    icu_58::RBBITableBuilder::setAdd(a1, v20, *(**(a1 + 8) + 136LL));
    icu_58::UVector::addElement(*(a1 + 24), v12, *(a1 + 16));
    if ( **(a1 + 16) <= 0 )
    {
      v21 = *(a1 + 24);
      if ( *(v21 + 8) < 2 )
        return;
      for ( i = 1; ; i = 1 )
      {
        while ( 1 )
        {
          v26 = icu_58::UVector::elementAt(v21, i);
          if ( !*v26 )
            break;
          v21 = *(a1 + 24);
          if ( ++i >= *(v21 + 8) )
            return;
        }
        v27 = v26;
        if ( !v26 )
          return;
        *v26 = 1;
        if ( NumCharCategories >= 2 )
          break;
LABEL_47:
        v21 = *(a1 + 24);
        if ( *(v21 + 8) <= 1 )
          return;
      }
      v28 = 1;
      while ( 1 )
      {
        v29 = *(v27 + 4);
        if ( *(v29 + 8) >= 1 )
        {
          v30 = 0;
          v31 = 0;
          do
          {
            v32 = icu_58::UVector::elementAt(v29, v30);
            if ( *v32 == 3 )
            {
              v33 = v32;
              if ( v32[31] == v28 )
              {
                if ( !v31 )
                {
                  v34 = icu_58::UMemory::operator new(0x28u);
                  if ( !v34 )
                  {
                    **(a1 + 16) = 7;
                    if ( !v12 )
                      goto LABEL_21;
                    goto LABEL_38;
                  }
                  v31 = v34;
                  icu_58::UVector::UVector(v34, *(a1 + 16));
                }
                icu_58::RBBITableBuilder::setAdd(a1, v31, *(v33 + 19));
              }
            }
            v29 = *(v27 + 4);
            ++v30;
          }
          while ( v30 < *(v29 + 8) );
          if ( v31 )
            break;
        }
LABEL_56:
        if ( ++v28 == NumCharCategories )
          goto LABEL_47;
      }
      v35 = *(a1 + 24);
      if ( *(v35 + 8) < 1 )
      {
LABEL_72:
        v38 = icu_58::UMemory::operator new(0x30u);
        if ( v38 )
        {
          v39 = *(a1 + 16);
          *v38 = 0;
          *(v38 + 24) = 0;
          v43 = v39;
          *(v38 + 4) = 0;
          *(v38 + 8) = 0;
          *(v38 + 16) = 0;
          *(v38 + 32) = 0;
          *(v38 + 40) = 0;
          v40 = icu_58::UMemory::operator new(0x28u);
          v41 = v40;
          if ( v40 )
            icu_58::UVector::UVector(v40, NumCharCategories, v43);
          *(v38 + 40) = v41;
          if ( *v43 <= 0 )
          {
            if ( v41 )
              icu_58::UVector::setSize(v41, NumCharCategories, v43);
            else
              *v43 = 7;
          }
        }
        else
        {
          **(a1 + 16) = 7;
        }
        v42 = *(a1 + 16);
        if ( *v42 > 0 )
          goto LABEL_30;
        *(v38 + 32) = v31;
        icu_58::UVector::addElement(*(a1 + 24), v38, v42);
        if ( **(a1 + 16) > 0 )
          return;
        v36 = *(*(a1 + 24) + 8LL) - 1;
      }
      else
      {
        v36 = 0;
        while ( 1 )
        {
          v37 = icu_58::UVector::elementAt(v35, v36);
          if ( icu_58::UVector::equals(v31, *(v37 + 32)) )
            break;
          v35 = *(a1 + 24);
          if ( ++v36 >= *(v35 + 8) )
            goto LABEL_72;
        }
        (*(*v31 + 8LL))(v31);
      }
      icu_58::UVector::setElementAt(*(v27 + 5), v36, v28);
      goto LABEL_56;
    }
  }
LABEL_38:
  v23 = *(v12 + 4);
  if ( v23 )
    (*(*v23 + 8LL))(v23);
  v24 = *(v12 + 5);
  if ( v24 )
    (*(*v24 + 8LL))(v24);
  v25 = *(v12 + 2);
  if ( v25 )
    (*(*v25 + 8LL))(v25);
  *(v12 + 2) = 0;
  *(v12 + 4) = 0;
  *(v12 + 5) = 0;
  icu_58::UMemory::operator delete(v12);
  v16 = *v6;
  if ( *v6 )
    goto LABEL_22;
LABEL_23:
  v17 = v5[5];
  if ( v17 )
    (*(*v17 + 8LL))(v17);
  v18 = v5[2];
  if ( v18 )
    (*(*v18 + 8LL))(v18);
  v5[2] = 0;
  *v6 = 0;
  v6[1] = 0;
  icu_58::UMemory::operator delete(v5);
}

//----- (00000000008BB468) ----------------------------------------------------
// Alternative name is '_ZN6icu_5816RBBITableBuilderC1EPNS_15RBBIRuleBuilderEPPNS_8RBBINodeE'
char *__fastcall icu_58::RBBITableBuilder::RBBITableBuilder(_QWORD *a1, __int64 a2, __int64 a3)
{
  char *result; // x0
  char *v5; // x20
  int *v6; // x8
  int v7; // w9
  int v8; // [xsp+4h] [xbp-2Ch] BYREF
  __int64 v9; // [xsp+8h] [xbp-28h]

  v9 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *a1 = a2;
  a1[1] = a3;
  a1[2] = *(a2 + 16);
  v8 = 0;
  result = icu_58::UMemory::operator new(0x28u);
  v5 = result;
  if ( result )
    result = icu_58::UVector::UVector(result, &v8);
  v6 = a1[2];
  a1[3] = v5;
  if ( *v6 <= 0 )
  {
    v7 = v8;
    if ( v8 >= 1 )
    {
LABEL_5:
      *v6 = v7;
      return result;
    }
    if ( !v5 )
    {
      v7 = 7;
      goto LABEL_5;
    }
  }
  return result;
}

//----- (0000000000906F40) ----------------------------------------------------
void __fastcall icu_58::RBBITableBuilder::bofFixup(__int64 a1)
{
  __int64 v2; // x8
  __int64 v3; // x20
  __int64 v4; // x22
  int v5; // w21
  __int64 v6; // x0

  if ( **(a1 + 16) <= 0 )
  {
    v2 = *(**(a1 + 8) + 16LL);
    v3 = *(*(v2 + 24) + 136LL);
    if ( *(v3 + 8) >= 1 )
    {
      v4 = *(v2 + 16);
      v5 = 0;
      do
      {
        v6 = icu_58::UVector::elementAt(v3, v5);
        if ( *v6 == 3 && *(v6 + 124) == *(v4 + 124) )
          icu_58::RBBITableBuilder::setAdd(a1, *(v4 + 152), *(v6 + 152));
        ++v5;
      }
      while ( v5 < *(v3 + 8) );
    }
  }
}

//----- (000000000096105C) ----------------------------------------------------
void __fastcall icu_58::RBBITableBuilder::flagTaggedStates(__int64 a1)
{
  int *v1; // x1
  int *v3; // x3
  int i; // w20
  __int64 v5; // x0
  __int64 v6; // x8
  __int64 v7; // x21
  int v8; // w22
  __int64 v9; // x23
  char v10[8]; // [xsp+0h] [xbp-60h] BYREF
  int v11; // [xsp+8h] [xbp-58h]
  __int64 v12; // [xsp+28h] [xbp-38h]

  v12 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v1 = *(a1 + 16);
  if ( *v1 <= 0 )
  {
    icu_58::UVector::UVector(v10, v1);
    v3 = *(a1 + 16);
    if ( *v3 <= 0 )
    {
      icu_58::RBBINode::findNodes(**(a1 + 8), v10, 5u, v3);
      if ( **(a1 + 16) <= 0 && v11 >= 1 )
      {
        for ( i = 0; i < v11; ++i )
        {
          v5 = icu_58::UVector::elementAt(v10, i);
          v6 = *(a1 + 24);
          if ( *(v6 + 8) >= 1 )
          {
            v7 = v5;
            v8 = 0;
            do
            {
              v9 = icu_58::UVector::elementAt(v6, v8);
              if ( (icu_58::UVector::indexOf(*(v9 + 32), v7, 0) & 0x80000000) == 0 )
                icu_58::RBBITableBuilder::sortedAdd(a1, (v9 + 16), *(v7 + 124));
              v6 = *(a1 + 24);
              ++v8;
            }
            while ( v8 < *(v6 + 8) );
          }
        }
      }
    }
    icu_58::UVector::~UVector(v10);
  }
}

//----- (0000000000964CFC) ----------------------------------------------------
__int64 __fastcall icu_58::RBBITableBuilder::setEquals(__int64 a1, __int64 a2, __int64 a3)
{
  return icu_58::UVector::equals(a2, a3);
}

//----- (0000000000978648) ----------------------------------------------------
icu_58::RBBITableBuilder *__fastcall icu_58::RBBITableBuilder::addRuleRootNodes(
        icu_58::RBBITableBuilder *result,
        void *a2,
        __int64 a3)
{
  __int64 v3; // x19
  icu_58::RBBITableBuilder *v5; // x21
  int *v6; // x2

  if ( a3 )
  {
    v3 = a3;
    v5 = result;
    do
    {
      v6 = *(v5 + 2);
      if ( *v6 > 0 )
        break;
      if ( *(v3 + 129) )
        return icu_58::UVector::addElement(a2, v3, v6);
      result = icu_58::RBBITableBuilder::addRuleRootNodes(v5, a2, *(v3 + 16));
      v3 = *(v3 + 24);
    }
    while ( v3 );
  }
  return result;
}

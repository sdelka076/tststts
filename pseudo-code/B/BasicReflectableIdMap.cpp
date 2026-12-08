//
// Group: BasicReflectableIdMap
// Total functions: 11
//

//----- (0000000000194AF0) ----------------------------------------------------
// Alternative name is '_ZN21BasicReflectableIdMapC1Ev'
void __fastcall BasicReflectableIdMap::BasicReflectableIdMap(__int64 a1)
{
  _QWORD *v1; // x21
  _QWORD *v2; // x20

  *(a1 + 24) = 0;
  *(a1 + 32) = 0;
  *a1 = off_D58A38;
  *(a1 + 16) = 0;
  v1 = (a1 + 16);
  *(a1 + 8) = a1 + 16;
  v2 = (a1 + 8);
  *(a1 + 40) = 0;
  std::__tree<std::__value_type<int,LogicReflectable *>,std::__map_value_compare<int,std::__value_type<int,LogicReflectable *>,std::less<int>,true>,std::allocator<std::__value_type<int,LogicReflectable *>>>::destroy(
    a1 + 8,
    0);
  *v2 = v1;
  *(a1 + 24) = 0;
  *v1 = 0;
  *(a1 + 44) = 0;
}
// D58A38: using guessed type void (__fastcall *off_D58A38[2])(BasicReflectableIdMap *__hidden this);

//----- (00000000001B1D70) ----------------------------------------------------
__int64 __fastcall BasicReflectableIdMap::accessReflectableForId(__int64 a1, signed int a2)
{
  __int64 v2; // x10
  __int64 v4; // x8
  __int64 v5; // x8
  __int64 v6; // x8
  __int64 *v7; // x20
  __int64 v8; // x21
  __int64 v9; // t1
  __int64 v10; // x0

  v2 = *(a1 + 16);
  if ( !v2 )
    goto LABEL_9;
  v4 = a1 + 16;
  do
  {
    if ( *(v2 + 32) >= a2 )
      v4 = v2;
    v2 = *(v2 + 8LL * (*(v2 + 32) < a2));
  }
  while ( v2 );
  if ( v4 == a1 + 16 || *(v4 + 32) > a2 || (v5 = *(v4 + 40)) == 0 )
  {
LABEL_9:
    v6 = *(a1 + 44);
    if ( v6 )
    {
      v7 = *(a1 + 32);
      v8 = 8 * v6;
      while ( 1 )
      {
        v9 = *v7++;
        v10 = (*(*v9 + 32LL))(v9, a2);
        if ( v10 )
          break;
        v8 -= 8;
        if ( !v8 )
          return 0;
      }
      return v10;
    }
    else
    {
      return 0;
    }
  }
  return v5;
}

//----- (0000000000270BDC) ----------------------------------------------------
__int64 __fastcall BasicReflectableIdMap::removeChildMap(__int64 result, __int64 a2)
{
  __int64 v2; // x8
  __int64 v3; // x10
  __int64 v4; // x12
  __int64 v5; // x9
  int v6; // w14
  int v7; // w11
  unsigned __int64 v8; // x15
  __int64 v9; // x12
  __int64 v10; // x8
  _OWORD *v11; // x9
  __int128 v12; // q1
  _QWORD *v13; // x8

  v2 = *(result + 44);
  if ( v2 >= 1 )
  {
    v3 = *(result + 32);
    v4 = 0;
    v5 = 0;
    v6 = v2 - 2;
    while ( *(v3 + 8 * v5) != a2 )
    {
      ++v5;
      --v6;
      v4 += 0x100000000LL;
      if ( v2 == v5 )
        return result;
    }
    if ( v5 != -1 )
    {
      *(result + 44) = v2 - 1;
      if ( v2 - 1 > v5 )
      {
        v7 = v2 - 1 - v5;
        if ( v7 >= 1 )
        {
          v8 = (v2 - v5 - 2) + 1LL;
          v9 = v3 + (v4 >> 29);
          if ( v8 <= 3 )
            goto LABEL_13;
          v9 += 8 * (v8 & 0x1FFFFFFFCLL);
          v7 = (~(v6 + 1) | 3) + v2 - v5;
          v10 = ((v2 - 2 - v5) + 1LL) & 0x1FFFFFFFCLL;
          v11 = (v3 + 8LL * v5 + 16);
          do
          {
            v12 = *(v11 + 8);
            v10 -= 4;
            *(v11 - 1) = *(v11 - 8);
            *v11 = v12;
            v11 += 2;
          }
          while ( v10 );
          if ( v8 != (v8 & 0x1FFFFFFFCLL) )
          {
LABEL_13:
            v13 = (v9 + 8);
            do
            {
              --v7;
              *(v13 - 1) = *v13;
              ++v13;
            }
            while ( v7 > 0 );
          }
        }
      }
    }
  }
  return result;
}

//----- (00000000002A88AC) ----------------------------------------------------
void __fastcall BasicReflectableIdMap::addChildMap(__int64 a1, __int64 a2)
{
  int v2; // w22
  int v5; // w23
  __int64 v6; // x0
  unsigned __int64 v7; // x0
  __int64 *v8; // x8
  __int64 v9; // x9
  unsigned __int64 v10; // x21
  __int64 v11; // x11
  int v12; // w9
  _QWORD *v13; // x10
  __int64 v14; // x9
  bool v15; // cc
  __int64 v16; // x10
  _OWORD *v17; // x14
  __int64 *v18; // x13
  __int128 *v19; // x8
  __int64 v20; // x15
  __int128 v21; // q0
  __int128 v22; // q1
  __int64 v23; // t1
  __int64 v24; // x8

  v2 = *(a1 + 44);
  if ( v2 != *(a1 + 40) )
    goto LABEL_22;
  v5 = 2 * v2 ? 2 * v2 : 5;
  if ( v2 >= v5 )
    goto LABEL_22;
  if ( v5 >> 61 )
    v6 = -1;
  else
    v6 = 8LL * v5;
  v7 = ___Znam(v6);
  v8 = *(a1 + 32);
  v9 = (v2 - 1);
  v10 = v7;
  if ( v2 >= 1 )
  {
    v11 = v9 + 1;
    if ( (v9 + 1) >= 4 )
    {
      v14 = 8 * v9 + 8;
      if ( v7 >= v8 + v14 || (v15 = v7 + v14 > v8, v12 = v2, v13 = v7, !v15) )
      {
        v16 = v11 & 0x1FFFFFFFCLL;
        v17 = (v7 + 16);
        v12 = v2 - (v11 & 0xFFFFFFFC);
        v18 = &v8[v16];
        v13 = (v7 + v16 * 8);
        v19 = (v8 + 2);
        v20 = v11 & 0x1FFFFFFFCLL;
        do
        {
          v21 = *(v19 - 1);
          v22 = *v19;
          v20 -= 4;
          v19 += 2;
          *(v17 - 1) = v21;
          *v17 = v22;
          v17 += 2;
        }
        while ( v20 );
        v8 = v18;
        if ( v11 == (v11 & 0x1FFFFFFFCLL) )
          goto LABEL_18;
      }
    }
    else
    {
      v12 = v2;
      v13 = v7;
    }
    do
    {
      v23 = *v8++;
      --v12;
      *v13++ = v23;
    }
    while ( v12 > 0 );
LABEL_18:
    v8 = *(a1 + 32);
  }
  if ( v8 )
  {
    ___ZdaPv(v8);
    v2 = *(a1 + 44);
  }
  *(a1 + 32) = v10;
  *(a1 + 40) = v5;
LABEL_22:
  v24 = *(a1 + 32);
  *(a1 + 44) = v2 + 1;
  *(v24 + 8LL * v2) = a2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000004286A0) ----------------------------------------------------
void __fastcall BasicReflectableIdMap::removeObject(_QWORD *a1, int a2)
{
  __int64 *v3; // x0
  __int64 *v4; // x9
  __int64 *v5; // x19
  __int64 *v6; // x10
  __int64 *v7; // x10
  __int64 **v8; // x9
  __int64 v9; // x10
  __int64 *v10; // x11
  __int64 **v11; // t1

  v4 = a1 + 2;
  v3 = a1[2];
  if ( v3 )
  {
    v5 = v4;
    v6 = v3;
    do
    {
      if ( *(v6 + 8) >= a2 )
        v5 = v6;
      v6 = v6[*(v6 + 8) < a2];
    }
    while ( v6 );
    if ( v5 != v4 && *(v5 + 8) <= a2 )
    {
      v7 = v5[1];
      if ( v7 )
      {
        do
        {
          v8 = v7;
          v7 = *v7;
        }
        while ( v7 );
      }
      else
      {
        v9 = (v5 + 2);
        v8 = v5[2];
        if ( *v8 != v5 )
        {
          do
          {
            v10 = *v9;
            v11 = *(*v9 + 16LL);
            v9 = *v9 + 16LL;
            v8 = v11;
          }
          while ( *v11 != v10 );
        }
      }
      if ( a1[1] == v5 )
        a1[1] = v8;
      --a1[3];
      std::__tree_remove<std::__tree_node_base<void *> *>(v3, v5);
      ___ZdlPv(v5);
    }
  }
}

//----- (000000000056A454) ----------------------------------------------------
__int64 __fastcall BasicReflectableIdMap::destroyChildMaps(__int64 result)
{
  __int64 v1; // x8
  __int64 *v2; // x20
  __int64 v3; // x21
  __int64 v4; // x19

  v1 = *(result + 44);
  if ( v1 )
  {
    v2 = *(result + 32);
    v3 = 8 * v1;
    v4 = *v2;
    if ( *v2 )
      goto LABEL_5;
    while ( 1 )
    {
      v3 -= 8;
      ++v2;
      if ( !v3 )
        break;
      v4 = *v2;
      if ( *v2 )
      {
LABEL_5:
        (*(*v4 + 16LL))(v4);
        result = (*(*v4 + 8LL))(v4);
      }
    }
  }
  return result;
}

//----- (0000000000878C3C) ----------------------------------------------------
__int64 __fastcall BasicReflectableIdMap::getReflectableForId(__int64 a1, signed int a2)
{
  __int64 v2; // x10
  __int64 v4; // x8
  __int64 v5; // x8
  __int64 v6; // x8
  __int64 *v7; // x20
  __int64 v8; // x21
  __int64 v9; // t1
  __int64 v10; // x0

  v2 = *(a1 + 16);
  if ( !v2 )
    goto LABEL_9;
  v4 = a1 + 16;
  do
  {
    if ( *(v2 + 32) >= a2 )
      v4 = v2;
    v2 = *(v2 + 8LL * (*(v2 + 32) < a2));
  }
  while ( v2 );
  if ( v4 == a1 + 16 || *(v4 + 32) > a2 || (v5 = *(v4 + 40)) == 0 )
  {
LABEL_9:
    v6 = *(a1 + 44);
    if ( v6 )
    {
      v7 = *(a1 + 32);
      v8 = 8 * v6;
      while ( 1 )
      {
        v9 = *v7++;
        v10 = (*(*v9 + 24LL))(v9, a2);
        if ( v10 )
          break;
        v8 -= 8;
        if ( !v8 )
          return 0;
      }
      return v10;
    }
    else
    {
      return 0;
    }
  }
  return v5;
}

//----- (00000000008C0470) ----------------------------------------------------
__int64 *__fastcall BasicReflectableIdMap::setObject(__int64 *result, int a2, __int64 a3)
{
  __int64 **v3; // x23
  __int64 *v4; // x24
  __int64 *v6; // x20
  int v8; // w8
  __int64 *v9; // x22
  __int64 v10; // x0
  __int64 v11; // x8
  __int64 *v12; // x1

  v3 = (result + 2);
  v4 = result[2];
  v6 = result;
  if ( v4 )
  {
    v3 = (result + 2);
    while ( 1 )
    {
      while ( 1 )
      {
        v8 = *(v4 + 8);
        if ( v8 > a2 )
          break;
        if ( v8 >= a2 )
          goto LABEL_10;
        v3 = (v4 + 1);
        if ( !v4[1] )
          goto LABEL_10;
        v4 = v4[1];
      }
      if ( !*v4 )
        break;
      v3 = v4;
      v4 = *v4;
    }
    v3 = v4;
    goto LABEL_11;
  }
  v4 = result + 2;
LABEL_10:
  v9 = *v3;
  if ( !*v3 )
  {
LABEL_11:
    v10 = ___Znwm(0x30u);
    *(v10 + 32) = a2;
    *(v10 + 40) = 0;
    *v10 = 0;
    *(v10 + 8) = 0;
    *(v10 + 16) = v4;
    *v3 = v10;
    v9 = v10;
    v11 = *v6[1];
    if ( v11 )
    {
      v6[1] = v11;
      v12 = *v3;
    }
    else
    {
      v12 = v10;
    }
    result = std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(v6[2], v12);
    ++v6[3];
  }
  v9[5] = a3;
  return result;
}

//----- (00000000008C8620) ----------------------------------------------------
void __fastcall BasicReflectableIdMap::destruct(__int64 a1)
{
  __int64 v1; // x19

  v1 = a1 + 16;
  std::__tree<std::__value_type<int,LogicReflectable *>,std::__map_value_compare<int,std::__value_type<int,LogicReflectable *>,std::less<int>,true>,std::allocator<std::__value_type<int,LogicReflectable *>>>::destroy(
    a1 + 8,
    *(a1 + 16));
  *(v1 - 8) = v1;
  *v1 = 0;
  *(v1 + 8) = 0;
  *(v1 + 28) = 0;
}

//----- (00000000009FDCE8) ----------------------------------------------------
void __fastcall BasicReflectableIdMap::~BasicReflectableIdMap(__int64 a1)
{
  void *v2; // x0
  _QWORD *v3; // x20

  *a1 = off_D58A38;
  v3 = (a1 + 32);
  v2 = *(a1 + 32);
  if ( v2 )
    ___ZdaPv(v2);
  *v3 = 0;
  v3[1] = 0;
  std::__tree<std::__value_type<int,LogicReflectable *>,std::__map_value_compare<int,std::__value_type<int,LogicReflectable *>,std::less<int>,true>,std::allocator<std::__value_type<int,LogicReflectable *>>>::destroy(
    a1 + 8,
    *(a1 + 16));
}
// D58A38: using guessed type void (__fastcall *off_D58A38[2])(BasicReflectableIdMap *__hidden this);

//----- (0000000000A1C208) ----------------------------------------------------
void __fastcall BasicReflectableIdMap::~BasicReflectableIdMap(_QWORD *a1)
{
  void *v2; // x0
  _QWORD *v3; // x20

  *a1 = off_D58A38;
  v3 = a1 + 4;
  v2 = a1[4];
  if ( v2 )
    ___ZdaPv(v2);
  *v3 = 0;
  v3[1] = 0;
  std::__tree<std::__value_type<int,LogicReflectable *>,std::__map_value_compare<int,std::__value_type<int,LogicReflectable *>,std::less<int>,true>,std::allocator<std::__value_type<int,LogicReflectable *>>>::destroy(
    (a1 + 1),
    a1[2]);
  ___ZdlPv(a1);
}
// D58A38: using guessed type void (__fastcall *off_D58A38[2])(BasicReflectableIdMap *__hidden this);

//
// Group: scAbstractTreeNode
// Total functions: 8
//

//----- (00000000009F6074) ----------------------------------------------------
void __fastcall scAbstractTreeNode::~scAbstractTreeNode(__int64 a1)
{
  *a1 = off_D76338;
  scAbstractTreeNode::clear(a1);
  std::__tree<std::__value_type<std::string,scAbstractTreeNode *>,std::__map_value_compare<std::string,std::__value_type<std::string,scAbstractTreeNode *>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,scAbstractTreeNode *>>>::destroy(
    a1 + 40,
    *(a1 + 48));
  if ( (*(a1 + 8) & 1) != 0 )
    ___ZdlPv(*(a1 + 24));
  ___ZdlPv(a1);
}
// D76338: using guessed type void (__fastcall *off_D76338[2])(scAbstractTreeNode *__hidden this);

//----- (00000000009F6118) ----------------------------------------------------
void __fastcall scAbstractTreeNode::addChild(__int64 a1, unsigned __int8 *a2, _QWORD *a3)
{
  __int128 v6; // q0
  size_t v7; // x22
  const void *v8; // x23
  char *v9; // x24
  _QWORD **v10; // x22
  __int64 *v11; // x0
  _QWORD *v12; // x22
  unsigned __int64 v13; // x9
  unsigned __int64 v14; // x8
  const void *v15; // x7
  size_t v16; // x21
  unsigned __int64 v17; // x1
  unsigned __int64 v18; // x2
  _BYTE *v19; // x23
  __int64 *v20; // x23
  __int64 v21; // x0
  void *v22; // x8
  _QWORD *v23; // x9
  __int128 v24; // q0
  __int64 v25; // x8
  _QWORD *v26; // x8
  __int64 *v27; // x1
  __int64 v28; // x3
  __int128 v29; // [xsp+0h] [xbp-60h] BYREF
  void *v30; // [xsp+10h] [xbp-50h]
  _QWORD *v31; // [xsp+18h] [xbp-48h]
  __int64 v32; // [xsp+28h] [xbp-38h] BYREF

  v30 = 0;
  v29 = 0u;
  if ( (*a2 & 1) == 0 )
  {
    v6 = *a2;
    v30 = *(a2 + 2);
    v29 = v6;
    goto LABEL_10;
  }
  v7 = *(a2 + 1);
  if ( v7 >= 0xFFFFFFFFFFFFFFF0LL )
    __abort();
  v8 = *(a2 + 2);
  if ( v7 >= 0x17 )
  {
    v9 = ___Znwm((v7 + 16) & 0xFFFFFFFFFFFFFFF0LL);
    *&v29 = (v7 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
    *(&v29 + 1) = v7;
    v30 = v9;
  }
  else
  {
    v9 = &v29 + 1;
    LOBYTE(v29) = 2 * v7;
    if ( !v7 )
      goto LABEL_9;
  }
  __memcpy(v9, v8, v7);
LABEL_9:
  v9[v7] = 0;
LABEL_10:
  v10 = (a1 + 40);
  v31 = a3;
  v11 = std::__tree<std::__value_type<std::string,scAbstractTreeNode *>,std::__map_value_compare<std::string,std::__value_type<std::string,scAbstractTreeNode *>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,scAbstractTreeNode *>>>::__find_equal<std::string>(
          a1 + 40,
          &v32,
          &v29);
  if ( *v11 )
  {
    if ( (v29 & 1) == 0 )
      goto LABEL_13;
    goto LABEL_12;
  }
  v20 = v11;
  v21 = ___Znwm(0x40u);
  v22 = v30;
  v23 = v31;
  v24 = v29;
  v30 = 0;
  v29 = 0u;
  *(v21 + 48) = v22;
  *(v21 + 56) = v23;
  v25 = v32;
  *v21 = 0;
  *(v21 + 8) = 0;
  *(v21 + 32) = v24;
  *(v21 + 16) = v25;
  *v20 = v21;
  v26 = **v10;
  if ( v26 )
  {
    *v10 = v26;
    v27 = *v20;
  }
  else
  {
    v27 = v21;
  }
  std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(*(a1 + 48), v27);
  ++*(a1 + 56);
  if ( (v29 & 1) != 0 )
LABEL_12:
    ___ZdlPv(v30);
LABEL_13:
  v12 = a3 + 1;
  if ( a3 + 1 == a2 )
    goto LABEL_37;
  v13 = *a2;
  v14 = *v12;
  if ( (v13 & 1) != 0 )
    v15 = *(a2 + 2);
  else
    v15 = a2 + 1;
  if ( (v13 & 1) != 0 )
    v16 = *(a2 + 1);
  else
    v16 = v13 >> 1;
  if ( (v14 & 1) != 0 )
  {
    v17 = (*v12 & 0xFFFFFFFFFFFFFFFELL) - 1;
    v18 = v16 - v17;
    if ( v16 <= v17 )
    {
LABEL_22:
      if ( (v14 & 1) != 0 )
      {
        v19 = a3[3];
        if ( !v16 )
          goto LABEL_32;
      }
      else
      {
        v19 = a3 + 9;
        if ( !v16 )
        {
LABEL_32:
          v19[v16] = 0;
          if ( (*v12 & 1) != 0 )
            a3[2] = v16;
          else
            *v12 = 2 * v16;
          goto LABEL_37;
        }
      }
      __memmove(v19, v15, v16);
      goto LABEL_32;
    }
  }
  else
  {
    v17 = 22;
    v18 = v16 - 22;
    if ( v16 <= 0x16 )
      goto LABEL_22;
  }
  if ( (v14 & 1) != 0 )
    v28 = a3[2];
  else
    v28 = v14 >> 1;
  std::string::__grow_by_and_replace((a3 + 1), v17, v18, v28, 0, v28, v16, v15);
LABEL_37:
  a3[4] = a1;
}

//----- (0000000000A14CF8) ----------------------------------------------------
void __fastcall scAbstractTreeNode::removeChild(__int64 a1, unsigned __int8 *a2)
{
  _QWORD *v2; // x21
  __int64 v4; // x0
  __int64 v5; // x19
  __int64 v6; // x0
  _QWORD *v7; // x9
  _QWORD *v8; // x8
  __int64 v9; // x9
  __int64 v10; // x10
  _QWORD *v11; // t1
  __int64 *v12; // x0

  v2 = (a1 + 40);
  v4 = std::__tree<std::__value_type<std::string,scAbstractTreeNode *>,std::__map_value_compare<std::string,std::__value_type<std::string,scAbstractTreeNode *>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,scAbstractTreeNode *>>>::find<std::string>(
         a1 + 40,
         a2);
  if ( a1 + 48 != v4 )
  {
    v5 = v4;
    v6 = *(v4 + 56);
    if ( v6 )
      (*(*v6 + 8LL))(v6);
    v7 = *(v5 + 8);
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
      v9 = v5 + 16;
      v8 = *(v5 + 16);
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
    if ( *v2 == v5 )
      *v2 = v8;
    v12 = *(a1 + 48);
    --*(a1 + 56);
    std::__tree_remove<std::__tree_node_base<void *> *>(v12, v5);
    if ( (*(v5 + 32) & 1) != 0 )
      ___ZdlPv(*(v5 + 48));
    ___ZdlPv(v5);
  }
}

//----- (0000000000A1AEB0) ----------------------------------------------------
__int64 __fastcall scAbstractTreeNode::getChild(__int64 a1, unsigned __int8 *a2)
{
  __int64 v3; // x0

  v3 = std::__tree<std::__value_type<std::string,scAbstractTreeNode *>,std::__map_value_compare<std::string,std::__value_type<std::string,scAbstractTreeNode *>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,scAbstractTreeNode *>>>::find<std::string>(
         a1 + 40,
         a2);
  if ( a1 + 48 == v3 )
    return 0;
  else
    return *(v3 + 56);
}

//----- (0000000000A29CC8) ----------------------------------------------------
bool __fastcall scAbstractTreeNode::hasChild(__int64 a1)
{
  return (*(*a1 + 48LL))(a1) != 0;
}

//----- (0000000000A3C5EC) ----------------------------------------------------
void __fastcall scAbstractTreeNode::clear(__int64 a1)
{
  __int64 v1; // x21
  __int64 v3; // x23
  __int64 v4; // x0
  _QWORD *v5; // x8
  __int64 v6; // x8
  __int64 v7; // x9
  _QWORD *v8; // t1
  _QWORD **v9; // [xsp+8h] [xbp-48h] BYREF
  _QWORD *v10; // [xsp+10h] [xbp-40h] BYREF

  v9 = &v10;
  v10 = 0;
  v1 = a1 + 40;
  std::map<std::string,scAbstractTreeNode *>::insert<std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<std::string,scAbstractTreeNode *>,std::__tree_node<std::__value_type<std::string,scAbstractTreeNode *>,void *> *,long>>>(
    &v9,
    *(a1 + 40),
    (a1 + 48));
  v3 = v9;
  while ( v3 != &v10 )
  {
    v4 = *(v3 + 56);
    if ( v4 )
      (*(*v4 + 8LL))(v4);
    v5 = *(v3 + 8);
    if ( v5 )
    {
      do
      {
        v3 = v5;
        v5 = *v5;
      }
      while ( v5 );
    }
    else
    {
      v6 = v3 + 16;
      if ( **(v3 + 16) == v3 )
      {
        v3 = *(v3 + 16);
      }
      else
      {
        do
        {
          v7 = *v6;
          v8 = *(*v6 + 16LL);
          v6 = *v6 + 16LL;
          v3 = v8;
        }
        while ( *v8 != v7 );
      }
    }
  }
  std::__tree<std::__value_type<std::string,scAbstractTreeNode *>,std::__map_value_compare<std::string,std::__value_type<std::string,scAbstractTreeNode *>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,scAbstractTreeNode *>>>::destroy(
    v1,
    *(a1 + 48));
  *(a1 + 48) = 0;
  *(a1 + 56) = 0;
  *(a1 + 40) = v1 + 8;
  std::__tree<std::__value_type<std::string,scAbstractTreeNode *>,std::__map_value_compare<std::string,std::__value_type<std::string,scAbstractTreeNode *>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,scAbstractTreeNode *>>>::destroy(
    &v9,
    v10);
}

//----- (0000000000A5BBDC) ----------------------------------------------------
void __fastcall scAbstractTreeNode::removeChild(_QWORD *a1, __int64 a2)
{
  __int64 *v2; // x8
  __int64 *v3; // x19
  __int64 *v4; // x10
  __int64 v5; // x10
  __int64 v6; // x11
  __int64 *v7; // t1
  __int64 *v8; // x10
  __int64 **v9; // x9
  __int64 v10; // x10
  __int64 *v11; // x11
  __int64 **v12; // t1
  __int64 *v13; // x8

  v2 = a1[5];
  if ( a1 + 6 != v2 )
  {
    v3 = a1[5];
    while ( v3[7] != a2 )
    {
      v4 = v3[1];
      if ( v4 )
      {
        do
        {
          v3 = v4;
          v4 = *v4;
        }
        while ( v4 );
      }
      else
      {
        v5 = (v3 + 2);
        if ( *v3[2] == v3 )
        {
          v3 = v3[2];
        }
        else
        {
          do
          {
            v6 = *v5;
            v7 = *(*v5 + 16LL);
            v5 = *v5 + 16LL;
            v3 = v7;
          }
          while ( *v7 != v6 );
        }
      }
      if ( a1 + 6 == v3 )
        return;
    }
    v8 = v3[1];
    if ( v8 )
    {
      do
      {
        v9 = v8;
        v8 = *v8;
      }
      while ( v8 );
    }
    else
    {
      v10 = (v3 + 2);
      v9 = v3[2];
      if ( *v9 != v3 )
      {
        do
        {
          v11 = *v10;
          v12 = *(*v10 + 16LL);
          v10 = *v10 + 16LL;
          v9 = v12;
        }
        while ( *v12 != v11 );
      }
    }
    if ( v3 == v2 )
      a1[5] = v9;
    v13 = a1[6];
    --a1[7];
    std::__tree_remove<std::__tree_node_base<void *> *>(v13, v3);
    if ( (v3[4] & 1) != 0 )
      ___ZdlPv(v3[6]);
    ___ZdlPv(v3);
  }
}

//----- (0000000000A5D900) ----------------------------------------------------
void __fastcall scAbstractTreeNode::~scAbstractTreeNode(__int64 a1)
{
  *a1 = off_D76338;
  scAbstractTreeNode::clear(a1);
  std::__tree<std::__value_type<std::string,scAbstractTreeNode *>,std::__map_value_compare<std::string,std::__value_type<std::string,scAbstractTreeNode *>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,scAbstractTreeNode *>>>::destroy(
    a1 + 40,
    *(a1 + 48));
  if ( (*(a1 + 8) & 1) != 0 )
    ___ZdlPv(*(a1 + 24));
}
// D76338: using guessed type void (__fastcall *off_D76338[2])(scAbstractTreeNode *__hidden this);

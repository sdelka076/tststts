//
// Group: scDataTreeDatabindDatabindTreeNodechar46
// Total functions: 2
//

//----- (00000000009B4610) ----------------------------------------------------
__int64 __fastcall scDataTree<Databind::DatabindTreeNode,(char)46>::getOrCreateParentNode(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *a3)
{
  unsigned __int8 *v4; // x20
  unsigned __int8 *v5; // x21
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x21
  unsigned __int8 *v9; // x22
  char v10; // t1
  unsigned __int8 *v11; // x0
  unsigned __int8 *v13; // [xsp+8h] [xbp-38h] BYREF
  unsigned __int8 *v14; // [xsp+10h] [xbp-30h]

  scTreePath<Databind::DatabindTreeNode,(char)46>::split(a3, &v13);
  v4 = v13;
  if ( v14 == v13 )
  {
    v5 = v14;
  }
  else
  {
    v5 = v14 - 24;
    if ( (*(v14 - 24) & 1) != 0 )
    {
      ___ZdlPv(*(v14 - 1));
      v4 = v13;
    }
    v14 = v5;
    if ( v4 != v5 )
    {
      do
      {
        v6 = std::__tree<std::__value_type<std::string,scAbstractTreeNode *>,std::__map_value_compare<std::string,std::__value_type<std::string,scAbstractTreeNode *>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,scAbstractTreeNode *>>>::find<std::string>(
               a2 + 40,
               v4);
        if ( a2 + 48 == v6 )
        {
          v7 = ___Znwm(0x60u);
          *(v7 + 48) = 0;
          *(v7 + 40) = v7 + 48;
          *(v7 + 8) = 0u;
          *(v7 + 24) = 0u;
          *v7 = off_D37548;
          *(v7 + 72) = 0;
          *(v7 + 80) = 0;
          *(v7 + 56) = 0;
          *(v7 + 64) = v7 + 72;
          *(v7 + 88) = 0;
          v8 = v7;
          (*(*a2 + 24LL))(a2, v4, v7);
          a2 = v8;
        }
        else
        {
          a2 = *(v6 + 56);
        }
        v4 += 24;
      }
      while ( v4 != v14 );
      v5 = v4;
      v4 = v13;
    }
  }
  if ( v4 )
  {
    if ( v5 == v4 )
    {
      v11 = v4;
    }
    else
    {
      v9 = v5 - 24;
      if ( (*(v5 - 24) & 1) != 0 )
        goto LABEL_17;
      while ( 1 )
      {
        v5 = v9;
        if ( v4 == v9 )
          break;
        v10 = *(v9 - 24);
        v9 -= 24;
        if ( (v10 & 1) != 0 )
LABEL_17:
          ___ZdlPv(*(v5 - 1));
      }
      v11 = v13;
    }
    v14 = v4;
    ___ZdlPv(v11);
  }
  return a2;
}
// D37548: using guessed type void (__fastcall *off_D37548[2])(Databind::DatabindTreeNode *__hidden this);

//----- (00000000009BC51C) ----------------------------------------------------
void __fastcall scDataTree<Databind::DatabindTreeNode,(char)46>::insertNode(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *a3,
        __int64 a4)
{
  unsigned __int64 v4; // x8
  size_t v5; // x23
  const void *v6; // x24
  unsigned __int64 v9; // x9
  unsigned __int8 *v12; // x10
  int v13; // w11
  __int128 v14; // q0
  char *v15; // x25
  __int64 ParentNode; // x0
  __int128 v17; // [xsp+0h] [xbp-60h] BYREF
  void *v18; // [xsp+10h] [xbp-50h]

  v4 = *a3;
  v5 = *(a3 + 1);
  v6 = *(a3 + 2);
  v9 = v4 >> 1;
  if ( (v4 & 1) != 0 )
  {
    v9 = *(a3 + 1);
    v12 = *(a3 + 2);
  }
  else
  {
    v12 = a3 + 1;
  }
  if ( v9 )
  {
    while ( v9 )
    {
      v13 = v12[--v9];
      if ( v13 == 46 )
      {
        if ( v9 == -1 )
          break;
        std::string::basic_string(&v17, a3, v9 + 1, 0xFFFFFFFFFFFFFFFFLL);
        goto LABEL_18;
      }
    }
  }
  v18 = 0;
  v17 = 0u;
  if ( (v4 & 1) == 0 )
  {
    v14 = *a3;
    v18 = *(a3 + 2);
    v17 = v14;
    goto LABEL_18;
  }
  if ( v5 >= 0xFFFFFFFFFFFFFFF0LL )
    __abort();
  if ( v5 >= 0x17 )
  {
    v15 = ___Znwm((v5 + 16) & 0xFFFFFFFFFFFFFFF0LL);
    *&v17 = (v5 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
    *(&v17 + 1) = v5;
    v18 = v15;
  }
  else
  {
    v15 = &v17 + 1;
    LOBYTE(v17) = 2 * v5;
    if ( !v5 )
      goto LABEL_17;
  }
  __memcpy(v15, v6, v5);
LABEL_17:
  v15[v5] = 0;
LABEL_18:
  ParentNode = scDataTree<Databind::DatabindTreeNode,(char)46>::getOrCreateParentNode(a1, a2, a3);
  (*(*ParentNode + 24LL))(ParentNode, &v17, a4);
  if ( (v17 & 1) != 0 )
    ___ZdlPv(v18);
}

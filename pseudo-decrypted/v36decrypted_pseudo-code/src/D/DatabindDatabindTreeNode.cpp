//
// Group: DatabindDatabindTreeNode
// Total functions: 12
//

//----- (00000000002B0C9C) ----------------------------------------------------
__int64 __fastcall Databind::DatabindTreeNode::findObjectNodeForInstance(__int64 a1, __int64 a2)
{
  _QWORD *v2; // x26
  _QWORD *v3; // x24
  __int128 v5; // q0
  size_t v6; // x20
  const void *v7; // x21
  char *v8; // x22
  __int64 v9; // x20
  _QWORD *v10; // x8
  __int64 v11; // x8
  __int64 v12; // x9
  _QWORD *v13; // t1
  __int128 v15; // [xsp+0h] [xbp-60h] BYREF
  void *v16; // [xsp+10h] [xbp-50h]
  __int64 v17; // [xsp+18h] [xbp-48h]

  v2 = *(a1 + 40);
  v3 = (a1 + 48);
  while ( v2 != v3 )
  {
    v16 = 0;
    v15 = 0u;
    if ( (v2[4] & 1) == 0 )
    {
      v5 = *(v2 + 2);
      v16 = v2[6];
      v15 = v5;
      goto LABEL_14;
    }
    v6 = v2[5];
    if ( v6 >= 0xFFFFFFFFFFFFFFF0LL )
      __abort();
    v7 = v2[6];
    if ( v6 >= 0x17 )
    {
      v8 = ___Znwm((v6 + 16) & 0xFFFFFFFFFFFFFFF0LL);
      *&v15 = (v6 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
      *(&v15 + 1) = v6;
      v16 = v8;
    }
    else
    {
      v8 = &v15 + 1;
      LOBYTE(v15) = 2 * v6;
      if ( !v6 )
        goto LABEL_13;
    }
    __memcpy(v8, v7, v6);
LABEL_13:
    v8[v6] = 0;
LABEL_14:
    v17 = v2[7];
    v9 = (*(*v17 + 144LL))(v17, a2);
    if ( (v15 & 1) != 0 )
      ___ZdlPv(v16);
    if ( v9 )
      return v9;
    v10 = v2[1];
    if ( v10 )
    {
      do
      {
        v2 = v10;
        v10 = *v10;
      }
      while ( v10 );
    }
    else
    {
      v11 = (v2 + 2);
      if ( *v2[2] == v2 )
      {
        v2 = v2[2];
      }
      else
      {
        do
        {
          v12 = *v11;
          v13 = *(*v11 + 16LL);
          v11 = *v11 + 16LL;
          v2 = v13;
        }
        while ( *v13 != v12 );
      }
    }
  }
  return 0;
}

//----- (000000000045FD20) ----------------------------------------------------
// Alternative name is '_ZN8Databind16DatabindTreeNodeD1Ev'
void __fastcall Databind::DatabindTreeNode::~DatabindTreeNode(__int64 a1)
{
  char *v1; // x1

  v1 = *(a1 + 72);
  *a1 = off_D37548;
  std::__tree<std::__value_type<std::string,std::function<bool ()(void)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<bool ()(void)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<bool ()(void)>>>>::destroy(
    a1 + 64,
    v1);
  *a1 = off_D76338;
  scAbstractTreeNode::clear(a1);
  std::__tree<std::__value_type<std::string,scAbstractTreeNode *>,std::__map_value_compare<std::string,std::__value_type<std::string,scAbstractTreeNode *>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,scAbstractTreeNode *>>>::destroy(
    a1 + 40,
    *(a1 + 48));
  if ( (*(a1 + 8) & 1) != 0 )
    ___ZdlPv(*(a1 + 24));
}
// D37548: using guessed type void (__fastcall *off_D37548[2])(Databind::DatabindTreeNode *__hidden this);
// D76338: using guessed type void (__fastcall *off_D76338[2])(scAbstractTreeNode *__hidden this);

//----- (000000000091759C) ----------------------------------------------------
void __fastcall Databind::DatabindTreeNode::~DatabindTreeNode(__int64 a1)
{
  char *v1; // x1

  v1 = *(a1 + 72);
  *a1 = off_D37548;
  std::__tree<std::__value_type<std::string,std::function<bool ()(void)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<bool ()(void)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<bool ()(void)>>>>::destroy(
    a1 + 64,
    v1);
  *a1 = off_D76338;
  scAbstractTreeNode::clear(a1);
  std::__tree<std::__value_type<std::string,scAbstractTreeNode *>,std::__map_value_compare<std::string,std::__value_type<std::string,scAbstractTreeNode *>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,scAbstractTreeNode *>>>::destroy(
    a1 + 40,
    *(a1 + 48));
  if ( (*(a1 + 8) & 1) != 0 )
    ___ZdlPv(*(a1 + 24));
  ___ZdlPv(a1);
}
// D37548: using guessed type void (__fastcall *off_D37548[2])(Databind::DatabindTreeNode *__hidden this);
// D76338: using guessed type void (__fastcall *off_D76338[2])(scAbstractTreeNode *__hidden this);

//----- (000000000097F368) ----------------------------------------------------
__int64 Databind::DatabindTreeNode::save()
{
  return 0;
}

//----- (000000000098396C) ----------------------------------------------------
__int64 __fastcall Databind::DatabindTreeNode::clearDirty(__int64 result)
{
  *(result + 88) = 0;
  return result;
}

//----- (000000000098C540) ----------------------------------------------------
__int64 Databind::DatabindTreeNode::getAsTableNode()
{
  return 0;
}

//----- (00000000009958A8) ----------------------------------------------------
__int64 Databind::DatabindTreeNode::isObject()
{
  return 0;
}

//----- (00000000009CE118) ----------------------------------------------------
__int64 Databind::DatabindTreeNode::getAsDatabindObjectNode()
{
  return 0;
}

//----- (00000000009D4780) ----------------------------------------------------
__int64 __fastcall Databind::DatabindTreeNode::isDirty(__int64 a1)
{
  return *(a1 + 88);
}

//----- (00000000009F6F80) ----------------------------------------------------
__int64 Databind::DatabindTreeNode::getAsDatabindObjectNode()
{
  return 0;
}

//----- (0000000000A25748) ----------------------------------------------------
__int64 Databind::DatabindTreeNode::isTable()
{
  return 0;
}

//----- (0000000000A71B38) ----------------------------------------------------
__int64 __fastcall Databind::DatabindTreeNode::markDirty(__int64 result)
{
  *(result + 88) = 1;
  return result;
}

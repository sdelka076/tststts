//
// Group: DatabindDatabindObjectNode
// Total functions: 4
//

//----- (000000000032143C) ----------------------------------------------------
__int64 __fastcall Databind::DatabindObjectNode::findObjectNodeForInstance(__int64 a1, __int64 a2)
{
  __int64 v2; // x9
  std::__shared_weak_count *v3; // x21
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x10
  __int64 v8; // x22
  unsigned __int64 v9; // x9

  v2 = *(a1 + 104);
  v3 = *(a1 + 112);
  if ( v3 )
  {
    v6 = (v3 + 8);
    do
      v7 = __ldxr(v6);
    while ( __stxr(v7 + 1, v6) );
    v8 = *(v2 + 8);
    do
      v9 = __ldaxr(v6);
    while ( __stlxr(v9 - 1, v6) );
    if ( v9 )
    {
      if ( v8 != a2 )
        return Databind::DatabindTreeNode::findObjectNodeForInstance(a1, a2);
    }
    else
    {
      (*(*v3 + 16LL))(v3);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v3);
      if ( v8 != a2 )
        return Databind::DatabindTreeNode::findObjectNodeForInstance(a1, a2);
    }
  }
  else if ( *(v2 + 8) != a2 )
  {
    return Databind::DatabindTreeNode::findObjectNodeForInstance(a1, a2);
  }
  return a1;
}

//----- (00000000009F1F4C) ----------------------------------------------------
__int64 Databind::DatabindObjectNode::isObject()
{
  return 1;
}

//----- (0000000000A0C41C) ----------------------------------------------------
void __fastcall Databind::DatabindObjectNode::~DatabindObjectNode(__int64 a1)
{
  std::__shared_weak_count *v1; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  char *v5; // x1

  v1 = *(a1 + 112);
  *a1 = off_D65538;
  if ( v1 )
  {
    v3 = (v1 + 8);
    do
      v4 = __ldaxr(v3);
    while ( __stlxr(v4 - 1, v3) );
    if ( !v4 )
    {
      (*(*v1 + 16LL))(v1);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v1);
    }
  }
  v5 = *(a1 + 72);
  *a1 = off_D37548;
  std::__tree<std::__value_type<std::string,std::function<bool ()(void)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<bool ()(void)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<bool ()(void)>>>>::destroy(
    a1 + 64,
    v5);
  *a1 = off_D76338;
  scAbstractTreeNode::clear(a1);
  std::__tree<std::__value_type<std::string,scAbstractTreeNode *>,std::__map_value_compare<std::string,std::__value_type<std::string,scAbstractTreeNode *>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,scAbstractTreeNode *>>>::destroy(
    a1 + 40,
    *(a1 + 48));
  if ( (*(a1 + 8) & 1) != 0 )
    ___ZdlPv(*(a1 + 24));
}
// D37548: using guessed type void (__fastcall *off_D37548[2])(Databind::DatabindTreeNode *__hidden this);
// D65538: using guessed type void (__fastcall *off_D65538[2])(Databind::DatabindObjectNode *__hidden this);
// D76338: using guessed type void (__fastcall *off_D76338[2])(scAbstractTreeNode *__hidden this);

//----- (0000000000A418D8) ----------------------------------------------------
void __fastcall Databind::DatabindObjectNode::~DatabindObjectNode(__int64 a1)
{
  std::__shared_weak_count *v1; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  char *v5; // x1

  v1 = *(a1 + 112);
  *a1 = off_D65538;
  if ( v1 )
  {
    v3 = (v1 + 8);
    do
      v4 = __ldaxr(v3);
    while ( __stlxr(v4 - 1, v3) );
    if ( !v4 )
    {
      (*(*v1 + 16LL))(v1);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v1);
    }
  }
  v5 = *(a1 + 72);
  *a1 = off_D37548;
  std::__tree<std::__value_type<std::string,std::function<bool ()(void)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<bool ()(void)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<bool ()(void)>>>>::destroy(
    a1 + 64,
    v5);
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
// D65538: using guessed type void (__fastcall *off_D65538[2])(Databind::DatabindObjectNode *__hidden this);
// D76338: using guessed type void (__fastcall *off_D76338[2])(scAbstractTreeNode *__hidden this);

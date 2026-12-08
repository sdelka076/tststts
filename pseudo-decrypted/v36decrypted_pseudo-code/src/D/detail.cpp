//
// Group: detail
// Total functions: 1
//

//----- (00000000001CDC38) ----------------------------------------------------
__int64 *__fastcall detail::createResourceDataLoader(unsigned __int8 *a1)
{
  scResourceMap *v2; // x0
  __int64 ResourceDataMap; // x0
  __int64 v4; // x0
  __int64 v5; // x20
  __int64 v6; // x0
  __int64 *v7; // x19
  _QWORD *v8; // x8
  const char *v10; // [xsp+0h] [xbp-40h]
  _QWORD v11[2]; // [xsp+8h] [xbp-38h] BYREF
  _BYTE v12[24]; // [xsp+18h] [xbp-28h] BYREF

  scResourceMap::getInstanceLock(v12);
  v2 = scResourceMap::Lock::operator->(v12);
  ResourceDataMap = scResourceMap::getResourceDataMap(v2);
  v4 = std::__tree<std::__value_type<std::string,std::unique_ptr<scResourceData>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::unique_ptr<scResourceData>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::unique_ptr<scResourceData>>>>::find<std::string>(
         ResourceDataMap,
         a1);
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v5 = v4;
  v6 = (*(*sp_factory + 16LL))();
  if ( v6 )
  {
    *(v6 + 113) = a1[40];
    v7 = *(v5 + 56);
    v8 = *v7;
    *v7 = v6;
    if ( v8 )
      (*(*v8 + 8LL))(v8, v8);
  }
  else
  {
    String::format(v11, "NO loader for : %s", v10);
    Debugger::error(v11);
    String::~String(v11);
    v7 = 0;
  }
  scResourceMap::Lock::~Lock(v12);
  return v7;
}
// 1CDCF8: variable 'v10' is possibly undefined
// 8F2DA0: using guessed type _QWORD scResourceMap::getResourceDataMap(scResourceMap *__hidden this);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// 11F0418: using guessed type __int64 sp_factory;

//
// Group: scResourceMap
// Total functions: 6
//

//----- (00000000001C5864) ----------------------------------------------------
__int64 __fastcall scResourceMap::addResourceEntry(__int64 a1, __int128 *a2)
{
  __int64 v4; // x22
  __int64 *v5; // x0
  __int64 *v6; // x8
  __int64 **v7; // x23
  __int64 *v8; // x1
  __int64 v9; // x8
  __int64 v10; // x8
  __int64 *v11; // x23
  __int64 *v12; // x0
  __int64 *v13; // x8
  __int64 **v14; // x21
  __int64 *v15; // x1
  __int64 v16; // x8
  __int64 v17; // x8
  __int128 *v19; // [xsp+8h] [xbp-88h] BYREF
  __int64 *v20; // [xsp+10h] [xbp-80h] BYREF
  __int64 v21; // [xsp+28h] [xbp-68h] BYREF
  __int128 *v22; // [xsp+38h] [xbp-58h] BYREF
  __int64 *v23; // [xsp+40h] [xbp-50h] BYREF
  __int64 v24; // [xsp+58h] [xbp-38h] BYREF

  if ( a1 + 8 == std::__tree<std::__value_type<std::string,std::unique_ptr<scResourceData>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::unique_ptr<scResourceData>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::unique_ptr<scResourceData>>>>::find<std::string>(
                   a1,
                   a2) )
  {
    v4 = ___Znwm(0x20u);
    scResourceData::scResourceData(v4);
    v22 = a2;
    v5 = std::__tree<std::__value_type<std::string,std::unique_ptr<scResourceData>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::unique_ptr<scResourceData>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::unique_ptr<scResourceData>>>>::__find_equal<std::string>(
           a1,
           &v24,
           a2);
    v6 = *v5;
    if ( !*v5 )
    {
      v7 = v5;
      std::__tree<std::__value_type<std::string,std::unique_ptr<scResourceData>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::unique_ptr<scResourceData>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::unique_ptr<scResourceData>>>>::__construct_node<std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
        a1,
        &v22,
        &v23);
      v8 = v23;
      v9 = v24;
      *v23 = 0;
      v8[1] = 0;
      v8[2] = v9;
      *v7 = v8;
      v10 = **a1;
      if ( v10 )
      {
        *a1 = v10;
        v8 = *v7;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(*(a1 + 8), v8);
      ++*(a1 + 16);
      v6 = v23;
    }
    v11 = v6[7];
    v6[7] = v4;
    if ( v11 )
    {
      scResourceData::~scResourceData(v11);
      ___ZdlPv(v11);
    }
  }
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v19 = a2;
  v12 = std::__tree<std::__value_type<std::string,std::unique_ptr<scResourceData>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::unique_ptr<scResourceData>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::unique_ptr<scResourceData>>>>::__find_equal<std::string>(
          a1,
          &v21,
          a2);
  v13 = *v12;
  if ( !*v12 )
  {
    v14 = v12;
    std::__tree<std::__value_type<std::string,std::unique_ptr<scResourceData>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::unique_ptr<scResourceData>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::unique_ptr<scResourceData>>>>::__construct_node<std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
      a1,
      &v19,
      &v20);
    v15 = v20;
    v16 = v21;
    *v20 = 0;
    v15[1] = 0;
    v15[2] = v16;
    *v14 = v15;
    v17 = **a1;
    if ( v17 )
    {
      *a1 = v17;
      v15 = *v14;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(*(a1 + 8), v15);
    ++*(a1 + 16);
    v13 = v20;
  }
  return v13[7];
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (0000000000253FD8) ----------------------------------------------------
void __fastcall scResourceMap::deinit(__int64 a1)
{
  _QWORD *v1; // x20

  v1 = (a1 + 8);
  std::__tree<std::__value_type<std::string,std::unique_ptr<scResourceData>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::unique_ptr<scResourceData>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::unique_ptr<scResourceData>>>>::destroy(
    a1,
    *(a1 + 8));
  *a1 = v1;
  *(a1 + 16) = 0;
  *v1 = 0;
}

//----- (0000000000272D30) ----------------------------------------------------
__int64 __usercall scResourceMap::getInstanceLock@<X0>(__int64 a1@<X8>)
{
  unsigned __int8 v1; // w10
  int v3; // w0
  __int64 v4; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&`guard variable for'scResourceMap::getInstanceLock(void)::s_resourceMap);
  if ( (v1 & 1) == 0 )
  {
    v4 = a1;
    v3 = ____cxa_guard_acquire(&`guard variable for'scResourceMap::getInstanceLock(void)::s_resourceMap);
    a1 = v4;
    if ( v3 )
    {
      qword_11F4FB0 = 0;
      qword_11F4FB8 = 0;
      scResourceMap::getInstanceLock(void)::s_resourceMap = &qword_11F4FB0;
      ___ZNSt6__ndk115recursive_mutexC1Ev(&unk_11F4FC0);
      ____cxa_atexit(
        scResourceMap::~scResourceMap,
        &scResourceMap::getInstanceLock(void)::s_resourceMap,
        &_dso_handle_const);
      ____cxa_guard_release(&`guard variable for'scResourceMap::getInstanceLock(void)::s_resourceMap);
      a1 = v4;
    }
  }
  *a1 = &scResourceMap::getInstanceLock(void)::s_resourceMap;
  *(a1 + 8) = &unk_11F4FC0;
  *(a1 + 16) = 1;
  return ___ZNSt6__ndk115recursive_mutex4lockEv(&unk_11F4FC0);
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11F4FA8: using guessed type __int64 scResourceMap::getInstanceLock(void)::s_resourceMap;
// 11F4FB0: using guessed type __int64 qword_11F4FB0;
// 11F4FB8: using guessed type __int64 qword_11F4FB8;
// 11F6B20: using guessed type char `guard variable for'scResourceMap::getInstanceLock(void)::s_resourceMap;

//----- (00000000002D1E44) ----------------------------------------------------
__int64 __fastcall scResourceMap::isLoaded(__int64 a1, unsigned __int8 *a2)
{
  __int64 v3; // x0
  __int64 v4; // x8
  unsigned __int8 v5; // w8

  v3 = std::__tree<std::__value_type<std::string,std::unique_ptr<scResourceData>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::unique_ptr<scResourceData>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::unique_ptr<scResourceData>>>>::find<std::string>(
         a1,
         a2);
  if ( a1 + 8 == v3 )
    return 0;
  v4 = **(v3 + 56);
  if ( !v4 )
    return 0;
  v5 = atomic_load((v4 + 112));
  return v5 & 1;
}

//----- (00000000003F00A4) ----------------------------------------------------
bool __fastcall scResourceMap::isLoading(__int64 a1, unsigned __int8 *a2)
{
  __int64 v3; // x0
  __int64 v4; // x8
  unsigned __int8 v5; // w8

  v3 = std::__tree<std::__value_type<std::string,std::unique_ptr<scResourceData>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::unique_ptr<scResourceData>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::unique_ptr<scResourceData>>>>::find<std::string>(
         a1,
         a2);
  if ( a1 + 8 == v3 )
    return 0;
  v4 = **(v3 + 56);
  if ( !v4 )
    return 1;
  v5 = atomic_load((v4 + 112));
  return (v5 & 1) == 0;
}

//----- (00000000009D2870) ----------------------------------------------------
void __fastcall scResourceMap::~scResourceMap(__int64 a1)
{
  ___ZNSt6__ndk115recursive_mutexD1Ev((a1 + 24));
  std::__tree<std::__value_type<std::string,std::unique_ptr<scResourceData>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::unique_ptr<scResourceData>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::unique_ptr<scResourceData>>>>::destroy(
    a1,
    *(a1 + 8));
}

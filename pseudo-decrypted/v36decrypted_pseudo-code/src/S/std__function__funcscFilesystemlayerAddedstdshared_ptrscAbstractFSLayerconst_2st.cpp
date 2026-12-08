//
// Group: std__function__funcscFilesystemlayerAddedstdshared_ptrscAbstractFSLayerconst_2st
// Total functions: 9
//

//----- (00000000001B6CB4) ----------------------------------------------------
_UNKNOWN **std::__function::__func<scFilesystem::layerAdded(std::shared_ptr<scAbstractFSLayer> const&)::$_2,std::allocator<scFilesystem::layerAdded(std::shared_ptr<scAbstractFSLayer> const&)::$_2>,void ()(scFilesystem::IListener *)>::target_type()
{
  return &ZTIZN12scFilesystem10layerAddedERKNSt6__ndk110shared_ptrI17scAbstractFSLayerEEE3__2;
}
// D66040: using guessed type _UNKNOWN *ZTIZN12scFilesystem10layerAddedERKNSt6__ndk110shared_ptrI17scAbstractFSLayerEEE3__2;

//----- (000000000058D258) ----------------------------------------------------
_QWORD *__fastcall std::__function::__func<scFilesystem::layerAdded(std::shared_ptr<scAbstractFSLayer> const&)::$_2,std::allocator<scFilesystem::layerAdded(std::shared_ptr<scAbstractFSLayer> const&)::$_2>,void ()(scFilesystem::IListener *)>::__clone(
        __int64 a1)
{
  _QWORD *result; // x0
  __int64 v3; // x8
  unsigned __int64 *v4; // x8
  unsigned __int64 v5; // x9

  result = ___Znwm(0x18u);
  *result = &off_D72340;
  result[1] = *(a1 + 8);
  v3 = *(a1 + 16);
  result[2] = v3;
  if ( v3 )
  {
    v4 = (v3 + 8);
    do
      v5 = __ldxr(v4);
    while ( __stxr(v5 + 1, v4) );
  }
  return result;
}
// D72340: using guessed type __int64 (__fastcall *off_D72340)();

//----- (000000000066A4FC) ----------------------------------------------------
void __fastcall std::__function::__func<scFilesystem::layerAdded(std::shared_ptr<scAbstractFSLayer> const&)::$_2,std::allocator<scFilesystem::layerAdded(std::shared_ptr<scAbstractFSLayer> const&)::$_2>,void ()(scFilesystem::IListener *)>::~__func(
        _QWORD *a1)
{
  std::__shared_weak_count *v1; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9

  v1 = a1[2];
  *a1 = &off_D72340;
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
  ___ZdlPv(a1);
}
// D72340: using guessed type __int64 (__fastcall *off_D72340)();

//----- (00000000006CA394) ----------------------------------------------------
__int64 __fastcall std::__function::__func<scFilesystem::layerAdded(std::shared_ptr<scAbstractFSLayer> const&)::$_2,std::allocator<scFilesystem::layerAdded(std::shared_ptr<scAbstractFSLayer> const&)::$_2>,void ()(scFilesystem::IListener *)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'scFilesystem::layerAdded(std::shared_ptr<scAbstractFSLayer> const&)::$_2 )
    return a1 + 8;
  else
    return 0;
}

//----- (0000000000878CE4) ----------------------------------------------------
_QWORD *__fastcall std::__function::__func<scFilesystem::layerAdded(std::shared_ptr<scAbstractFSLayer> const&)::$_2,std::allocator<scFilesystem::layerAdded(std::shared_ptr<scAbstractFSLayer> const&)::$_2>,void ()(scFilesystem::IListener *)>::~__func(
        _QWORD *result)
{
  std::__shared_weak_count *v1; // x19
  unsigned __int64 *v2; // x8
  unsigned __int64 v3; // x9

  v1 = result[2];
  *result = &off_D72340;
  if ( v1 )
  {
    v2 = (v1 + 8);
    do
      v3 = __ldaxr(v2);
    while ( __stlxr(v3 - 1, v2) );
    if ( !v3 )
    {
      (*(*v1 + 16LL))(v1);
      return ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v1);
    }
  }
  return result;
}
// D72340: using guessed type __int64 (__fastcall *off_D72340)();

//----- (00000000008A4EE0) ----------------------------------------------------
__int64 __fastcall std::__function::__func<scFilesystem::layerAdded(std::shared_ptr<scAbstractFSLayer> const&)::$_2,std::allocator<scFilesystem::layerAdded(std::shared_ptr<scAbstractFSLayer> const&)::$_2>,void ()(scFilesystem::IListener *)>::destroy(
        __int64 result)
{
  std::__shared_weak_count *v1; // x19
  unsigned __int64 *v2; // x8
  unsigned __int64 v3; // x9

  v1 = *(result + 16);
  if ( v1 )
  {
    v2 = (v1 + 8);
    do
      v3 = __ldaxr(v2);
    while ( __stlxr(v3 - 1, v2) );
    if ( !v3 )
    {
      (*(*v1 + 16LL))(v1);
      return ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v1);
    }
  }
  return result;
}

//----- (00000000008DC774) ----------------------------------------------------
__int64 __fastcall std::__function::__func<scFilesystem::layerAdded(std::shared_ptr<scAbstractFSLayer> const&)::$_2,std::allocator<scFilesystem::layerAdded(std::shared_ptr<scAbstractFSLayer> const&)::$_2>,void ()(scFilesystem::IListener *)>::operator()(
        __int64 a1,
        __int64 *a2)
{
  __int64 v2; // x19
  __int64 v3; // x0
  __int64 v4; // x1

  v2 = *a2;
  v3 = (*(**(a1 + 8) + 96LL))(*(a1 + 8));
  if ( (*v3 & 1) != 0 )
    v4 = *(v3 + 16);
  else
    v4 = v3 + 1;
  return (*(*v2 + 8LL))(v2, v4);
}

//----- (0000000000940DF4) ----------------------------------------------------
__int64 __fastcall std::__function::__func<scFilesystem::layerAdded(std::shared_ptr<scAbstractFSLayer> const&)::$_2,std::allocator<scFilesystem::layerAdded(std::shared_ptr<scAbstractFSLayer> const&)::$_2>,void ()(scFilesystem::IListener *)>::__clone(
        __int64 result,
        _QWORD *a2)
{
  __int64 v2; // x8
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9

  *a2 = &off_D72340;
  a2[1] = *(result + 8);
  v2 = *(result + 16);
  a2[2] = v2;
  if ( v2 )
  {
    v3 = (v2 + 8);
    do
      v4 = __ldxr(v3);
    while ( __stxr(v4 + 1, v3) );
  }
  return result;
}
// D72340: using guessed type __int64 (__fastcall *off_D72340)();

//----- (000000000096FC9C) ----------------------------------------------------
void __fastcall std::__function::__func<scFilesystem::layerAdded(std::shared_ptr<scAbstractFSLayer> const&)::$_2,std::allocator<scFilesystem::layerAdded(std::shared_ptr<scAbstractFSLayer> const&)::$_2>,void ()(scFilesystem::IListener *)>::destroy_deallocate(
        _QWORD *a1)
{
  std::__shared_weak_count *v1; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9

  v1 = a1[2];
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
  ___ZdlPv(a1);
}

//
// Group: std__function__funcscFilesystemlayerRemovedstdshared_ptrscAbstractFSLayerconst_3
// Total functions: 9
//

//----- (0000000000278E10) ----------------------------------------------------
__int64 __fastcall std::__function::__func<scFilesystem::layerRemoved(std::shared_ptr<scAbstractFSLayer> const&)::$_3,std::allocator<scFilesystem::layerRemoved(std::shared_ptr<scAbstractFSLayer> const&)::$_3>,void ()(scFilesystem::IListener *)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'scFilesystem::layerRemoved(std::shared_ptr<scAbstractFSLayer> const&)::$_3 )
    return a1 + 8;
  else
    return 0;
}

//----- (000000000031FF50) ----------------------------------------------------
void __fastcall std::__function::__func<scFilesystem::layerRemoved(std::shared_ptr<scAbstractFSLayer> const&)::$_3,std::allocator<scFilesystem::layerRemoved(std::shared_ptr<scAbstractFSLayer> const&)::$_3>,void ()(scFilesystem::IListener *)>::~__func(
        _QWORD *a1)
{
  std::__shared_weak_count *v1; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9

  v1 = a1[2];
  *a1 = &off_D27F70;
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
// D27F70: using guessed type __int64 (__fastcall *off_D27F70)();

//----- (00000000005D24F4) ----------------------------------------------------
_QWORD *__fastcall std::__function::__func<scFilesystem::layerRemoved(std::shared_ptr<scAbstractFSLayer> const&)::$_3,std::allocator<scFilesystem::layerRemoved(std::shared_ptr<scAbstractFSLayer> const&)::$_3>,void ()(scFilesystem::IListener *)>::~__func(
        _QWORD *result)
{
  std::__shared_weak_count *v1; // x19
  unsigned __int64 *v2; // x8
  unsigned __int64 v3; // x9

  v1 = result[2];
  *result = &off_D27F70;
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
// D27F70: using guessed type __int64 (__fastcall *off_D27F70)();

//----- (00000000005E4644) ----------------------------------------------------
void __fastcall std::__function::__func<scFilesystem::layerRemoved(std::shared_ptr<scAbstractFSLayer> const&)::$_3,std::allocator<scFilesystem::layerRemoved(std::shared_ptr<scAbstractFSLayer> const&)::$_3>,void ()(scFilesystem::IListener *)>::destroy_deallocate(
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

//----- (000000000068C3E8) ----------------------------------------------------
_UNKNOWN **std::__function::__func<scFilesystem::layerRemoved(std::shared_ptr<scAbstractFSLayer> const&)::$_3,std::allocator<scFilesystem::layerRemoved(std::shared_ptr<scAbstractFSLayer> const&)::$_3>,void ()(scFilesystem::IListener *)>::target_type()
{
  return &ZTIZN12scFilesystem12layerRemovedERKNSt6__ndk110shared_ptrI17scAbstractFSLayerEEE3__3;
}
// D65F60: using guessed type _UNKNOWN *ZTIZN12scFilesystem12layerRemovedERKNSt6__ndk110shared_ptrI17scAbstractFSLayerEEE3__3;

//----- (00000000006DF0B0) ----------------------------------------------------
_QWORD *__fastcall std::__function::__func<scFilesystem::layerRemoved(std::shared_ptr<scAbstractFSLayer> const&)::$_3,std::allocator<scFilesystem::layerRemoved(std::shared_ptr<scAbstractFSLayer> const&)::$_3>,void ()(scFilesystem::IListener *)>::__clone(
        __int64 a1)
{
  _QWORD *result; // x0
  __int64 v3; // x8
  unsigned __int64 *v4; // x8
  unsigned __int64 v5; // x9

  result = ___Znwm(0x18u);
  *result = &off_D27F70;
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
// D27F70: using guessed type __int64 (__fastcall *off_D27F70)();

//----- (000000000071F014) ----------------------------------------------------
__int64 __fastcall std::__function::__func<scFilesystem::layerRemoved(std::shared_ptr<scAbstractFSLayer> const&)::$_3,std::allocator<scFilesystem::layerRemoved(std::shared_ptr<scAbstractFSLayer> const&)::$_3>,void ()(scFilesystem::IListener *)>::__clone(
        __int64 result,
        _QWORD *a2)
{
  __int64 v2; // x8
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9

  *a2 = &off_D27F70;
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
// D27F70: using guessed type __int64 (__fastcall *off_D27F70)();

//----- (000000000087856C) ----------------------------------------------------
__int64 __fastcall std::__function::__func<scFilesystem::layerRemoved(std::shared_ptr<scAbstractFSLayer> const&)::$_3,std::allocator<scFilesystem::layerRemoved(std::shared_ptr<scAbstractFSLayer> const&)::$_3>,void ()(scFilesystem::IListener *)>::operator()(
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
  return (*(*v2 + 16LL))(v2, v4);
}

//----- (00000000008E8538) ----------------------------------------------------
__int64 __fastcall std::__function::__func<scFilesystem::layerRemoved(std::shared_ptr<scAbstractFSLayer> const&)::$_3,std::allocator<scFilesystem::layerRemoved(std::shared_ptr<scAbstractFSLayer> const&)::$_3>,void ()(scFilesystem::IListener *)>::destroy(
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

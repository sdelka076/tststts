//
// Group: scSkipFileHeaderFilter
// Total functions: 8
//

//----- (00000000004169F0) ----------------------------------------------------
__int64 __fastcall scSkipFileHeaderFilter::setDownstream(_QWORD *a1, __int64 a2)
{
  __int64 v3; // x0

  v3 = a1[1];
  a1[1] = a2;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  return (*(*a1 + 56LL))(a1, 0);
}

//----- (00000000006870EC) ----------------------------------------------------
__int64 __fastcall scSkipFileHeaderFilter::tell(__int64 a1)
{
  return (*(**(a1 + 8) + 16LL))(*(a1 + 8)) - *(a1 + 72);
}

//----- (0000000000691980) ----------------------------------------------------
__int64 __fastcall scSkipFileHeaderFilter::getMemoryHandle(__int64 a1)
{
  __int64 v2; // x19
  __int64 v4; // x0
  __int64 v5; // x21
  __int64 v6; // x22
  __int64 v7; // x0
  unsigned __int64 *v8; // x8
  __int64 v9; // x9
  unsigned __int64 *v10; // x10
  unsigned __int64 v11; // x11
  std::__shared_weak_count *v12; // x21
  unsigned __int64 *v13; // x8
  unsigned __int64 v14; // x9
  unsigned __int64 *v15; // x8
  __int64 v16; // x9
  unsigned __int64 *v17; // x10
  unsigned __int64 v18; // x11
  std::__shared_weak_count *v19; // x21
  unsigned __int64 *v20; // x8
  unsigned __int64 v21; // x9
  __int64 v22; // x9
  std::__shared_weak_count *v23; // x20
  unsigned __int64 *v24; // x8
  unsigned __int64 v25; // x9
  std::__shared_weak_count *v26; // x20
  unsigned __int64 *v27; // x8
  unsigned __int64 v28; // x9
  _QWORD v29[2]; // [xsp+8h] [xbp-58h] BYREF
  unsigned __int64 *v30; // [xsp+18h] [xbp-48h]
  __int64 v31; // [xsp+20h] [xbp-40h]
  unsigned __int64 *v32; // [xsp+28h] [xbp-38h]
  __int64 v33; // [xsp+30h] [xbp-30h]
  char v34; // [xsp+38h] [xbp-28h]

  if ( !*(a1 + 72) )
    return (*(**(a1 + 8) + 104LL))(*(a1 + 8));
  v2 = a1 + 16;
  if ( !*(a1 + 40) )
  {
    v4 = (*(**(a1 + 8) + 104LL))(*(a1 + 8));
    v5 = *(a1 + 72);
    v6 = v4;
    v7 = (*(*a1 + 24LL))(a1);
    scMemoryHandle::createView(v6, v5, v7, 0, v29);
    v9 = v29[1];
    v8 = v30;
    if ( v30 )
    {
      v10 = v30 + 1;
      do
        v11 = __ldxr(v10);
      while ( __stxr(v11 + 1, v10) );
    }
    v12 = *(a1 + 32);
    *(a1 + 24) = v9;
    *(a1 + 32) = v8;
    if ( v12 )
    {
      v13 = (v12 + 8);
      do
        v14 = __ldaxr(v13);
      while ( __stlxr(v14 - 1, v13) );
      if ( !v14 )
      {
        (*(*v12 + 16LL))(v12);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v12);
      }
    }
    v16 = v31;
    v15 = v32;
    if ( v32 )
    {
      v17 = v32 + 1;
      do
        v18 = __ldxr(v17);
      while ( __stxr(v18 + 1, v17) );
    }
    v19 = *(a1 + 48);
    *(a1 + 40) = v16;
    *(a1 + 48) = v15;
    if ( v19 )
    {
      v20 = (v19 + 8);
      do
        v21 = __ldaxr(v20);
      while ( __stlxr(v21 - 1, v20) );
      if ( !v21 )
      {
        (*(*v19 + 16LL))(v19);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v19);
      }
    }
    v22 = v33;
    *(a1 + 64) = v34;
    *(a1 + 56) = v22;
    v23 = v32;
    v29[0] = off_D78020;
    if ( v32 )
    {
      v24 = v32 + 1;
      do
        v25 = __ldaxr(v24);
      while ( __stlxr(v25 - 1, v24) );
      if ( !v25 )
      {
        (*(*v23 + 16LL))(v23);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v23);
      }
    }
    v26 = v30;
    if ( v30 )
    {
      v27 = v30 + 1;
      do
        v28 = __ldaxr(v27);
      while ( __stlxr(v28 - 1, v27) );
      if ( !v28 )
      {
        (*(*v26 + 16LL))(v26);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v26);
      }
    }
  }
  return v2;
}
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (00000000006D7B8C) ----------------------------------------------------
__int64 __fastcall scSkipFileHeaderFilter::size(__int64 a1)
{
  return (*(**(a1 + 8) + 24LL))(*(a1 + 8)) - *(a1 + 72);
}

//----- (00000000008ACB08) ----------------------------------------------------
__int64 __fastcall scSkipFileHeaderFilter::seek(__int64 a1, __int64 a2)
{
  return (*(**(a1 + 8) + 56LL))(*(a1 + 8), *(a1 + 72) + a2) - *(a1 + 72);
}

//----- (000000000099C98C) ----------------------------------------------------
__int64 __fastcall scSkipFileHeaderFilter::~scSkipFileHeaderFilter(_QWORD *a1)
{
  std::__shared_weak_count *v1; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x20
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9
  __int64 result; // x0

  v1 = a1[6];
  *a1 = off_D6C910;
  a1[2] = off_D78020;
  if ( !v1 )
    goto LABEL_5;
  v3 = (v1 + 8);
  do
    v4 = __ldaxr(v3);
  while ( __stlxr(v4 - 1, v3) );
  if ( !v4 )
  {
    (*(*v1 + 16LL))(v1);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v1);
    v5 = a1[4];
    if ( !v5 )
      goto LABEL_11;
  }
  else
  {
LABEL_5:
    v5 = a1[4];
    if ( !v5 )
      goto LABEL_11;
  }
  v6 = (v5 + 8);
  do
    v7 = __ldaxr(v6);
  while ( __stlxr(v7 - 1, v6) );
  if ( !v7 )
  {
    (*(*v5 + 16LL))(v5);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v5);
  }
LABEL_11:
  result = a1[1];
  *a1 = off_D79DA0;
  a1[1] = 0;
  if ( result )
    return (*(*result + 8LL))(result);
  return result;
}
// D6C910: using guessed type void (__fastcall *off_D6C910[2])(scSkipFileHeaderFilter *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);
// D79DA0: using guessed type void (__fastcall *off_D79DA0[2])(scFileFilter *__hidden this);

//----- (00000000009AA368) ----------------------------------------------------
const char *scSkipFileHeaderFilter::getFilterName()
{
  return "FileHeader";
}

//----- (0000000000A67174) ----------------------------------------------------
void __fastcall scSkipFileHeaderFilter::~scSkipFileHeaderFilter(_QWORD *a1)
{
  std::__shared_weak_count *v1; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x20
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9
  __int64 v8; // x0

  v1 = a1[6];
  *a1 = off_D6C910;
  a1[2] = off_D78020;
  if ( !v1 )
    goto LABEL_5;
  v3 = (v1 + 8);
  do
    v4 = __ldaxr(v3);
  while ( __stlxr(v4 - 1, v3) );
  if ( !v4 )
  {
    (*(*v1 + 16LL))(v1);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v1);
    v5 = a1[4];
    if ( !v5 )
      goto LABEL_11;
  }
  else
  {
LABEL_5:
    v5 = a1[4];
    if ( !v5 )
      goto LABEL_11;
  }
  v6 = (v5 + 8);
  do
    v7 = __ldaxr(v6);
  while ( __stlxr(v7 - 1, v6) );
  if ( !v7 )
  {
    (*(*v5 + 16LL))(v5);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v5);
  }
LABEL_11:
  v8 = a1[1];
  *a1 = off_D79DA0;
  a1[1] = 0;
  if ( v8 )
    (*(*v8 + 8LL))(v8);
  ___ZdlPv(a1);
}
// D6C910: using guessed type void (__fastcall *off_D6C910[2])(scSkipFileHeaderFilter *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);
// D79DA0: using guessed type void (__fastcall *off_D79DA0[2])(scFileFilter *__hidden this);

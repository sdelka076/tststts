//
// Group: scFSLayerBase
// Total functions: 8
//

//----- (00000000009AFF10) ----------------------------------------------------
void *__usercall scFSLayerBase::getName@<X0>(void *result@<X0>, size_t *a2@<X8>)
{
  __int128 v3; // q0
  size_t v4; // x20
  const void *v5; // x21
  void *v6; // x19
  void *v7; // x0

  *a2 = 0;
  a2[1] = 0;
  a2[2] = 0;
  if ( (*(result + 32) & 1) == 0 )
  {
    v3 = *(result + 2);
    a2[2] = *(result + 6);
    *a2 = v3;
    return result;
  }
  v4 = *(result + 5);
  if ( v4 >= 0xFFFFFFFFFFFFFFF0LL )
    __abort();
  v5 = *(result + 6);
  if ( v4 >= 0x17 )
  {
    v7 = ___Znwm((v4 + 16) & 0xFFFFFFFFFFFFFFF0LL);
    a2[1] = v4;
    a2[2] = v7;
    *a2 = (v4 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
    v6 = v7;
  }
  else
  {
    *a2 = 2 * v4;
    v6 = a2 + 1;
    if ( !v4 )
      goto LABEL_9;
  }
  result = __memcpy(v6, v5, v4);
LABEL_9:
  *(v6 + v4) = 0;
  return result;
}

//----- (00000000009B2BAC) ----------------------------------------------------
__int64 __fastcall scFSLayerBase::getLayerPath(__int64 a1)
{
  return a1 + 8;
}

//----- (00000000009B4AE8) ----------------------------------------------------
void __fastcall scFSLayerBase::~scFSLayerBase(__int64 a1)
{
  std::__shared_weak_count *v2; // x0

  v2 = *(a1 + 72);
  *a1 = off_D7DD88;
  if ( v2 )
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v2);
  if ( (*(a1 + 32) & 1) != 0 )
    ___ZdlPv(*(a1 + 48));
  if ( (*(a1 + 8) & 1) != 0 )
    ___ZdlPv(*(a1 + 24));
}
// D7DD88: using guessed type void (__fastcall *off_D7DD88[2])(scFSLayerBase *__hidden this);

//----- (00000000009B973C) ----------------------------------------------------
__int64 __fastcall scFSLayerBase::setParentLayer(__int64 result, __int64 *a2)
{
  __int64 v2; // x9
  __int64 v3; // x10
  unsigned __int64 *v4; // x8
  unsigned __int64 v5; // x11
  std::__shared_weak_count *v6; // x8

  v3 = *a2;
  v2 = a2[1];
  if ( v2 )
  {
    v4 = (v2 + 16);
    do
      v5 = __ldxr(v4);
    while ( __stxr(v5 + 1, v4) );
  }
  v6 = *(result + 72);
  *(result + 64) = v3;
  *(result + 72) = v2;
  if ( v6 )
    return ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v6);
  return result;
}

//----- (00000000009BEC44) ----------------------------------------------------
_QWORD *__usercall scFSLayerBase::openFileRead@<X0>(__int64 a1@<X0>, _QWORD *a2@<X8>)
{
  __int64 v3; // x1

  v3 = (*(*a1 + 80LL))(a1);
  return scFile::scFile(a2, v3);
}

//----- (00000000009DD9BC) ----------------------------------------------------
__int64 __usercall scFSLayerBase::getParentLayer@<X0>(__int64 result@<X0>, _QWORD *a2@<X8>)
{
  __int64 v2; // x9
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9

  *a2 = *(result + 64);
  v2 = *(result + 72);
  a2[1] = v2;
  if ( v2 )
  {
    v3 = (v2 + 16);
    do
      v4 = __ldxr(v3);
    while ( __stxr(v4 + 1, v3) );
  }
  return result;
}

//----- (0000000000A1FF44) ----------------------------------------------------
unsigned __int64 __fastcall scFSLayerBase::scFSLayerBase(_QWORD *a1, __int128 *a2, __int64 a3, char *a4)
{
  _OWORD *v4; // x22
  __int128 v8; // q0
  size_t v9; // x23
  const void *v10; // x24
  void *v11; // x22
  unsigned __int64 result; // x0
  size_t v13; // x23
  void *v14; // x22
  unsigned __int64 v15; // x24

  *a1 = off_D7DD88;
  a1[1] = 0;
  v4 = a1 + 1;
  a1[2] = 0;
  a1[3] = 0;
  if ( (*a2 & 1) == 0 )
  {
    v8 = *a2;
    a1[3] = *(a2 + 2);
    *v4 = v8;
    goto LABEL_10;
  }
  v9 = *(a2 + 1);
  if ( v9 >= 0xFFFFFFFFFFFFFFF0LL )
    goto LABEL_17;
  v10 = *(a2 + 2);
  if ( v9 >= 0x17 )
  {
    v11 = ___Znwm((v9 + 16) & 0xFFFFFFFFFFFFFFF0LL);
    a1[2] = v9;
    a1[3] = v11;
    a1[1] = (v9 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
  }
  else
  {
    *v4 = 2 * v9;
    v11 = a1 + 9;
    if ( !v9 )
      goto LABEL_9;
  }
  __memcpy(v11, v10, v9);
LABEL_9:
  *(v11 + v9) = 0;
LABEL_10:
  a1[4] = 0;
  a1[5] = 0;
  a1[6] = 0;
  result = __strlen(a4);
  if ( result >= 0xFFFFFFFFFFFFFFF0LL )
LABEL_17:
    __abort();
  v13 = result;
  if ( result >= 0x17 )
  {
    v15 = (result + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v14 = ___Znwm(v15);
    a1[5] = v13;
    a1[6] = v14;
    a1[4] = v15 | 1;
  }
  else
  {
    *(a1 + 32) = 2 * result;
    v14 = a1 + 33;
    if ( !result )
      goto LABEL_16;
  }
  result = __memcpy(v14, a4, v13);
LABEL_16:
  *(v14 + v13) = 0;
  a1[8] = 0;
  a1[9] = 0;
  a1[7] = a3;
  return result;
}
// D7DD88: using guessed type void (__fastcall *off_D7DD88[2])(scFSLayerBase *__hidden this);

//----- (0000000000A5FAC0) ----------------------------------------------------
void __usercall scFSLayerBase::getAbsolutePath(__int64 a1@<X0>, unsigned __int8 *a2@<X1>, __int64 a3@<X8>)
{
  scPath::join((a1 + 8), a2, a3);
}

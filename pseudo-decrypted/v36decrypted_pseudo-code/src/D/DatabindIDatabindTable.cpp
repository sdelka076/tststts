//
// Group: DatabindIDatabindTable
// Total functions: 6
//

//----- (0000000000265878) ----------------------------------------------------
__int64 __fastcall Databind::IDatabindTable::deleteChildNode(__int64 a1, __int64 a2)
{
  __int64 v3; // x0
  __int64 v4; // x8
  std::__shared_weak_count *v5; // x19
  unsigned __int64 *v6; // x21
  unsigned __int64 v7; // x9
  __int64 result; // x0
  unsigned __int64 v9; // x8

  v3 = (*(*a2 + 88LL))(a2);
  v4 = *(v3 + 104);
  v5 = *(v3 + 112);
  if ( !v5 )
    return (*(*a1 + 160LL))(a1, *(v4 + 8));
  v6 = (v5 + 8);
  do
    v7 = __ldxr(v6);
  while ( __stxr(v7 + 1, v6) );
  result = (*(*a1 + 160LL))(a1, *(v4 + 8));
  do
    v9 = __ldaxr(v6);
  while ( __stlxr(v9 - 1, v6) );
  if ( !v9 )
  {
    (*(*v5 + 16LL))(v5);
    return ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v5);
  }
  return result;
}

//----- (000000000056164C) ----------------------------------------------------
__int64 __fastcall Databind::IDatabindTable::canDeleteChildNode(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // x0
  __int64 v6; // x8
  std::__shared_weak_count *v7; // x19
  unsigned __int64 *v8; // x9
  unsigned __int64 v9; // x10
  char v10; // w20
  unsigned __int64 *v11; // x8
  unsigned __int64 v12; // x9

  v5 = (*(*a3 + 96LL))(a3);
  v6 = *(v5 + 104);
  v7 = *(v5 + 112);
  if ( v7 )
  {
    v8 = (v7 + 8);
    do
      v9 = __ldxr(v8);
    while ( __stxr(v9 + 1, v8) );
  }
  v10 = (*(*a1 + 200LL))(a1, a2, *(v6 + 8));
  if ( v7 )
  {
    v11 = (v7 + 8);
    do
      v12 = __ldaxr(v11);
    while ( __stlxr(v12 - 1, v11) );
    if ( !v12 )
    {
      (*(*v7 + 16LL))(v7);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v7);
    }
  }
  return v10 & 1;
}

//----- (000000000091EA98) ----------------------------------------------------
__int64 __fastcall Databind::IDatabindTable::duplicateNode(__int64 a1, __int64 a2, const char *a3)
{
  __int64 v5; // x0
  std::__shared_weak_count *v6; // x19
  __int64 v7; // x22
  unsigned __int64 *v8; // x8
  unsigned __int64 v9; // x9
  __int64 v10; // x0
  size_t v11; // x0
  size_t v12; // x22
  char *v13; // x23
  unsigned __int64 v14; // x24
  __int64 v15; // x20
  unsigned __int64 *v16; // x8
  unsigned __int64 v17; // x9
  __int64 v19; // [xsp+8h] [xbp-48h] BYREF
  size_t v20; // [xsp+10h] [xbp-40h]
  void *v21; // [xsp+18h] [xbp-38h]

  v5 = (*(*a2 + 88LL))(a2);
  v7 = *(v5 + 104);
  v6 = *(v5 + 112);
  if ( v6 )
  {
    v8 = (v6 + 8);
    do
      v9 = __ldxr(v8);
    while ( __stxr(v9 + 1, v8) );
  }
  v10 = (*(*a1 + 152LL))(a1, a3);
  Databind::Util::copyObject(*(v7 + 8), v10, *(v7 + 40));
  v20 = 0;
  v21 = 0;
  v19 = 0;
  v11 = __strlen(a3);
  if ( v11 >= 0xFFFFFFFFFFFFFFF0LL )
    __abort();
  v12 = v11;
  if ( v11 >= 0x17 )
  {
    v14 = (v11 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v13 = ___Znwm(v14);
    v19 = v14 | 1;
    v20 = v12;
    v21 = v13;
    goto LABEL_9;
  }
  v13 = &v19 + 1;
  LOBYTE(v19) = 2 * v11;
  if ( v11 )
LABEL_9:
    __memcpy(v13, a3, v12);
  v13[v12] = 0;
  v15 = (*(*a1 + 48LL))(a1, &v19);
  if ( (v19 & 1) != 0 )
    ___ZdlPv(v21);
  if ( v6 )
  {
    v16 = (v6 + 8);
    do
      v17 = __ldaxr(v16);
    while ( __stlxr(v17 - 1, v16) );
    if ( !v17 )
    {
      (*(*v6 + 16LL))(v6);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v6);
    }
  }
  return v15;
}

//----- (00000000009CAFEC) ----------------------------------------------------
__int64 Databind::IDatabindTable::isDatabindTable()
{
  return 1;
}

//----- (00000000009D9C80) ----------------------------------------------------
void __fastcall Databind::IDatabindTable::registerTable(__int64 a1, char *a2)
{
  __int64 v2; // x20
  __int64 v5; // x0
  size_t v6; // x0
  size_t v7; // x22
  char *v8; // x23
  unsigned __int64 v9; // x24
  __int64 v10; // [xsp+8h] [xbp-48h] BYREF
  size_t v11; // [xsp+10h] [xbp-40h]
  void *v12; // [xsp+18h] [xbp-38h]

  v2 = `anonymous namespace'::s_instance;
  if ( !`anonymous namespace'::s_instance )
  {
    v5 = ___Znwm(0x78u);
    *(v5 + 48) = 0;
    *(v5 + 40) = v5 + 48;
    v2 = v5;
    *v5 = off_D37548;
    *(v5 + 8) = 0u;
    *(v5 + 24) = 0u;
    *(v5 + 72) = 0;
    *(v5 + 80) = 0;
    *(v5 + 88) = 0;
    *(v5 + 104) = 0;
    *(v5 + 112) = 0;
    *(v5 + 96) = 0;
    *(v5 + 56) = 0;
    *(v5 + 64) = v5 + 72;
    `anonymous namespace'::s_instance = v5;
  }
  v11 = 0;
  v12 = 0;
  v10 = 0;
  v6 = __strlen(a2);
  if ( v6 >= 0xFFFFFFFFFFFFFFF0LL )
    __abort();
  v7 = v6;
  if ( v6 >= 0x17 )
  {
    v9 = (v6 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v8 = ___Znwm(v9);
    v10 = v9 | 1;
    v11 = v7;
    v12 = v8;
    goto LABEL_8;
  }
  v8 = &v10 + 1;
  LOBYTE(v10) = 2 * v6;
  if ( v6 )
LABEL_8:
    __memcpy(v8, a2, v7);
  v8[v7] = 0;
  scDataTree<Databind::DatabindTreeNode,(char)46>::insertNode(v2, v2, &v10, a1);
  if ( (v10 & 1) != 0 )
    ___ZdlPv(v12);
}
// D37548: using guessed type void (__fastcall *off_D37548[2])(Databind::DatabindTreeNode *__hidden this);
// 11FBD68: using guessed type __int64 `anonymous namespace'::s_instance;

//----- (0000000000A40248) ----------------------------------------------------
__int64 __fastcall Databind::IDatabindTable::unregisterTable(__int64 a1)
{
  return (*(**(a1 + 32) + 40LL))(*(a1 + 32), a1);
}

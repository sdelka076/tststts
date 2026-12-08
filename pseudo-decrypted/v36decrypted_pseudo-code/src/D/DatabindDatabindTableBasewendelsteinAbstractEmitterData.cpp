//
// Group: DatabindDatabindTableBasewendelsteinAbstractEmitterData
// Total functions: 9
//

//----- (000000000099BE40) ----------------------------------------------------
__int64 Databind::DatabindTableBase<wendelstein::AbstractEmitterData>::save()
{
  return 0;
}

//----- (00000000009B804C) ----------------------------------------------------
void __fastcall Databind::DatabindTableBase<wendelstein::AbstractEmitterData>::~DatabindTableBase(void *a1)
{
  __break(1u);
  ___ZdlPv(a1);
}

//----- (00000000009C95FC) ----------------------------------------------------
__int64 __fastcall Databind::DatabindTableBase<wendelstein::AbstractEmitterData>::deleteInstance(
        _QWORD *a1,
        __int64 a2)
{
  _QWORD *v2; // x24
  _QWORD *v3; // x23
  __int64 v6; // x21
  __int64 v7; // x9
  std::__shared_weak_count *v8; // x22
  unsigned __int64 *v9; // x8
  unsigned __int64 v10; // x10
  __int64 v11; // x25
  unsigned __int64 v12; // x9
  _QWORD *v13; // x8
  __int64 v14; // x8
  __int64 v15; // x9
  _QWORD *v16; // t1

  v2 = a1[5];
  v3 = a1 + 6;
  while ( v3 != v2 )
  {
    v6 = v2[7];
    v7 = *(v6 + 104);
    v8 = *(v6 + 112);
    if ( v8 )
    {
      v9 = (v8 + 8);
      do
        v10 = __ldxr(v9);
      while ( __stxr(v10 + 1, v9) );
      v11 = *(v7 + 8);
      do
        v12 = __ldaxr(v9);
      while ( __stlxr(v12 - 1, v9) );
      if ( !v12 )
      {
        (*(*v8 + 16LL))(v8);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v8);
      }
      if ( v11 == a2 )
      {
LABEL_21:
        (*(*a1 + 272LL))(a1, v6);
        (*(*a1 + 32LL))(a1, v2 + 4);
        return (*(*a1 + 248LL))(a1, a2);
      }
    }
    else if ( *(v7 + 8) == a2 )
    {
      goto LABEL_21;
    }
    v13 = v2[1];
    if ( v13 )
    {
      do
      {
        v2 = v13;
        v13 = *v13;
      }
      while ( v13 );
    }
    else
    {
      v14 = (v2 + 2);
      if ( *v2[2] == v2 )
      {
        v2 = v2[2];
      }
      else
      {
        do
        {
          v15 = *v14;
          v16 = *(*v14 + 16LL);
          v14 = *v14 + 16LL;
          v2 = v16;
        }
        while ( *v16 != v15 );
      }
    }
  }
  return (*(*a1 + 248LL))(a1, a2);
}

//----- (00000000009D127C) ----------------------------------------------------
void __fastcall Databind::DatabindTableBase<wendelstein::AbstractEmitterData>::DatabindTableBase(
        __int64 a1,
        const char *a2,
        __int64 a3)
{
  void (__fastcall ***Instance)(_QWORD, __int64); // x0
  __int64 v7; // x0
  __int64 v8; // x21
  size_t v9; // x0
  size_t v10; // x22
  char *v11; // x23
  unsigned __int64 v12; // x24
  __int64 v13; // [xsp+8h] [xbp-48h] BYREF
  size_t v14; // [xsp+10h] [xbp-40h]
  void *v15; // [xsp+18h] [xbp-38h]

  *(a1 + 48) = 0;
  *(a1 + 40) = a1 + 48;
  *(a1 + 8) = 0u;
  *(a1 + 24) = 0u;
  *(a1 + 72) = 0;
  *a1 = off_D47890;
  *(a1 + 80) = 0;
  *(a1 + 88) = 0;
  *(a1 + 56) = 0;
  *(a1 + 64) = a1 + 72;
  *(a1 + 96) = a3;
  Instance = Databind::Databind::getInstance();
  (**Instance)(Instance, a3);
  *a1 = off_D783C0;
  Databind::DatabindTree::getInstance();
  v8 = v7;
  v14 = 0;
  v15 = 0;
  v13 = 0;
  v9 = __strlen(a2);
  if ( v9 >= 0xFFFFFFFFFFFFFFF0LL )
    __abort();
  v10 = v9;
  if ( v9 >= 0x17 )
  {
    v12 = (v9 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v11 = ___Znwm(v12);
    v13 = v12 | 1;
    v14 = v10;
    v15 = v11;
    goto LABEL_6;
  }
  v11 = &v13 + 1;
  LOBYTE(v13) = 2 * v9;
  if ( v9 )
LABEL_6:
    __memcpy(v11, a2, v10);
  v11[v10] = 0;
  scDataTree<Databind::DatabindTreeNode,(char)46>::insertNode(v8, v8, &v13, a1);
  if ( (v13 & 1) != 0 )
    ___ZdlPv(v15);
}
// 9D1300: variable 'v7' is possibly undefined
// D47890: using guessed type void (__fastcall *off_D47890[2])(Databind::DatabindTreeNode *__hidden this);
// D783C0: using guessed type __int64 (__fastcall *off_D783C0[2])();

//----- (0000000000A148C4) ----------------------------------------------------
__int64 __fastcall Databind::DatabindTableBase<wendelstein::AbstractEmitterData>::canDeleteInstance(__int64 a1)
{
  return (*(*a1 + 256LL))(a1);
}

//----- (0000000000A41A44) ----------------------------------------------------
__int64 __fastcall Databind::DatabindTableBase<wendelstein::AbstractEmitterData>::createInstance(
        __int64 *a1,
        const char *a2)
{
  __int64 v4; // x21

  v4 = (*(*a1 + 240))(a1);
  Databind::DatabindTableBase<wendelstein::AbstractEmitterData>::registerInstance(a1, v4, a1[12], a2);
  return v4;
}

//----- (0000000000A5FAB8) ----------------------------------------------------
__int64 Databind::DatabindTableBase<wendelstein::AbstractEmitterData>::canDestroy()
{
  return 1;
}

//----- (0000000000A64C1C) ----------------------------------------------------
void __fastcall Databind::DatabindTableBase<wendelstein::AbstractEmitterData>::~DatabindTableBase(_QWORD *a1)
{
  __int64 v2; // x0

  v2 = a1[4];
  *a1 = off_D783C0;
  (*(*v2 + 40LL))(v2, a1);
  Databind::DatabindTreeNode::~DatabindTreeNode(a1);
}
// D783C0: using guessed type __int64 (__fastcall *off_D783C0[2])();

//----- (0000000000A715A0) ----------------------------------------------------
__int64 __fastcall Databind::DatabindTableBase<wendelstein::AbstractEmitterData>::registerInstance(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v8; // x20
  __int64 Instance; // x0
  __int64 v10; // x8
  unsigned __int64 *v11; // x9
  unsigned __int64 *v12; // x9
  unsigned __int64 v13; // x10
  void (*v14)(void); // x8
  void (*v15)(void); // x8
  std::__shared_weak_count *v16; // x22
  unsigned __int64 *v17; // x8
  unsigned __int64 v18; // x9
  size_t v19; // x0
  size_t v20; // x22
  char *v21; // x23
  unsigned __int64 v22; // x24
  __int64 v24; // [xsp+8h] [xbp-B8h] BYREF
  size_t v25; // [xsp+10h] [xbp-B0h]
  void *v26; // [xsp+18h] [xbp-A8h]
  __int64 v27; // [xsp+20h] [xbp-A0h] BYREF
  unsigned __int64 *v28; // [xsp+28h] [xbp-98h]
  _QWORD v29[4]; // [xsp+30h] [xbp-90h] BYREF
  _QWORD *v30; // [xsp+50h] [xbp-70h]
  _QWORD v31[4]; // [xsp+60h] [xbp-60h] BYREF
  _QWORD *v32; // [xsp+80h] [xbp-40h]

  v8 = ___Znwm(0x78u);
  Instance = Databind::Databind::getInstance();
  (*(*Instance + 16LL))(&v27, Instance, a3, a4, a2);
  *(v8 + 48) = 0;
  *(v8 + 40) = v8 + 48;
  *(v8 + 8) = 0u;
  *(v8 + 24) = 0u;
  *(v8 + 72) = 0;
  *v8 = off_D65538;
  *(v8 + 56) = 0;
  *(v8 + 64) = v8 + 72;
  v10 = v27;
  v11 = v28;
  *(v8 + 80) = 0;
  *(v8 + 88) = 0;
  *(v8 + 96) = a1;
  *(v8 + 104) = v10;
  *(v8 + 112) = v11;
  if ( v11 )
  {
    v12 = v11 + 1;
    do
      v13 = __ldxr(v12);
    while ( __stxr(v13 + 1, v12) );
  }
  v29[0] = off_D772A0;
  v29[1] = v8;
  v30 = v29;
  v31[0] = off_D772A0;
  v31[1] = v8;
  v32 = v31;
  std::__function::__value_func<void ()(bool)>::swap(v31, v10 + 80);
  if ( v31 == v32 )
  {
    v14 = *(*v32 + 32LL);
  }
  else
  {
    if ( !v32 )
      goto LABEL_9;
    v14 = *(*v32 + 40LL);
  }
  v14();
LABEL_9:
  if ( v29 == v30 )
  {
    v15 = *(*v30 + 32LL);
    goto LABEL_13;
  }
  if ( v30 )
  {
    v15 = *(*v30 + 40LL);
LABEL_13:
    v15();
  }
  v16 = v28;
  if ( v28 )
  {
    v17 = v28 + 1;
    do
      v18 = __ldaxr(v17);
    while ( __stlxr(v18 - 1, v17) );
    if ( !v18 )
    {
      (*(*v16 + 16LL))(v16);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v16);
    }
  }
  v25 = 0;
  v26 = 0;
  v24 = 0;
  v19 = __strlen(a4);
  if ( v19 >= 0xFFFFFFFFFFFFFFF0LL )
    __abort();
  v20 = v19;
  if ( v19 >= 0x17 )
  {
    v22 = (v19 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v21 = ___Znwm(v22);
    v24 = v22 | 1;
    v25 = v20;
    v26 = v21;
    goto LABEL_24;
  }
  v21 = &v24 + 1;
  LOBYTE(v24) = 2 * v19;
  if ( v19 )
LABEL_24:
    __memcpy(v21, a4, v20);
  v21[v20] = 0;
  (*(*a1 + 24LL))(a1, &v24, v8);
  if ( (v24 & 1) != 0 )
    ___ZdlPv(v26);
  (*(*a1 + 264LL))(a1, v8);
  return v8;
}
// D65538: using guessed type void (__fastcall *off_D65538[2])(Databind::DatabindObjectNode *__hidden this);
// D772A0: using guessed type __int64 (__fastcall *off_D772A0[9])();

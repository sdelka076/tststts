//
// Group: DatabindDatabind
// Total functions: 18
//

//----- (000000000027F8C4) ----------------------------------------------------
__int64 __fastcall Databind::Databind::registerObjectFields(__int64 result, __int64 a2)
{
  _QWORD *v2; // x8
  __int64 (__fastcall ***v3)(_QWORD); // x19
  __int64 *v4; // x20
  __int64 v5; // t1
  __int64 v6; // t1

  v2 = *(a2 + 32);
  if ( *v2 )
  {
    v3 = result;
    v4 = v2 + 18;
    if ( v2[10] )
      goto LABEL_5;
    while ( 1 )
    {
      v5 = *v4;
      v4 += 18;
      if ( !v5 )
        break;
      while ( *(v4 - 8) )
      {
LABEL_5:
        result = (**v3)(v3);
        v6 = *v4;
        v4 += 18;
        if ( !v6 )
          return result;
      }
    }
  }
  return result;
}

//----- (00000000002876C8) ----------------------------------------------------
_QWORD *__fastcall Databind::Databind::removeListener(_QWORD *result, __int64 a2)
{
  char *v2; // x8
  char *v3; // x20
  _QWORD *v4; // x19
  __int64 v5; // x11
  char *v6; // x10
  signed __int64 v7; // x2
  __int64 v8; // x21

  v3 = result[4];
  v2 = result[5];
  if ( v3 != v2 )
  {
    v4 = result;
    if ( *v3 == a2 )
    {
LABEL_6:
      v7 = v2 - (v3 + 8);
      v8 = v7 >> 3;
      if ( v2 != v3 + 8 )
        result = __memmove(v3, v3 + 8, v7);
      v4[5] = &v3[8 * v8];
    }
    else
    {
      while ( v2 - 8 != v3 )
      {
        v5 = *(v3 + 1);
        v6 = v3 + 8;
        v3 += 8;
        if ( v5 == a2 )
        {
          v3 = v6;
          goto LABEL_6;
        }
      }
    }
  }
  return result;
}

//----- (00000000002BDE44) ----------------------------------------------------
_QWORD *__fastcall Databind::Databind::removeLogListener(_QWORD *result, __int64 a2)
{
  char *v2; // x8
  char *v3; // x20
  _QWORD *v4; // x19
  __int64 v5; // x11
  char *v6; // x10
  signed __int64 v7; // x2
  __int64 v8; // x21

  v3 = result[19];
  v2 = result[20];
  if ( v3 != v2 )
  {
    v4 = result;
    if ( *v3 == a2 )
    {
LABEL_6:
      v7 = v2 - (v3 + 8);
      v8 = v7 >> 3;
      if ( v2 != v3 + 8 )
        result = __memmove(v3, v3 + 8, v7);
      v4[20] = &v3[8 * v8];
    }
    else
    {
      while ( v2 - 8 != v3 )
      {
        v5 = *(v3 + 1);
        v6 = v3 + 8;
        v3 += 8;
        if ( v5 == a2 )
        {
          v3 = v6;
          goto LABEL_6;
        }
      }
    }
  }
  return result;
}

//----- (000000000035AE98) ----------------------------------------------------
void __fastcall Databind::Databind::~Databind(void *a1)
{
  Databind::Databind::~Databind(a1);
  ___ZdlPv(a1);
}

//----- (0000000000361188) ----------------------------------------------------
void __fastcall Databind::Databind::registerObject(__int64 a1, _QWORD *a2)
{
  unsigned __int64 v2; // x21
  __int64 v3; // x8
  __int64 **v4; // x25
  __int64 v7; // x9
  unsigned __int64 v8; // x10
  bool v9; // cf
  _BOOL4 v10; // w10
  char *v11; // x8
  char *v12; // x9
  _BYTE *v13; // x22
  signed __int64 v14; // x23
  __int64 v15; // x26
  __int64 v16; // x8
  unsigned __int64 v17; // x8
  unsigned __int64 v18; // x27
  char *v19; // x24
  char *v20; // x28
  _QWORD *v21; // x28
  __int64 v22; // x22
  __int64 v23; // x0
  void (__fastcall **v24)(_QWORD, _QWORD *); // x24
  _QWORD *v25; // x23
  void (__fastcall *v26)(_QWORD, _QWORD *); // t1
  __int64 *v27; // x8
  __int64 **v28; // x22
  __int64 *v29; // x9
  unsigned __int64 v30; // x9
  __int64 *v31; // x0
  __int64 v32; // x8
  __int64 *v33; // x1
  _QWORD *v34; // x8
  __int64 *v35; // x20
  __int64 v36; // t1
  __int64 v37; // t1
  __int64 v38; // [xsp+0h] [xbp-60h] BYREF
  _QWORD *v39; // [xsp+8h] [xbp-58h] BYREF

  v2 = a2[1];
  v4 = (a1 + 88);
  v3 = *(a1 + 88);
  if ( v3 )
  {
    v7 = a1 + 88;
    do
    {
      v8 = *(v3 + 32);
      v9 = v8 >= v2;
      v10 = v8 < v2;
      if ( v9 )
        v7 = v3;
      v3 = *(v3 + 8LL * v10);
    }
    while ( v3 );
    if ( v7 != v4 && v2 >= *(v7 + 32) )
      return;
  }
  v12 = *(a1 + 64);
  v11 = *(a1 + 72);
  if ( v12 == v11 )
  {
    v13 = *(a1 + 56);
    v14 = v12 - v13;
    v15 = (v12 - v13) >> 3;
    if ( (v15 + 1) >> 61 )
      goto LABEL_18;
    v16 = v11 - v13;
    if ( (v16 >> 3) > 0xFFFFFFFFFFFFFFELL )
    {
      v18 = 0x1FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v17 = v16 >> 2;
      if ( v17 >= v15 + 1 )
        v18 = v17;
      else
        v18 = v15 + 1;
      if ( !v18 )
      {
        v19 = 0;
        goto LABEL_21;
      }
      if ( v18 >> 61 )
LABEL_18:
        __abort();
    }
    v19 = ___Znwm(8 * v18);
LABEL_21:
    v20 = &v19[8 * v15];
    *v20 = a2;
    v21 = v20 + 8;
    if ( v14 >= 1 )
      __memcpy(v19, v13, v14);
    *(a1 + 56) = v19;
    *(a1 + 64) = v21;
    *(a1 + 72) = &v19[8 * v18];
    if ( v13 )
      ___ZdlPv(v13);
    goto LABEL_25;
  }
  *v12 = a2;
  *(a1 + 64) = v12 + 8;
LABEL_25:
  v22 = `anonymous namespace'::s_pInstance;
  if ( !`anonymous namespace'::s_pInstance )
  {
    v23 = ___Znwm(0xB0u);
    *v23 = off_D51800;
    *(v23 + 16) = 0;
    *(v23 + 8) = v23 + 16;
    *(v23 + 24) = 0;
    *(v23 + 88) = 0;
    *(v23 + 80) = v23 + 88;
    *(v23 + 96) = 0;
    *(v23 + 104) = 0;
    *(v23 + 32) = 0u;
    *(v23 + 48) = 0u;
    *(v23 + 64) = 0u;
    *(v23 + 112) = 0;
    *(v23 + 120) = 0;
    *(v23 + 144) = 0;
    *(v23 + 152) = 0;
    *(v23 + 136) = 0;
    v22 = v23;
    *(v23 + 160) = 0;
    *(v23 + 168) = 0;
    *(v23 + 128) = v23 + 136;
    Databind::Databind::addLogListener(v23, `anonymous namespace'::consoleLogger);
    `anonymous namespace'::s_pInstance = v22;
  }
  String::format(&v38, "Registered object %08x %s");
  v24 = *(v22 + 152);
  if ( SHIDWORD(v38) >= 8 )
    v25 = v39;
  else
    v25 = &v39;
  while ( v24 != *(v22 + 160) )
  {
    v26 = *v24++;
    v26(0, v25);
  }
  String::~String(&v38);
  v27 = *v4;
  if ( *v4 )
  {
    v28 = (a1 + 88);
    while ( 1 )
    {
      v30 = v27[4];
      if ( v2 < v30 )
      {
        v29 = *v27;
        if ( !*v27 )
        {
          v4 = v27;
          v28 = v27;
          goto LABEL_44;
        }
        v28 = v27;
      }
      else if ( v30 >= v2 || (v28 = (v27 + 1), (v29 = v27[1]) == 0) )
      {
        v4 = v27;
        if ( *v28 )
          goto LABEL_48;
        goto LABEL_44;
      }
      v27 = v29;
    }
  }
  v28 = v4;
LABEL_44:
  v31 = ___Znwm(0x30u);
  v31[4] = v2;
  v31[5] = a2;
  *v31 = 0;
  v31[1] = 0;
  v31[2] = v4;
  *v28 = v31;
  v32 = **(a1 + 80);
  if ( v32 )
  {
    *(a1 + 80) = v32;
    v33 = *v28;
  }
  else
  {
    v33 = v31;
  }
  std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(*(a1 + 88), v33);
  ++*(a1 + 96);
LABEL_48:
  if ( a2[2] )
    (**a1)(a1, a2[3]);
  v34 = a2[4];
  if ( v34 && *v34 )
  {
    v35 = v34 + 18;
    if ( v34[10] )
      goto LABEL_55;
    while ( 1 )
    {
      v36 = *v35;
      v35 += 18;
      if ( !v36 )
        break;
      while ( *(v35 - 8) )
      {
LABEL_55:
        (**a1)(a1);
        v37 = *v35;
        v35 += 18;
        if ( !v37 )
          return;
      }
    }
  }
}
// D51800: using guessed type __int64 (__fastcall *off_D51800[2])(Databind::Databind *__hidden this, const DatabindObject *);
// 11F2BC0: using guessed type __int64 `anonymous namespace'::s_pInstance;

//----- (0000000000441D70) ----------------------------------------------------
void __fastcall Databind::Databind::addListener(_QWORD *a1, __int64 a2)
{
  char *v2; // x8
  char *v3; // x9
  _BYTE *v6; // x20
  signed __int64 v7; // x22
  __int64 v8; // x24
  __int64 v9; // x8
  unsigned __int64 v10; // x8
  unsigned __int64 v11; // x25
  char *v12; // x23
  char *v13; // x26
  _QWORD *v14; // x26

  v3 = a1[5];
  v2 = a1[6];
  if ( v3 != v2 )
  {
    *v3 = a2;
    a1[5] = v3 + 8;
    return;
  }
  v6 = a1[4];
  v7 = v3 - v6;
  v8 = (v3 - v6) >> 3;
  if ( (v8 + 1) >> 61 )
LABEL_11:
    __abort();
  v9 = v2 - v6;
  if ( (v9 >> 3) > 0xFFFFFFFFFFFFFFELL )
  {
    v11 = 0x1FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v10 = v9 >> 2;
    if ( v10 >= v8 + 1 )
      v11 = v10;
    else
      v11 = v8 + 1;
    if ( !v11 )
    {
      v12 = 0;
      goto LABEL_14;
    }
    if ( v11 >> 61 )
      goto LABEL_11;
  }
  v12 = ___Znwm(8 * v11);
LABEL_14:
  v13 = &v12[8 * v8];
  *v13 = a2;
  v14 = v13 + 8;
  if ( v7 >= 1 )
    __memcpy(v12, v6, v7);
  a1[4] = v12;
  a1[5] = v14;
  a1[6] = &v12[8 * v11];
  if ( v6 )
    ___ZdlPv(v6);
}

//----- (000000000053E4AC) ----------------------------------------------------
__int64 __fastcall Databind::Databind::getObjectDef(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // x0
  __int64 v3; // x9
  __int64 v4; // t1
  __int64 v5; // x8
  unsigned __int64 v6; // x10
  bool v7; // cf
  _BOOL4 v8; // w10

  v4 = *(a1 + 88);
  v2 = a1 + 88;
  v3 = v4;
  if ( !v4 )
    return 0;
  v5 = v2;
  do
  {
    v6 = *(v3 + 32);
    v7 = v6 >= a2;
    v8 = v6 < a2;
    if ( v7 )
      v5 = v3;
    v3 = *(v3 + 8LL * v8);
  }
  while ( v3 );
  if ( v5 != v2 && *(v5 + 32) <= a2 )
    return *(v5 + 40);
  else
    return 0;
}

//----- (0000000000560A48) ----------------------------------------------------
// Alternative name is '_ZN8Databind8DatabindD1Ev'
void __fastcall Databind::Databind::~Databind(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x20
  void (__fastcall *v4)(int); // x12
  __int64 v5; // x11
  signed __int64 v6; // x2
  __int64 v7; // x21
  __int64 v8; // x21
  __int64 v9; // x22
  std::__shared_weak_count *v10; // x20
  unsigned __int64 *v11; // x8
  unsigned __int64 v12; // x9
  _QWORD *v13; // x1
  __int64 v14; // x8
  void *v15; // x0
  __int64 v16; // x22
  __int64 v17; // x23
  void *v18; // x0
  std::__shared_weak_count *v19; // x21
  unsigned __int64 *v20; // x8
  unsigned __int64 v21; // x9
  void *v22; // x0
  void *v23; // x0

  v2 = *(a1 + 152);
  v1 = *(a1 + 160);
  *a1 = off_D51800;
  if ( v2 != v1 )
  {
    if ( *v2 == `anonymous namespace'::consoleLogger )
    {
LABEL_6:
      v6 = v1 - (v2 + 8);
      v7 = v6 >> 3;
      if ( v1 != v2 + 8 )
        __memmove(v2, (v2 + 8), v6);
      *(a1 + 160) = v2 + 8 * v7;
    }
    else
    {
      while ( v1 - 8 != v2 )
      {
        v4 = *(v2 + 8);
        v5 = v2 + 8;
        v2 += 8;
        if ( v4 == `anonymous namespace'::consoleLogger )
        {
          v2 = v5;
          goto LABEL_6;
        }
      }
    }
  }
  v8 = *(a1 + 104);
  v9 = *(a1 + 112);
  while ( v9 != v8 )
  {
    while ( 1 )
    {
      v10 = *(v9 - 8);
      v9 -= 16;
      if ( !v10 )
        break;
      v11 = (v10 + 8);
      do
        v12 = __ldaxr(v11);
      while ( __stlxr(v12 - 1, v11) );
      if ( v12 )
        break;
      (*(*v10 + 16LL))(v10);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v10);
      if ( v9 == v8 )
        goto LABEL_16;
    }
  }
LABEL_16:
  *(a1 + 112) = v8;
  std::__tree<std::__value_type<void *,std::shared_ptr<Databind::ObjectInstance>>,std::__map_value_compare<void *,std::__value_type<void *,std::shared_ptr<Databind::ObjectInstance>>,std::less<void *>,true>,std::allocator<std::__value_type<void *,std::shared_ptr<Databind::ObjectInstance>>>>::destroy(
    a1 + 128,
    *(a1 + 136));
  *(a1 + 128) = a1 + 136;
  *(a1 + 136) = 0;
  v13 = *(a1 + 88);
  v14 = *(a1 + 56);
  *(a1 + 144) = 0;
  *(a1 + 64) = v14;
  std::__tree<std::__value_type<unsigned long,DatabindObject const*>,std::__map_value_compare<unsigned long,std::__value_type<unsigned long,DatabindObject const*>,std::less<unsigned long>,true>,std::allocator<std::__value_type<unsigned long,DatabindObject const*>>>::destroy(
    a1 + 80,
    v13);
  v15 = *(a1 + 152);
  *(a1 + 80) = a1 + 88;
  *(a1 + 88) = 0;
  *(a1 + 96) = 0;
  if ( v15 )
  {
    *(a1 + 160) = v15;
    ___ZdlPv(v15);
  }
  std::__tree<std::__value_type<void *,std::shared_ptr<Databind::ObjectInstance>>,std::__map_value_compare<void *,std::__value_type<void *,std::shared_ptr<Databind::ObjectInstance>>,std::less<void *>,true>,std::allocator<std::__value_type<void *,std::shared_ptr<Databind::ObjectInstance>>>>::destroy(
    a1 + 128,
    *(a1 + 136));
  v16 = *(a1 + 104);
  if ( v16 )
  {
    v17 = *(a1 + 112);
    if ( v17 == v16 )
    {
      v18 = *(a1 + 104);
    }
    else
    {
      do
      {
        v19 = *(v17 - 8);
        v17 -= 16;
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
      }
      while ( v17 != v16 );
      v18 = *(a1 + 104);
    }
    *(a1 + 112) = v16;
    ___ZdlPv(v18);
  }
  std::__tree<std::__value_type<unsigned long,DatabindObject const*>,std::__map_value_compare<unsigned long,std::__value_type<unsigned long,DatabindObject const*>,std::less<unsigned long>,true>,std::allocator<std::__value_type<unsigned long,DatabindObject const*>>>::destroy(
    a1 + 80,
    *(a1 + 88));
  v22 = *(a1 + 56);
  if ( v22 )
  {
    *(a1 + 64) = v22;
    ___ZdlPv(v22);
  }
  v23 = *(a1 + 32);
  if ( v23 )
  {
    *(a1 + 40) = v23;
    ___ZdlPv(v23);
  }
  std::__tree<std::__value_type<unsigned long,std::unique_ptr<Databind::IDatabindEnum>>,std::__map_value_compare<unsigned long,std::__value_type<unsigned long,std::unique_ptr<Databind::IDatabindEnum>>,std::less<unsigned long>,true>,std::allocator<std::__value_type<unsigned long,std::unique_ptr<Databind::IDatabindEnum>>>>::destroy(
    a1 + 8,
    *(a1 + 16));
}
// D51800: using guessed type __int64 (__fastcall *off_D51800[2])(Databind::Databind *__hidden this, const DatabindObject *);

//----- (0000000000588390) ----------------------------------------------------
__int64 __fastcall Databind::Databind::registerObjectInstance(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x2
  __int64 v4; // x9
  __int64 v5; // t1

  v5 = *(a3 + 8);
  v3 = a3 + 8;
  v4 = v5;
  if ( *(v3 - 4) >= 8 )
    v3 = v4;
  return (*(*a1 + 16LL))(a1, a2, v3);
}

//----- (000000000061655C) ----------------------------------------------------
__int64 Databind::Databind::destroy()
{
  __int64 result; // x0

  result = `anonymous namespace'::s_pInstance;
  if ( `anonymous namespace'::s_pInstance )
    return (*(*`anonymous namespace'::s_pInstance + 72LL))(`anonymous namespace'::s_pInstance);
  return result;
}
// 11F2BC0: using guessed type __int64 `anonymous namespace'::s_pInstance;

//----- (0000000000647254) ----------------------------------------------------
__int64 __fastcall Databind::Databind::log(__int64 result, unsigned int a2, __int64 a3)
{
  __int64 (__fastcall **v3)(_QWORD, __int64); // x22
  __int64 v5; // x20
  __int64 (__fastcall *v7)(_QWORD, __int64); // t1

  v3 = *(result + 152);
  if ( v3 != *(result + 160) )
  {
    v5 = result;
    do
    {
      v7 = *v3++;
      result = v7(a2, a3);
    }
    while ( v3 != *(v5 + 160) );
  }
  return result;
}

//----- (000000000067E5B8) ----------------------------------------------------
// Alternative name is '_ZN8Databind8DatabindC1Ev'
void __fastcall Databind::Databind::Databind(__int64 a1)
{
  *a1 = off_D51800;
  *(a1 + 16) = 0;
  *(a1 + 8) = a1 + 16;
  *(a1 + 24) = 0;
  *(a1 + 88) = 0;
  *(a1 + 80) = a1 + 88;
  *(a1 + 96) = 0;
  *(a1 + 104) = 0;
  *(a1 + 32) = 0u;
  *(a1 + 48) = 0u;
  *(a1 + 64) = 0u;
  *(a1 + 112) = 0;
  *(a1 + 120) = 0;
  *(a1 + 136) = 0;
  *(a1 + 128) = a1 + 136;
  *(a1 + 144) = 0;
  *(a1 + 152) = 0;
  *(a1 + 160) = 0;
  *(a1 + 168) = 0;
  Databind::Databind::addLogListener(a1, `anonymous namespace'::consoleLogger);
}
// D51800: using guessed type __int64 (__fastcall *off_D51800[2])(Databind::Databind *__hidden this, const DatabindObject *);

//----- (00000000006CBEA8) ----------------------------------------------------
long double __usercall Databind::Databind::registerObjectInstance@<Q0>(
        __int64 a1@<X0>,
        __int64 a2@<X1>,
        const char *a3@<X2>,
        unsigned __int64 a4@<X3>,
        long double *a5@<X8>)
{
  __int64 **v5; // x9
  __int64 **v6; // x28
  __int64 **v12; // x8
  unsigned __int64 v13; // x10
  bool v14; // cf
  _BOOL4 v15; // w10
  __int64 v16; // x23
  size_t v17; // x0
  size_t v18; // x25
  void *v19; // x26
  unsigned __int64 v20; // x27
  unsigned __int64 *v21; // x0
  unsigned __int64 *v22; // x9
  __int64 *v23; // x8
  std::__shared_weak_count *v24; // x24
  unsigned __int64 v25; // x10
  __int64 **v26; // x25
  unsigned __int64 v27; // x9
  __int64 *v28; // x9
  unsigned __int64 *v29; // x8
  unsigned __int64 v30; // x9
  __int64 *v31; // x0
  __int64 v32; // x8
  __int64 *v33; // x1
  __int64 *v34; // x9
  __int64 *v35; // x8
  unsigned __int64 *v36; // x8
  unsigned __int64 v37; // x9
  unsigned __int64 *v38; // x8
  unsigned __int64 v39; // x9
  long double result; // q0
  _QWORD *v41; // x8
  __int64 v42; // x9
  unsigned __int64 *v43; // x9
  unsigned __int64 v44; // x10
  __int64 *i; // x21
  __int64 v46; // t1
  long double v47; // [xsp+0h] [xbp-60h] BYREF

  *&v47 = 0u;
  v6 = (a1 + 136);
  v5 = *(a1 + 136);
  if ( v5 )
  {
    v12 = (a1 + 136);
    do
    {
      v13 = v5[4];
      v14 = v13 >= a4;
      v15 = v13 < a4;
      if ( v14 )
        v12 = v5;
      v5 = v5[v15];
    }
    while ( v5 );
    if ( v12 != v6 && v12[4] <= a4 )
    {
      v34 = v12[5];
      ++*v34;
      *a5 = v34;
      v35 = v12[6];
      *(a5 + 1) = v35;
      if ( v35 )
      {
        v36 = (v35 + 1);
        do
          v37 = __ldxr(v36);
        while ( __stxr(v37 + 1, v36) );
        if ( *(&v47 + 1) )
        {
          v38 = (*(&v47 + 1) + 8LL);
          do
            v39 = __ldaxr(v38);
          while ( __stlxr(v39 - 1, v38) );
          if ( !v39 )
          {
            (*(**(&v47 + 1) + 16LL))(*(&v47 + 1));
            ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(*(&v47 + 1));
          }
        }
      }
      return result;
    }
  }
  v16 = ___Znwm(0x80u);
  *(v16 + 8) = a4;
  *(v16 + 16) = 0;
  *v16 = 1;
  *(v16 + 24) = 0;
  *(v16 + 32) = 0;
  v17 = __strlen(a3);
  if ( v17 >= 0xFFFFFFFFFFFFFFF0LL )
    __abort();
  v18 = v17;
  if ( v17 >= 0x17 )
  {
    v20 = (v17 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v19 = ___Znwm(v20);
    *(v16 + 24) = v18;
    *(v16 + 32) = v19;
    *(v16 + 16) = v20 | 1;
    goto LABEL_14;
  }
  v19 = (v16 + 17);
  *(v16 + 16) = 2 * v17;
  if ( v17 )
LABEL_14:
    __memcpy(v19, a3, v18);
  *(v19 + v18) = 0;
  *(v16 + 56) = 0;
  *(v16 + 64) = 0;
  *(v16 + 40) = a2;
  *(v16 + 48) = v16 + 56;
  *(v16 + 112) = 0;
  v21 = ___Znwm(0x20u);
  v21[2] = 0;
  v21[3] = v16;
  v21[1] = 0;
  v22 = v21 + 1;
  *v21 = &off_D7D628;
  *&v47 = v16;
  *(&v47 + 1) = v21;
  v23 = *v6;
  v24 = v21;
  do
    v25 = __ldxr(v22);
  while ( __stxr(v25 + 1, v22) );
  if ( !v23 )
  {
    v26 = v6;
    if ( *v6 )
      goto LABEL_26;
LABEL_32:
    v31 = ___Znwm(0x38u);
    v31[4] = a4;
    v31[5] = v16;
    v31[6] = v24;
    *v31 = 0;
    v31[1] = 0;
    v31[2] = v6;
    *v26 = v31;
    v32 = **(a1 + 128);
    if ( v32 )
    {
      *(a1 + 128) = v32;
      v33 = *v26;
    }
    else
    {
      v33 = v31;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(*(a1 + 136), v33);
    ++*(a1 + 144);
    goto LABEL_45;
  }
  v26 = (a1 + 136);
  while ( 1 )
  {
    v27 = v23[4];
    if ( v27 <= a4 )
      break;
    v28 = *v23;
    if ( !*v23 )
    {
      v6 = v23;
      v26 = v23;
      goto LABEL_32;
    }
    v26 = v23;
LABEL_19:
    v23 = v28;
  }
  if ( v27 < a4 )
  {
    v26 = (v23 + 1);
    v28 = v23[1];
    if ( v28 )
      goto LABEL_19;
  }
  v6 = v23;
  if ( !*v26 )
    goto LABEL_32;
LABEL_26:
  v29 = v21 + 1;
  do
    v30 = __ldaxr(v29);
  while ( __stlxr(v30 - 1, v29) );
  if ( !v30 )
  {
    (*(*v21 + 16))(v21);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v24);
    if ( !*(a2 + 16) )
      goto LABEL_47;
    goto LABEL_46;
  }
LABEL_45:
  if ( !*(a2 + 16) )
    goto LABEL_47;
LABEL_46:
  while ( *((*(*a1 + 56LL))(a1) + 16) )
    ;
LABEL_47:
  v41 = *(a1 + 112);
  if ( v41 == *(a1 + 120) )
  {
    std::vector<std::shared_ptr<Databind::ObjectInstance>>::__push_back_slow_path<std::shared_ptr<Databind::ObjectInstance> const&>(
      a1 + 104,
      &v47);
  }
  else
  {
    *v41 = *&v47;
    v42 = *(&v47 + 1);
    v41[1] = *(&v47 + 1);
    if ( v42 )
    {
      v43 = (v42 + 8);
      do
        v44 = __ldxr(v43);
      while ( __stxr(v44 + 1, v43) );
    }
    *(a1 + 112) = v41 + 2;
  }
  for ( i = *(a1 + 32); i != *(a1 + 40); ++i )
  {
    v46 = *i;
    (*(*v46 + 16LL))(v46, &v47);
  }
  result = v47;
  *&v47 = 0u;
  *a5 = result;
  return result;
}
// D7D628: using guessed type _UNKNOWN *off_D7D628;

//----- (00000000006FE67C) ----------------------------------------------------
void __fastcall Databind::Databind::addLogListener(_QWORD *a1, __int64 a2)
{
  char *v2; // x8
  char *v3; // x9
  _BYTE *v6; // x20
  signed __int64 v7; // x22
  __int64 v8; // x24
  __int64 v9; // x8
  unsigned __int64 v10; // x8
  unsigned __int64 v11; // x25
  char *v12; // x23
  char *v13; // x26
  _QWORD *v14; // x26

  v3 = a1[20];
  v2 = a1[21];
  if ( v3 != v2 )
  {
    *v3 = a2;
    a1[20] = v3 + 8;
    return;
  }
  v6 = a1[19];
  v7 = v3 - v6;
  v8 = (v3 - v6) >> 3;
  if ( (v8 + 1) >> 61 )
LABEL_11:
    __abort();
  v9 = v2 - v6;
  if ( (v9 >> 3) > 0xFFFFFFFFFFFFFFELL )
  {
    v11 = 0x1FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v10 = v9 >> 2;
    if ( v10 >= v8 + 1 )
      v11 = v10;
    else
      v11 = v8 + 1;
    if ( !v11 )
    {
      v12 = 0;
      goto LABEL_14;
    }
    if ( v11 >> 61 )
      goto LABEL_11;
  }
  v12 = ___Znwm(8 * v11);
LABEL_14:
  v13 = &v12[8 * v8];
  *v13 = a2;
  v14 = v13 + 8;
  if ( v7 >= 1 )
    __memcpy(v12, v6, v7);
  a1[19] = v12;
  a1[20] = v14;
  a1[21] = &v12[8 * v11];
  if ( v6 )
    ___ZdlPv(v6);
}

//----- (0000000000747F08) ----------------------------------------------------
_QWORD *__usercall Databind::Databind::getObjectInstance@<X0>(
        __int64 a1@<X0>,
        unsigned __int64 a2@<X1>,
        _QWORD *a3@<X8>)
{
  _QWORD *result; // x0
  _QWORD *v4; // x10
  _QWORD *v5; // t1
  _QWORD *v6; // x9
  unsigned __int64 v7; // x11
  bool v8; // cf
  _BOOL4 v9; // w11
  __int64 v10; // x9
  unsigned __int64 *v11; // x8
  unsigned __int64 v12; // x9

  v5 = *(a1 + 136);
  result = (a1 + 136);
  v4 = v5;
  if ( !v5 )
    goto LABEL_9;
  v6 = result;
  do
  {
    v7 = v4[4];
    v8 = v7 >= a2;
    v9 = v7 < a2;
    if ( v8 )
      v6 = v4;
    v4 = v4[v9];
  }
  while ( v4 );
  if ( v6 != result && v6[4] <= a2 )
  {
    *a3 = v6[5];
    v10 = v6[6];
    a3[1] = v10;
    if ( v10 )
    {
      v11 = (v10 + 8);
      do
        v12 = __ldxr(v11);
      while ( __stxr(v12 + 1, v11) );
    }
  }
  else
  {
LABEL_9:
    *a3 = 0;
    a3[1] = 0;
  }
  return result;
}

//----- (00000000008F0028) ----------------------------------------------------
void __fastcall Databind::Databind::unregisterObjectInstance(_QWORD *a1, unsigned __int64 a2)
{
  __int64 *v3; // x0
  __int64 *v4; // x8
  __int64 *v6; // x21
  __int64 *v7; // x9
  unsigned __int64 v8; // x10
  bool v9; // cf
  _BOOL4 v10; // w10
  _DWORD *v11; // x8
  __int64 *v13; // x9
  __int64 **v14; // x8
  __int64 v15; // x9
  __int64 *v16; // x10
  __int64 **v17; // t1
  std::__shared_weak_count *v18; // x22
  unsigned __int64 *v19; // x8
  unsigned __int64 v20; // x9
  __int64 *v21; // x21
  __int64 *v22; // x22
  __int64 *v23; // x23
  __int64 v24; // x8
  __int64 v25; // x9
  std::__shared_weak_count *v26; // x20
  unsigned __int64 *v27; // x8
  unsigned __int64 v28; // x9
  std::__shared_weak_count *v29; // x20
  unsigned __int64 *v30; // x8
  unsigned __int64 v31; // x9

  v4 = a1 + 17;
  v3 = a1[17];
  if ( !v3 )
    goto LABEL_9;
  v6 = v4;
  v7 = v3;
  do
  {
    v8 = v7[4];
    v9 = v8 >= a2;
    v10 = v8 < a2;
    if ( v9 )
      v6 = v7;
    v7 = v7[v10];
  }
  while ( v7 );
  if ( v6 == v4 || v6[4] > a2 )
LABEL_9:
    v6 = v4;
  v11 = v6[5];
  if ( (*v11)-- == 1 )
  {
    v13 = v6[1];
    if ( v13 )
    {
      do
      {
        v14 = v13;
        v13 = *v13;
      }
      while ( v13 );
    }
    else
    {
      v15 = (v6 + 2);
      v14 = v6[2];
      if ( *v14 != v6 )
      {
        do
        {
          v16 = *v15;
          v17 = *(*v15 + 16LL);
          v15 = *v15 + 16LL;
          v14 = v17;
        }
        while ( *v17 != v16 );
      }
    }
    if ( a1[16] == v6 )
      a1[16] = v14;
    --a1[18];
    std::__tree_remove<std::__tree_node_base<void *> *>(v3, v6);
    v18 = v6[6];
    if ( v18 )
    {
      v19 = (v18 + 8);
      do
        v20 = __ldaxr(v19);
      while ( __stlxr(v20 - 1, v19) );
      if ( !v20 )
      {
        (*(*v18 + 16LL))(v18);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v18);
      }
    }
    ___ZdlPv(v6);
    v21 = a1[13];
    v22 = a1[14];
    if ( v22 != v21 )
    {
      while ( *v21 != a2 )
      {
        v21 += 2;
        if ( v22 == v21 )
          return;
      }
      v23 = v21 + 2;
      if ( v21 + 2 != v22 )
      {
        do
        {
          v24 = *v23;
          v25 = v23[1];
          *v23 = 0;
          v23[1] = 0;
          v26 = v21[1];
          *v21 = v24;
          v21[1] = v25;
          if ( v26 )
          {
            v27 = (v26 + 8);
            do
              v28 = __ldaxr(v27);
            while ( __stlxr(v28 - 1, v27) );
            if ( !v28 )
            {
              (*(*v26 + 16LL))(v26);
              ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v26);
            }
          }
          v23 += 2;
          v21 += 2;
        }
        while ( v23 != v22 );
        v22 = a1[14];
        goto LABEL_37;
      }
      do
      {
        v29 = *(v22 - 1);
        v22 -= 2;
        if ( v29 )
        {
          v30 = (v29 + 8);
          do
            v31 = __ldaxr(v30);
          while ( __stlxr(v31 - 1, v30) );
          if ( !v31 )
          {
            (*(*v29 + 16LL))(v29);
            ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v29);
          }
        }
LABEL_37:
        ;
      }
      while ( v22 != v21 );
      a1[14] = v21;
    }
  }
}

//----- (000000000094AF18) ----------------------------------------------------
__int64 Databind::Databind::getInstance()
{
  __int64 v0; // x19
  __int64 v1; // x0

  v0 = `anonymous namespace'::s_pInstance;
  if ( !`anonymous namespace'::s_pInstance )
  {
    v1 = ___Znwm(0xB0u);
    *v1 = off_D51800;
    *(v1 + 16) = 0;
    *(v1 + 8) = v1 + 16;
    *(v1 + 24) = 0;
    *(v1 + 88) = 0;
    *(v1 + 80) = v1 + 88;
    *(v1 + 96) = 0;
    *(v1 + 104) = 0;
    *(v1 + 32) = 0u;
    *(v1 + 48) = 0u;
    *(v1 + 64) = 0u;
    *(v1 + 112) = 0;
    *(v1 + 120) = 0;
    *(v1 + 144) = 0;
    *(v1 + 152) = 0;
    *(v1 + 136) = 0;
    v0 = v1;
    *(v1 + 160) = 0;
    *(v1 + 168) = 0;
    *(v1 + 128) = v1 + 136;
    Databind::Databind::addLogListener(v1, `anonymous namespace'::consoleLogger);
    `anonymous namespace'::s_pInstance = v0;
  }
  return v0;
}
// D51800: using guessed type __int64 (__fastcall *off_D51800[2])(Databind::Databind *__hidden this, const DatabindObject *);
// 11F2BC0: using guessed type __int64 `anonymous namespace'::s_pInstance;

//----- (0000000000983EBC) ----------------------------------------------------
__int64 __fastcall Databind::Databind::addEnum(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  __int64 v5; // x8
  Databind::detail *v6; // x0
  unsigned int v8; // w0
  __int64 **v9; // x22
  __int64 *v10; // x24
  __int64 v11; // x23
  unsigned __int64 v12; // x8
  __int64 v13; // x19
  __int64 *v14; // x0
  __int64 *v15; // x21
  __int64 v16; // x8
  __int64 *v17; // x1

  v5 = 0;
  if ( (*a2 & 1) != 0 )
    v6 = *(a2 + 16);
  else
    v6 = (a2 + 1);
  while ( *(v6 + v5++) )
    ;
  v8 = Databind::detail::fnv1a_32(v6, v5 - 1, a3);
  v9 = (a1 + 16);
  v10 = *(a1 + 16);
  v11 = v8;
  if ( v10 )
  {
    v9 = (a1 + 16);
    while ( 1 )
    {
      while ( 1 )
      {
        v12 = v10[4];
        if ( v12 > v8 )
          break;
        if ( v12 >= v8 )
          goto LABEL_14;
        v9 = (v10 + 1);
        if ( !v10[1] )
          goto LABEL_14;
        v10 = v10[1];
      }
      if ( !*v10 )
        break;
      v9 = v10;
      v10 = *v10;
    }
    v9 = v10;
    goto LABEL_18;
  }
  v10 = (a1 + 16);
LABEL_14:
  if ( !*v9 )
  {
LABEL_18:
    v14 = ___Znwm(0x30u);
    v14[4] = v11;
    v14[5] = a3;
    *v14 = 0;
    v14[1] = 0;
    v14[2] = v10;
    *v9 = v14;
    v15 = v14;
    v16 = **(a1 + 8);
    if ( v16 )
    {
      *(a1 + 8) = v16;
      v17 = *v9;
    }
    else
    {
      v17 = v14;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(*(a1 + 16), v17);
    ++*(a1 + 24);
    return v15[5];
  }
  v13 = (*v9)[5];
  if ( a3 )
    (*(*a3 + 8LL))(a3);
  return v13;
}

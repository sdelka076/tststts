//
// Group: wendelsteinAbstractEmitterData
// Total functions: 9
//

//----- (0000000000251EEC) ----------------------------------------------------
__int64 wendelstein::AbstractEmitterData::createEmitter()
{
  return 0;
}

//----- (00000000002D192C) ----------------------------------------------------
void __fastcall wendelstein::AbstractEmitterData::~AbstractEmitterData(_QWORD *a1)
{
  char *v1; // x21
  char *v3; // x22
  char *v4; // x0
  std::__shared_weak_count *v5; // x20
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9

  v1 = a1[34];
  *a1 = off_D23AF0;
  if ( v1 )
  {
    v3 = a1[35];
    if ( v3 == v1 )
    {
      v4 = v1;
    }
    else
    {
      do
      {
        v5 = *(v3 - 1);
        v3 -= 16;
        if ( v5 )
        {
          v6 = (v5 + 8);
          do
            v7 = __ldaxr(v6);
          while ( __stlxr(v7 - 1, v6) );
          if ( !v7 )
          {
            (*(*v5 + 16LL))(v5);
            ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v5);
          }
        }
      }
      while ( v3 != v1 );
      v4 = a1[34];
    }
    a1[35] = v1;
    ___ZdlPv(v4);
  }
  ___ZdlPv(a1);
}
// D23AF0: using guessed type void (__fastcall *off_D23AF0[2])(wendelstein::AbstractEmitterData *__hidden this);

//----- (00000000004463B8) ----------------------------------------------------
void __fastcall wendelstein::AbstractEmitterData::reflect(__int64 a1, __int64 a2, _QWORD *a3)
{
  void (__fastcall **v6)(Databind::AbstractDatabindReflect *__hidden); // [xsp+8h] [xbp-38h] BYREF
  char v7; // [xsp+10h] [xbp-30h]
  _QWORD *DatabindObjectDef; // [xsp+18h] [xbp-28h]

  DatabindObjectDef = wendelstein::AbstractEmitterData::getDatabindObjectDef();
  v7 = 1;
  v6 = &off_D7C098;
  Databind::AbstractDatabindReflect::reflect(&v6, a1, a2, a3);
}
// D7C098: using guessed type void (__fastcall *off_D7C098)(Databind::AbstractDatabindReflect *__hidden this);

//----- (0000000000463E88) ----------------------------------------------------
__int64 wendelstein::AbstractEmitterData::getFactoryObjectDef()
{
  return (*(&PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17648 + *wendelstein::AbstractEmitterData::s_mpFactory))();
}
// 10: using guessed type __int16 PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17648;
// F7CA80: using guessed type void (__fastcall ***wendelstein::AbstractEmitterData::s_mpFactory)(wendelstein::IEmitterDataFactory *__hidden this);

//----- (00000000004787E8) ----------------------------------------------------
__int64 wendelstein::AbstractEmitterData::create()
{
  return (*(PROT_INLINED_INFO_titan_lv1_checksum_bitcode_check_osv_nofin_check_os_version_stub1____INLINED_IN_____Z20g_createGameInstancePii____BLOCK17515
          + *wendelstein::AbstractEmitterData::s_mpFactory))();
}
// 18: using guessed type int *PROT_INLINED_INFO_titan_lv1_checksum_bitcode_check_osv_nofin_check_os_version_stub1____INLINED_IN_____Z20g_createGameInstancePii____BLOCK17515[42399];
// F7CA80: using guessed type void (__fastcall ***wendelstein::AbstractEmitterData::s_mpFactory)(wendelstein::IEmitterDataFactory *__hidden this);

//----- (000000000055E3C8) ----------------------------------------------------
// Alternative name is '_ZN11wendelstein19AbstractEmitterDataC1Ev'
long double __fastcall wendelstein::AbstractEmitterData::AbstractEmitterData(__int64 a1)
{
  *a1 = off_D23AF0;
  *(a1 + 8) = 1;
  *(a1 + 136) = 0u;
  *(a1 + 152) = 0u;
  *(a1 + 204) = 0u;
  *(a1 + 188) = 0u;
  *(a1 + 172) = 0u;
  *(a1 + 12) = xmmword_B99F80;
  *(a1 + 76) = 0x3F80000000000000LL;
  *(a1 + 44) = xmmword_B99EA0;
  *(a1 + 60) = xmmword_B99EB0;
  *(a1 + 168) = 1065353216;
  *(a1 + 36) = 0;
  *(a1 + 28) = 0;
  *(a1 + 92) = 0;
  *(a1 + 84) = 0;
  *(a1 + 100) = 0;
  *(a1 + 220) = 0;
  *(a1 + 248) = 0;
  *(a1 + 256) = 0;
  *(a1 + 240) = 0;
  *(a1 + 264) = 0;
  *(a1 + 280) = 0;
  *(a1 + 288) = 0;
  *(a1 + 268) = -1082130432;
  *(a1 + 104) = xmmword_B99DD0;
  *(a1 + 120) = xmmword_B99840;
  *(a1 + 224) = xmmword_B99DD0;
  *(a1 + 272) = 0;
  return *&xmmword_B99840;
}
// B99840: using guessed type __int128 xmmword_B99840;
// B99DD0: using guessed type __int128 xmmword_B99DD0;
// B99EA0: using guessed type __int128 xmmword_B99EA0;
// B99EB0: using guessed type __int128 xmmword_B99EB0;
// B99F80: using guessed type __int128 xmmword_B99F80;
// D23AF0: using guessed type void (__fastcall *off_D23AF0[2])(wendelstein::AbstractEmitterData *__hidden this);

//----- (00000000005E23D4) ----------------------------------------------------
// Alternative name is '_ZN11wendelstein19AbstractEmitterDataD1Ev'
void __fastcall wendelstein::AbstractEmitterData::~AbstractEmitterData(_QWORD *a1)
{
  char *v1; // x21
  char *v2; // x22
  char *v4; // x0
  std::__shared_weak_count *v5; // x20
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9

  v1 = a1[34];
  *a1 = off_D23AF0;
  if ( v1 )
  {
    v2 = a1[35];
    if ( v2 == v1 )
    {
      v4 = v1;
    }
    else
    {
      do
      {
        v5 = *(v2 - 1);
        v2 -= 16;
        if ( v5 )
        {
          v6 = (v5 + 8);
          do
            v7 = __ldaxr(v6);
          while ( __stlxr(v7 - 1, v6) );
          if ( !v7 )
          {
            (*(*v5 + 16LL))(v5);
            ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v5);
          }
        }
      }
      while ( v2 != v1 );
      v4 = a1[34];
    }
    a1[35] = v1;
    ___ZdlPv(v4);
  }
}
// D23AF0: using guessed type void (__fastcall *off_D23AF0[2])(wendelstein::AbstractEmitterData *__hidden this);

//----- (0000000000998FC8) ----------------------------------------------------
__int64 __fastcall wendelstein::AbstractEmitterData::setDatabindObjectFields(_QWORD *a1)
{
  unsigned __int8 v1; // w8
  unsigned __int8 v3; // w9
  char v4; // w9
  void *v5; // x10
  std::__shared_weak_count *v6; // x20
  void *v7; // x8
  unsigned __int64 *v8; // x8
  unsigned __int64 v9; // x9
  __int64 Instance; // x0

  v1 = atomic_load(&ZGVZN11wendelstein19AbstractEmitterData23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields);
  if ( (v1 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein19AbstractEmitterData23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields) )
  {
    unk_120C598 = 0;
    unk_120C5A0 = 0;
    ZZN11wendelstein19AbstractEmitterData23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields[0] = 0;
    ZZN11wendelstein19AbstractEmitterData23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields[1] = 0;
    str_120C590 = 0;
    unk_120C5A8 = 0u;
    str_120C5B8 = 0u;
    xmmword_120C5C8 = 0u;
    xmmword_120C5D8 = 0u;
    unk_120C5E8 = 0u;
    unk_120C5F8 = 0u;
    unk_120C608 = 0;
    ____cxa_atexit(__cxx_global_array_dtor, 0, &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein19AbstractEmitterData23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields);
  }
  a1[4] = ZZN11wendelstein19AbstractEmitterData23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields;
  v3 = atomic_load(&ZGVZN11wendelstein19AbstractEmitterData23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta);
  if ( (v3 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein19AbstractEmitterData23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta) )
  {
    ZZN11wendelstein19AbstractEmitterData23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta[0] = 0;
    ZZN11wendelstein19AbstractEmitterData23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta[1] = 0;
    unk_1211928 = 0;
    ____cxa_atexit(
      std::string::~string,
      ZZN11wendelstein19AbstractEmitterData23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta,
      &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein19AbstractEmitterData23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta);
  }
  v4 = ZZN11wendelstein19AbstractEmitterData23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta[0];
  v5 = unk_1211928;
  v6 = a1[10];
  a1[9] = 0;
  a1[10] = 0;
  if ( (v4 & 1) != 0 )
    v7 = v5;
  else
    v7 = ZZN11wendelstein19AbstractEmitterData23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta + 1;
  a1[6] = v7;
  if ( v6 )
  {
    v8 = (v6 + 8);
    do
      v9 = __ldaxr(v8);
    while ( __stlxr(v9 - 1, v8) );
    if ( !v9 )
    {
      (*(*v6 + 16LL))(v6);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v6);
    }
  }
  Instance = Databind::getInstance();
  (*(*Instance + 8LL))(Instance, a1);
  return 1;
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 120C580: using guessed type _QWORD ZZN11wendelstein19AbstractEmitterData23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields[2];
// 120C5C8: using guessed type __int128 xmmword_120C5C8;
// 120C5D8: using guessed type __int128 xmmword_120C5D8;
// 1211640: using guessed type __guard ZGVZN11wendelstein19AbstractEmitterData23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta;
// 1211918: using guessed type _QWORD ZZN11wendelstein19AbstractEmitterData23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta[2];

//----- (0000000000A1D48C) ----------------------------------------------------
_QWORD *wendelstein::AbstractEmitterData::getDatabindObjectDef()
{
  unsigned __int8 v0; // w8
  unsigned __int8 v1; // w9
  unsigned __int8 v2; // w8
  unsigned __int8 v3; // w8
  unsigned __int8 v4; // w8
  unsigned __int8 v5; // w8
  unsigned __int8 v6; // w8
  unsigned __int8 v7; // w8
  void *v9; // x8
  __int64 v10; // x8
  unsigned __int64 v11; // x2
  __int64 v12; // x8
  void (__fastcall ***Instance)(_QWORD, _QWORD *); // x0

  v0 = atomic_load(&ZGVZN11wendelstein19AbstractEmitterData20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein19AbstractEmitterData20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR) )
  {
    Databind::detail::getClassName(
      _PRETTY_FUNCTION____ZN11wendelstein19AbstractEmitterData20getDatabindObjectDefEv_44838203_a45f_46c9_9ec2_b0f70bb8a77f_990,
      &ZZN11wendelstein19AbstractEmitterData20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR);
    ____cxa_atexit(
      std::string::~string,
      &ZZN11wendelstein19AbstractEmitterData20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR,
      &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein19AbstractEmitterData20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR);
  }
  v1 = atomic_load(&ZGVZN11wendelstein19AbstractEmitterData20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME);
  if ( (v1 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein19AbstractEmitterData20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME) )
  {
    if ( (ZZN11wendelstein19AbstractEmitterData20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR & 1) != 0 )
      v9 = str_1211600;
    else
      v9 = &unk_12115F1;
    ZZN11wendelstein19AbstractEmitterData20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME = v9;
    ____cxa_guard_release(&ZGVZN11wendelstein19AbstractEmitterData20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME);
  }
  v2 = atomic_load(&ZGVZN11wendelstein19AbstractEmitterData20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF);
  if ( (v2 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein19AbstractEmitterData20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF) )
  {
    ZZN11wendelstein19AbstractEmitterData20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF = 0;
    ____cxa_guard_release(&ZGVZN11wendelstein19AbstractEmitterData20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF);
  }
  v3 = atomic_load(&ZGVZN11wendelstein19AbstractEmitterData20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH);
  if ( (v3 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein19AbstractEmitterData20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH) )
  {
    v10 = ZZN11wendelstein19AbstractEmitterData20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF;
    if ( ZZN11wendelstein19AbstractEmitterData20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF )
      v10 = *(ZZN11wendelstein19AbstractEmitterData20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF + 8LL);
    ZZN11wendelstein19AbstractEmitterData20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH = v10;
    ____cxa_guard_release(&ZGVZN11wendelstein19AbstractEmitterData20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH);
  }
  v4 = atomic_load(&ZGVZN11wendelstein19AbstractEmitterData20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH);
  if ( (v4 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein19AbstractEmitterData20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH) )
  {
    v12 = 0;
    while ( *(ZZN11wendelstein19AbstractEmitterData20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME + v12++) )
      ;
    ZZN11wendelstein19AbstractEmitterData20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH = Databind::detail::fnv1a_32(
                                                                                             ZZN11wendelstein19AbstractEmitterData20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME,
                                                                                             v12 - 1,
                                                                                             v11);
    ____cxa_guard_release(&ZGVZN11wendelstein19AbstractEmitterData20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH);
  }
  v5 = atomic_load(&ZGVZN11wendelstein19AbstractEmitterData20getDatabindObjectDefEvE15_databindObject);
  if ( (v5 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein19AbstractEmitterData20getDatabindObjectDefEvE15_databindObject) )
  {
    unk_120EAC8 = &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_934;
    ZZN11wendelstein19AbstractEmitterData20getDatabindObjectDefEvE15_databindObject[0] = ZZN11wendelstein19AbstractEmitterData20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME;
    ZZN11wendelstein19AbstractEmitterData20getDatabindObjectDefEvE15_databindObject[1] = ZZN11wendelstein19AbstractEmitterData20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH;
    unk_120EAB0 = ZZN11wendelstein19AbstractEmitterData20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF;
    unk_120EAB8 = 0;
    unk_120EAC0 = 0;
    unk_120EAD0 = 0u;
    unk_120EAE0 = 0u;
    unk_120EAA8 = ZZN11wendelstein19AbstractEmitterData20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH;
    unk_120EAF0 = 296;
    ____cxa_atexit(
      DatabindObject::~DatabindObject,
      ZZN11wendelstein19AbstractEmitterData20getDatabindObjectDefEvE15_databindObject,
      &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein19AbstractEmitterData20getDatabindObjectDefEvE15_databindObject);
  }
  v6 = atomic_load(&ZGVZN11wendelstein19AbstractEmitterData20getDatabindObjectDefEvE10_registrar);
  if ( (v6 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein19AbstractEmitterData20getDatabindObjectDefEvE10_registrar) )
  {
    Instance = Databind::Databind::getInstance();
    (**Instance)(Instance, ZZN11wendelstein19AbstractEmitterData20getDatabindObjectDefEvE15_databindObject);
    ____cxa_guard_release(&ZGVZN11wendelstein19AbstractEmitterData20getDatabindObjectDefEvE10_registrar);
  }
  if ( !ZZN11wendelstein19AbstractEmitterData20getDatabindObjectDefEvE19_initializingFields )
  {
    ZZN11wendelstein19AbstractEmitterData20getDatabindObjectDefEvE19_initializingFields = 1;
    v7 = atomic_load(&ZGVZN11wendelstein19AbstractEmitterData20getDatabindObjectDefEvE7_iField);
    if ( (v7 & 1) == 0 )
    {
      if ( ____cxa_guard_acquire(&ZGVZN11wendelstein19AbstractEmitterData20getDatabindObjectDefEvE7_iField) )
      {
        ZZN11wendelstein19AbstractEmitterData20getDatabindObjectDefEvE7_iField = wendelstein::AbstractEmitterData::setDatabindObjectFields(ZZN11wendelstein19AbstractEmitterData20getDatabindObjectDefEvE15_databindObject)
                                                                               & 1;
        ____cxa_guard_release(&ZGVZN11wendelstein19AbstractEmitterData20getDatabindObjectDefEvE7_iField);
      }
    }
  }
  return ZZN11wendelstein19AbstractEmitterData20getDatabindObjectDefEvE15_databindObject;
}
// A1D664: variable 'v11' is possibly undefined
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 120C490: using guessed type __guard ZGVZN11wendelstein19AbstractEmitterData20getDatabindObjectDefEvE10_registrar;
// 120D2A0: using guessed type __guard ZGVZN11wendelstein19AbstractEmitterData20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH;
// 120DE48: using guessed type __guard ZGVZN11wendelstein19AbstractEmitterData20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME;
// 120EA98: using guessed type _QWORD ZZN11wendelstein19AbstractEmitterData20getDatabindObjectDefEvE15_databindObject[2];
// 120FC88: using guessed type __guard ZGVZN11wendelstein19AbstractEmitterData20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH;

//
// Group: wendelsteinIEmitterComponent
// Total functions: 7
//

//----- (00000000009A9794) ----------------------------------------------------
_QWORD *wendelstein::IEmitterComponent::getDatabindObjectDef()
{
  unsigned __int8 v0; // w8
  unsigned __int8 v1; // w9
  unsigned __int8 v2; // w8
  unsigned __int8 v3; // w8
  unsigned __int8 v4; // w8
  unsigned __int8 v5; // w8
  unsigned __int8 v6; // w8
  unsigned __int8 v7; // w8
  Databind::detail *v9; // x8
  __int64 v10; // x8
  unsigned __int64 v11; // x2
  __int64 v12; // x8
  void (__fastcall ***Instance)(_QWORD, _QWORD *); // x0

  v0 = atomic_load(&ZGVZN11wendelstein17IEmitterComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein17IEmitterComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR) )
  {
    Databind::detail::getClassName(
      _PRETTY_FUNCTION____ZN11wendelstein17IEmitterComponent20getDatabindObjectDefEv_44838203_a45f_46c9_9ec2_b0f70bb8a77f_989,
      ZZN11wendelstein17IEmitterComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR);
    ____cxa_atexit(
      std::string::~string,
      ZZN11wendelstein17IEmitterComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR,
      &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein17IEmitterComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR);
  }
  v1 = atomic_load(&ZGVZN11wendelstein17IEmitterComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME);
  if ( (v1 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein17IEmitterComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME) )
  {
    if ( (ZZN11wendelstein17IEmitterComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR[0] & 1) != 0 )
      v9 = unk_120BDE0;
    else
      v9 = (ZZN11wendelstein17IEmitterComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR + 1);
    ZZN11wendelstein17IEmitterComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME = v9;
    ____cxa_guard_release(&ZGVZN11wendelstein17IEmitterComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME);
  }
  v2 = atomic_load(&ZGVZN11wendelstein17IEmitterComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF);
  if ( (v2 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein17IEmitterComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF) )
  {
    ZZN11wendelstein17IEmitterComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF = 0;
    ____cxa_guard_release(&ZGVZN11wendelstein17IEmitterComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF);
  }
  v3 = atomic_load(&ZGVZN11wendelstein17IEmitterComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH);
  if ( (v3 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein17IEmitterComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH) )
  {
    v10 = ZZN11wendelstein17IEmitterComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF;
    if ( ZZN11wendelstein17IEmitterComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF )
      v10 = *(ZZN11wendelstein17IEmitterComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF + 8LL);
    ZZN11wendelstein17IEmitterComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH = v10;
    ____cxa_guard_release(&ZGVZN11wendelstein17IEmitterComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH);
  }
  v4 = atomic_load(&ZGVZN11wendelstein17IEmitterComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH);
  if ( (v4 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein17IEmitterComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH) )
  {
    v12 = 0;
    while ( *(ZZN11wendelstein17IEmitterComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME + v12++) )
      ;
    ZZN11wendelstein17IEmitterComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH = Databind::detail::fnv1a_32(
                                                                                           ZZN11wendelstein17IEmitterComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME,
                                                                                           v12 - 1,
                                                                                           v11);
    ____cxa_guard_release(&ZGVZN11wendelstein17IEmitterComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH);
  }
  v5 = atomic_load(&ZGVZN11wendelstein17IEmitterComponent20getDatabindObjectDefEvE15_databindObject);
  if ( (v5 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein17IEmitterComponent20getDatabindObjectDefEvE15_databindObject) )
  {
    unk_1210BF0 = &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_934;
    ZZN11wendelstein17IEmitterComponent20getDatabindObjectDefEvE15_databindObject[0] = ZZN11wendelstein17IEmitterComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME;
    ZZN11wendelstein17IEmitterComponent20getDatabindObjectDefEvE15_databindObject[1] = ZZN11wendelstein17IEmitterComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH;
    unk_1210BD8 = ZZN11wendelstein17IEmitterComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF;
    unk_1210BE0 = 0;
    unk_1210BE8 = 0;
    unk_1210BF8 = 0u;
    unk_1210C08 = 0u;
    unk_1210BD0 = ZZN11wendelstein17IEmitterComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH;
    unk_1210C18 = 16;
    ____cxa_atexit(
      DatabindObject::~DatabindObject,
      ZZN11wendelstein17IEmitterComponent20getDatabindObjectDefEvE15_databindObject,
      &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein17IEmitterComponent20getDatabindObjectDefEvE15_databindObject);
  }
  v6 = atomic_load(&ZGVZN11wendelstein17IEmitterComponent20getDatabindObjectDefEvE10_registrar);
  if ( (v6 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein17IEmitterComponent20getDatabindObjectDefEvE10_registrar) )
  {
    Instance = Databind::Databind::getInstance();
    (**Instance)(Instance, ZZN11wendelstein17IEmitterComponent20getDatabindObjectDefEvE15_databindObject);
    ____cxa_guard_release(&ZGVZN11wendelstein17IEmitterComponent20getDatabindObjectDefEvE10_registrar);
  }
  if ( !ZZN11wendelstein17IEmitterComponent20getDatabindObjectDefEvE19_initializingFields )
  {
    ZZN11wendelstein17IEmitterComponent20getDatabindObjectDefEvE19_initializingFields = 1;
    v7 = atomic_load(&ZGVZN11wendelstein17IEmitterComponent20getDatabindObjectDefEvE7_iField);
    if ( (v7 & 1) == 0 )
    {
      if ( ____cxa_guard_acquire(&ZGVZN11wendelstein17IEmitterComponent20getDatabindObjectDefEvE7_iField) )
      {
        ZZN11wendelstein17IEmitterComponent20getDatabindObjectDefEvE7_iField = wendelstein::IEmitterComponent::setDatabindObjectFields(ZZN11wendelstein17IEmitterComponent20getDatabindObjectDefEvE15_databindObject)
                                                                             & 1;
        ____cxa_guard_release(&ZGVZN11wendelstein17IEmitterComponent20getDatabindObjectDefEvE7_iField);
      }
    }
  }
  return ZZN11wendelstein17IEmitterComponent20getDatabindObjectDefEvE15_databindObject;
}
// 9A996C: variable 'v11' is possibly undefined
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 120B130: using guessed type Databind::detail *ZZN11wendelstein17IEmitterComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME;
// 120B4B0: using guessed type __guard ZGVZN11wendelstein17IEmitterComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF;
// 120BDD0: using guessed type size_t ZZN11wendelstein17IEmitterComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR[2];
// 120BE08: using guessed type __guard ZGVZN11wendelstein17IEmitterComponent20getDatabindObjectDefEvE10_registrar;
// 120C7D0: using guessed type __guard ZGVZN11wendelstein17IEmitterComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH;
// 120CCC0: using guessed type __guard ZGVZN11wendelstein17IEmitterComponent20getDatabindObjectDefEvE15_databindObject;
// 120DE28: using guessed type __guard ZGVZN11wendelstein17IEmitterComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH;
// 120EAF8: using guessed type __guard ZGVZN11wendelstein17IEmitterComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME;
// 1210BC0: using guessed type _QWORD ZZN11wendelstein17IEmitterComponent20getDatabindObjectDefEvE15_databindObject[2];

//----- (00000000009E962C) ----------------------------------------------------
float wendelstein::IEmitterComponent::getMaxEmitterLifetime()
{
  return 0.0;
}

//----- (00000000009ED780) ----------------------------------------------------
float wendelstein::IEmitterComponent::getMaxParticleLifetime()
{
  return 0.0;
}

//----- (00000000009F4020) ----------------------------------------------------
__int64 wendelstein::IEmitterComponent::spawnCount()
{
  return 0;
}

//----- (0000000000A0DA18) ----------------------------------------------------
__int64 __fastcall wendelstein::IEmitterComponent::setDatabindObjectFields(_QWORD *a1)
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

  v1 = atomic_load(&ZGVZN11wendelstein17IEmitterComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields);
  if ( (v1 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein17IEmitterComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields) )
  {
    qword_1211448 = 0;
    dword_1211450 = 0;
    ZZN11wendelstein17IEmitterComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields = 0;
    qword_1211438 = 0;
    dword_1211440 = 0;
    unk_1211458 = 0u;
    str_1211468 = 0u;
    unk_1211478 = 0u;
    unk_1211488 = 0u;
    unk_1211498 = 0u;
    unk_12114A8 = 0u;
    unk_12114B8 = 0;
    ____cxa_atexit(__cxx_global_array_dtor_34, 0, &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein17IEmitterComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields);
  }
  a1[4] = &ZZN11wendelstein17IEmitterComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields;
  v3 = atomic_load(&ZGVZN11wendelstein17IEmitterComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta);
  if ( (v3 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein17IEmitterComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta) )
  {
    ZZN11wendelstein17IEmitterComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta = 0;
    unk_120C4C0 = 0;
    unk_120C4C8 = 0;
    ____cxa_atexit(
      std::string::~string,
      &ZZN11wendelstein17IEmitterComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta,
      &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein17IEmitterComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta);
  }
  v4 = ZZN11wendelstein17IEmitterComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta;
  v5 = unk_120C4C8;
  v6 = a1[10];
  a1[9] = 0;
  a1[10] = 0;
  if ( (v4 & 1) != 0 )
    v7 = v5;
  else
    v7 = &ZZN11wendelstein17IEmitterComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta + 1;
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
// 120B498: using guessed type __guard ZGVZN11wendelstein17IEmitterComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta;
// 120C4B8: using guessed type _QWORD ZZN11wendelstein17IEmitterComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta;
// 120C7D8: using guessed type __guard ZGVZN11wendelstein17IEmitterComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields;
// 1211430: using guessed type __int64 ZZN11wendelstein17IEmitterComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields;
// 1211438: using guessed type __int64;
// 1211440: using guessed type int dword_1211440;
// 1211448: using guessed type __int64 qword_1211448;
// 1211450: using guessed type int dword_1211450;

//----- (0000000000A527E0) ----------------------------------------------------
__int64 wendelstein::IEmitterComponent::isInfiniteEmitter()
{
  return 0;
}

//----- (0000000000A69810) ----------------------------------------------------
__int64 wendelstein::IEmitterComponent::getFeatureBits()
{
  return 0;
}

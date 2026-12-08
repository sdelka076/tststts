//
// Group: LaserParticleEmitterData
// Total functions: 6
//

//----- (000000000047A100) ----------------------------------------------------
_QWORD *LaserParticleEmitterData::getFactory()
{
  _QWORD *result; // x0

  result = `anonymous namespace'::s_factoryInstance;
  if ( !`anonymous namespace'::s_factoryInstance )
  {
    result = ___Znwm(8u);
    *result = off_D21F20;
    `anonymous namespace'::s_factoryInstance = result;
  }
  return result;
}
// D21F20: using guessed type void (__fastcall *off_D21F20[2])(wendelstein::IEmitterDataFactory *__hidden this);
// 11F0938: using guessed type __int64 `anonymous namespace'::s_factoryInstance;

//----- (00000000007714A8) ----------------------------------------------------
void __fastcall LaserParticleEmitterData::reflect(__int64 a1, __int64 a2, _QWORD *a3)
{
  void (__fastcall **v6)(Databind::AbstractDatabindReflect *__hidden); // [xsp+0h] [xbp-40h] BYREF
  char v7; // [xsp+8h] [xbp-38h]
  _QWORD *DatabindObjectDef; // [xsp+10h] [xbp-30h]
  __int64 v9; // [xsp+18h] [xbp-28h]

  v9 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  DatabindObjectDef = LaserParticleEmitterData::getDatabindObjectDef();
  v7 = 0;
  v6 = &off_D7E750;
  Databind::AbstractDatabindReflect::reflect(&v6, a1, a2, a3);
  wendelstein::MovieClipEmitterData::reflect(a1, a2, a3);
}
// D7E750: using guessed type void (__fastcall *off_D7E750)(Databind::AbstractDatabindReflect *__hidden this);

//----- (00000000009B47D8) ----------------------------------------------------
_QWORD *LaserParticleEmitterData::getDatabindObjectDef()
{
  unsigned __int8 v0; // w8
  unsigned __int8 v1; // w8
  unsigned __int8 v2; // w8
  unsigned __int8 v3; // w8
  unsigned __int8 v4; // w9
  unsigned __int8 v5; // w9
  unsigned __int8 v6; // w9
  unsigned __int8 v7; // w9
  void *v9; // x8
  __int64 v10; // x8
  unsigned __int64 v11; // x2
  __int64 v12; // x8
  void (__fastcall ***Instance)(_QWORD, _QWORD *); // x0

  v0 = atomic_load(&ZGVZN24LaserParticleEmitterData20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN24LaserParticleEmitterData20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR) )
  {
    Databind::detail::getClassName(
      _PRETTY_FUNCTION____ZN24LaserParticleEmitterData20getDatabindObjectDefEv_44838203_a45f_46c9_9ec2_b0f70bb8a77f_933,
      &ZZN24LaserParticleEmitterData20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR);
    ____cxa_atexit(
      std::string::~string,
      &ZZN24LaserParticleEmitterData20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR,
      &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN24LaserParticleEmitterData20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR);
  }
  v1 = atomic_load(&str_120EC58);
  if ( (v1 & 1) == 0 && ____cxa_guard_acquire(&str_120EC58) )
  {
    if ( (ZZN24LaserParticleEmitterData20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR & 1) != 0 )
      v9 = unk_120C088;
    else
      v9 = &unk_120C079;
    ZZN24LaserParticleEmitterData20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME = v9;
    ____cxa_guard_release(&str_120EC58);
  }
  v2 = atomic_load(&ZGVZN24LaserParticleEmitterData20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF);
  if ( (v2 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN24LaserParticleEmitterData20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF) )
  {
    ZZN24LaserParticleEmitterData20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF = wendelstein::MovieClipEmitterData::getDatabindObjectDef();
    ____cxa_guard_release(&ZGVZN24LaserParticleEmitterData20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF);
  }
  v3 = atomic_load(&ZGVZN24LaserParticleEmitterData20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH);
  if ( (v3 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN24LaserParticleEmitterData20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH) )
  {
    v10 = ZZN24LaserParticleEmitterData20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF;
    if ( ZZN24LaserParticleEmitterData20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF )
      v10 = *(ZZN24LaserParticleEmitterData20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF + 8LL);
    ZZN24LaserParticleEmitterData20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH = v10;
    ____cxa_guard_release(&ZGVZN24LaserParticleEmitterData20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH);
  }
  v4 = atomic_load(&ZGVZN24LaserParticleEmitterData20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH);
  if ( (v4 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN24LaserParticleEmitterData20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH) )
  {
    v12 = 0;
    while ( *(ZZN24LaserParticleEmitterData20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME + v12++) )
      ;
    ZZN24LaserParticleEmitterData20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH = Databind::detail::fnv1a_32(
                                                                                     ZZN24LaserParticleEmitterData20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME,
                                                                                     v12 - 1,
                                                                                     v11);
    ____cxa_guard_release(&ZGVZN24LaserParticleEmitterData20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH);
  }
  v5 = atomic_load(&ZGVZN24LaserParticleEmitterData20getDatabindObjectDefEvE15_databindObject);
  if ( (v5 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN24LaserParticleEmitterData20getDatabindObjectDefEvE15_databindObject) )
  {
    ZZN24LaserParticleEmitterData20getDatabindObjectDefEvE15_databindObject = ZZN24LaserParticleEmitterData20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME;
    unk_120CBE8 = ZZN24LaserParticleEmitterData20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH;
    unk_120CC10 = &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_934;
    unk_120CBF8 = ZZN24LaserParticleEmitterData20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF;
    unk_120CC00 = 0;
    unk_120CC08 = 0;
    unk_120CC18 = 0u;
    unk_120CC28 = 0u;
    unk_120CBF0 = ZZN24LaserParticleEmitterData20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH;
    dword_120CC38 = 1056;
    ____cxa_atexit(
      DatabindObject::~DatabindObject,
      &ZZN24LaserParticleEmitterData20getDatabindObjectDefEvE15_databindObject,
      &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN24LaserParticleEmitterData20getDatabindObjectDefEvE15_databindObject);
  }
  v6 = atomic_load(&ZGVZN24LaserParticleEmitterData20getDatabindObjectDefEvE10_registrar);
  if ( (v6 & 1) == 0 && ____cxa_guard_acquire(&ZGVZN24LaserParticleEmitterData20getDatabindObjectDefEvE10_registrar) )
  {
    Instance = Databind::Databind::getInstance();
    (**Instance)(Instance, &ZZN24LaserParticleEmitterData20getDatabindObjectDefEvE15_databindObject);
    ____cxa_guard_release(&ZGVZN24LaserParticleEmitterData20getDatabindObjectDefEvE10_registrar);
  }
  if ( !ZZN24LaserParticleEmitterData20getDatabindObjectDefEvE19_initializingFields )
  {
    ZZN24LaserParticleEmitterData20getDatabindObjectDefEvE19_initializingFields = 1;
    v7 = atomic_load(&ZGVZN24LaserParticleEmitterData20getDatabindObjectDefEvE7_iField);
    if ( (v7 & 1) == 0 )
    {
      if ( ____cxa_guard_acquire(&ZGVZN24LaserParticleEmitterData20getDatabindObjectDefEvE7_iField) )
      {
        ZZN24LaserParticleEmitterData20getDatabindObjectDefEvE7_iField = LaserParticleEmitterData::setDatabindObjectFields(
                                                                           &ZZN24LaserParticleEmitterData20getDatabindObjectDefEvE15_databindObject,
                                                                           ZZN24LaserParticleEmitterData20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH)
                                                                       & 1;
        ____cxa_guard_release(&ZGVZN24LaserParticleEmitterData20getDatabindObjectDefEvE7_iField);
      }
    }
  }
  return &ZZN24LaserParticleEmitterData20getDatabindObjectDefEvE15_databindObject;
}
// 9B49B0: variable 'v11' is possibly undefined
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 120AE28: using guessed type __guard ZGVZN24LaserParticleEmitterData20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH;
// 120AE88: using guessed type __guard ZGVZN24LaserParticleEmitterData20getDatabindObjectDefEvE10_registrar;
// 120B488: using guessed type __guard ZGVZN24LaserParticleEmitterData20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF;
// 120C070: using guessed type __guard ZGVZN24LaserParticleEmitterData20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR;
// 120CBE0: using guessed type _QWORD ZZN24LaserParticleEmitterData20getDatabindObjectDefEvE15_databindObject;
// 120CC38: using guessed type int dword_120CC38;
// 120EC58: using guessed type __guard str_120EC58;
// 120EDA8: using guessed type __guard ZGVZN24LaserParticleEmitterData20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH;

//----- (00000000009CC854) ----------------------------------------------------
void __fastcall LaserParticleEmitterData::~LaserParticleEmitterData(_QWORD *a1)
{
  *a1 = off_D499E0;
  String::~String((a1 + 130));
  wendelstein::MovieClipEmitterData::~MovieClipEmitterData(a1);
  ___ZdlPv(a1);
}
// D499E0: using guessed type void (__fastcall *off_D499E0[2])(LaserParticleEmitterData *__hidden this);

//----- (00000000009FF254) ----------------------------------------------------
__int64 __fastcall LaserParticleEmitterData::setDatabindObjectFields(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int8 v2; // w8
  unsigned __int8 v4; // w9
  void *v5; // x8
  const char **v6; // x21
  char *v7; // x20
  char *v8; // x0
  _QWORD *v9; // x0
  std::__shared_weak_count *v10; // x20
  unsigned __int64 *v11; // x8
  unsigned __int64 v12; // x9
  __int64 Instance; // x0
  unsigned __int64 v16; // x2
  unsigned int v17; // w0

  v2 = atomic_load(&ZGVZN24LaserParticleEmitterData23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields);
  if ( (v2 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN24LaserParticleEmitterData23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields) )
  {
    ZZN24LaserParticleEmitterData23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields = "enemyVersion";
    v17 = Databind::detail::fnv1a_32("enemyVersion", 12, v16);
    unk_120DD10 = 3;
    unk_120DD18 = 1040;
    unk_120DD20 = 0;
    unk_120DDA8 = 0;
    unk_120DDB0 = 0;
    unk_120DD90 = 0;
    unk_120DD98 = 0;
    unk_120DD88 = a2;
    unk_120DDA0 = 0;
    unk_120DD28 = 0u;
    unk_120DD38 = 0u;
    unk_120DD48 = 0u;
    unk_120DD58 = 0u;
    unk_120DD68 = 0u;
    unk_120DD78 = 0u;
    unk_120DDB8 = 0u;
    unk_120DDC8 = 0u;
    unk_120DDD8 = 0u;
    unk_120DDE8 = 0u;
    unk_120DDF8 = 0u;
    unk_120DD08 = v17 ^ a2;
    unk_120DE08 = 0u;
    unk_120DE18 = 0;
    ____cxa_atexit(__cxx_global_array_dtor_62, 0, &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN24LaserParticleEmitterData23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields);
  }
  a1[4] = &ZZN24LaserParticleEmitterData23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields;
  v4 = atomic_load(&ZGVZN24LaserParticleEmitterData23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta);
  if ( (v4 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN24LaserParticleEmitterData23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta) )
  {
    ZZN24LaserParticleEmitterData23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta[0] = 0;
    ZZN24LaserParticleEmitterData23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta[1] = 0;
    unk_120C630 = 0;
    ____cxa_atexit(
      std::string::~string,
      ZZN24LaserParticleEmitterData23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta,
      &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN24LaserParticleEmitterData23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta);
  }
  if ( (ZZN24LaserParticleEmitterData23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta[0] & 1) != 0 )
    v5 = unk_120C630;
  else
    v5 = ZZN24LaserParticleEmitterData23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta + 1;
  a1[6] = v5;
  v6 = ___Znwm(0x18u);
  *v6 = "DefaultObjectFactory";
  v7 = ___Znwm(8u);
  *v7 = &off_D7C670;
  v6[1] = v7;
  v8 = ___Znwm(0x20u);
  *(v8 + 2) = 0;
  *(v8 + 3) = v7;
  *v8 = &off_D77F60;
  *(v8 + 1) = 0;
  v6[2] = v8;
  v9 = ___Znwm(0x20u);
  *v9 = &off_D75D98;
  v9[1] = 0;
  v9[2] = 0;
  v9[3] = v6;
  v10 = a1[10];
  a1[9] = v6;
  a1[10] = v9;
  if ( v10 )
  {
    v11 = (v10 + 8);
    do
      v12 = __ldaxr(v11);
    while ( __stlxr(v12 - 1, v11) );
    if ( !v12 )
    {
      (*(*v10 + 16LL))(v10);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v10);
    }
  }
  Instance = Databind::getInstance();
  (*(*Instance + 8LL))(Instance, a1);
  return 1;
}
// 9FF3A0: variable 'v16' is possibly undefined
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// D75D98: using guessed type _UNKNOWN *off_D75D98;
// D77F60: using guessed type _UNKNOWN *off_D77F60;
// D7C670: using guessed type void (__fastcall *off_D7C670)(Databind::IDatabindObjectTypeTraits *__hidden this);
// 120C620: using guessed type _QWORD ZZN24LaserParticleEmitterData23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta[2];
// 120CA38: using guessed type __guard ZGVZN24LaserParticleEmitterData23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta;
// 120DD00: using guessed type _QWORD ZZN24LaserParticleEmitterData23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields;
// 120E4B8: using guessed type __guard ZGVZN24LaserParticleEmitterData23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields;

//----- (0000000000A547C8) ----------------------------------------------------
void __fastcall LaserParticleEmitterData::~LaserParticleEmitterData(_QWORD *a1)
{
  *a1 = off_D499E0;
  String::~String((a1 + 130));
  wendelstein::MovieClipEmitterData::~MovieClipEmitterData(a1);
}
// D499E0: using guessed type void (__fastcall *off_D499E0[2])(LaserParticleEmitterData *__hidden this);

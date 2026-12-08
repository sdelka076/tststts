//
// Group: wendelsteinSimpleGroundComponent
// Total functions: 7
//

//----- (00000000002A3098) ----------------------------------------------------
__int64 wendelstein::SimpleGroundComponent::getFeatureBits()
{
  return 0;
}

//----- (00000000005F36C0) ----------------------------------------------------
void __fastcall wendelstein::SimpleGroundComponent::applyConstraint(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // x9
  __int64 v4; // x8
  float *v5; // x11
  __int64 v6; // x12
  float v7; // s0

  if ( a2 == a3 )
    return;
  v3 = (a3 - a2 - 36) / 0x24uLL + 1;
  if ( v3 < 2 )
  {
    v4 = a2;
    do
    {
LABEL_13:
      if ( *(v4 + 8) < 0.0 )
        *(v4 + 8) = 0;
      v4 += 36;
    }
    while ( a3 != v4 );
    return;
  }
  v4 = a2 + 36 * (v3 & 0xFFFFFFFFFFFFFFELL);
  v5 = (a2 + 44);
  v6 = v3 & 0xFFFFFFFFFFFFFFELL;
  do
  {
    v7 = *v5;
    if ( *(v5 - 9) < 0.0 )
      *(v5 - 9) = 0.0;
    if ( v7 < 0.0 )
      *v5 = 0.0;
    v6 -= 2;
    v5 += 18;
  }
  while ( v6 );
  if ( v3 != (v3 & 0xFFFFFFFFFFFFFFELL) )
    goto LABEL_13;
}

//----- (0000000000A10004) ----------------------------------------------------
__int64 __usercall wendelstein::SimpleGroundComponent::clone@<X0>(__int64 a1@<X0>, _QWORD *a2@<X8>)
{
  __int64 v4; // x0
  __int64 result; // x0

  v4 = ___Znwm(0x28u);
  *(v4 + 8) = 0;
  *(v4 + 16) = 0;
  *v4 = off_D7D090;
  *(v4 + 32) = *(a1 + 8);
  a2[1] = v4;
  *(v4 + 24) = off_D23CD0;
  result = v4 + 24;
  *a2 = result;
  return result;
}
// D23CD0: using guessed type __int64 (__fastcall *off_D23CD0[3])(wendelstein::SimpleGroundComponent *__hidden this);
// D7D090: using guessed type __int64 (__fastcall *off_D7D090[3])();

//----- (0000000000A206C4) ----------------------------------------------------
void __usercall wendelstein::SimpleGroundComponent::name(__int64 a1@<X8>)
{
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  *a1 = 24;
  strcpy((a1 + 1), "SimpleGround");
}

//----- (0000000000A3FC04) ----------------------------------------------------
_QWORD *wendelstein::SimpleGroundComponent::getDatabindObjectDef()
{
  unsigned __int8 v0; // w8
  unsigned __int8 v1; // w8
  unsigned __int8 v2; // w8
  unsigned __int8 v3; // w8
  unsigned __int8 v4; // w9
  unsigned __int8 v5; // w9
  unsigned __int8 v6; // w9
  unsigned __int8 v7; // w9
  Databind::detail *v9; // x8
  __int64 v10; // x8
  unsigned __int64 v11; // x2
  __int64 v12; // x8
  void (__fastcall ***Instance)(_QWORD, _QWORD *); // x0

  v0 = atomic_load(&ZGVZN11wendelstein21SimpleGroundComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein21SimpleGroundComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR) )
  {
    Databind::detail::getClassName(
      _PRETTY_FUNCTION____ZN11wendelstein21SimpleGroundComponent20getDatabindObjectDefEv_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13871,
      &ZZN11wendelstein21SimpleGroundComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR);
    ____cxa_atexit(
      std::string::~string,
      &ZZN11wendelstein21SimpleGroundComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR,
      &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein21SimpleGroundComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR);
  }
  v1 = atomic_load(&ZGVZN11wendelstein21SimpleGroundComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME);
  if ( (v1 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein21SimpleGroundComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME) )
  {
    if ( (ZZN11wendelstein21SimpleGroundComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR & 1) != 0 )
      v9 = unk_120B148;
    else
      v9 = &unk_120B139;
    str_120C3F8 = v9;
    ____cxa_guard_release(&ZGVZN11wendelstein21SimpleGroundComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME);
  }
  v2 = atomic_load(&ZGVZN11wendelstein21SimpleGroundComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF);
  if ( (v2 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein21SimpleGroundComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF) )
  {
    ZZN11wendelstein21SimpleGroundComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF = wendelstein::IEmitterComponent::getDatabindObjectDef();
    ____cxa_guard_release(&ZGVZN11wendelstein21SimpleGroundComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF);
  }
  v3 = atomic_load(&ZGVZN11wendelstein21SimpleGroundComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH);
  if ( (v3 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein21SimpleGroundComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH) )
  {
    v10 = ZZN11wendelstein21SimpleGroundComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF;
    if ( ZZN11wendelstein21SimpleGroundComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF )
      v10 = *(ZZN11wendelstein21SimpleGroundComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF + 8LL);
    ZZN11wendelstein21SimpleGroundComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH = v10;
    ____cxa_guard_release(&ZGVZN11wendelstein21SimpleGroundComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH);
  }
  v4 = atomic_load(&ZGVZN11wendelstein21SimpleGroundComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH);
  if ( (v4 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein21SimpleGroundComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH) )
  {
    v12 = 0;
    while ( *(str_120C3F8 + v12++) )
      ;
    ZZN11wendelstein21SimpleGroundComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH = Databind::detail::fnv1a_32(
                                                                                               str_120C3F8,
                                                                                               v12 - 1,
                                                                                               v11);
    ____cxa_guard_release(&ZGVZN11wendelstein21SimpleGroundComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH);
  }
  v5 = atomic_load(&ZGVZN11wendelstein21SimpleGroundComponent20getDatabindObjectDefEvE15_databindObject);
  if ( (v5 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein21SimpleGroundComponent20getDatabindObjectDefEvE15_databindObject) )
  {
    ZZN11wendelstein21SimpleGroundComponent20getDatabindObjectDefEvE15_databindObject[0] = str_120C3F8;
    ZZN11wendelstein21SimpleGroundComponent20getDatabindObjectDefEvE15_databindObject[1] = ZZN11wendelstein21SimpleGroundComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH;
    unk_1210C60 = &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13830;
    unk_1210C48 = ZZN11wendelstein21SimpleGroundComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF;
    unk_1210C50 = 0;
    unk_1210C58 = 0;
    unk_1210C68 = 0u;
    unk_1210C78 = 0u;
    unk_1210C40 = ZZN11wendelstein21SimpleGroundComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH;
    unk_1210C88 = 16;
    ____cxa_atexit(
      DatabindObject::~DatabindObject,
      ZZN11wendelstein21SimpleGroundComponent20getDatabindObjectDefEvE15_databindObject,
      &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein21SimpleGroundComponent20getDatabindObjectDefEvE15_databindObject);
  }
  v6 = atomic_load(&ZGVZN11wendelstein21SimpleGroundComponent20getDatabindObjectDefEvE10_registrar);
  if ( (v6 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein21SimpleGroundComponent20getDatabindObjectDefEvE10_registrar) )
  {
    Instance = Databind::Databind::getInstance();
    (**Instance)(Instance, ZZN11wendelstein21SimpleGroundComponent20getDatabindObjectDefEvE15_databindObject);
    ____cxa_guard_release(&ZGVZN11wendelstein21SimpleGroundComponent20getDatabindObjectDefEvE10_registrar);
  }
  if ( !ZZN11wendelstein21SimpleGroundComponent20getDatabindObjectDefEvE19_initializingFields )
  {
    ZZN11wendelstein21SimpleGroundComponent20getDatabindObjectDefEvE19_initializingFields = 1;
    v7 = atomic_load(&ZGVZN11wendelstein21SimpleGroundComponent20getDatabindObjectDefEvE7_iField);
    if ( (v7 & 1) == 0 )
    {
      if ( ____cxa_guard_acquire(&ZGVZN11wendelstein21SimpleGroundComponent20getDatabindObjectDefEvE7_iField) )
      {
        ZZN11wendelstein21SimpleGroundComponent20getDatabindObjectDefEvE7_iField = wendelstein::SimpleGroundComponent::setDatabindObjectFields(ZZN11wendelstein21SimpleGroundComponent20getDatabindObjectDefEvE15_databindObject)
                                                                                 & 1;
        ____cxa_guard_release(&ZGVZN11wendelstein21SimpleGroundComponent20getDatabindObjectDefEvE7_iField);
      }
    }
  }
  return ZZN11wendelstein21SimpleGroundComponent20getDatabindObjectDefEvE15_databindObject;
}
// A3FDDC: variable 'v11' is possibly undefined
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 120B260: using guessed type __guard ZGVZN11wendelstein21SimpleGroundComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME;
// 120C3F8: using guessed type Databind::detail *str_120C3F8;
// 120D0C0: using guessed type __guard ZGVZN11wendelstein21SimpleGroundComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH;
// 120DC68: using guessed type __guard ZGVZN11wendelstein21SimpleGroundComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH;
// 1210C30: using guessed type _QWORD ZZN11wendelstein21SimpleGroundComponent20getDatabindObjectDefEvE15_databindObject[2];
// 12119A8: using guessed type __guard ZGVZN11wendelstein21SimpleGroundComponent20getDatabindObjectDefEvE10_registrar;

//----- (0000000000A540C8) ----------------------------------------------------
__int64 wendelstein::SimpleGroundComponent::getCategory()
{
  return 1;
}

//----- (0000000000A59744) ----------------------------------------------------
__int64 __fastcall wendelstein::SimpleGroundComponent::setDatabindObjectFields(_QWORD *a1)
{
  unsigned __int8 v1; // w8
  unsigned __int8 v3; // w9
  void *v4; // x8
  const char **v5; // x21
  char *v6; // x20
  char *v7; // x0
  _QWORD *v8; // x0
  std::__shared_weak_count *v9; // x20
  unsigned __int64 *v10; // x8
  unsigned __int64 v11; // x9
  __int64 Instance; // x0

  v1 = atomic_load(&ZGVZN11wendelstein21SimpleGroundComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields);
  if ( (v1 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein21SimpleGroundComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields) )
  {
    unk_120C9B8 = 0;
    str_120C9C0 = 0;
    ZZN11wendelstein21SimpleGroundComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields = 0;
    unk_120C9A8 = 0;
    unk_120C9B0 = 0;
    unk_120C9C8 = 0u;
    unk_120C9D8 = 0u;
    unk_120C9E8 = 0u;
    unk_120C9F8 = 0u;
    unk_120CA08 = 0u;
    unk_120CA18 = 0u;
    str_120CA28 = 0;
    ____cxa_atexit(__cxx_global_array_dtor_56, 0, &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein21SimpleGroundComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields);
  }
  a1[4] = &ZZN11wendelstein21SimpleGroundComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields;
  v3 = atomic_load(&ZGVZN11wendelstein21SimpleGroundComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta);
  if ( (v3 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein21SimpleGroundComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta) )
  {
    ZZN11wendelstein21SimpleGroundComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta[0] = 0;
    ZZN11wendelstein21SimpleGroundComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta[1] = 0;
    unk_1211968 = 0;
    ____cxa_atexit(
      std::string::~string,
      ZZN11wendelstein21SimpleGroundComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta,
      &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein21SimpleGroundComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta);
  }
  if ( (ZZN11wendelstein21SimpleGroundComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta[0] & 1) != 0 )
    v4 = unk_1211968;
  else
    v4 = ZZN11wendelstein21SimpleGroundComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta + 1;
  a1[6] = v4;
  v5 = ___Znwm(0x18u);
  *v5 = "DefaultObjectFactory";
  v6 = ___Znwm(8u);
  *v6 = &off_D7BC40;
  v5[1] = v6;
  v7 = ___Znwm(0x20u);
  *(v7 + 2) = 0;
  *(v7 + 3) = v6;
  *v7 = &off_D7AF10;
  *(v7 + 1) = 0;
  v5[2] = v7;
  v8 = ___Znwm(0x20u);
  *v8 = &off_D75D98;
  v8[1] = 0;
  v8[2] = 0;
  v8[3] = v5;
  v9 = a1[10];
  a1[9] = v5;
  a1[10] = v8;
  if ( v9 )
  {
    v10 = (v9 + 8);
    do
      v11 = __ldaxr(v10);
    while ( __stlxr(v11 - 1, v10) );
    if ( !v11 )
    {
      (*(*v9 + 16LL))(v9);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v9);
    }
  }
  Instance = Databind::getInstance();
  (*(*Instance + 8LL))(Instance, a1);
  return 1;
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// D75D98: using guessed type _UNKNOWN *off_D75D98;
// D7AF10: using guessed type _UNKNOWN *off_D7AF10;
// D7BC40: using guessed type void (__fastcall *off_D7BC40)(Databind::IDatabindObjectTypeTraits *__hidden this);
// 120C9A0: using guessed type _QWORD ZZN11wendelstein21SimpleGroundComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields;
// 120ED10: using guessed type __guard ZGVZN11wendelstein21SimpleGroundComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields;
// 12107B8: using guessed type __guard ZGVZN11wendelstein21SimpleGroundComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta;
// 1211958: using guessed type _QWORD ZZN11wendelstein21SimpleGroundComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta[2];

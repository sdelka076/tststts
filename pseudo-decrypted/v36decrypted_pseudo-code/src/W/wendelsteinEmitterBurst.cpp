//
// Group: wendelsteinEmitterBurst
// Total functions: 2
//

//----- (00000000009E2A5C) ----------------------------------------------------
_QWORD *wendelstein::EmitterBurst::getDatabindObjectDef()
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

  v0 = atomic_load(&ZGVZN11wendelstein12EmitterBurst20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein12EmitterBurst20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR) )
  {
    Databind::detail::getClassName(
      _PRETTY_FUNCTION____ZN11wendelstein12EmitterBurst20getDatabindObjectDefEv_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13853,
      &ZZN11wendelstein12EmitterBurst20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR);
    ____cxa_atexit(
      std::string::~string,
      &ZZN11wendelstein12EmitterBurst20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR,
      &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein12EmitterBurst20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR);
  }
  v1 = atomic_load(&ZGVZN11wendelstein12EmitterBurst20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME);
  if ( (v1 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein12EmitterBurst20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME) )
  {
    if ( (ZZN11wendelstein12EmitterBurst20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR & 1) != 0 )
      v9 = unk_120C728;
    else
      v9 = &unk_120C719;
    ZZN11wendelstein12EmitterBurst20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME = v9;
    ____cxa_guard_release(&ZGVZN11wendelstein12EmitterBurst20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME);
  }
  v2 = atomic_load(&ZGVZN11wendelstein12EmitterBurst20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF);
  if ( (v2 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein12EmitterBurst20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF) )
  {
    ZZN11wendelstein12EmitterBurst20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF = 0;
    ____cxa_guard_release(&ZGVZN11wendelstein12EmitterBurst20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF);
  }
  v3 = atomic_load(&ZGVZN11wendelstein12EmitterBurst20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH);
  if ( (v3 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein12EmitterBurst20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH) )
  {
    v10 = ZZN11wendelstein12EmitterBurst20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF;
    if ( ZZN11wendelstein12EmitterBurst20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF )
      v10 = *(ZZN11wendelstein12EmitterBurst20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF + 8LL);
    ZZN11wendelstein12EmitterBurst20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH = v10;
    ____cxa_guard_release(&ZGVZN11wendelstein12EmitterBurst20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH);
  }
  v4 = atomic_load(&ZGVZN11wendelstein12EmitterBurst20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH);
  if ( (v4 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein12EmitterBurst20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH) )
  {
    v12 = 0;
    while ( *(ZZN11wendelstein12EmitterBurst20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME + v12++) )
      ;
    ZZN11wendelstein12EmitterBurst20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH = Databind::detail::fnv1a_32(
                                                                                      ZZN11wendelstein12EmitterBurst20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME,
                                                                                      v12 - 1,
                                                                                      v11);
    ____cxa_guard_release(&ZGVZN11wendelstein12EmitterBurst20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH);
  }
  v5 = atomic_load(&ZGVZN11wendelstein12EmitterBurst20getDatabindObjectDefEvE15_databindObject);
  if ( (v5 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein12EmitterBurst20getDatabindObjectDefEvE15_databindObject) )
  {
    unk_120E430 = &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13830;
    ZZN11wendelstein12EmitterBurst20getDatabindObjectDefEvE15_databindObject[0] = ZZN11wendelstein12EmitterBurst20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME;
    ZZN11wendelstein12EmitterBurst20getDatabindObjectDefEvE15_databindObject[1] = ZZN11wendelstein12EmitterBurst20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH;
    unk_120E418 = ZZN11wendelstein12EmitterBurst20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF;
    unk_120E420 = 0;
    unk_120E428 = 0;
    unk_120E438 = 0u;
    unk_120E448 = 0u;
    unk_120E410 = ZZN11wendelstein12EmitterBurst20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH;
    unk_120E458 = 8;
    ____cxa_atexit(
      DatabindObject::~DatabindObject,
      ZZN11wendelstein12EmitterBurst20getDatabindObjectDefEvE15_databindObject,
      &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein12EmitterBurst20getDatabindObjectDefEvE15_databindObject);
  }
  v6 = atomic_load(&ZGVZN11wendelstein12EmitterBurst20getDatabindObjectDefEvE10_registrar);
  if ( (v6 & 1) == 0 && ____cxa_guard_acquire(&ZGVZN11wendelstein12EmitterBurst20getDatabindObjectDefEvE10_registrar) )
  {
    Instance = Databind::Databind::getInstance();
    (**Instance)(Instance, ZZN11wendelstein12EmitterBurst20getDatabindObjectDefEvE15_databindObject);
    ____cxa_guard_release(&ZGVZN11wendelstein12EmitterBurst20getDatabindObjectDefEvE10_registrar);
  }
  if ( !ZZN11wendelstein12EmitterBurst20getDatabindObjectDefEvE19_initializingFields )
  {
    ZZN11wendelstein12EmitterBurst20getDatabindObjectDefEvE19_initializingFields = 1;
    v7 = atomic_load(&ZGVZN11wendelstein12EmitterBurst20getDatabindObjectDefEvE7_iField);
    if ( (v7 & 1) == 0 )
    {
      if ( ____cxa_guard_acquire(&ZGVZN11wendelstein12EmitterBurst20getDatabindObjectDefEvE7_iField) )
      {
        ZZN11wendelstein12EmitterBurst20getDatabindObjectDefEvE7_iField = wendelstein::EmitterBurst::setDatabindObjectFields(
                                                                            ZZN11wendelstein12EmitterBurst20getDatabindObjectDefEvE15_databindObject,
                                                                            ZZN11wendelstein12EmitterBurst20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH)
                                                                        & 1;
        ____cxa_guard_release(&ZGVZN11wendelstein12EmitterBurst20getDatabindObjectDefEvE7_iField);
      }
    }
  }
  return ZZN11wendelstein12EmitterBurst20getDatabindObjectDefEvE15_databindObject;
}
// 9E2C34: variable 'v11' is possibly undefined
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 120B230: using guessed type __guard ZGVZN11wendelstein12EmitterBurst20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF;
// 120BF38: using guessed type __guard ZGVZN11wendelstein12EmitterBurst20getDatabindObjectDefEvE10_registrar;
// 120C3A0: using guessed type Databind::detail *ZZN11wendelstein12EmitterBurst20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME;
// 120CB90: using guessed type char ZGVZN11wendelstein12EmitterBurst20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH;
// 120DC70: using guessed type __guard ZGVZN11wendelstein12EmitterBurst20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR;
// 120E400: using guessed type _QWORD ZZN11wendelstein12EmitterBurst20getDatabindObjectDefEvE15_databindObject[2];
// 120ED08: using guessed type __guard ZGVZN11wendelstein12EmitterBurst20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME;

//----- (0000000000A368E0) ----------------------------------------------------
__int64 __fastcall wendelstein::EmitterBurst::setDatabindObjectFields(_QWORD *a1, unsigned __int64 a2)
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
  unsigned __int64 v18; // x2
  unsigned int v19; // w0

  v2 = atomic_load(&ZGVZN11wendelstein12EmitterBurst23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields);
  if ( (v2 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein12EmitterBurst23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields) )
  {
    ZZN11wendelstein12EmitterBurst23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields = "t";
    v17 = Databind::detail::fnv1a_32("t", 1, v16);
    unk_1211740 = 2;
    unk_1211748 = 0;
    unk_1211750 = 0;
    unk_1211738 = v17 ^ a2;
    str_1211758 = 0u;
    str_1211768 = 0u;
    unk_1211778 = 0u;
    unk_1211788 = 0u;
    unk_1211798 = 0u;
    unk_12117A8 = 0u;
    unk_12117B8 = a2;
    str_12117C0 = "c";
    v19 = Databind::detail::fnv1a_32("c", 1, v18);
    unk_12117D0 = 1;
    dword_12117E0 = 0;
    unk_12117D8 = 4;
    unk_12117C8 = v19 ^ a2;
    unk_1211838 = 0u;
    unk_12117E8 = 0u;
    unk_12117F8 = 0u;
    unk_1211808 = 0u;
    unk_1211818 = 0u;
    unk_1211828 = 0u;
    unk_1211868 = 0;
    unk_1211870 = 0;
    unk_1211850 = 0;
    unk_1211858 = 0;
    unk_1211848 = a2;
    unk_1211860 = 0;
    unk_1211878 = 0u;
    unk_1211888 = 0u;
    unk_1211898 = 0u;
    unk_12118A8 = 0u;
    unk_12118B8 = 0u;
    unk_12118C8 = 0u;
    unk_12118D8 = 0;
    ____cxa_atexit(__cxx_global_array_dtor_36, 0, &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein12EmitterBurst23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields);
  }
  a1[4] = &ZZN11wendelstein12EmitterBurst23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields;
  v4 = atomic_load(&ZGVZN11wendelstein12EmitterBurst23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta);
  if ( (v4 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein12EmitterBurst23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta) )
  {
    str_12116A0[0] = 0;
    str_12116A0[1] = 0;
    unk_12116B0 = 0;
    ____cxa_atexit(std::string::~string, str_12116A0, &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein12EmitterBurst23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta);
  }
  if ( (str_12116A0[0] & 1) != 0 )
    v5 = unk_12116B0;
  else
    v5 = str_12116A0 + 1;
  a1[6] = v5;
  v6 = ___Znwm(0x18u);
  *v6 = "DefaultObjectFactory";
  v7 = ___Znwm(8u);
  *v7 = &off_D79BC8;
  v6[1] = v7;
  v8 = ___Znwm(0x20u);
  *(v8 + 2) = 0;
  *(v8 + 3) = v7;
  *v8 = &off_D79798;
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
// A36A30: variable 'v16' is possibly undefined
// A36A7C: variable 'v18' is possibly undefined
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// D75D98: using guessed type _UNKNOWN *off_D75D98;
// D79798: using guessed type _UNKNOWN *off_D79798;
// D79BC8: using guessed type void (__fastcall *off_D79BC8)(Databind::IDatabindObjectTypeTraits *__hidden this);
// 120ECD0: using guessed type __guard ZGVZN11wendelstein12EmitterBurst23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta;
// 12116A0: using guessed type _QWORD str_12116A0[2];
// 12117E0: using guessed type int dword_12117E0;

//
// Group: wendelsteinVortexComponent
// Total functions: 7
//

//----- (0000000000743BE8) ----------------------------------------------------
__int64 wendelstein::VortexComponent::getFeatureBits()
{
  return 0;
}

//----- (00000000008F6CD8) ----------------------------------------------------
void __fastcall wendelstein::VortexComponent::applyForces(
        float *a1,
        __int64 *a2,
        __int64 *a3,
        long double a4,
        long double a5,
        long double a6,
        double a7,
        long double a8)
{
  long double v11; // q0
  float v12; // s8
  float v13; // w9
  float v14; // s1
  int v15; // w9
  float32x2_t *v16; // x0
  float32x2_t *v17; // x0
  __int64 v18; // x9
  __int64 v19; // x9
  __int64 v20; // [xsp+0h] [xbp-A0h] BYREF
  int v21; // [xsp+8h] [xbp-98h]
  _BYTE v22[64]; // [xsp+10h] [xbp-90h] BYREF
  __int64 v23; // [xsp+50h] [xbp-50h] BYREF
  int v24; // [xsp+58h] [xbp-48h]
  __int64 v25; // [xsp+60h] [xbp-40h] BYREF
  float v26; // [xsp+68h] [xbp-38h]

  LODWORD(a6) = 1.0;
  LODWORD(a5) = 0;
  v11 = CubicBezier<float>::solveValue(a1 + 3, a4, a5, a6, 0.0001, a8);
  if ( a2 != a3 )
  {
    v12 = (a1[10] + ((a1[9] + ((a1[8] + (a1[7] * *&v11)) * *&v11)) * *&v11)) * 0.1;
    do
    {
      v13 = *(a2 + 2);
      v25 = *a2;
      v26 = v13;
      v14 = v13;
      v15 = *(a2 + 5);
      v23 = *(a2 + 12);
      v21 = 1065353216;
      v20 = 0;
      v24 = v15;
      xMatrix44::createRotation(&v20, v22, v12 / (v14 + 0.01));
      v16 = xMatrix44::operator float *(v22);
      xMatrix44::transformVector3f(v16, &v25);
      v17 = xMatrix44::operator float *(v22);
      xMatrix44::transformVector3f(v17, &v23);
      v18 = v23;
      *(a2 + 5) = v24;
      *(a2 + 12) = v18;
      v19 = v25;
      *(a2 + 2) = v26;
      *a2 = v19;
      a2 = (a2 + 36);
    }
    while ( a2 != a3 );
  }
}
// 770D14: using guessed type __int64 __fastcall xMatrix44::operator float *(_QWORD);

//----- (000000000099D87C) ----------------------------------------------------
void __usercall wendelstein::VortexComponent::name(__int64 a1@<X8>)
{
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  *a1 = 12;
  strcpy((a1 + 1), "Vortex");
}

//----- (00000000009F7EC4) ----------------------------------------------------
__int64 __fastcall wendelstein::VortexComponent::setDatabindObjectFields(_QWORD *a1, unsigned __int64 a2)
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

  v2 = atomic_load(&ZGVZN11wendelstein15VortexComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields);
  if ( (v2 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein15VortexComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields) )
  {
    ZZN11wendelstein15VortexComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields = "strength";
    v17 = Databind::detail::fnv1a_32("strength", 8, v16);
    unk_120BE38 = 0;
    unk_120BE28 = 13;
    unk_120BE30 = 12;
    unk_120BE40 = 0u;
    unk_120BE50 = 0u;
    unk_120BE20 = v17 ^ a2;
    unk_120BE60 = 0;
    unk_120BE68 = BezierInterpolator<float>::getDatabindObjectDef();
    str_120BE70 = 0u;
    unk_120BE80 = 0u;
    unk_120BE90 = 0u;
    unk_120BED0 = 0u;
    unk_120BEE0 = 0u;
    unk_120BEF0 = 0u;
    unk_120BF00 = 0u;
    unk_120BF10 = 0u;
    unk_120BEC0 = 0;
    unk_120BEC8 = 0;
    str_120BEA8 = 0;
    unk_120BEB0 = 0;
    unk_120BEA0 = a2;
    unk_120BEB8 = 0;
    xmmword_120BF20 = 0u;
    unk_120BF30 = 0;
    ____cxa_atexit(__cxx_global_array_dtor_54, 0, &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein15VortexComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields);
  }
  a1[4] = &ZZN11wendelstein15VortexComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields;
  v4 = atomic_load(&ZGVZN11wendelstein15VortexComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta);
  if ( (v4 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein15VortexComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta) )
  {
    ZZN11wendelstein15VortexComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta = 0;
    unk_120CA70 = 0;
    unk_120CA78 = 0;
    ____cxa_atexit(
      std::string::~string,
      &ZZN11wendelstein15VortexComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta,
      &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein15VortexComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta);
  }
  if ( (ZZN11wendelstein15VortexComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta & 1) != 0 )
    v5 = unk_120CA78;
  else
    v5 = &unk_120CA69;
  a1[6] = v5;
  v6 = ___Znwm(0x18u);
  *v6 = "DefaultObjectFactory";
  v7 = ___Znwm(8u);
  *v7 = &off_D7A498;
  v6[1] = v7;
  v8 = ___Znwm(0x20u);
  *(v8 + 2) = 0;
  *(v8 + 3) = v7;
  *v8 = &off_D7B1A0;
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
// 9F8010: variable 'v16' is possibly undefined
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// D75D98: using guessed type _UNKNOWN *off_D75D98;
// D7A498: using guessed type void (__fastcall *off_D7A498)(Databind::IDatabindObjectTypeTraits *__hidden this);
// D7B1A0: using guessed type _UNKNOWN *off_D7B1A0;
// 120BE18: using guessed type _QWORD ZZN11wendelstein15VortexComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields;
// 120BF20: using guessed type __int128 xmmword_120BF20;

//----- (0000000000A3A63C) ----------------------------------------------------
__int64 wendelstein::VortexComponent::getCategory()
{
  return 1;
}

//----- (0000000000A4DFE4) ----------------------------------------------------
_QWORD *wendelstein::VortexComponent::getDatabindObjectDef()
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

  v0 = atomic_load(&ZGVZN11wendelstein15VortexComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein15VortexComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR) )
  {
    Databind::detail::getClassName(
      _PRETTY_FUNCTION____ZN11wendelstein15VortexComponent20getDatabindObjectDefEv_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13872,
      &ZZN11wendelstein15VortexComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR);
    ____cxa_atexit(
      std::string::~string,
      &ZZN11wendelstein15VortexComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR,
      &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein15VortexComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR);
  }
  v1 = atomic_load(&ZGVZN11wendelstein15VortexComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME);
  if ( (v1 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein15VortexComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME) )
  {
    if ( (ZZN11wendelstein15VortexComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR & 1) != 0 )
      v9 = str_120B730;
    else
      v9 = &str_120B721;
    ZZN11wendelstein15VortexComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME = v9;
    ____cxa_guard_release(&ZGVZN11wendelstein15VortexComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME);
  }
  v2 = atomic_load(&ZGVZN11wendelstein15VortexComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF);
  if ( (v2 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein15VortexComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF) )
  {
    ZZN11wendelstein15VortexComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF = wendelstein::IEmitterComponent::getDatabindObjectDef();
    ____cxa_guard_release(&ZGVZN11wendelstein15VortexComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF);
  }
  v3 = atomic_load(&str_120DC40);
  if ( (v3 & 1) == 0 && ____cxa_guard_acquire(&str_120DC40) )
  {
    v10 = ZZN11wendelstein15VortexComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF;
    if ( ZZN11wendelstein15VortexComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF )
      v10 = *(ZZN11wendelstein15VortexComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF + 8LL);
    ZZN11wendelstein15VortexComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH = v10;
    ____cxa_guard_release(&str_120DC40);
  }
  v4 = atomic_load(&ZGVZN11wendelstein15VortexComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH);
  if ( (v4 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein15VortexComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH) )
  {
    v12 = 0;
    while ( *(ZZN11wendelstein15VortexComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME + v12++) )
      ;
    ZZN11wendelstein15VortexComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH = Databind::detail::fnv1a_32(
                                                                                         ZZN11wendelstein15VortexComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME,
                                                                                         v12 - 1,
                                                                                         v11);
    ____cxa_guard_release(&ZGVZN11wendelstein15VortexComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH);
  }
  v5 = atomic_load(&ZGVZN11wendelstein15VortexComponent20getDatabindObjectDefEvE15_databindObject);
  if ( (v5 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein15VortexComponent20getDatabindObjectDefEvE15_databindObject) )
  {
    ZZN11wendelstein15VortexComponent20getDatabindObjectDefEvE15_databindObject = ZZN11wendelstein15VortexComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME;
    str_1211568 = ZZN11wendelstein15VortexComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH;
    unk_1211590 = &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13830;
    unk_1211578 = ZZN11wendelstein15VortexComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF;
    unk_1211580 = 0;
    str_1211588 = 0;
    unk_1211598 = 0u;
    unk_12115A8 = 0u;
    unk_1211570 = ZZN11wendelstein15VortexComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH;
    unk_12115B8 = 72;
    ____cxa_atexit(
      DatabindObject::~DatabindObject,
      &ZZN11wendelstein15VortexComponent20getDatabindObjectDefEvE15_databindObject,
      &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein15VortexComponent20getDatabindObjectDefEvE15_databindObject);
  }
  v6 = atomic_load(&ZGVZN11wendelstein15VortexComponent20getDatabindObjectDefEvE10_registrar);
  if ( (v6 & 1) == 0 && ____cxa_guard_acquire(&ZGVZN11wendelstein15VortexComponent20getDatabindObjectDefEvE10_registrar) )
  {
    Instance = Databind::Databind::getInstance();
    (**Instance)(Instance, &ZZN11wendelstein15VortexComponent20getDatabindObjectDefEvE15_databindObject);
    ____cxa_guard_release(&ZGVZN11wendelstein15VortexComponent20getDatabindObjectDefEvE10_registrar);
  }
  if ( !ZZN11wendelstein15VortexComponent20getDatabindObjectDefEvE19_initializingFields )
  {
    ZZN11wendelstein15VortexComponent20getDatabindObjectDefEvE19_initializingFields = 1;
    v7 = atomic_load(&ZGVZN11wendelstein15VortexComponent20getDatabindObjectDefEvE7_iField);
    if ( (v7 & 1) == 0 )
    {
      if ( ____cxa_guard_acquire(&ZGVZN11wendelstein15VortexComponent20getDatabindObjectDefEvE7_iField) )
      {
        ZZN11wendelstein15VortexComponent20getDatabindObjectDefEvE7_iField = wendelstein::VortexComponent::setDatabindObjectFields(
                                                                               &ZZN11wendelstein15VortexComponent20getDatabindObjectDefEvE15_databindObject,
                                                                               ZZN11wendelstein15VortexComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH)
                                                                           & 1;
        ____cxa_guard_release(&ZGVZN11wendelstein15VortexComponent20getDatabindObjectDefEvE7_iField);
      }
    }
  }
  return &ZZN11wendelstein15VortexComponent20getDatabindObjectDefEvE15_databindObject;
}
// A4E1BC: variable 'v11' is possibly undefined
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 120B100: using guessed type __guard ZGVZN11wendelstein15VortexComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME;
// 120D5C0: using guessed type unsigned __int64 ZZN11wendelstein15VortexComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH;
// 120D5F0: using guessed type __guard ZGVZN11wendelstein15VortexComponent20getDatabindObjectDefEvE7_iField;
// 120DC40: using guessed type __guard str_120DC40;
// 120E368: using guessed type __guard ZGVZN11wendelstein15VortexComponent20getDatabindObjectDefEvE15_databindObject;
// 12112F0: using guessed type char ZGVZN11wendelstein15VortexComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH;
// 1211560: using guessed type _QWORD ZZN11wendelstein15VortexComponent20getDatabindObjectDefEvE15_databindObject;
// 12116D0: using guessed type char ZGVZN11wendelstein15VortexComponent20getDatabindObjectDefEvE10_registrar;

//----- (0000000000A5F1D0) ----------------------------------------------------
long double __usercall wendelstein::VortexComponent::clone@<Q0>(__int64 a1@<X0>, _QWORD *a2@<X8>)
{
  __int64 v4; // x0
  long double result; // q0
  __int64 v6; // x9
  __int128 v7; // q1
  __int128 v8; // q2

  v4 = ___Znwm(0x60u);
  *(v4 + 8) = 0;
  *(v4 + 16) = 0;
  *v4 = off_D7F630;
  *(v4 + 32) = *(a1 + 8);
  *(v4 + 24) = off_D4F930;
  result = *(a1 + 12);
  v6 = *(a1 + 60);
  v7 = *(a1 + 44);
  v8 = *(a1 + 28);
  *(v4 + 36) = result;
  *(v4 + 84) = v6;
  *(v4 + 68) = v7;
  *(v4 + 52) = v8;
  *a2 = v4 + 24;
  a2[1] = v4;
  return result;
}
// D4F930: using guessed type __int64 (__fastcall *off_D4F930[3])(wendelstein::VortexComponent *__hidden this);
// D7F630: using guessed type __int64 (__fastcall *off_D7F630[3])();

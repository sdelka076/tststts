//
// Group: wendelsteinDragComponent
// Total functions: 7
//

//----- (000000000047C918) ----------------------------------------------------
void __fastcall wendelstein::DragComponent::applyForces(
        float *a1,
        __int64 a2,
        __int64 a3,
        float32x2_t *a4,
        float32x2_t *a5,
        long double a6,
        long double a7,
        long double a8,
        double a9,
        long double a10)
{
  long double v15; // q0
  __int64 v16; // x22
  float32x2_t *v17; // x21
  float v18; // s10
  float32x2_t v19; // d11
  float v20; // s12
  float v21; // s9
  float v22; // s0
  float v23; // s8
  float v24; // s0
  float v25; // s0
  unsigned __int64 v26; // d1
  float v27; // s0
  bool v28; // zf

  LODWORD(a8) = 1.0;
  LODWORD(a7) = 0;
  v15 = CubicBezier<float>::solveValue(a1 + 3, a6, a7, a8, 0.0001, a10);
  if ( a4 != a5 && a2 != a3 )
  {
    v16 = a3 - 36;
    v17 = (a5 - 12);
    v18 = (a1[10] + ((a1[9] + ((a1[8] + (a1[7] * *&v15)) * *&v15)) * *&v15)) * 0.5;
    do
    {
      v19.n64_u64[0] = vsub_f32(*(a2 + 12), *a2).n64_u64[0];
      v20 = *(a2 + 20) - *(a2 + 8);
      v21 = vaddv_f32(vmul_f32(v19, v19)) + (v20 * v20);
      if ( v21 > 0.00001 )
      {
        v22 = Utility::sqrt(v21);
        if ( v22 != 0.0 )
        {
          v23 = v22;
          v24 = Utility::sqrt(v21);
          v25 = ((v24 * v24) * v18) / v23;
          v26 = vmla_n_f32(a4->n64_u64[0], v19, v25).n64_u64[0];
          v27 = a4[1].n64_f32[0] + (v25 * v20);
          a4->n64_u64[0] = v26;
          a4[1].n64_f32[0] = v27;
        }
      }
      if ( v17 == a4 )
        break;
      v28 = v16 == a2;
      a2 += 36;
      a4 = (a4 + 12);
    }
    while ( !v28 );
  }
}

//----- (00000000007BBC30) ----------------------------------------------------
__int64 wendelstein::DragComponent::getFeatureBits()
{
  return 1;
}

//----- (000000000097EE64) ----------------------------------------------------
__int64 wendelstein::DragComponent::getCategory()
{
  return 1;
}

//----- (00000000009A2D00) ----------------------------------------------------
_QWORD *wendelstein::DragComponent::getDatabindObjectDef()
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

  v0 = atomic_load(&ZGVZN11wendelstein13DragComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein13DragComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR) )
  {
    Databind::detail::getClassName(
      _PRETTY_FUNCTION____ZN11wendelstein13DragComponent20getDatabindObjectDefEv_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13878,
      ZZN11wendelstein13DragComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR);
    ____cxa_atexit(
      std::string::~string,
      ZZN11wendelstein13DragComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR,
      &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein13DragComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR);
  }
  v1 = atomic_load(&ZGVZN11wendelstein13DragComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME);
  if ( (v1 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein13DragComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME) )
  {
    if ( (ZZN11wendelstein13DragComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR[0] & 1) != 0 )
      v9 = str_120E818;
    else
      v9 = (ZZN11wendelstein13DragComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR + 1);
    ZZN11wendelstein13DragComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME = v9;
    ____cxa_guard_release(&ZGVZN11wendelstein13DragComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME);
  }
  v2 = atomic_load(&str_12116D8);
  if ( (v2 & 1) == 0 && ____cxa_guard_acquire(&str_12116D8) )
  {
    ZZN11wendelstein13DragComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF = wendelstein::IEmitterComponent::getDatabindObjectDef();
    ____cxa_guard_release(&str_12116D8);
  }
  v3 = atomic_load(&ZGVZN11wendelstein13DragComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH);
  if ( (v3 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein13DragComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH) )
  {
    v10 = ZZN11wendelstein13DragComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF;
    if ( ZZN11wendelstein13DragComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF )
      v10 = *(ZZN11wendelstein13DragComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF + 8LL);
    ZZN11wendelstein13DragComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH = v10;
    ____cxa_guard_release(&ZGVZN11wendelstein13DragComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH);
  }
  v4 = atomic_load(&ZGVZN11wendelstein13DragComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH);
  if ( (v4 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein13DragComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH) )
  {
    v12 = 0;
    while ( *(ZZN11wendelstein13DragComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME + v12++) )
      ;
    ZZN11wendelstein13DragComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH = Databind::detail::fnv1a_32(
                                                                                       ZZN11wendelstein13DragComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME,
                                                                                       v12 - 1,
                                                                                       v11);
    ____cxa_guard_release(&ZGVZN11wendelstein13DragComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH);
  }
  v5 = atomic_load(&ZGVZN11wendelstein13DragComponent20getDatabindObjectDefEvE15_databindObject);
  if ( (v5 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein13DragComponent20getDatabindObjectDefEvE15_databindObject) )
  {
    ZZN11wendelstein13DragComponent20getDatabindObjectDefEvE15_databindObject[0] = ZZN11wendelstein13DragComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME;
    ZZN11wendelstein13DragComponent20getDatabindObjectDefEvE15_databindObject[1] = ZZN11wendelstein13DragComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH;
    unk_120D308 = &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13830;
    str_120D2F0 = ZZN11wendelstein13DragComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF;
    unk_120D2F8 = 0;
    dword_120D300 = 0;
    unk_120D310 = 0u;
    str_120D320 = 0u;
    unk_120D2E8 = ZZN11wendelstein13DragComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH;
    unk_120D330 = 72;
    ____cxa_atexit(
      DatabindObject::~DatabindObject,
      ZZN11wendelstein13DragComponent20getDatabindObjectDefEvE15_databindObject,
      &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein13DragComponent20getDatabindObjectDefEvE15_databindObject);
  }
  v6 = atomic_load(&ZGVZN11wendelstein13DragComponent20getDatabindObjectDefEvE10_registrar);
  if ( (v6 & 1) == 0 && ____cxa_guard_acquire(&ZGVZN11wendelstein13DragComponent20getDatabindObjectDefEvE10_registrar) )
  {
    Instance = Databind::Databind::getInstance();
    (**Instance)(Instance, ZZN11wendelstein13DragComponent20getDatabindObjectDefEvE15_databindObject);
    ____cxa_guard_release(&ZGVZN11wendelstein13DragComponent20getDatabindObjectDefEvE10_registrar);
  }
  if ( !ZZN11wendelstein13DragComponent20getDatabindObjectDefEvE19_initializingFields )
  {
    ZZN11wendelstein13DragComponent20getDatabindObjectDefEvE19_initializingFields = 1;
    v7 = atomic_load(&ZGVZN11wendelstein13DragComponent20getDatabindObjectDefEvE7_iField);
    if ( (v7 & 1) == 0 )
    {
      if ( ____cxa_guard_acquire(&ZGVZN11wendelstein13DragComponent20getDatabindObjectDefEvE7_iField) )
      {
        ZZN11wendelstein13DragComponent20getDatabindObjectDefEvE7_iField = wendelstein::DragComponent::setDatabindObjectFields(
                                                                             ZZN11wendelstein13DragComponent20getDatabindObjectDefEvE15_databindObject,
                                                                             ZZN11wendelstein13DragComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH)
                                                                         & 1;
        ____cxa_guard_release(&ZGVZN11wendelstein13DragComponent20getDatabindObjectDefEvE7_iField);
      }
    }
  }
  return ZZN11wendelstein13DragComponent20getDatabindObjectDefEvE15_databindObject;
}
// 9A2ED8: variable 'v11' is possibly undefined
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 120B740: using guessed type Databind::detail *ZZN11wendelstein13DragComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME;
// 120C3B8: using guessed type __guard ZGVZN11wendelstein13DragComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR;
// 120C3D8: using guessed type __guard ZGVZN11wendelstein13DragComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH;
// 120D2D8: using guessed type _QWORD ZZN11wendelstein13DragComponent20getDatabindObjectDefEvE15_databindObject[2];
// 120D300: using guessed type int dword_120D300;
// 120E498: using guessed type unsigned __int64 ZZN11wendelstein13DragComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH;
// 120E808: using guessed type size_t ZZN11wendelstein13DragComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR[2];
// 1210BB0: using guessed type __guard ZGVZN11wendelstein13DragComponent20getDatabindObjectDefEvE15_databindObject;
// 1211390: using guessed type __guard ZGVZN11wendelstein13DragComponent20getDatabindObjectDefEvE7_iField;
// 12116C0: using guessed type __guard ZGVZN11wendelstein13DragComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME;
// 12116D8: using guessed type __guard str_12116D8;
// 1211728: using guessed type __guard ZGVZN11wendelstein13DragComponent20getDatabindObjectDefEvE10_registrar;

//----- (0000000000A1AEEC) ----------------------------------------------------
__int64 __fastcall wendelstein::DragComponent::setDatabindObjectFields(_QWORD *a1, unsigned __int64 a2)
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

  v2 = atomic_load(&ZGVZN11wendelstein13DragComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields);
  if ( (v2 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein13DragComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields) )
  {
    ZZN11wendelstein13DragComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields = "dragCoeffecient";
    v17 = Databind::detail::fnv1a_32("dragCoeffecient", 15, v16);
    unk_120D6D8 = 0;
    unk_120D6C8 = 13;
    unk_120D6D0 = 12;
    unk_120D6E0 = 0u;
    unk_120D6F0 = 0u;
    unk_120D6C0 = v17 ^ a2;
    unk_120D700 = 0;
    unk_120D708 = BezierInterpolator<float>::getDatabindObjectDef();
    unk_120D710 = 0u;
    unk_120D720 = 0u;
    str_120D730 = 0u;
    unk_120D770 = 0u;
    str_120D780 = 0u;
    unk_120D790 = 0u;
    unk_120D7A0 = 0u;
    unk_120D7B0 = 0u;
    qword_120D760 = 0;
    dword_120D768 = 0;
    unk_120D748 = 0;
    unk_120D750 = 0;
    unk_120D740 = a2;
    dword_120D758 = 0;
    unk_120D7C0 = 0u;
    unk_120D7D0 = 0;
    ____cxa_atexit(__cxx_global_array_dtor_47, 0, &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein13DragComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields);
  }
  a1[4] = &ZZN11wendelstein13DragComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields;
  v4 = atomic_load(&ZGVZN11wendelstein13DragComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta);
  if ( (v4 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein13DragComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta) )
  {
    ZZN11wendelstein13DragComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta = 0;
    unk_12106A0 = 0;
    unk_12106A8 = 0;
    ____cxa_atexit(
      std::string::~string,
      &ZZN11wendelstein13DragComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta,
      &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein13DragComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta);
  }
  if ( (ZZN11wendelstein13DragComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta & 1) != 0 )
    v5 = unk_12106A8;
  else
    v5 = &ZZN11wendelstein13DragComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta + 1;
  a1[6] = v5;
  v6 = ___Znwm(0x18u);
  *v6 = "DefaultObjectFactory";
  v7 = ___Znwm(8u);
  *v7 = &off_D78638;
  v6[1] = v7;
  v8 = ___Znwm(0x20u);
  *(v8 + 2) = 0;
  *(v8 + 3) = v7;
  *v8 = &off_D7C158;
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
// A1B038: variable 'v16' is possibly undefined
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// D75D98: using guessed type _UNKNOWN *off_D75D98;
// D78638: using guessed type void (__fastcall *off_D78638)(Databind::IDatabindObjectTypeTraits *__hidden this);
// D7C158: using guessed type _UNKNOWN *off_D7C158;
// 120D6B8: using guessed type _QWORD ZZN11wendelstein13DragComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields;
// 120D758: using guessed type int dword_120D758;
// 120D760: using guessed type __int64 qword_120D760;
// 120D768: using guessed type int dword_120D768;
// 120EDA0: using guessed type __guard ZGVZN11wendelstein13DragComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta;
// 1210698: using guessed type _QWORD ZZN11wendelstein13DragComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta;

//----- (0000000000A55928) ----------------------------------------------------
void __usercall wendelstein::DragComponent::name(__int64 a1@<X8>)
{
  *a1 = 0;
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  *a1 = 8;
  strcpy((a1 + 1), "Drag");
}

//----- (0000000000A70A8C) ----------------------------------------------------
long double __usercall wendelstein::DragComponent::clone@<Q0>(__int64 a1@<X0>, _QWORD *a2@<X8>)
{
  __int64 v4; // x0
  long double result; // q0
  __int64 v6; // x9
  __int128 v7; // q1
  __int128 v8; // q2

  v4 = ___Znwm(0x60u);
  *(v4 + 8) = 0;
  *(v4 + 16) = 0;
  *v4 = off_D7D790;
  *(v4 + 32) = *(a1 + 8);
  *(v4 + 24) = off_D62E40;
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
// D62E40: using guessed type __int64 (__fastcall *off_D62E40[3])(wendelstein::DragComponent *__hidden this);
// D7D790: using guessed type __int64 (__fastcall *off_D7D790[3])();

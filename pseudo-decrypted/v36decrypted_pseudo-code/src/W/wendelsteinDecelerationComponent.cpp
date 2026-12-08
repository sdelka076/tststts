//
// Group: wendelsteinDecelerationComponent
// Total functions: 7
//

//----- (000000000024B21C) ----------------------------------------------------
void __fastcall wendelstein::DecelerationComponent::applyForces(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        long double a4,
        long double a5,
        double a6,
        double a7,
        long double a8)
{
  long double v8; // q8
  float v9; // s9
  long double v13; // q0
  float32x2_t v14; // d11
  float v15; // s3
  float v16; // s9
  float32x2_t v17; // d12
  float v18; // s13
  bool v19; // nf
  float v20; // s4
  int8x8_t v21; // d0
  int8x8_t v22; // d3
  int v23; // w8
  unsigned __int64 v24; // d0
  float v25; // s1
  float32x2_t v26; // d1
  float v27; // s2
  float32x2_t v28; // d3
  float32x2_t v29; // d15
  float v30; // s4
  float v31; // s14
  float v32; // s0
  float v33; // s0
  float v34; // s0

  LODWORD(v8) = 1.0;
  v9 = *&a5;
  LODWORD(a5) = 0;
  v13 = CubicBezier<float>::solveValue((a1 + 12), a4, a5, v8, 0.0001, a8);
  if ( a2 != a3 )
  {
    v14.n64_u64[0] = vmla_n_f32(
                       *(a1 + 64),
                       vmla_n_f32(*(a1 + 52), vmla_n_f32(*(a1 + 40), *(a1 + 28), *&v13), *&v13),
                       *&v13).n64_u64[0];
    v15 = v9 * v9;
    v16 = *(a1 + 72) + ((*(a1 + 60) + ((*(a1 + 48) + (*(a1 + 36) * *&v13)) * *&v13)) * *&v13);
    v17.n64_u64[0] = vmul_n_f32(v14, v15).n64_u64[0];
    v18 = v15 * v16;
    do
    {
      v26.n64_u64[0] = *a2;
      v27 = *(a2 + 8);
      v28.n64_u64[0] = vsub_f32(*a2, *(a2 + 12)).n64_u64[0];
      v29.n64_u64[0] = vmul_f32(v28, v14).n64_u64[0];
      v30 = v27 - *(a2 + 20);
      v31 = v30 * v16;
      v32 = vaddv_f32(vmul_f32(v29, v29)) + (v31 * v31);
      if ( v32 > 0.00001 )
      {
        v33 = Utility::sqrt(v32);
        v26.n64_u64[0] = *a2;
        v27 = *(a2 + 8);
        v34 = 1.0 / v33;
        v29.n64_u64[0] = vmul_n_f32(v29, v34).n64_u64[0];
        v31 = v34 * v31;
        v28.n64_u64[0] = vsub_f32(*a2, *(a2 + 12)).n64_u64[0];
        v30 = v27 - *(a2 + 20);
      }
      v19 = v30 < 0.0;
      v20 = v30 - (v18 * v31);
      v21.n64_u64[0] = vcltz_f32(v28).n64_u64[0];
      v22.n64_u64[0] = vmls_f32(v28, v17, v29).n64_u64[0];
      v23 = v19;
      v24 = vsub_f32(v26, vbic_s8(v22, veor_s8(v21, vcltz_f32(v22)))).n64_u64[0];
      if ( v23 != v20 < 0.0 )
        v25 = 0.0;
      else
        v25 = v20;
      *(a2 + 12) = v24;
      *(a2 + 20) = v27 - v25;
      a2 += 36;
    }
    while ( a3 != a2 );
  }
}
// 24B26C: variable 'v8' is possibly undefined

//----- (0000000000455898) ----------------------------------------------------
__int64 wendelstein::DecelerationComponent::getFeatureBits()
{
  return 0;
}

//----- (0000000000994DD8) ----------------------------------------------------
long double __usercall wendelstein::DecelerationComponent::clone@<Q0>(__int64 a1@<X0>, _QWORD *a2@<X8>)
{
  __int64 v4; // x0
  __int128 v5; // q1
  __int128 v6; // q2
  long double result; // q0
  __int64 v8; // x9
  __int128 v9; // q1
  __int128 v10; // q2

  v4 = ___Znwm(0x90u);
  *(v4 + 8) = 0;
  *(v4 + 16) = 0;
  *v4 = off_D78C18;
  *(v4 + 32) = *(a1 + 8);
  *(v4 + 24) = off_D34AB8;
  v5 = *(a1 + 28);
  v6 = *(a1 + 44);
  *(v4 + 36) = *(a1 + 12);
  *(v4 + 52) = v5;
  *(v4 + 68) = v6;
  result = *(a1 + 60);
  v8 = *(a1 + 108);
  v9 = *(a1 + 92);
  v10 = *(a1 + 76);
  *(v4 + 84) = result;
  *(v4 + 132) = v8;
  *(v4 + 116) = v9;
  *(v4 + 100) = v10;
  *a2 = v4 + 24;
  a2[1] = v4;
  return result;
}
// D34AB8: using guessed type __int64 (__fastcall *off_D34AB8[3])(wendelstein::DecelerationComponent *__hidden this);
// D78C18: using guessed type __int64 (__fastcall *off_D78C18[3])();

//----- (00000000009E1DDC) ----------------------------------------------------
_QWORD *wendelstein::DecelerationComponent::getDatabindObjectDef()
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

  v0 = atomic_load(&ZGVZN11wendelstein21DecelerationComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein21DecelerationComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR) )
  {
    Databind::detail::getClassName(
      _PRETTY_FUNCTION____ZN11wendelstein21DecelerationComponent20getDatabindObjectDefEv_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13883,
      &ZZN11wendelstein21DecelerationComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR);
    ____cxa_atexit(
      std::string::~string,
      &ZZN11wendelstein21DecelerationComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR,
      &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein21DecelerationComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR);
  }
  v1 = atomic_load(&ZGVZN11wendelstein21DecelerationComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME);
  if ( (v1 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein21DecelerationComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME) )
  {
    if ( (ZZN11wendelstein21DecelerationComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR & 1) != 0 )
      v9 = unk_120D0D8;
    else
      v9 = (&ZZN11wendelstein21DecelerationComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR + 1);
    ZZN11wendelstein21DecelerationComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME = v9;
    ____cxa_guard_release(&ZGVZN11wendelstein21DecelerationComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME);
  }
  v2 = atomic_load(&ZGVZN11wendelstein21DecelerationComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF);
  if ( (v2 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein21DecelerationComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF) )
  {
    ZZN11wendelstein21DecelerationComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF = wendelstein::IEmitterComponent::getDatabindObjectDef();
    ____cxa_guard_release(&ZGVZN11wendelstein21DecelerationComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF);
  }
  v3 = atomic_load(&ZGVZN11wendelstein21DecelerationComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH);
  if ( (v3 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein21DecelerationComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH) )
  {
    v10 = ZZN11wendelstein21DecelerationComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF;
    if ( ZZN11wendelstein21DecelerationComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF )
      v10 = *(ZZN11wendelstein21DecelerationComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF + 8LL);
    ZZN11wendelstein21DecelerationComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH = v10;
    ____cxa_guard_release(&ZGVZN11wendelstein21DecelerationComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH);
  }
  v4 = atomic_load(&ZGVZN11wendelstein21DecelerationComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH);
  if ( (v4 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein21DecelerationComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH) )
  {
    v12 = 0;
    while ( *(ZZN11wendelstein21DecelerationComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME + v12++) )
      ;
    ZZN11wendelstein21DecelerationComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH = Databind::detail::fnv1a_32(
                                                                                               ZZN11wendelstein21DecelerationComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME,
                                                                                               v12 - 1,
                                                                                               v11);
    ____cxa_guard_release(&ZGVZN11wendelstein21DecelerationComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH);
  }
  v5 = atomic_load(&ZGVZN11wendelstein21DecelerationComponent20getDatabindObjectDefEvE15_databindObject);
  if ( (v5 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein21DecelerationComponent20getDatabindObjectDefEvE15_databindObject) )
  {
    ZZN11wendelstein21DecelerationComponent20getDatabindObjectDefEvE15_databindObject[0] = ZZN11wendelstein21DecelerationComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME;
    ZZN11wendelstein21DecelerationComponent20getDatabindObjectDefEvE15_databindObject[1] = ZZN11wendelstein21DecelerationComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH;
    unk_120C528 = &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13830;
    unk_120C510 = ZZN11wendelstein21DecelerationComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF;
    unk_120C518 = 0;
    unk_120C520 = 0;
    unk_120C530 = 0u;
    unk_120C540 = 0u;
    unk_120C508 = ZZN11wendelstein21DecelerationComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH;
    unk_120C550 = 120;
    ____cxa_atexit(
      DatabindObject::~DatabindObject,
      ZZN11wendelstein21DecelerationComponent20getDatabindObjectDefEvE15_databindObject,
      &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein21DecelerationComponent20getDatabindObjectDefEvE15_databindObject);
  }
  v6 = atomic_load(&ZGVZN11wendelstein21DecelerationComponent20getDatabindObjectDefEvE10_registrar);
  if ( (v6 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein21DecelerationComponent20getDatabindObjectDefEvE10_registrar) )
  {
    Instance = Databind::Databind::getInstance();
    (**Instance)(Instance, ZZN11wendelstein21DecelerationComponent20getDatabindObjectDefEvE15_databindObject);
    ____cxa_guard_release(&ZGVZN11wendelstein21DecelerationComponent20getDatabindObjectDefEvE10_registrar);
  }
  if ( !ZZN11wendelstein21DecelerationComponent20getDatabindObjectDefEvE19_initializingFields )
  {
    ZZN11wendelstein21DecelerationComponent20getDatabindObjectDefEvE19_initializingFields = 1;
    v7 = atomic_load(&ZGVZN11wendelstein21DecelerationComponent20getDatabindObjectDefEvE7_iField);
    if ( (v7 & 1) == 0 )
    {
      if ( ____cxa_guard_acquire(&ZGVZN11wendelstein21DecelerationComponent20getDatabindObjectDefEvE7_iField) )
      {
        ZZN11wendelstein21DecelerationComponent20getDatabindObjectDefEvE7_iField = wendelstein::DecelerationComponent::setDatabindObjectFields(
                                                                                     ZZN11wendelstein21DecelerationComponent20getDatabindObjectDefEvE15_databindObject,
                                                                                     ZZN11wendelstein21DecelerationComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH)
                                                                                 & 1;
        ____cxa_guard_release(&ZGVZN11wendelstein21DecelerationComponent20getDatabindObjectDefEvE7_iField);
      }
    }
  }
  return ZZN11wendelstein21DecelerationComponent20getDatabindObjectDefEvE15_databindObject;
}
// 9E1FB4: variable 'v11' is possibly undefined
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 120AE00: using guessed type __guard ZGVZN11wendelstein21DecelerationComponent20getDatabindObjectDefEvE7_iField;
// 120B758: using guessed type __guard ZGVZN11wendelstein21DecelerationComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR;
// 120C478: using guessed type __guard ZGVZN11wendelstein21DecelerationComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH;
// 120C4F8: using guessed type _QWORD ZZN11wendelstein21DecelerationComponent20getDatabindObjectDefEvE15_databindObject[2];
// 120D0C8: using guessed type size_t ZZN11wendelstein21DecelerationComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR;
// 120D2C0: using guessed type __guard ZGVZN11wendelstein21DecelerationComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH;
// 120EA80: using guessed type Databind::detail *ZZN11wendelstein21DecelerationComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME;
// 120FCA0: using guessed type __guard ZGVZN11wendelstein21DecelerationComponent20getDatabindObjectDefEvE15_databindObject;

//----- (0000000000A0DFA0) ----------------------------------------------------
__int64 __fastcall wendelstein::DecelerationComponent::setDatabindObjectFields(_QWORD *a1, unsigned __int64 a2)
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

  v2 = atomic_load(&ZGVZN11wendelstein21DecelerationComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields);
  if ( (v2 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein21DecelerationComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields) )
  {
    ZZN11wendelstein21DecelerationComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields = "deceleration";
    v17 = Databind::detail::fnv1a_32("deceleration", 12, v16);
    unk_120B350 = 12;
    dword_120B358 = 0;
    unk_120B348 = 13;
    unk_120B360 = 0u;
    unk_120B370 = 0u;
    unk_120B340 = v17 ^ a2;
    unk_120B380 = 0;
    unk_120B388 = BezierInterpolator<Vector3<float>>::getDatabindObjectDef();
    unk_120B390 = 0u;
    unk_120B3A0 = 0u;
    unk_120B3B0 = 0u;
    unk_120B3F0 = 0u;
    unk_120B400 = 0u;
    str_120B410 = 0u;
    unk_120B420 = 0u;
    unk_120B430 = 0u;
    unk_120B3E0 = 0;
    unk_120B3E8 = 0;
    unk_120B3C8 = 0;
    unk_120B3D0 = 0;
    str_120B3C0 = a2;
    unk_120B3D8 = 0;
    str_120B440 = 0u;
    unk_120B450 = 0;
    ____cxa_atexit(__cxx_global_array_dtor_43, 0, &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein21DecelerationComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields);
  }
  a1[4] = &ZZN11wendelstein21DecelerationComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields;
  v4 = atomic_load(&ZGVZN11wendelstein21DecelerationComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta);
  if ( (v4 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein21DecelerationComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta) )
  {
    ZZN11wendelstein21DecelerationComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta[0] = 0;
    ZZN11wendelstein21DecelerationComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta[1] = 0;
    unk_120C750 = 0;
    ____cxa_atexit(
      std::string::~string,
      ZZN11wendelstein21DecelerationComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta,
      &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein21DecelerationComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta);
  }
  if ( (ZZN11wendelstein21DecelerationComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta[0] & 1) != 0 )
    v5 = unk_120C750;
  else
    v5 = ZZN11wendelstein21DecelerationComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta + 1;
  a1[6] = v5;
  v6 = ___Znwm(0x18u);
  *v6 = "DefaultObjectFactory";
  v7 = ___Znwm(8u);
  *v7 = &off_D771E8;
  v6[1] = v7;
  v8 = ___Znwm(0x20u);
  *(v8 + 2) = 0;
  *(v8 + 3) = v7;
  *v8 = &off_D7DC28;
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
// A0E0F0: variable 'v16' is possibly undefined
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// D75D98: using guessed type _UNKNOWN *off_D75D98;
// D771E8: using guessed type void (__fastcall *off_D771E8)(Databind::IDatabindObjectTypeTraits *__hidden this);
// D7DC28: using guessed type _UNKNOWN *off_D7DC28;
// 120B338: using guessed type _QWORD ZZN11wendelstein21DecelerationComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields;
// 120B358: using guessed type int dword_120B358;
// 120C740: using guessed type _QWORD ZZN11wendelstein21DecelerationComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta[2];
// 120E7F8: using guessed type __guard ZGVZN11wendelstein21DecelerationComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields;
// 12107B0: using guessed type __guard ZGVZN11wendelstein21DecelerationComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta;

//----- (0000000000A12834) ----------------------------------------------------
__int64 wendelstein::DecelerationComponent::getCategory()
{
  return 1;
}

//----- (0000000000A4A22C) ----------------------------------------------------
void __usercall wendelstein::DecelerationComponent::name(__int64 a1@<X8>)
{
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  *a1 = 24;
  strcpy((a1 + 1), "Deceleration");
}

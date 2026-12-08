//
// Group: wendelsteinTangentVelocityComponent
// Total functions: 6
//

//----- (000000000068207C) ----------------------------------------------------
float __fastcall wendelstein::TangentVelocityComponent::spawnInitialVelocity(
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
  long double v9; // q9
  float v13; // s1
  float v14; // s1
  float v15; // s2
  float v16; // s3
  _DWORD *v17; // x8
  float v18; // s3
  float v19; // s1
  long double v20; // q0
  long double v21; // q4
  float v22; // s11
  long double v23; // q1
  float v24; // s9
  long double v25; // q0
  float32x2_t v26; // d5
  int v27; // w8
  unsigned int v28; // w9
  int v29; // w9

  LODWORD(a4) = 1.0;
  if ( !*(a3 + 396) )
    goto LABEL_13;
  if ( *(a3 + 316) )
  {
    v13 = *(a3 + 260);
    if ( v13 < 0.0 || (v9 = a4, *(a3 + 392) < (*(a3 + 4) + v13)) )
      LODWORD(v9) = 0;
    goto LABEL_14;
  }
  v14 = *(a3 + 392);
  v15 = *(a3 + 4);
  LODWORD(v9) = 0;
  if ( v14 < v15 )
    goto LABEL_14;
  v16 = *(a3 + 260);
  v17 = (a3 + 312);
  if ( v16 >= 0.0 )
  {
    LODWORD(a8) = *v17;
    if ( v16 < *v17 )
      v17 = (a3 + 260);
  }
  v18 = *v17;
  v19 = v14 - v15;
  if ( v19 > *v17 )
  {
LABEL_13:
    v9 = a4;
    goto LABEL_14;
  }
  v9 = a4;
  if ( v18 != 0.0 )
    *&v9 = fminf(fmaxf(v19 / v18, 0.0), 1.0);
LABEL_14:
  LODWORD(v8) = 1.0;
  LODWORD(a5) = 0;
  v20 = CubicBezier<float>::solveValue((a1 + 12), v9, a5, v8, 0.0001, a8);
  LODWORD(v21) = *(a1 + 40);
  v22 = *&v21 + ((*(a1 + 36) + ((*(a1 + 32) + (*(a1 + 28) * *&v20)) * *&v20)) * *&v20);
  LODWORD(v23) = 0;
  v25 = CubicBezier<float>::solveValue((a1 + 68), v9, v23, v8, 0.0001, v21);
  v26.n64_u32[0] = *(a2 + 4);
  v24 = *(a1 + 96) + ((*(a1 + 92) + ((*(a1 + 88) + (*(a1 + 84) * *&v25)) * *&v25)) * *&v25);
  *&v25 = (v26.n64_f32[0] * v26.n64_f32[0]) + (*a2 * *a2);
  v26.n64_f32[1] = -*a2;
  if ( *&v25 > 0.00001 )
    v26.n64_u64[0] = vmul_n_f32(v26, 1.0 / Utility::sqrt(*&v25)).n64_u64[0];
  v27 = *(a3 + 324);
  v28 = *(a3 + 320) - 1255572915 * v27;
  *(a3 + 324) = v27 + 1;
  v29 = ((v28 ^ (v28 >> 8)) + 1759714724) ^ (((v28 ^ (v28 >> 8)) + 1759714724) << 8);
  *&v25 = v22 + ((v24 * 0.5) * ((((458671337 * v29) ^ ((458671337 * v29) >> 8)) * 2.3283e-10) + -0.5));
  *(a2 + 12) = vmls_lane_f32(*(a2 + 12), v26, *&v25, 0);
  return *&v25;
}
// 682174: variable 'v9' is possibly undefined
// 682174: variable 'v8' is possibly undefined
// 6821A0: variable 'v23' is possibly undefined
// 6821A0: variable 'v21' is possibly undefined
// 682258: variable 'v25' is possibly undefined

//----- (00000000009994B0) ----------------------------------------------------
__int64 __fastcall wendelstein::TangentVelocityComponent::setDatabindObjectFields(_QWORD *a1, unsigned __int64 a2)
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

  v2 = atomic_load(&ZGVZN11wendelstein24TangentVelocityComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields);
  if ( (v2 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein24TangentVelocityComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields) )
  {
    ZZN11wendelstein24TangentVelocityComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields = "velocity";
    v17 = Databind::detail::fnv1a_32("velocity", 8, v16);
    unk_120C810 = 0;
    unk_120C800 = 13;
    str_120C808 = 12;
    str_120C818 = 0u;
    unk_120C828 = 0u;
    unk_120C7F8 = v17 ^ a2;
    unk_120C838 = 0;
    unk_120C840 = BezierInterpolator<float>::getDatabindObjectDef();
    unk_120C848 = 0u;
    unk_120C858 = 0u;
    unk_120C868 = 0u;
    unk_120C878 = a2;
    unk_120C880 = "velocityJitter";
    v19 = Databind::detail::fnv1a_32("velocityJitter", 14, v18);
    unk_120C890 = 13;
    unk_120C8A0 = 0;
    unk_120C8A8 = 0u;
    unk_120C8B8 = 0u;
    unk_120C898 = 68;
    unk_120C888 = v19 ^ a2;
    unk_120C8C8 = 0;
    qword_120C8D0 = BezierInterpolator<float>::getDatabindObjectDef();
    unk_120C8F8 = 0u;
    xmmword_120C8D8 = 0u;
    str_120C8E8 = 0u;
    unk_120C928 = 0;
    unk_120C930 = 0;
    unk_120C910 = 0;
    unk_120C918 = 0;
    unk_120C908 = a2;
    unk_120C920 = 0;
    unk_120C938 = 0u;
    unk_120C948 = 0u;
    unk_120C958 = 0u;
    unk_120C968 = 0u;
    unk_120C978 = 0u;
    unk_120C988 = 0u;
    unk_120C998 = 0;
    ____cxa_atexit(__cxx_global_array_dtor_85, 0, &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein24TangentVelocityComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields);
  }
  a1[4] = &ZZN11wendelstein24TangentVelocityComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields;
  v4 = atomic_load(&ZGVZN11wendelstein24TangentVelocityComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta);
  if ( (v4 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein24TangentVelocityComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta) )
  {
    ZZN11wendelstein24TangentVelocityComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta[0] = 0;
    ZZN11wendelstein24TangentVelocityComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta[1] = 0;
    unk_1211660 = 0;
    ____cxa_atexit(
      std::string::~string,
      ZZN11wendelstein24TangentVelocityComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta,
      &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein24TangentVelocityComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta);
  }
  if ( (ZZN11wendelstein24TangentVelocityComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta[0] & 1) != 0 )
    v5 = unk_1211660;
  else
    v5 = ZZN11wendelstein24TangentVelocityComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta + 1;
  a1[6] = v5;
  v6 = ___Znwm(0x18u);
  *v6 = "DefaultObjectFactory";
  v7 = ___Znwm(8u);
  *v7 = &off_D777C8;
  v6[1] = v7;
  v8 = ___Znwm(0x20u);
  *(v8 + 2) = 0;
  *(v8 + 3) = v7;
  *v8 = &off_D7DE68;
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
// 9995FC: variable 'v16' is possibly undefined
// 999658: variable 'v18' is possibly undefined
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// D75D98: using guessed type _UNKNOWN *off_D75D98;
// D777C8: using guessed type void (__fastcall *off_D777C8)(Databind::IDatabindObjectTypeTraits *__hidden this);
// D7DE68: using guessed type _UNKNOWN *off_D7DE68;
// 120B470: using guessed type __guard ZGVZN11wendelstein24TangentVelocityComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta;
// 120C7F0: using guessed type _QWORD ZZN11wendelstein24TangentVelocityComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields;
// 120C8D0: using guessed type __int64 qword_120C8D0;
// 120C8D8: using guessed type __int128 xmmword_120C8D8;
// 120D5B8: using guessed type char ZGVZN11wendelstein24TangentVelocityComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields;
// 1211650: using guessed type _QWORD ZZN11wendelstein24TangentVelocityComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta[2];

//----- (00000000009CD498) ----------------------------------------------------
void __usercall wendelstein::TangentVelocityComponent::name(__int64 a1@<X8>)
{
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  *a1 = 30;
  strcpy((a1 + 1), "TangentVelocity");
}

//----- (00000000009CE678) ----------------------------------------------------
__int64 wendelstein::TangentVelocityComponent::getCategory()
{
  return 0;
}

//----- (00000000009F4C2C) ----------------------------------------------------
void *wendelstein::TangentVelocityComponent::getDatabindObjectDef()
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
  void (__fastcall ***Instance)(_QWORD, void *); // x0

  v0 = atomic_load(&ZGVZN11wendelstein24TangentVelocityComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein24TangentVelocityComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR) )
  {
    Databind::detail::getClassName(
      _PRETTY_FUNCTION____ZN11wendelstein24TangentVelocityComponent20getDatabindObjectDefEv_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13846,
      &ZZN11wendelstein24TangentVelocityComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR);
    ____cxa_atexit(
      std::string::~string,
      &ZZN11wendelstein24TangentVelocityComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR,
      &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein24TangentVelocityComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR);
  }
  v1 = atomic_load(&ZGVZN11wendelstein24TangentVelocityComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME);
  if ( (v1 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein24TangentVelocityComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME) )
  {
    if ( (ZZN11wendelstein24TangentVelocityComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR & 1) != 0 )
      v9 = unk_120C658;
    else
      v9 = (&ZZN11wendelstein24TangentVelocityComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR + 1);
    ZZN11wendelstein24TangentVelocityComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME = v9;
    ____cxa_guard_release(&ZGVZN11wendelstein24TangentVelocityComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME);
  }
  v2 = atomic_load(&ZGVZN11wendelstein24TangentVelocityComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF);
  if ( (v2 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein24TangentVelocityComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF) )
  {
    ZZN11wendelstein24TangentVelocityComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF = wendelstein::IEmitterComponent::getDatabindObjectDef();
    ____cxa_guard_release(&ZGVZN11wendelstein24TangentVelocityComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF);
  }
  v3 = atomic_load(&ZGVZN11wendelstein24TangentVelocityComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH);
  if ( (v3 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein24TangentVelocityComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH) )
  {
    v10 = ZZN11wendelstein24TangentVelocityComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF;
    if ( ZZN11wendelstein24TangentVelocityComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF )
      v10 = *(ZZN11wendelstein24TangentVelocityComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF + 8LL);
    ZZN11wendelstein24TangentVelocityComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH = v10;
    ____cxa_guard_release(&ZGVZN11wendelstein24TangentVelocityComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH);
  }
  v4 = atomic_load(&ZGVZN11wendelstein24TangentVelocityComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH);
  if ( (v4 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein24TangentVelocityComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH) )
  {
    v12 = 0;
    while ( *(ZZN11wendelstein24TangentVelocityComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME + v12++) )
      ;
    ZZN11wendelstein24TangentVelocityComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH = Databind::detail::fnv1a_32(
                                                                                                  ZZN11wendelstein24TangentVelocityComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME,
                                                                                                  v12 - 1,
                                                                                                  v11);
    ____cxa_guard_release(&ZGVZN11wendelstein24TangentVelocityComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH);
  }
  v5 = atomic_load(&ZGVZN11wendelstein24TangentVelocityComponent20getDatabindObjectDefEvE15_databindObject);
  if ( (v5 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein24TangentVelocityComponent20getDatabindObjectDefEvE15_databindObject) )
  {
    str_120D1B8 = ZZN11wendelstein24TangentVelocityComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME;
    unk_120D1C0 = ZZN11wendelstein24TangentVelocityComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH;
    unk_120D1E8 = &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13830;
    unk_120D1D0 = ZZN11wendelstein24TangentVelocityComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF;
    unk_120D1D8 = 0;
    unk_120D1E0 = 0;
    unk_120D1F0 = 0u;
    unk_120D200 = 0u;
    unk_120D1C8 = ZZN11wendelstein24TangentVelocityComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH;
    unk_120D210 = 128;
    ____cxa_atexit(DatabindObject::~DatabindObject, &str_120D1B8, &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein24TangentVelocityComponent20getDatabindObjectDefEvE15_databindObject);
  }
  v6 = atomic_load(&ZGVZN11wendelstein24TangentVelocityComponent20getDatabindObjectDefEvE10_registrar);
  if ( (v6 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein24TangentVelocityComponent20getDatabindObjectDefEvE10_registrar) )
  {
    Instance = Databind::Databind::getInstance();
    (**Instance)(Instance, &str_120D1B8);
    ____cxa_guard_release(&ZGVZN11wendelstein24TangentVelocityComponent20getDatabindObjectDefEvE10_registrar);
  }
  if ( !ZZN11wendelstein24TangentVelocityComponent20getDatabindObjectDefEvE19_initializingFields )
  {
    ZZN11wendelstein24TangentVelocityComponent20getDatabindObjectDefEvE19_initializingFields = 1;
    v7 = atomic_load(&ZGVZN11wendelstein24TangentVelocityComponent20getDatabindObjectDefEvE7_iField);
    if ( (v7 & 1) == 0 )
    {
      if ( ____cxa_guard_acquire(&ZGVZN11wendelstein24TangentVelocityComponent20getDatabindObjectDefEvE7_iField) )
      {
        ZZN11wendelstein24TangentVelocityComponent20getDatabindObjectDefEvE7_iField = wendelstein::TangentVelocityComponent::setDatabindObjectFields(
                                                                                        &str_120D1B8,
                                                                                        ZZN11wendelstein24TangentVelocityComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH)
                                                                                    & 1;
        ____cxa_guard_release(&ZGVZN11wendelstein24TangentVelocityComponent20getDatabindObjectDefEvE7_iField);
      }
    }
  }
  return &str_120D1B8;
}
// 9F4E04: variable 'v11' is possibly undefined
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 120ADE0: using guessed type __guard ZGVZN11wendelstein24TangentVelocityComponent20getDatabindObjectDefEvE15_databindObject;
// 120B478: using guessed type Databind::detail *ZZN11wendelstein24TangentVelocityComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME;
// 120C648: using guessed type size_t ZZN11wendelstein24TangentVelocityComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR;
// 120CBB0: using guessed type char ZGVZN11wendelstein24TangentVelocityComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF;
// 120D3B8: using guessed type __guard ZGVZN11wendelstein24TangentVelocityComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH;
// 120DC80: using guessed type __guard ZGVZN11wendelstein24TangentVelocityComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR;
// 120E7C0: using guessed type __guard ZGVZN11wendelstein24TangentVelocityComponent20getDatabindObjectDefEvE10_registrar;
// 120FCA8: using guessed type __guard ZGVZN11wendelstein24TangentVelocityComponent20getDatabindObjectDefEvE7_iField;
// 1211900: using guessed type __guard ZGVZN11wendelstein24TangentVelocityComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME;

//----- (0000000000A701B4) ----------------------------------------------------
long double __usercall wendelstein::TangentVelocityComponent::clone@<Q0>(__int64 a1@<X0>, _QWORD *a2@<X8>)
{
  __int64 v4; // x0
  __int128 v5; // q1
  __int128 v6; // q2
  long double result; // q0
  __int128 v8; // q1
  __int128 v9; // q2
  __int128 v10; // q3

  v4 = ___Znwm(0x98u);
  *(v4 + 8) = 0;
  *(v4 + 16) = 0;
  *v4 = off_D7A208;
  *(v4 + 32) = *(a1 + 8);
  *(v4 + 24) = off_D31770;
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
// D31770: using guessed type __int64 (__fastcall *off_D31770[3])(wendelstein::TangentVelocityComponent *__hidden this);
// D7A208: using guessed type __int64 (__fastcall *off_D7A208[3])();

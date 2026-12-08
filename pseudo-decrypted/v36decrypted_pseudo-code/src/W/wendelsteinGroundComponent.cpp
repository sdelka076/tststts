//
// Group: wendelsteinGroundComponent
// Total functions: 7
//

//----- (000000000041B130) ----------------------------------------------------
void __fastcall wendelstein::GroundComponent::applyConstraint(
        float *a1,
        __int64 a2,
        __int64 a3,
        long double a4,
        long double a5,
        double a6,
        double a7,
        long double a8)
{
  long double v8; // q8
  long double v13; // q0
  float v14; // s14
  float v15; // s15
  float v16; // s12
  float v17; // s13
  float v18; // s9
  long double v19; // q1
  long double v20; // q4
  long double v21; // q0
  int32x2_t v22; // d2
  float v23; // s1
  float32x2_t v24; // d2
  float v25; // s3
  float v26; // s4
  float32x2_t v27; // d5
  float32x2_t v28; // d6

  LODWORD(v8) = 1.0;
  LODWORD(a5) = 0;
  v13 = CubicBezier<float>::solveValue(a1 + 3, a4, a5, v8, 0.0001, a8);
  v14 = a1[7];
  v15 = a1[8];
  v16 = a1[9];
  v17 = a1[10];
  v18 = *&v13;
  LODWORD(v19) = 0;
  v21 = CubicBezier<float>::solveValue(a1 + 17, a4, v19, v8, 0.0001, v20);
  if ( a2 != a3 )
  {
    v22.n64_f32[0] = a1[24] + ((a1[23] + ((a1[22] + (a1[21] * *&v21)) * *&v21)) * *&v21);
    *&v21 = 1.0 - v22.n64_f32[0];
    v23 = v17 + ((v16 + ((v15 + (v14 * v18)) * v18)) * v18);
    *&v21 = vdup_lane_s32(*&v21, 0);
    v24.n64_u64[0] = vdup_lane_s32(v22, 0).n64_u64[0];
    do
    {
      v25 = *(a2 + 8);
      if ( v25 < 0.0 )
      {
        v26 = *(a2 + 20);
        v27.n64_u64[0] = *(a2 + 12);
        v28.n64_u64[0] = *a2;
        *(a2 + 8) = -(v23 * v25);
        *(a2 + 20) = -(v23 * v26);
        *(a2 + 12) = vmla_f32(vmul_f32(v27, *&v21), v24, v28);
      }
      a2 += 36;
    }
    while ( a3 != a2 );
  }
}
// 41B180: variable 'v8' is possibly undefined
// 41B1A4: variable 'v19' is possibly undefined
// 41B1A4: variable 'v20' is possibly undefined
// 41B1D8: variable 'v22' is possibly undefined

//----- (00000000007F0204) ----------------------------------------------------
__int64 wendelstein::GroundComponent::getFeatureBits()
{
  return 0;
}

//----- (00000000009B575C) ----------------------------------------------------
void __usercall wendelstein::GroundComponent::name(__int64 a1@<X8>)
{
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  *a1 = 12;
  strcpy((a1 + 1), "Ground");
}

//----- (00000000009B63FC) ----------------------------------------------------
void *wendelstein::GroundComponent::getDatabindObjectDef()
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
  void (__fastcall ***Instance)(_QWORD, void *); // x0

  v0 = atomic_load(&ZGVZN11wendelstein15GroundComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein15GroundComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR) )
  {
    Databind::detail::getClassName(
      _PRETTY_FUNCTION____ZN11wendelstein15GroundComponent20getDatabindObjectDefEv_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13868,
      &ZZN11wendelstein15GroundComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR);
    ____cxa_atexit(
      std::string::~string,
      &ZZN11wendelstein15GroundComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR,
      &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein15GroundComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR);
  }
  v1 = atomic_load(&ZGVZN11wendelstein15GroundComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME);
  if ( (v1 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein15GroundComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME) )
  {
    if ( (ZZN11wendelstein15GroundComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR & 1) != 0 )
      v9 = unk_120CCF0;
    else
      v9 = &unk_120CCE1;
    ZZN11wendelstein15GroundComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME = v9;
    ____cxa_guard_release(&ZGVZN11wendelstein15GroundComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME);
  }
  v2 = atomic_load(&str_120B2D8);
  if ( (v2 & 1) == 0 && ____cxa_guard_acquire(&str_120B2D8) )
  {
    ZZN11wendelstein15GroundComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF = wendelstein::IEmitterComponent::getDatabindObjectDef();
    ____cxa_guard_release(&str_120B2D8);
  }
  v3 = atomic_load(&ZGVZN11wendelstein15GroundComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH);
  if ( (v3 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein15GroundComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH) )
  {
    v10 = ZZN11wendelstein15GroundComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF;
    if ( ZZN11wendelstein15GroundComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF )
      v10 = *(ZZN11wendelstein15GroundComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF + 8LL);
    ZZN11wendelstein15GroundComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH = v10;
    ____cxa_guard_release(&ZGVZN11wendelstein15GroundComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH);
  }
  v4 = atomic_load(&ZGVZN11wendelstein15GroundComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH);
  if ( (v4 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein15GroundComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH) )
  {
    v12 = 0;
    while ( *(ZZN11wendelstein15GroundComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME + v12++) )
      ;
    ZZN11wendelstein15GroundComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH = Databind::detail::fnv1a_32(
                                                                                         ZZN11wendelstein15GroundComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME,
                                                                                         v12 - 1,
                                                                                         v11);
    ____cxa_guard_release(&ZGVZN11wendelstein15GroundComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH);
  }
  v5 = atomic_load(&ZGVZN11wendelstein15GroundComponent20getDatabindObjectDefEvE15_databindObject);
  if ( (v5 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein15GroundComponent20getDatabindObjectDefEvE15_databindObject) )
  {
    ZZN11wendelstein15GroundComponent20getDatabindObjectDefEvE15_databindObject = ZZN11wendelstein15GroundComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME;
    unk_120C768 = ZZN11wendelstein15GroundComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH;
    unk_120C790 = &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13830;
    unk_120C778 = ZZN11wendelstein15GroundComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF;
    unk_120C780 = 0;
    unk_120C788 = 0;
    unk_120C798 = 0u;
    unk_120C7A8 = 0u;
    unk_120C770 = ZZN11wendelstein15GroundComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH;
    unk_120C7B8 = 128;
    ____cxa_atexit(
      DatabindObject::~DatabindObject,
      &ZZN11wendelstein15GroundComponent20getDatabindObjectDefEvE15_databindObject,
      &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein15GroundComponent20getDatabindObjectDefEvE15_databindObject);
  }
  v6 = atomic_load(&ZGVZN11wendelstein15GroundComponent20getDatabindObjectDefEvE10_registrar);
  if ( (v6 & 1) == 0 && ____cxa_guard_acquire(&ZGVZN11wendelstein15GroundComponent20getDatabindObjectDefEvE10_registrar) )
  {
    Instance = Databind::Databind::getInstance();
    (**Instance)(Instance, &ZZN11wendelstein15GroundComponent20getDatabindObjectDefEvE15_databindObject);
    ____cxa_guard_release(&ZGVZN11wendelstein15GroundComponent20getDatabindObjectDefEvE10_registrar);
  }
  if ( !ZZN11wendelstein15GroundComponent20getDatabindObjectDefEvE19_initializingFields )
  {
    ZZN11wendelstein15GroundComponent20getDatabindObjectDefEvE19_initializingFields = 1;
    v7 = atomic_load(&ZGVZN11wendelstein15GroundComponent20getDatabindObjectDefEvE7_iField);
    if ( (v7 & 1) == 0 )
    {
      if ( ____cxa_guard_acquire(&ZGVZN11wendelstein15GroundComponent20getDatabindObjectDefEvE7_iField) )
      {
        ZZN11wendelstein15GroundComponent20getDatabindObjectDefEvE7_iField = wendelstein::GroundComponent::setDatabindObjectFields(
                                                                               &ZZN11wendelstein15GroundComponent20getDatabindObjectDefEvE15_databindObject,
                                                                               ZZN11wendelstein15GroundComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH)
                                                                           & 1;
        ____cxa_guard_release(&ZGVZN11wendelstein15GroundComponent20getDatabindObjectDefEvE7_iField);
      }
    }
  }
  return &ZZN11wendelstein15GroundComponent20getDatabindObjectDefEvE15_databindObject;
}
// 9B65D4: variable 'v11' is possibly undefined
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 120B128: using guessed type unsigned __int64 ZZN11wendelstein15GroundComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH;
// 120B2D8: using guessed type __guard str_120B2D8;
// 120C460: using guessed type __guard ZGVZN11wendelstein15GroundComponent20getDatabindObjectDefEvE10_registrar;
// 120CB28: using guessed type char ZGVZN11wendelstein15GroundComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME;
// 120CD80: using guessed type __int64 ZZN11wendelstein15GroundComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME;
// 120EC48: using guessed type __guard ZGVZN11wendelstein15GroundComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR;
// 120ECF0: using guessed type __guard ZGVZN11wendelstein15GroundComponent20getDatabindObjectDefEvE7_iField;
// 1210B90: using guessed type __guard ZGVZN11wendelstein15GroundComponent20getDatabindObjectDefEvE15_databindObject;
// 1210D30: using guessed type __guard ZGVZN11wendelstein15GroundComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH;

//----- (0000000000A4116C) ----------------------------------------------------
__int64 __fastcall wendelstein::GroundComponent::setDatabindObjectFields(_QWORD *a1, unsigned __int64 a2)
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

  v2 = atomic_load(&str_120AE78);
  if ( (v2 & 1) == 0 && ____cxa_guard_acquire(&str_120AE78) )
  {
    ZZN11wendelstein15GroundComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields = "bounciness";
    v17 = Databind::detail::fnv1a_32("bounciness", 10, v16);
    unk_120D3F8 = 0;
    unk_120D3E8 = 13;
    unk_120D3F0 = 12;
    unk_120D400 = 0u;
    unk_120D410 = 0u;
    unk_120D3E0 = v17 ^ a2;
    unk_120D420 = 0;
    unk_120D428 = BezierInterpolator<float>::getDatabindObjectDef();
    unk_120D430 = 0u;
    unk_120D440 = 0u;
    unk_120D450 = 0u;
    unk_120D460 = a2;
    unk_120D468 = "friction";
    v19 = Databind::detail::fnv1a_32("friction", 8, v18);
    unk_120D478 = 13;
    unk_120D488 = 0;
    unk_120D490 = 0u;
    unk_120D4A0 = 0u;
    unk_120D480 = 68;
    unk_120D470 = v19 ^ a2;
    unk_120D4B0 = 0;
    unk_120D4B8 = BezierInterpolator<float>::getDatabindObjectDef();
    unk_120D4E0 = 0u;
    unk_120D4C0 = 0u;
    unk_120D4D0 = 0u;
    unk_120D510 = 0;
    unk_120D518 = 0;
    unk_120D4F8 = 0;
    unk_120D500 = 0;
    unk_120D4F0 = a2;
    unk_120D508 = 0;
    unk_120D520 = 0u;
    unk_120D530 = 0u;
    unk_120D540 = 0u;
    str_120D550 = 0u;
    unk_120D560 = 0u;
    unk_120D570 = 0u;
    str_120D580 = 0;
    ____cxa_atexit(__cxx_global_array_dtor_60_12951, 0, &_dso_handle_const);
    ____cxa_guard_release(&str_120AE78);
  }
  a1[4] = &ZZN11wendelstein15GroundComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields;
  v4 = atomic_load(&ZGVZN11wendelstein15GroundComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta);
  if ( (v4 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein15GroundComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta) )
  {
    ZZN11wendelstein15GroundComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta[0] = 0;
    ZZN11wendelstein15GroundComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta[1] = 0;
    unk_120FCC8 = 0;
    ____cxa_atexit(
      std::string::~string,
      ZZN11wendelstein15GroundComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta,
      &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein15GroundComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta);
  }
  if ( (ZZN11wendelstein15GroundComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta[0] & 1) != 0 )
    v5 = unk_120FCC8;
  else
    v5 = ZZN11wendelstein15GroundComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta + 1;
  a1[6] = v5;
  v6 = ___Znwm(0x18u);
  *v6 = "DefaultObjectFactory";
  v7 = ___Znwm(8u);
  *v7 = &off_D7DA90;
  v6[1] = v7;
  v8 = ___Znwm(0x20u);
  *(v8 + 2) = 0;
  *(v8 + 3) = v7;
  *v8 = &off_D78B90;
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
// A412B8: variable 'v16' is possibly undefined
// A41314: variable 'v18' is possibly undefined
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// D75D98: using guessed type _UNKNOWN *off_D75D98;
// D78B90: using guessed type _UNKNOWN *off_D78B90;
// D7DA90: using guessed type void (__fastcall *off_D7DA90)(Databind::IDatabindObjectTypeTraits *__hidden this);
// 120AE78: using guessed type __guard str_120AE78;
// 120B248: using guessed type __guard ZGVZN11wendelstein15GroundComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta;
// 120FCB8: using guessed type _QWORD ZZN11wendelstein15GroundComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta[2];

//----- (0000000000A540D0) ----------------------------------------------------
long double __usercall wendelstein::GroundComponent::clone@<Q0>(__int64 a1@<X0>, _QWORD *a2@<X8>)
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
  *v4 = off_D77670;
  *(v4 + 32) = *(a1 + 8);
  *(v4 + 24) = off_D37EC0;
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
// D37EC0: using guessed type __int64 (__fastcall *off_D37EC0[3])(wendelstein::GroundComponent *__hidden this);
// D77670: using guessed type __int64 (__fastcall *off_D77670[3])();

//----- (0000000000A55258) ----------------------------------------------------
__int64 wendelstein::GroundComponent::getCategory()
{
  return 1;
}

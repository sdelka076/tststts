//
// Group: wendelsteinSpawnVelocityComponent
// Total functions: 6
//

//----- (00000000007BE854) ----------------------------------------------------
float __fastcall wendelstein::SpawnVelocityComponent::spawnInitialVelocity(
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
  long double v21; // q1
  long double v22; // q4
  float32x2_t v23; // d11
  float v24; // s12
  long double v25; // q0
  int v26; // w8
  unsigned int v27; // w10
  float32x2_t v28; // d1
  unsigned int v29; // w13
  int v30; // w11
  unsigned int v31; // w10
  int8x8_t v32; // d6
  int8x8_t v33; // d4
  float v34; // s5
  float result; // s0

  LODWORD(a4) = 1.0;
  if ( !*(a3 + 396) )
    goto LABEL_13;
  if ( *(a3 + 316) )
  {
    v13 = *(a3 + 260);
    if ( v13 < 0.0 || (v8 = a4, *(a3 + 392) < (*(a3 + 4) + v13)) )
      LODWORD(v8) = 0;
    goto LABEL_14;
  }
  v14 = *(a3 + 392);
  v15 = *(a3 + 4);
  LODWORD(v8) = 0;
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
    v8 = a4;
    goto LABEL_14;
  }
  v8 = a4;
  if ( v18 != 0.0 )
    *&v8 = fminf(fmaxf(v19 / v18, 0.0), 1.0);
LABEL_14:
  LODWORD(v9) = 1.0;
  LODWORD(a5) = 0;
  v20 = CubicBezier<float>::solveValue((a1 + 12), v8, a5, v9, 0.0001, a8);
  *&v21 = *(a1 + 28);
  LODWORD(v22) = *(a1 + 48);
  v23.n64_u64[0] = vmla_n_f32(*(a1 + 64), vmla_n_f32(*(a1 + 52), vmla_n_f32(*(a1 + 40), *&v21, *&v20), *&v20), *&v20).n64_u64[0];
  v24 = *(a1 + 72) + ((*(a1 + 60) + ((*&v22 + (*(a1 + 36) * *&v20)) * *&v20)) * *&v20);
  LODWORD(v21) = 0;
  v25 = CubicBezier<float>::solveValue((a1 + 116), v8, v21, v9, 0.0001, v22);
  v26 = *(a3 + 324);
  v27 = *(a3 + 320) - 1255572915 * v26;
  v28.n64_u64[0] = vmla_n_f32(
                     *(a1 + 168),
                     vmla_n_f32(*(a1 + 156), vmla_n_f32(*(a1 + 144), *(a1 + 132), *&v25), *&v25),
                     *&v25).n64_u64[0];
  v29 = ((v27 + 1783821466) ^ ((v27 + 1783821466) >> 8)) + 1759714724;
  v30 = (v27 ^ (v27 >> 8)) + 1759714724;
  v31 = ((v27 - 1255572915) ^ ((v27 - 1255572915) >> 8)) + 1759714724;
  *&v25 = v24
        + (((*(a1 + 176) + ((*(a1 + 164) + ((*(a1 + 152) + (*(a1 + 140) * *&v25)) * *&v25)) * *&v25)) * 0.5)
         * ((((458671337 * (v29 ^ (v29 << 8))) ^ ((458671337 * (v29 ^ (v29 << 8))) >> 8)) * 2.3283e-10) + -0.5));
  v32.n64_u32[0] = v30 << 8;
  v32.n64_u32[1] = v31 << 8;
  v33.n64_u64[0] = vmul_s32(veor_s8(v32, __PAIR64__(v31, v30)), vdup_n_s32(0x1B56C4E9u)).n64_u64[0];
  *(a3 + 324) = v26 + 3;
  v34 = *(a3 + 380);
  result = *(a2 + 20) - (*&v25 * v34);
  *(a2 + 12) = vmla_n_f32(
                 *(a2 + 12),
                 vmla_f32(
                   vneg_f32(v23),
                   vmla_f32(
                     0xBF000000BF000000LL,
                     vdup_n_s32(0x2F800000u),
                     vcvt_f32_u32(veor_s8(vshr_n_u32(v33, 8u), v33))),
                   vmul_f32(v28, 0xBF000000BF000000LL)),
                 v34);
  *(a2 + 20) = result;
  return result;
}
// 7BE94C: variable 'v8' is possibly undefined
// 7BE94C: variable 'v9' is possibly undefined
// 7BE99C: variable 'v21' is possibly undefined
// 7BE99C: variable 'v22' is possibly undefined

//----- (00000000009A1060) ----------------------------------------------------
__int64 __fastcall wendelstein::SpawnVelocityComponent::setDatabindObjectFields(_QWORD *a1, unsigned __int64 a2)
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

  v2 = atomic_load(&ZGVZN11wendelstein22SpawnVelocityComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields);
  if ( (v2 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein22SpawnVelocityComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields) )
  {
    ZZN11wendelstein22SpawnVelocityComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields = "velocity";
    v17 = Databind::detail::fnv1a_32("velocity", 8, v16);
    unk_120C0C0 = 0;
    unk_120C0B0 = 13;
    str_120C0B8 = 12;
    unk_120C0C8 = 0u;
    unk_120C0D8 = 0u;
    unk_120C0A8 = v17 ^ a2;
    unk_120C0E8 = 0;
    unk_120C0F0 = BezierInterpolator<Vector3<float>>::getDatabindObjectDef();
    unk_120C0F8 = 0u;
    unk_120C108 = 0u;
    unk_120C118 = 0u;
    unk_120C128 = a2;
    unk_120C130 = "velocityJitter";
    v19 = Databind::detail::fnv1a_32("velocityJitter", 14, v18);
    unk_120C140 = 13;
    unk_120C150 = 0;
    unk_120C158 = 0u;
    unk_120C168 = 0u;
    unk_120C148 = 116;
    unk_120C138 = v19 ^ a2;
    unk_120C178 = 0;
    unk_120C180 = BezierInterpolator<Vector3<float>>::getDatabindObjectDef();
    unk_120C1A8 = 0u;
    unk_120C188 = 0u;
    unk_120C198 = 0u;
    unk_120C1D8 = 0;
    unk_120C1E0 = 0;
    unk_120C1C0 = 0;
    unk_120C1C8 = 0;
    unk_120C1B8 = a2;
    unk_120C1D0 = 0;
    unk_120C1E8 = 0u;
    unk_120C1F8 = 0u;
    unk_120C208 = 0u;
    unk_120C218 = 0u;
    unk_120C228 = 0u;
    unk_120C238 = 0u;
    unk_120C248 = 0;
    ____cxa_atexit(__cxx_global_array_dtor_79, 0, &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein22SpawnVelocityComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields);
  }
  a1[4] = &ZZN11wendelstein22SpawnVelocityComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields;
  v4 = atomic_load(&ZGVZN11wendelstein22SpawnVelocityComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta);
  if ( (v4 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein22SpawnVelocityComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta) )
  {
    str_120C058 = 0;
    unk_120C060 = 0;
    unk_120C068 = 0;
    ____cxa_atexit(std::string::~string, &str_120C058, &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein22SpawnVelocityComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta);
  }
  if ( (str_120C058 & 1) != 0 )
    v5 = unk_120C068;
  else
    v5 = &unk_120C059;
  a1[6] = v5;
  v6 = ___Znwm(0x18u);
  *v6 = "DefaultObjectFactory";
  v7 = ___Znwm(8u);
  *v7 = &off_D7DF60;
  v6[1] = v7;
  v8 = ___Znwm(0x20u);
  *(v8 + 2) = 0;
  *(v8 + 3) = v7;
  *v8 = &off_D76498;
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
// 9A11AC: variable 'v16' is possibly undefined
// 9A1208: variable 'v18' is possibly undefined
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// D75D98: using guessed type _UNKNOWN *off_D75D98;
// D76498: using guessed type _UNKNOWN *off_D76498;
// D7DF60: using guessed type void (__fastcall *off_D7DF60)(Databind::IDatabindObjectTypeTraits *__hidden this);
// 120C0A0: using guessed type _QWORD ZZN11wendelstein22SpawnVelocityComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields;
// 120CD18: using guessed type __guard ZGVZN11wendelstein22SpawnVelocityComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta;
// 120FC90: using guessed type __guard ZGVZN11wendelstein22SpawnVelocityComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields;

//----- (00000000009B6C78) ----------------------------------------------------
long double __usercall wendelstein::SpawnVelocityComponent::clone@<Q0>(__int64 a1@<X0>, _QWORD *a2@<X8>)
{
  __int64 v4; // x0
  __int128 v5; // q1
  __int128 v6; // q2
  __int128 v7; // q3
  __int128 v8; // q1
  __int128 v9; // q2
  __int128 v10; // q3
  long double result; // q0
  __int128 v12; // q1
  __int128 v13; // q2
  __int128 v14; // q3

  v4 = ___Znwm(0xF8u);
  *(v4 + 8) = 0;
  *(v4 + 16) = 0;
  *v4 = off_D79F78;
  *(v4 + 32) = *(a1 + 8);
  *(v4 + 24) = off_D24FF0;
  *(v4 + 36) = *(a1 + 12);
  v5 = *(a1 + 76);
  v6 = *(a1 + 60);
  v7 = *(a1 + 44);
  *(v4 + 52) = *(a1 + 28);
  *(v4 + 100) = v5;
  *(v4 + 84) = v6;
  *(v4 + 68) = v7;
  v8 = *(a1 + 140);
  v9 = *(a1 + 124);
  v10 = *(a1 + 108);
  *(v4 + 116) = *(a1 + 92);
  *(v4 + 164) = v8;
  *(v4 + 148) = v9;
  *(v4 + 132) = v10;
  result = *(a1 + 156);
  v12 = *(a1 + 204);
  v13 = *(a1 + 188);
  v14 = *(a1 + 172);
  *(v4 + 180) = result;
  *(v4 + 228) = v12;
  *(v4 + 212) = v13;
  *(v4 + 196) = v14;
  *a2 = v4 + 24;
  a2[1] = v4;
  return result;
}
// D24FF0: using guessed type __int64 (__fastcall *off_D24FF0[3])(wendelstein::SpawnVelocityComponent *__hidden this);
// D79F78: using guessed type __int64 (__fastcall *off_D79F78[3])();

//----- (0000000000A2D878) ----------------------------------------------------
__int64 wendelstein::SpawnVelocityComponent::getCategory()
{
  return 0;
}

//----- (0000000000A36554) ----------------------------------------------------
void __usercall wendelstein::SpawnVelocityComponent::name(__int64 a1@<X8>)
{
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  *a1 = 44;
  strcpy((a1 + 1), "SpawnVelocityComponent");
}

//----- (0000000000A45EE0) ----------------------------------------------------
void *wendelstein::SpawnVelocityComponent::getDatabindObjectDef()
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

  v0 = atomic_load(&ZGVZN11wendelstein22SpawnVelocityComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein22SpawnVelocityComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR) )
  {
    Databind::detail::getClassName(
      _PRETTY_FUNCTION____ZN11wendelstein22SpawnVelocityComponent20getDatabindObjectDefEv_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13867,
      &str_120B770);
    ____cxa_atexit(std::string::~string, &str_120B770, &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein22SpawnVelocityComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR);
  }
  v1 = atomic_load(&ZGVZN11wendelstein22SpawnVelocityComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME);
  if ( (v1 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein22SpawnVelocityComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME) )
  {
    if ( (str_120B770 & 1) != 0 )
      v9 = unk_120B780;
    else
      v9 = &unk_120B771;
    ZZN11wendelstein22SpawnVelocityComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME = v9;
    ____cxa_guard_release(&ZGVZN11wendelstein22SpawnVelocityComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME);
  }
  v2 = atomic_load(&ZGVZN11wendelstein22SpawnVelocityComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF);
  if ( (v2 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein22SpawnVelocityComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF) )
  {
    ZZN11wendelstein22SpawnVelocityComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF = wendelstein::IEmitterComponent::getDatabindObjectDef();
    ____cxa_guard_release(&ZGVZN11wendelstein22SpawnVelocityComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF);
  }
  v3 = atomic_load(&ZGVZN11wendelstein22SpawnVelocityComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH);
  if ( (v3 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein22SpawnVelocityComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH) )
  {
    v10 = ZZN11wendelstein22SpawnVelocityComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF;
    if ( ZZN11wendelstein22SpawnVelocityComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF )
      v10 = *(ZZN11wendelstein22SpawnVelocityComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF + 8LL);
    ZZN11wendelstein22SpawnVelocityComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH = v10;
    ____cxa_guard_release(&ZGVZN11wendelstein22SpawnVelocityComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH);
  }
  v4 = atomic_load(&ZGVZN11wendelstein22SpawnVelocityComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH);
  if ( (v4 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein22SpawnVelocityComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH) )
  {
    v12 = 0;
    while ( *(ZZN11wendelstein22SpawnVelocityComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME + v12++) )
      ;
    ZZN11wendelstein22SpawnVelocityComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH = Databind::detail::fnv1a_32(
                                                                                                ZZN11wendelstein22SpawnVelocityComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME,
                                                                                                v12 - 1,
                                                                                                v11);
    ____cxa_guard_release(&ZGVZN11wendelstein22SpawnVelocityComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH);
  }
  v5 = atomic_load(&ZGVZN11wendelstein22SpawnVelocityComponent20getDatabindObjectDefEvE15_databindObject);
  if ( (v5 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein22SpawnVelocityComponent20getDatabindObjectDefEvE15_databindObject) )
  {
    ZZN11wendelstein22SpawnVelocityComponent20getDatabindObjectDefEvE15_databindObject = ZZN11wendelstein22SpawnVelocityComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME;
    unk_120B1D8 = ZZN11wendelstein22SpawnVelocityComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH;
    unk_120B200 = &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13830;
    unk_120B1E8 = ZZN11wendelstein22SpawnVelocityComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF;
    str_120B1F0 = 0;
    unk_120B1F8 = 0;
    str_120B208 = 0u;
    unk_120B218 = 0u;
    unk_120B1E0 = ZZN11wendelstein22SpawnVelocityComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH;
    unk_120B228 = 224;
    ____cxa_atexit(
      DatabindObject::~DatabindObject,
      &ZZN11wendelstein22SpawnVelocityComponent20getDatabindObjectDefEvE15_databindObject,
      &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein22SpawnVelocityComponent20getDatabindObjectDefEvE15_databindObject);
  }
  v6 = atomic_load(&ZGVZN11wendelstein22SpawnVelocityComponent20getDatabindObjectDefEvE10_registrar);
  if ( (v6 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein22SpawnVelocityComponent20getDatabindObjectDefEvE10_registrar) )
  {
    Instance = Databind::Databind::getInstance();
    (**Instance)(Instance, &ZZN11wendelstein22SpawnVelocityComponent20getDatabindObjectDefEvE15_databindObject);
    ____cxa_guard_release(&ZGVZN11wendelstein22SpawnVelocityComponent20getDatabindObjectDefEvE10_registrar);
  }
  if ( !ZZN11wendelstein22SpawnVelocityComponent20getDatabindObjectDefEvE19_initializingFields )
  {
    ZZN11wendelstein22SpawnVelocityComponent20getDatabindObjectDefEvE19_initializingFields = 1;
    v7 = atomic_load(&ZGVZN11wendelstein22SpawnVelocityComponent20getDatabindObjectDefEvE7_iField);
    if ( (v7 & 1) == 0 )
    {
      if ( ____cxa_guard_acquire(&ZGVZN11wendelstein22SpawnVelocityComponent20getDatabindObjectDefEvE7_iField) )
      {
        ZZN11wendelstein22SpawnVelocityComponent20getDatabindObjectDefEvE7_iField = wendelstein::SpawnVelocityComponent::setDatabindObjectFields(
                                                                                      &ZZN11wendelstein22SpawnVelocityComponent20getDatabindObjectDefEvE15_databindObject,
                                                                                      ZZN11wendelstein22SpawnVelocityComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH)
                                                                                  & 1;
        ____cxa_guard_release(&ZGVZN11wendelstein22SpawnVelocityComponent20getDatabindObjectDefEvE7_iField);
      }
    }
  }
  return &ZZN11wendelstein22SpawnVelocityComponent20getDatabindObjectDefEvE15_databindObject;
}
// A460B8: variable 'v11' is possibly undefined
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 120AE08: using guessed type __guard ZGVZN11wendelstein22SpawnVelocityComponent20getDatabindObjectDefEvE7_iField;
// 120B118: using guessed type char ZGVZN11wendelstein22SpawnVelocityComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH;
// 120C568: using guessed type __guard ZGVZN11wendelstein22SpawnVelocityComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME;
// 120C7C0: using guessed type __guard ZGVZN11wendelstein22SpawnVelocityComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR;
// 120CBA0: using guessed type char ZGVZN11wendelstein22SpawnVelocityComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF;
// 120DF18: using guessed type unsigned __int64 ZZN11wendelstein22SpawnVelocityComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH;
// 1210CC8: using guessed type __guard ZGVZN11wendelstein22SpawnVelocityComponent20getDatabindObjectDefEvE15_databindObject;
// 12114F8: using guessed type __guard ZGVZN11wendelstein22SpawnVelocityComponent20getDatabindObjectDefEvE10_registrar;
// 12119E0: using guessed type __guard ZGVZN11wendelstein22SpawnVelocityComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH;

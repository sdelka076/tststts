//
// Group: wendelsteinSpawnConeComponent
// Total functions: 7
//

//----- (000000000022FFEC) ----------------------------------------------------
float __fastcall wendelstein::SpawnConeComponent::spawnInitialVelocity(
        __int64 a1,
        float *a2,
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
  float v22; // s12
  int32x2_t v23; // d14
  long double v24; // q1
  long double v25; // q0
  long double v26; // q4
  long double v27; // q1
  float v28; // s10
  float v29; // s13
  float v30; // s15
  long double v31; // q1
  long double v32; // q4
  long double v33; // q0
  int v34; // w8
  float v35; // s9
  unsigned int v36; // w9
  unsigned __int64 v37; // d1
  float v38; // s11
  float v39; // s0
  float v40; // s0
  int32x2_t v41; // d0
  float32x2_t v42; // d4
  float v43; // s5
  float v44; // s0
  bool v45; // nf
  float v46; // s0
  float v47; // s1
  float v48; // s6
  float v49; // s2
  float v50; // s10
  float v51; // s11
  float v52; // s14
  float v53; // s0
  float v54; // s13
  float v55; // s9
  float v56; // s0
  float v57; // s0
  int v58; // w21
  int v59; // w25
  float v60; // s15
  float v61; // s0
  unsigned int v62; // w9
  int v63; // w8
  unsigned int v64; // w9
  float v65; // s8
  float v66; // s9
  float v67; // s4
  float v68; // s2
  float result; // s0
  float v70; // [xsp+8h] [xbp-98h]
  float v71; // [xsp+Ch] [xbp-94h]
  float v72; // [xsp+10h] [xbp-90h]
  float v73; // [xsp+10h] [xbp-90h]
  float cosx; // [xsp+68h] [xbp-38h] BYREF
  float sinx; // [xsp+6Ch] [xbp-34h] BYREF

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
  *&v21 = vmla_n_f32(vrev64_s32(*(a1 + 44)), vrev64_s32(*(a1 + 32)), *&v20);
  v22 = *(a1 + 64) + ((*(a1 + 52) + ((*(a1 + 40) + (*(a1 + 28) * *&v20)) * *&v20)) * *&v20);
  v23.n64_u64[0] = vmla_n_f32(vrev64_s32(*(a1 + 68)), vmla_n_f32(vrev64_s32(*(a1 + 56)), *&v21, *&v20), *&v20).n64_u64[0];
  LODWORD(v24) = 0;
  v25 = CubicBezier<float>::solveValue((a1 + 172), v9, v24, v8, 0.0001, v21);
  LODWORD(v26) = *(a1 + 200);
  v72 = *&v26 + ((*(a1 + 196) + ((*(a1 + 192) + (*(a1 + 188) * *&v25)) * *&v25)) * *&v25);
  LODWORD(v27) = 0;
  v28 = COERCE_FLOAT(COERCE_UNSIGNED_INT128(CubicBezier<float>::solveValue((a1 + 116), v9, v27, v8, 0.0001, v26)));
  v29 = *(a1 + 144);
  v30 = *(a1 + 140) + ((*(a1 + 136) + (*(a1 + 132) * v28)) * v28);
  LODWORD(v31) = 0;
  v33 = CubicBezier<float>::solveValue((a1 + 228), v9, v31, v8, 0.0001, v32);
  v34 = *(a3 + 324);
  v35 = *(a1 + 256) + ((*(a1 + 252) + ((*(a1 + 248) + (*(a1 + 244) * *&v33)) * *&v33)) * *&v33);
  v36 = ((*(a3 + 320) - 1255572915 * v34) ^ ((*(a3 + 320) - 1255572915 * v34) >> 8)) + 1759714724;
  v37 = vmul_f32(v23, v23).n64_u64[0];
  v38 = (((458671337 * (v36 ^ (v36 << 8))) ^ ((458671337 * (v36 ^ (v36 << 8))) >> 8)) * 4.6566e-10) + -1.0;
  v39 = (*(&v37 + 1) + (v22 * v22)) + *&v37;
  *(a3 + 324) = v34 + 1;
  if ( v39 <= 0.00001 )
  {
    v42.n64_u64[0] = vrev64_s32(v23).n64_u64[0];
  }
  else
  {
    v40 = 1.0 / Utility::sqrt(v39);
    v22 = v40 * v22;
    v41.n64_u64[0] = vmul_n_f32(v23, v40).n64_u64[0];
    v37 = vmul_f32(v41, v41).n64_u64[0];
    v42.n64_u64[0] = vrev64_s32(v41).n64_u64[0];
  }
  v43 = v72 + (v38 * v35);
  v44 = (*(&v37 + 1) + ((1.0 - v22) * (1.0 - v22))) + *&v37;
  v45 = v44 < 0.001;
  if ( v44 >= 0.001 )
    v46 = 1.0;
  else
    v46 = 0.0;
  if ( v45 )
    v47 = 1.0;
  else
    v47 = 0.0;
  v48 = v29 + (v30 * v28);
  v49 = vmuls_lane_f32(v47, v42, 1);
  v50 = vmuls_lane_f32(v46, v42, 1);
  v51 = -(vmuls_n_f32(v46, v42.n64_f32[0]) - (v47 * v22));
  v52 = v42.n64_f32[1];
  v53 = ((v49 * v49) + (v50 * v50)) + (v51 * v51);
  v54 = -(v47 * v42.n64_f32[1]);
  v73 = v42.n64_f32[0];
  v71 = v43;
  if ( v53 > 0.00001 )
  {
    v55 = v48;
    v56 = Utility::sqrt(v53);
    v42.n64_f32[0] = v73;
    v57 = 1.0 / v56;
    v48 = v55;
    v54 = v57 * v54;
    v50 = v57 * v50;
    v51 = v57 * v51;
  }
  v58 = *(a3 + 324);
  v59 = *(a3 + 320);
  v70 = -((v50 * v52) - (v51 * v42.n64_f32[0]));
  v60 = -((v54 * v42.n64_f32[0]) - (v50 * v22));
  *(a3 + 324) = v58 + 1;
  v61 = __cosf(v48 * 0.0087266);
  v62 = v59 - 1255572915 * v58;
  v63 = (v62 ^ (v62 >> 8)) + 1759714724;
  v64 = 458671337
      * ((((v62 - 1255572915) ^ ((v62 - 1255572915) >> 8)) + 1759714724)
       ^ ((((v62 - 1255572915) ^ ((v62 - 1255572915) >> 8)) + 1759714724) << 8));
  v65 = v61 + ((2.3283e-10 - (v61 * 2.3283e-10)) * (v64 ^ (v64 >> 8)));
  v66 = sqrtf(1.0 - (v65 * v65));
  __sincosf(
    ((458671337 * (v63 ^ (v63 << 8))) ^ ((458671337 * (v63 ^ (v63 << 8))) >> 8)) * 0.0000000014629,
    &sinx,
    &cosx);
  v67 = *(a3 + 380) * v71;
  v68 = a2[4] + (v67 * -(((v65 * v73) + ((v66 * cosx) * v50)) - ((v66 * sinx) * -((v51 * v22) - (v54 * v52)))));
  result = a2[5] + (v67 * -(((v65 * v52) + ((v66 * cosx) * v51)) - ((v66 * sinx) * v60)));
  a2[3] = a2[3] + (v67 * -(((v65 * v22) + ((v66 * cosx) * v54)) - ((v66 * sinx) * v70)));
  a2[4] = v68;
  a2[5] = result;
  return result;
}
// 23010C: variable 'v9' is possibly undefined
// 23010C: variable 'v8' is possibly undefined
// 23016C: variable 'v24' is possibly undefined
// 23016C: variable 'v21' is possibly undefined
// 23019C: variable 'v27' is possibly undefined
// 23019C: variable 'v26' is possibly undefined
// 2301C8: variable 'v31' is possibly undefined
// 2301C8: variable 'v32' is possibly undefined

//----- (00000000006FD600) ----------------------------------------------------
__int64 wendelstein::SpawnConeComponent::getFeatureBits()
{
  return 0;
}

//----- (00000000009E6568) ----------------------------------------------------
void *__usercall wendelstein::SpawnConeComponent::clone@<X0>(__int64 a1@<X0>, _QWORD *a2@<X8>)
{
  __int64 v4; // x0
  __int64 v5; // x21
  __int64 v6; // x22
  void *result; // x0

  v4 = ___Znwm(0x138u);
  *(v4 + 8) = 0;
  *(v4 + 16) = 0;
  *v4 = off_D7D4F8;
  v5 = v4;
  v6 = v4;
  *(v4 + 32) = *(a1 + 8);
  *(v4 + 24) = off_D48D68;
  result = __memcpy((v4 + 36), (a1 + 12), 0x110u);
  *a2 = v6 + 24;
  a2[1] = v5;
  return result;
}
// D48D68: using guessed type __int64 (__fastcall *off_D48D68[3])(wendelstein::SpawnConeComponent *__hidden this);
// D7D4F8: using guessed type __int64 (__fastcall *off_D7D4F8[3])();

//----- (0000000000A1F680) ----------------------------------------------------
void __usercall wendelstein::SpawnConeComponent::name(__int64 a1@<X8>)
{
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  *a1 = 18;
  strcpy((a1 + 1), "SpawnCone");
}

//----- (0000000000A29608) ----------------------------------------------------
_QWORD *wendelstein::SpawnConeComponent::getDatabindObjectDef()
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

  v0 = atomic_load(&ZGVZN11wendelstein18SpawnConeComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein18SpawnConeComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR) )
  {
    Databind::detail::getClassName(
      _PRETTY_FUNCTION____ZN11wendelstein18SpawnConeComponent20getDatabindObjectDefEv_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13885,
      &ZZN11wendelstein18SpawnConeComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR);
    ____cxa_atexit(
      std::string::~string,
      &ZZN11wendelstein18SpawnConeComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR,
      &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein18SpawnConeComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR);
  }
  v1 = atomic_load(&ZGVZN11wendelstein18SpawnConeComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME);
  if ( (v1 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein18SpawnConeComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME) )
  {
    if ( (ZZN11wendelstein18SpawnConeComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR & 1) != 0 )
      v9 = unk_120E4D0;
    else
      v9 = (&ZZN11wendelstein18SpawnConeComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR + 1);
    str_1211368 = v9;
    ____cxa_guard_release(&ZGVZN11wendelstein18SpawnConeComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME);
  }
  v2 = atomic_load(&ZGVZN11wendelstein18SpawnConeComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF);
  if ( (v2 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein18SpawnConeComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF) )
  {
    ZZN11wendelstein18SpawnConeComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF = wendelstein::IEmitterComponent::getDatabindObjectDef();
    ____cxa_guard_release(&ZGVZN11wendelstein18SpawnConeComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF);
  }
  v3 = atomic_load(&ZGVZN11wendelstein18SpawnConeComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH);
  if ( (v3 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein18SpawnConeComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH) )
  {
    v10 = ZZN11wendelstein18SpawnConeComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF;
    if ( ZZN11wendelstein18SpawnConeComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF )
      v10 = *(ZZN11wendelstein18SpawnConeComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF + 8LL);
    ZZN11wendelstein18SpawnConeComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH = v10;
    ____cxa_guard_release(&ZGVZN11wendelstein18SpawnConeComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH);
  }
  v4 = atomic_load(&ZGVZN11wendelstein18SpawnConeComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH);
  if ( (v4 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein18SpawnConeComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH) )
  {
    v12 = 0;
    while ( *(str_1211368 + v12++) )
      ;
    ZZN11wendelstein18SpawnConeComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH = Databind::detail::fnv1a_32(
                                                                                            str_1211368,
                                                                                            v12 - 1,
                                                                                            v11);
    ____cxa_guard_release(&ZGVZN11wendelstein18SpawnConeComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH);
  }
  v5 = atomic_load(&ZGVZN11wendelstein18SpawnConeComponent20getDatabindObjectDefEvE15_databindObject);
  if ( (v5 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein18SpawnConeComponent20getDatabindObjectDefEvE15_databindObject) )
  {
    ZZN11wendelstein18SpawnConeComponent20getDatabindObjectDefEvE15_databindObject[0] = str_1211368;
    ZZN11wendelstein18SpawnConeComponent20getDatabindObjectDefEvE15_databindObject[1] = ZZN11wendelstein18SpawnConeComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH;
    qword_120DEA8 = &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13830;
    unk_120DE90 = ZZN11wendelstein18SpawnConeComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF;
    unk_120DE98 = 0;
    dword_120DEA0 = 0;
    unk_120DEB0 = 0u;
    unk_120DEC0 = 0u;
    unk_120DE88 = ZZN11wendelstein18SpawnConeComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH;
    unk_120DED0 = 288;
    ____cxa_atexit(
      DatabindObject::~DatabindObject,
      ZZN11wendelstein18SpawnConeComponent20getDatabindObjectDefEvE15_databindObject,
      &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein18SpawnConeComponent20getDatabindObjectDefEvE15_databindObject);
  }
  v6 = atomic_load(&ZGVZN11wendelstein18SpawnConeComponent20getDatabindObjectDefEvE10_registrar);
  if ( (v6 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein18SpawnConeComponent20getDatabindObjectDefEvE10_registrar) )
  {
    Instance = Databind::Databind::getInstance();
    (**Instance)(Instance, ZZN11wendelstein18SpawnConeComponent20getDatabindObjectDefEvE15_databindObject);
    ____cxa_guard_release(&ZGVZN11wendelstein18SpawnConeComponent20getDatabindObjectDefEvE10_registrar);
  }
  if ( !ZZN11wendelstein18SpawnConeComponent20getDatabindObjectDefEvE19_initializingFields )
  {
    ZZN11wendelstein18SpawnConeComponent20getDatabindObjectDefEvE19_initializingFields = 1;
    v7 = atomic_load(&ZGVZN11wendelstein18SpawnConeComponent20getDatabindObjectDefEvE7_iField);
    if ( (v7 & 1) == 0 )
    {
      if ( ____cxa_guard_acquire(&ZGVZN11wendelstein18SpawnConeComponent20getDatabindObjectDefEvE7_iField) )
      {
        ZZN11wendelstein18SpawnConeComponent20getDatabindObjectDefEvE7_iField = wendelstein::SpawnConeComponent::setDatabindObjectFields(
                                                                                  ZZN11wendelstein18SpawnConeComponent20getDatabindObjectDefEvE15_databindObject,
                                                                                  ZZN11wendelstein18SpawnConeComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH)
                                                                              & 1;
        ____cxa_guard_release(&ZGVZN11wendelstein18SpawnConeComponent20getDatabindObjectDefEvE7_iField);
      }
    }
  }
  return ZZN11wendelstein18SpawnConeComponent20getDatabindObjectDefEvE15_databindObject;
}
// A297E0: variable 'v11' is possibly undefined
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 120B150: using guessed type __guard ZGVZN11wendelstein18SpawnConeComponent20getDatabindObjectDefEvE10_registrar;
// 120CAD0: using guessed type __guard ZGVZN11wendelstein18SpawnConeComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH;
// 120D648: using guessed type __guard ZGVZN11wendelstein18SpawnConeComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF;
// 120DE60: using guessed type __guard ZGVZN11wendelstein18SpawnConeComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH;
// 120DE78: using guessed type _QWORD ZZN11wendelstein18SpawnConeComponent20getDatabindObjectDefEvE15_databindObject[2];
// 120DEA0: using guessed type int dword_120DEA0;
// 120DEA8: using guessed type __int64 qword_120DEA8;
// 120E4C0: using guessed type size_t ZZN11wendelstein18SpawnConeComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR;
// 120EB08: using guessed type unsigned __int64 ZZN11wendelstein18SpawnConeComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH;
// 120ECD8: using guessed type __guard ZGVZN11wendelstein18SpawnConeComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR;
// 120ED48: using guessed type __guard ZGVZN11wendelstein18SpawnConeComponent20getDatabindObjectDefEvE15_databindObject;
// 12112E8: using guessed type char ZZN11wendelstein18SpawnConeComponent20getDatabindObjectDefEvE7_iField;
// 1211368: using guessed type Databind::detail *str_1211368;

//----- (0000000000A402CC) ----------------------------------------------------
__int64 __fastcall wendelstein::SpawnConeComponent::setDatabindObjectFields(_QWORD *a1, unsigned __int64 a2)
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
  unsigned __int64 v20; // x2
  unsigned int v21; // w0
  unsigned __int64 v22; // x2
  unsigned int v23; // w0

  v2 = atomic_load(&ZGVZN11wendelstein18SpawnConeComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields);
  if ( (v2 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein18SpawnConeComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields) )
  {
    ZZN11wendelstein18SpawnConeComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields = "direction";
    v17 = Databind::detail::fnv1a_32("direction", 9, v16);
    unk_120E510 = 0;
    str_120E500 = 13;
    str_120E508 = 12;
    str_120E518 = 0u;
    unk_120E528 = 0u;
    unk_120E4F8 = v17 ^ a2;
    unk_120E538 = 0;
    unk_120E540 = BezierInterpolator<Vector3<float>>::getDatabindObjectDef();
    unk_120E548 = 0u;
    unk_120E558 = 0u;
    unk_120E568 = 0u;
    unk_120E578 = a2;
    unk_120E580 = "directionJitterAngle";
    v19 = Databind::detail::fnv1a_32("directionJitterAngle", 20, v18);
    str_120E590 = 13;
    unk_120E5A0 = 0;
    unk_120E5A8 = 0u;
    unk_120E5B8 = 0u;
    unk_120E598 = 116;
    unk_120E588 = v19 ^ a2;
    unk_120E5C8 = 0;
    unk_120E5D0 = BezierInterpolator<float>::getDatabindObjectDef();
    unk_120E5D8 = 0u;
    unk_120E5E8 = 0u;
    unk_120E5F8 = 0u;
    unk_120E608 = a2;
    unk_120E610 = "velocity";
    v21 = Databind::detail::fnv1a_32("velocity", 8, v20);
    unk_120E620 = 13;
    unk_120E630 = 0;
    unk_120E628 = 172;
    unk_120E618 = v21 ^ a2;
    unk_120E638 = 0u;
    unk_120E648 = 0u;
    unk_120E658 = 0;
    str_120E660 = BezierInterpolator<float>::getDatabindObjectDef();
    unk_120E668 = 0u;
    unk_120E678 = 0u;
    unk_120E688 = 0u;
    unk_120E698 = a2;
    unk_120E6A0 = "velocityJitter";
    v23 = Databind::detail::fnv1a_32("velocityJitter", 14, v22);
    unk_120E6B0 = 13;
    unk_120E6C0 = 0;
    unk_120E6B8 = 228;
    unk_120E6A8 = v23 ^ a2;
    unk_120E6C8 = 0u;
    unk_120E6D8 = 0u;
    unk_120E6E8 = 0;
    unk_120E6F0 = BezierInterpolator<float>::getDatabindObjectDef();
    unk_120E6F8 = 0u;
    unk_120E708 = 0u;
    unk_120E718 = 0u;
    unk_120E728 = a2;
    unk_120E748 = 0;
    unk_120E750 = 0;
    str_120E730 = 0u;
    unk_120E740 = 0;
    unk_120E758 = 0u;
    unk_120E768 = 0u;
    unk_120E778 = 0u;
    unk_120E788 = 0u;
    unk_120E798 = 0u;
    unk_120E7A8 = 0u;
    unk_120E7B8 = 0;
    ____cxa_atexit(__cxx_global_array_dtor_77, 0, &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein18SpawnConeComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields);
  }
  a1[4] = &ZZN11wendelstein18SpawnConeComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields;
  v4 = atomic_load(&ZGVZN11wendelstein18SpawnConeComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta);
  if ( (v4 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein18SpawnConeComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta) )
  {
    ZZN11wendelstein18SpawnConeComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta = 0;
    str_120C340 = 0;
    str_120C348 = 0;
    ____cxa_atexit(
      std::string::~string,
      &ZZN11wendelstein18SpawnConeComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta,
      &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein18SpawnConeComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta);
  }
  if ( (ZZN11wendelstein18SpawnConeComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta & 1) != 0 )
    v5 = str_120C348;
  else
    v5 = &unk_120C339;
  a1[6] = v5;
  v6 = ___Znwm(0x18u);
  *v6 = "DefaultObjectFactory";
  v7 = ___Znwm(8u);
  *v7 = &off_D7B3B8;
  v6[1] = v7;
  v8 = ___Znwm(0x20u);
  *(v8 + 2) = 0;
  *(v8 + 3) = v7;
  *v8 = &off_D78CC8;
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
// A40418: variable 'v16' is possibly undefined
// A40474: variable 'v18' is possibly undefined
// A404D0: variable 'v20' is possibly undefined
// A4053C: variable 'v22' is possibly undefined
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// D75D98: using guessed type _UNKNOWN *off_D75D98;
// D78CC8: using guessed type _UNKNOWN *off_D78CC8;
// D7B3B8: using guessed type void (__fastcall *off_D7B3B8)(Databind::IDatabindObjectTypeTraits *__hidden this);
// 120B2E0: using guessed type __guard ZGVZN11wendelstein18SpawnConeComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta;
// 120E4F0: using guessed type _QWORD ZZN11wendelstein18SpawnConeComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields;

//----- (0000000000A5F1C0) ----------------------------------------------------
__int64 wendelstein::SpawnConeComponent::getCategory()
{
  return 0;
}

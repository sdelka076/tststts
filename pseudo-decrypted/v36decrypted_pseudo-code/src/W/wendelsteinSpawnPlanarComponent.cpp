//
// Group: wendelsteinSpawnPlanarComponent
// Total functions: 7
//

//----- (0000000000473FA0) ----------------------------------------------------
float32x2_t __fastcall wendelstein::SpawnPlanarComponent::spawnInitialVelocity(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        float *a4,
        long double a5,
        long double a6,
        double a7,
        double a8,
        long double a9)
{
  long double v9; // q8
  long double v10; // q9
  long double v11; // q10
  float v16; // s1
  float v17; // s1
  float v18; // s2
  float v19; // s3
  _DWORD *v20; // x8
  float v21; // s3
  float v22; // s1
  long double v23; // q0
  long double v24; // q4
  float v25; // s11
  long double v26; // q1
  long double v27; // q0
  long double v28; // q1
  long double v29; // q4
  float v30; // s0
  int v31; // w8
  unsigned int v32; // w9
  unsigned int v33; // w8
  float v34; // s0
  int v35; // w8
  float v36; // s9
  long double v37; // q0
  long double v38; // q4
  float v39; // s12
  long double v40; // q1
  long double v41; // q0
  int v42; // w8
  float v43; // s1
  float v44; // s2
  float v45; // s3
  unsigned int v46; // w9
  unsigned int v47; // w8
  float v48; // s12
  long double v49; // q1
  long double v50; // q4
  long double v51; // q0
  long double v52; // q4
  float v53; // s14
  long double v54; // q1
  long double v55; // q0
  int v56; // w8
  float v57; // s1
  float v58; // s2
  float v59; // s3
  long double v60; // q4
  unsigned int v61; // w9
  unsigned int v62; // w8
  float v63; // s14
  long double v64; // q1
  long double v65; // q0
  long double v66; // q4
  float v67; // s15
  long double v68; // q1
  long double v69; // q0
  int v70; // w8
  float v71; // s1
  float v72; // s2
  float v73; // s3
  float v74; // s4
  unsigned int v75; // w9
  unsigned int v76; // w8
  float32x2_t result; // d0
  float v78; // s3
  float32x2_t v79; // d1
  float v80; // s2
  float32x2_t v81; // d4
  float v82; // [xsp+0h] [xbp-90h]
  float32x2_t cosx; // [xsp+58h] [xbp-38h] BYREF

  LODWORD(a5) = 1.0;
  if ( !*(a3 + 396) )
    goto LABEL_13;
  if ( *(a3 + 316) )
  {
    v16 = *(a3 + 260);
    if ( v16 < 0.0 || (v9 = a5, *(a3 + 392) < (*(a3 + 4) + v16)) )
      LODWORD(v9) = 0;
    goto LABEL_14;
  }
  v17 = *(a3 + 392);
  v18 = *(a3 + 4);
  LODWORD(v9) = 0;
  if ( v17 < v18 )
    goto LABEL_14;
  v19 = *(a3 + 260);
  v20 = (a3 + 312);
  if ( v19 >= 0.0 )
  {
    LODWORD(a9) = *v20;
    if ( v19 < *v20 )
      v20 = (a3 + 260);
  }
  v21 = *v20;
  v22 = v17 - v18;
  if ( v22 > *v20 )
  {
LABEL_13:
    v9 = a5;
    goto LABEL_14;
  }
  v9 = a5;
  if ( v21 != 0.0 )
    *&v9 = fminf(fmaxf(v22 / v21, 0.0), 1.0);
LABEL_14:
  LODWORD(v10) = 1.0;
  LODWORD(a6) = 0;
  v23 = CubicBezier<float>::solveValue((a1 + 12), v9, a6, v10, 0.0001, a9);
  LODWORD(v24) = *(a1 + 40);
  v25 = *&v24 + ((*(a1 + 36) + ((*(a1 + 32) + (*(a1 + 28) * *&v23)) * *&v23)) * *&v23);
  LODWORD(v26) = 0;
  v27 = CubicBezier<float>::solveValue((a1 + 68), v9, v26, v10, 0.0001, v24);
  LODWORD(v29) = *(a1 + 96);
  v30 = (*&v29 - v25) + ((*(a1 + 92) + ((*(a1 + 88) + (*(a1 + 84) * *&v27)) * *&v27)) * *&v27);
  if ( *(a1 + 348) )
  {
    v31 = *(a3 + 324);
    v32 = *(a3 + 320) - 1255572915 * v31;
    *(a3 + 324) = v31 + 1;
    v33 = 458671337 * (((v32 ^ (v32 >> 8)) + 1759714724) ^ (((v32 ^ (v32 >> 8)) + 1759714724) << 8));
    v34 = (v30 * 2.3283e-10) * (v33 ^ (v33 >> 8));
  }
  else
  {
    v35 = v30;
    if ( !v30 )
      v35 = 1;
    v34 = (*(a3 + 328) * v35 / *a3 % v35);
  }
  LODWORD(v11) = 1.0;
  v36 = (v34 + v25) * 0.017453;
  LODWORD(v28) = 0;
  v37 = CubicBezier<float>::solveValue((a1 + 124), v9, v28, v11, 0.0001, v29);
  LODWORD(v38) = *(a1 + 152);
  v39 = *&v38 + ((*(a1 + 148) + ((*(a1 + 144) + (*(a1 + 140) * *&v37)) * *&v37)) * *&v37);
  LODWORD(v40) = 0;
  v41 = CubicBezier<float>::solveValue((a1 + 180), v9, v40, v11, 0.0001, v38);
  v42 = *(a3 + 324);
  v43 = *(a1 + 200) + (*(a1 + 196) * *&v41);
  v45 = *(a1 + 204);
  v44 = *(a1 + 208);
  v46 = *(a3 + 320) - 1255572915 * v42;
  *(a3 + 324) = v42 + 1;
  v47 = 458671337 * (((v46 ^ (v46 >> 8)) + 1759714724) ^ (((v46 ^ (v46 >> 8)) + 1759714724) << 8));
  v48 = v39 + ((((v44 - v39) + ((v45 + (v43 * *&v41)) * *&v41)) * 2.3283e-10) * (v47 ^ (v47 >> 8)));
  LODWORD(v49) = 0;
  v51 = CubicBezier<float>::solveValue((a1 + 236), v9, v49, v11, 0.0001, v50);
  LODWORD(v52) = *(a1 + 264);
  v53 = *&v52 + ((*(a1 + 260) + ((*(a1 + 256) + (*(a1 + 252) * *&v51)) * *&v51)) * *&v51);
  LODWORD(v54) = 0;
  v55 = CubicBezier<float>::solveValue((a1 + 292), v9, v54, v11, 0.0001, v52);
  v56 = *(a3 + 324);
  v57 = *(a1 + 308);
  v58 = *(a1 + 312);
  v59 = *(a1 + 316);
  LODWORD(v60) = *(a1 + 320);
  v61 = *(a3 + 320) - 1255572915 * v56;
  *(a3 + 324) = v56 + 1;
  v62 = 458671337 * (((v61 ^ (v61 >> 8)) + 1759714724) ^ (((v61 ^ (v61 >> 8)) + 1759714724) << 8));
  v63 = -(v53 - ((((v53 - *&v60) - ((v59 + ((v58 + (v57 * *&v55)) * *&v55)) * *&v55)) * 2.3283e-10) * (v62 ^ (v62 >> 8))));
  LODWORD(v64) = 0;
  v65 = CubicBezier<float>::solveValue((a1 + 352), v9, v64, v11, 0.0001, v60);
  LODWORD(v66) = *(a1 + 380);
  v67 = *&v66 + ((*(a1 + 376) + ((*(a1 + 372) + (*(a1 + 368) * *&v65)) * *&v65)) * *&v65);
  LODWORD(v68) = 0;
  v69 = CubicBezier<float>::solveValue((a1 + 408), v9, v68, v11, 0.0001, v66);
  v70 = *(a3 + 324);
  v71 = *(a1 + 424);
  v72 = *(a1 + 428);
  v73 = *(a1 + 432);
  v74 = *(a1 + 436);
  v75 = *(a3 + 320) - 1255572915 * v70;
  *(a3 + 324) = v70 + 1;
  v76 = 458671337 * (((v75 ^ (v75 >> 8)) + 1759714724) ^ (((v75 ^ (v75 >> 8)) + 1759714724) << 8));
  v82 = v67 + ((((v74 - v67) + ((v73 + ((v72 + (v71 * *&v69)) * *&v69)) * *&v69)) * 2.3283e-10) * (v76 ^ (v76 >> 8)));
  __sincosf(v36, &cosx + 1, &cosx);
  result.n64_u64[0] = cosx.n64_u64[0];
  v78 = *(a2 + 8);
  v79.n64_u64[0] = vmla_n_f32(*a2, cosx, v82).n64_u64[0];
  *a2 = v79;
  v80 = *(a3 + 380);
  v81.n64_f32[0] = v80 * v48;
  *(a2 + 20) = v78 + (v80 * v63);
  *(a2 + 12) = vmls_lane_f32(v79, result, v81, 0);
  *a4 = v36;
  return result;
}
// 4740C4: variable 'v9' is possibly undefined
// 4740C4: variable 'v10' is possibly undefined
// 4740F0: variable 'v26' is possibly undefined
// 4740F0: variable 'v24' is possibly undefined
// 4741B4: variable 'v28' is possibly undefined
// 4741B4: variable 'v11' is possibly undefined
// 4741B4: variable 'v29' is possibly undefined
// 4741E0: variable 'v40' is possibly undefined
// 4741E0: variable 'v38' is possibly undefined
// 47424C: variable 'v49' is possibly undefined
// 47424C: variable 'v50' is possibly undefined
// 47427C: variable 'v54' is possibly undefined
// 47427C: variable 'v52' is possibly undefined
// 4742E8: variable 'v64' is possibly undefined
// 4742E8: variable 'v60' is possibly undefined
// 47431C: variable 'v68' is possibly undefined
// 47431C: variable 'v66' is possibly undefined
// 4743B8: variable 'v81' is possibly undefined

//----- (000000000058D9F4) ----------------------------------------------------
__int64 wendelstein::SpawnPlanarComponent::getFeatureBits()
{
  return 2;
}

//----- (000000000098D2D8) ----------------------------------------------------
__int64 wendelstein::SpawnPlanarComponent::getCategory()
{
  return 0;
}

//----- (00000000009E4F80) ----------------------------------------------------
__int64 __fastcall wendelstein::SpawnPlanarComponent::setDatabindObjectFields(_QWORD *a1, unsigned __int64 a2)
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
  unsigned __int64 v24; // x2
  unsigned int v25; // w0
  unsigned __int64 v26; // x2
  unsigned int v27; // w0
  unsigned __int64 v28; // x2
  unsigned int v29; // w0
  unsigned __int64 v30; // x2
  unsigned int v31; // w0
  unsigned __int64 v32; // x2
  unsigned int v33; // w0

  v2 = atomic_load(&ZGVZN11wendelstein20SpawnPlanarComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields);
  if ( (v2 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein20SpawnPlanarComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields) )
  {
    ZZN11wendelstein20SpawnPlanarComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields = "spawnMinSize";
    v17 = Databind::detail::fnv1a_32("spawnMinSize", 12, v16);
    unk_1210D60 = 0;
    unk_1210D50 = 13;
    unk_1210D58 = 352;
    unk_1210D68 = 0u;
    unk_1210D78 = 0u;
    str_1210D48 = v17 ^ a2;
    unk_1210D88 = 0;
    unk_1210D90 = BezierInterpolator<float>::getDatabindObjectDef();
    unk_1210D98 = 0u;
    unk_1210DA8 = 0u;
    unk_1210DB8 = 0u;
    unk_1210DC8 = a2;
    unk_1210DD0 = "spawnMaxSize";
    v19 = Databind::detail::fnv1a_32("spawnMaxSize", 12, v18);
    dword_1210DE0 = 13;
    unk_1210DF0 = 0;
    unk_1210DF8 = 0u;
    unk_1210E08 = 0u;
    unk_1210DE8 = 408;
    unk_1210DD8 = v19 ^ a2;
    unk_1210E18 = 0;
    unk_1210E20 = BezierInterpolator<float>::getDatabindObjectDef();
    unk_1210E28 = 0u;
    unk_1210E38 = 0u;
    unk_1210E48 = 0u;
    unk_1210E58 = a2;
    unk_1210E60 = "minAngle";
    v21 = Databind::detail::fnv1a_32("minAngle", 8, v20);
    unk_1210E70 = 13;
    unk_1210E78 = 12;
    unk_1210E80 = 0;
    unk_1210E68 = v21 ^ a2;
    unk_1210E88 = 0u;
    unk_1210E98 = 0u;
    unk_1210EA8 = 0;
    unk_1210EB0 = BezierInterpolator<float>::getDatabindObjectDef();
    unk_1210EB8 = 0u;
    unk_1210EC8 = 0u;
    unk_1210ED8 = 0u;
    unk_1210EE8 = a2;
    unk_1210EF0 = "maxAngle";
    v23 = Databind::detail::fnv1a_32("maxAngle", 8, v22);
    unk_1210F00 = 13;
    unk_1210F10 = 0;
    unk_1210F08 = 68;
    unk_1210EF8 = v23 ^ a2;
    unk_1210F18 = 0u;
    str_1210F28 = 0u;
    unk_1210F38 = 0;
    unk_1210F40 = BezierInterpolator<float>::getDatabindObjectDef();
    unk_1210F48 = 0u;
    unk_1210F58 = 0u;
    unk_1210F68 = 0u;
    unk_1210F78 = a2;
    unk_1210F80 = "minSpeedXY";
    v25 = Databind::detail::fnv1a_32("minSpeedXY", 10, v24);
    unk_1210F90 = 13;
    unk_1210FA0 = 0;
    unk_1210F98 = 124;
    unk_1210F88 = v25 ^ a2;
    unk_1210FA8 = 0u;
    unk_1210FB8 = 0u;
    unk_1210FC8 = 0;
    unk_1210FD0 = BezierInterpolator<float>::getDatabindObjectDef();
    unk_1210FD8 = 0u;
    unk_1210FE8 = 0u;
    unk_1210FF8 = 0u;
    unk_1211008 = a2;
    unk_1211010 = "maxSpeedXY";
    v27 = Databind::detail::fnv1a_32("maxSpeedXY", 10, v26);
    unk_1211020 = 13;
    unk_1211030 = 0;
    unk_1211028 = 180;
    unk_1211018 = v27 ^ a2;
    unk_1211038 = 0u;
    unk_1211048 = 0u;
    unk_1211058 = 0;
    unk_1211060 = BezierInterpolator<float>::getDatabindObjectDef();
    unk_1211068 = 0u;
    unk_1211078 = 0u;
    unk_1211088 = 0u;
    unk_1211098 = a2;
    unk_12110A0 = "minSpeedZ";
    v29 = Databind::detail::fnv1a_32("minSpeedZ", 9, v28);
    unk_12110B0 = 13;
    unk_12110C0 = 0;
    unk_12110B8 = 236;
    unk_12110A8 = v29 ^ a2;
    unk_12110C8 = 0u;
    unk_12110D8 = 0u;
    unk_12110E8 = 0;
    unk_12110F0 = BezierInterpolator<float>::getDatabindObjectDef();
    unk_12110F8 = 0u;
    unk_1211108 = 0u;
    unk_1211118 = 0u;
    unk_1211128 = a2;
    unk_1211130 = "maxSpeedZ";
    v31 = Databind::detail::fnv1a_32("maxSpeedZ", 9, v30);
    unk_1211140 = 13;
    unk_1211150 = 0;
    unk_1211148 = 292;
    unk_1211138 = v31 ^ a2;
    unk_1211158 = 0u;
    unk_1211168 = 0u;
    unk_1211178 = 0;
    unk_1211180 = BezierInterpolator<float>::getDatabindObjectDef();
    unk_1211188 = 0u;
    unk_1211198 = 0u;
    unk_12111A8 = 0u;
    unk_12111B8 = a2;
    unk_12111C0 = "randomAngle";
    v33 = Databind::detail::fnv1a_32("randomAngle", 11, v32);
    unk_12111D0 = 5;
    unk_12111D8 = 348;
    unk_12111C8 = v33 ^ a2;
    unk_12111E0 = 0;
    unk_12111E8 = 0u;
    unk_12111F8 = 0u;
    unk_1211208 = 0u;
    unk_1211218 = 0u;
    str_1211228 = 0u;
    unk_1211238 = 0u;
    unk_1211248 = a2;
    unk_1211268 = 0;
    unk_1211270 = 0;
    unk_1211250 = 0u;
    unk_1211260 = 0;
    str_1211278 = 0u;
    unk_1211288 = 0u;
    unk_1211298 = 0u;
    unk_12112A8 = 0u;
    unk_12112B8 = 0u;
    xmmword_12112C8 = 0u;
    qword_12112D8 = 0;
    ____cxa_atexit(__cxx_global_array_dtor_71, 0, &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein20SpawnPlanarComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields);
  }
  a1[4] = &ZZN11wendelstein20SpawnPlanarComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields;
  v4 = atomic_load(&ZGVZN11wendelstein20SpawnPlanarComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta);
  if ( (v4 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein20SpawnPlanarComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta) )
  {
    ZZN11wendelstein20SpawnPlanarComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta[0] = 0;
    ZZN11wendelstein20SpawnPlanarComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta[1] = 0;
    unk_120E488 = 0;
    ____cxa_atexit(
      std::string::~string,
      ZZN11wendelstein20SpawnPlanarComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta,
      &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein20SpawnPlanarComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta);
  }
  if ( (ZZN11wendelstein20SpawnPlanarComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta[0] & 1) != 0 )
    v5 = unk_120E488;
  else
    v5 = ZZN11wendelstein20SpawnPlanarComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta + 1;
  a1[6] = v5;
  v6 = ___Znwm(0x18u);
  *v6 = "DefaultObjectFactory";
  v7 = ___Znwm(8u);
  *v7 = &off_D77D38;
  v6[1] = v7;
  v8 = ___Znwm(0x20u);
  *(v8 + 2) = 0;
  *(v8 + 3) = v7;
  *v8 = &off_D788A8;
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
// 9E50D8: variable 'v16' is possibly undefined
// 9E5134: variable 'v18' is possibly undefined
// 9E5190: variable 'v20' is possibly undefined
// 9E51F8: variable 'v22' is possibly undefined
// 9E5268: variable 'v24' is possibly undefined
// 9E52D8: variable 'v26' is possibly undefined
// 9E5348: variable 'v28' is possibly undefined
// 9E53B8: variable 'v30' is possibly undefined
// 9E5428: variable 'v32' is possibly undefined
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// D75D98: using guessed type _UNKNOWN *off_D75D98;
// D77D38: using guessed type void (__fastcall *off_D77D38)(Databind::IDatabindObjectTypeTraits *__hidden this);
// D788A8: using guessed type _UNKNOWN *off_D788A8;
// 120C3E8: using guessed type __guard ZGVZN11wendelstein20SpawnPlanarComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields;
// 120E478: using guessed type _QWORD ZZN11wendelstein20SpawnPlanarComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta[2];
// 1210D40: using guessed type _QWORD ZZN11wendelstein20SpawnPlanarComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields;
// 1210DE0: using guessed type int dword_1210DE0;
// 12112C8: using guessed type __int128 xmmword_12112C8;
// 12112D8: using guessed type __int64 qword_12112D8;

//----- (0000000000A10ED8) ----------------------------------------------------
void *wendelstein::SpawnPlanarComponent::getDatabindObjectDef()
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

  v0 = atomic_load(&ZGVZN11wendelstein20SpawnPlanarComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein20SpawnPlanarComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR) )
  {
    Databind::detail::getClassName(
      _PRETTY_FUNCTION____ZN11wendelstein20SpawnPlanarComponent20getDatabindObjectDefEv_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13888,
      ZZN11wendelstein20SpawnPlanarComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR);
    ____cxa_atexit(
      std::string::~string,
      ZZN11wendelstein20SpawnPlanarComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR,
      &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein20SpawnPlanarComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR);
  }
  v1 = atomic_load(&ZGVZN11wendelstein20SpawnPlanarComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME);
  if ( (v1 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein20SpawnPlanarComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME) )
  {
    if ( (ZZN11wendelstein20SpawnPlanarComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR[0] & 1) != 0 )
      v9 = unk_120ED98;
    else
      v9 = ZZN11wendelstein20SpawnPlanarComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR + 1;
    ZZN11wendelstein20SpawnPlanarComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME = v9;
    ____cxa_guard_release(&ZGVZN11wendelstein20SpawnPlanarComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME);
  }
  v2 = atomic_load(&ZGVZN11wendelstein20SpawnPlanarComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF);
  if ( (v2 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein20SpawnPlanarComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF) )
  {
    ZZN11wendelstein20SpawnPlanarComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF = wendelstein::IEmitterComponent::getDatabindObjectDef();
    ____cxa_guard_release(&ZGVZN11wendelstein20SpawnPlanarComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF);
  }
  v3 = atomic_load(&ZGVZN11wendelstein20SpawnPlanarComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH);
  if ( (v3 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein20SpawnPlanarComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH) )
  {
    v10 = ZZN11wendelstein20SpawnPlanarComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF;
    if ( ZZN11wendelstein20SpawnPlanarComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF )
      v10 = *(ZZN11wendelstein20SpawnPlanarComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF + 8LL);
    ZZN11wendelstein20SpawnPlanarComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH = v10;
    ____cxa_guard_release(&ZGVZN11wendelstein20SpawnPlanarComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH);
  }
  v4 = atomic_load(&ZGVZN11wendelstein20SpawnPlanarComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH);
  if ( (v4 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein20SpawnPlanarComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH) )
  {
    v12 = 0;
    while ( *(ZZN11wendelstein20SpawnPlanarComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME + v12++) )
      ;
    ZZN11wendelstein20SpawnPlanarComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH = Databind::detail::fnv1a_32(
                                                                                              ZZN11wendelstein20SpawnPlanarComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME,
                                                                                              v12 - 1,
                                                                                              v11);
    ____cxa_guard_release(&ZGVZN11wendelstein20SpawnPlanarComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH);
  }
  v5 = atomic_load(&ZGVZN11wendelstein20SpawnPlanarComponent20getDatabindObjectDefEvE15_databindObject);
  if ( (v5 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein20SpawnPlanarComponent20getDatabindObjectDefEvE15_databindObject) )
  {
    ZZN11wendelstein20SpawnPlanarComponent20getDatabindObjectDefEvE15_databindObject = ZZN11wendelstein20SpawnPlanarComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME;
    unk_120D350 = ZZN11wendelstein20SpawnPlanarComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH;
    unk_120D378 = &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13830;
    unk_120D360 = ZZN11wendelstein20SpawnPlanarComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF;
    unk_120D368 = 0;
    unk_120D370 = 0;
    unk_120D380 = 0u;
    unk_120D390 = 0u;
    unk_120D358 = ZZN11wendelstein20SpawnPlanarComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH;
    unk_120D3A0 = 480;
    ____cxa_atexit(
      DatabindObject::~DatabindObject,
      &ZZN11wendelstein20SpawnPlanarComponent20getDatabindObjectDefEvE15_databindObject,
      &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein20SpawnPlanarComponent20getDatabindObjectDefEvE15_databindObject);
  }
  v6 = atomic_load(&ZGVZN11wendelstein20SpawnPlanarComponent20getDatabindObjectDefEvE10_registrar);
  if ( (v6 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein20SpawnPlanarComponent20getDatabindObjectDefEvE10_registrar) )
  {
    Instance = Databind::Databind::getInstance();
    (**Instance)(Instance, &ZZN11wendelstein20SpawnPlanarComponent20getDatabindObjectDefEvE15_databindObject);
    ____cxa_guard_release(&ZGVZN11wendelstein20SpawnPlanarComponent20getDatabindObjectDefEvE10_registrar);
  }
  if ( !ZZN11wendelstein20SpawnPlanarComponent20getDatabindObjectDefEvE19_initializingFields )
  {
    ZZN11wendelstein20SpawnPlanarComponent20getDatabindObjectDefEvE19_initializingFields = 1;
    v7 = atomic_load(&ZGVZN11wendelstein20SpawnPlanarComponent20getDatabindObjectDefEvE7_iField);
    if ( (v7 & 1) == 0 )
    {
      if ( ____cxa_guard_acquire(&ZGVZN11wendelstein20SpawnPlanarComponent20getDatabindObjectDefEvE7_iField) )
      {
        ZZN11wendelstein20SpawnPlanarComponent20getDatabindObjectDefEvE7_iField = wendelstein::SpawnPlanarComponent::setDatabindObjectFields(
                                                                                    &ZZN11wendelstein20SpawnPlanarComponent20getDatabindObjectDefEvE15_databindObject,
                                                                                    ZZN11wendelstein20SpawnPlanarComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH)
                                                                                & 1;
        ____cxa_guard_release(&ZGVZN11wendelstein20SpawnPlanarComponent20getDatabindObjectDefEvE7_iField);
      }
    }
  }
  return &ZZN11wendelstein20SpawnPlanarComponent20getDatabindObjectDefEvE15_databindObject;
}
// A110B0: variable 'v11' is possibly undefined
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 120B4A0: using guessed type unsigned __int64 ZZN11wendelstein20SpawnPlanarComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH;
// 120C638: using guessed type __guard ZGVZN11wendelstein20SpawnPlanarComponent20getDatabindObjectDefEvE7_iField;
// 120D5B0: using guessed type __guard ZGVZN11wendelstein20SpawnPlanarComponent20getDatabindObjectDefEvE10_registrar;
// 120D5D0: using guessed type __guard ZGVZN11wendelstein20SpawnPlanarComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME;
// 120ED88: using guessed type size_t ZZN11wendelstein20SpawnPlanarComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR[2];
// 12114D0: using guessed type char ZZN11wendelstein20SpawnPlanarComponent20getDatabindObjectDefEvE19_initializingFields;

//----- (0000000000A44DCC) ----------------------------------------------------
void __usercall wendelstein::SpawnPlanarComponent::name(__int64 a1@<X8>)
{
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  *a1 = 22;
  strcpy((a1 + 1), "SpawnPlanar");
}

//----- (0000000000A5E1D0) ----------------------------------------------------
void *__usercall wendelstein::SpawnPlanarComponent::clone@<X0>(__int64 a1@<X0>, _QWORD *a2@<X8>)
{
  __int64 v4; // x0
  __int64 v5; // x21
  __int64 v6; // x22
  void *result; // x0

  v4 = ___Znwm(0x1F8u);
  *(v4 + 8) = 0;
  *(v4 + 16) = 0;
  *v4 = off_D7F570;
  v5 = v4;
  v6 = v4;
  *(v4 + 32) = *(a1 + 8);
  *(v4 + 24) = off_D4CE10;
  result = __memcpy((v4 + 36), (a1 + 12), 0x1D0u);
  *a2 = v6 + 24;
  a2[1] = v5;
  return result;
}
// D4CE10: using guessed type __int64 (__fastcall *off_D4CE10[3])(wendelstein::SpawnPlanarComponent *__hidden this);
// D7F570: using guessed type __int64 (__fastcall *off_D7F570[3])();

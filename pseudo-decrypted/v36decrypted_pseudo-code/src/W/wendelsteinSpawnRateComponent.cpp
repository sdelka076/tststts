//
// Group: wendelsteinSpawnRateComponent
// Total functions: 10
//

//----- (00000000001B6698) ----------------------------------------------------
float __fastcall wendelstein::SpawnRateComponent::getMaxEmitterLifetime(__int64 a1)
{
  return *(a1 + 140);
}

//----- (00000000002C27EC) ----------------------------------------------------
__int64 __fastcall wendelstein::SpawnRateComponent::spawnCount(
        __int64 a1,
        __int64 a2,
        long double a3,
        long double a4,
        double a5,
        double a6,
        long double a7)
{
  long double v7; // q9
  long double v8; // q8
  float v9; // s10
  float v12; // s0
  long double v13; // q0
  long double v14; // q4
  float v15; // s2
  long double v16; // q1
  unsigned int v17; // w21
  float v18; // s9
  int v19; // w8
  unsigned int v20; // w9
  unsigned int v21; // w8
  float v22; // s11
  float v23; // s2

  v8 = a3;
  v9 = *(a2 + 380);
  v12 = *(a2 + 392) - *(a2 + 4);
  if ( *(a1 + 9) )
  {
    if ( v12 < 0.0 )
      return 0;
  }
  else
  {
    v9 = fminf(*(a1 + 140) - v12, v9) - fmaxf(-v12, 0.0);
    if ( v9 <= 0.0 )
      return 0;
  }
  LODWORD(v7) = 1.0;
  LODWORD(a3) = 0;
  LODWORD(a4) = 0;
  v13 = CubicBezier<float>::solveValue((a1 + 20), a3, a4, v7, 0.0001, a7);
  LODWORD(v14) = *(a1 + 48);
  v15 = (*&v14 + ((*(a1 + 44) + ((*(a1 + 40) + (*(a1 + 36) * *&v13)) * *&v13)) * *&v13)) * *&v8;
  *&v16 = *(a1 + 132) + v9;
  *(a1 + 132) = *&v16;
  if ( v15 == 0.0 )
    return 0;
  v17 = 0;
  *&v13 = -*(a1 + 136);
  if ( *&v16 > *&v13 )
  {
    v18 = 1.0 / v15;
    LODWORD(v8) = 1.0;
    do
    {
      *(a1 + 132) = (*&v16 - v18) + *&v13;
      v19 = *(a2 + 324);
      LODWORD(v13) = 0;
      LODWORD(v16) = 0;
      v20 = *(a2 + 320) - 1255572915 * v19;
      *(a2 + 324) = v19 + 1;
      v21 = 458671337 * (((v20 ^ (v20 >> 8)) + 1759714724) ^ (((v20 ^ (v20 >> 8)) + 1759714724) << 8));
      ++v17;
      v22 = (v21 ^ (v21 >> 8));
      v13 = CubicBezier<float>::solveValue((a1 + 76), v13, v16, v8, 0.0001, v14);
      LODWORD(v14) = *(a1 + 100);
      LODWORD(v16) = *(a1 + 132);
      v23 = ((v18 * 2.3283e-10) * (*(a1 + 104) + ((*&v14 + ((*(a1 + 96) + (*(a1 + 92) * *&v13)) * *&v13)) * *&v13)))
          * v22;
      *&v13 = -v23;
      *(a1 + 136) = v23;
    }
    while ( *&v16 > -v23 );
  }
  return v17;
}
// 2C2880: variable 'v7' is possibly undefined
// 2C294C: variable 'v16' is possibly undefined
// 2C294C: variable 'v14' is possibly undefined

//----- (0000000000713028) ----------------------------------------------------
__int64 __fastcall wendelstein::SpawnRateComponent::reset(__int64 result, __int64 a2, char a3)
{
  int v3; // w8
  float v4; // s0
  unsigned int v5; // w9
  int v6; // w9
  float v7; // s0

  *(result + 132) = 0;
  *(result + 136) = 0;
  if ( (a3 & 1) != 0 )
  {
    v3 = *(a2 + 324);
    v4 = *(result + 12);
    v5 = *(a2 + 320) - 1255572915 * v3;
    *(a2 + 324) = v3 + 1;
    v6 = ((v5 ^ (v5 >> 8)) + 1759714724) ^ (((v5 ^ (v5 >> 8)) + 1759714724) << 8);
    v7 = v4 + ((*(result + 16) * 2.3283e-10) * ((458671337 * v6) ^ ((458671337 * v6) >> 8)));
    *(result + 140) = v7;
    if ( v7 < 0.0 )
      *(result + 140) = 0;
  }
  return result;
}

//----- (00000000009B3A60) ----------------------------------------------------
void __usercall wendelstein::SpawnRateComponent::name(__int64 a1@<X8>)
{
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  *a1 = 18;
  strcpy((a1 + 1), "SpawnRate");
}

//----- (00000000009D0F5C) ----------------------------------------------------
long double __usercall wendelstein::SpawnRateComponent::clone@<Q0>(__int64 a1@<X0>, _QWORD *a2@<X8>)
{
  __int64 v4; // x0
  __int128 v5; // q1
  __int128 v6; // q2
  __int128 v7; // q3
  long double result; // q0
  __int64 v9; // x9
  __int128 v10; // q1
  __int128 v11; // q2

  v4 = ___Znwm(0xA8u);
  *(v4 + 8) = 0;
  *(v4 + 16) = 0;
  *v4 = off_D7B9C0;
  *(v4 + 32) = *(a1 + 8);
  *(v4 + 24) = off_D72950;
  *(v4 + 33) = *(a1 + 9);
  v5 = *(a1 + 73);
  v6 = *(a1 + 57);
  v7 = *(a1 + 41);
  *(v4 + 49) = *(a1 + 25);
  *(v4 + 97) = v5;
  *(v4 + 81) = v6;
  *(v4 + 65) = v7;
  result = *(a1 + 89);
  v9 = *(a1 + 136);
  v10 = *(a1 + 121);
  v11 = *(a1 + 105);
  *(v4 + 113) = result;
  *(v4 + 160) = v9;
  *(v4 + 145) = v10;
  *(v4 + 129) = v11;
  *a2 = v4 + 24;
  a2[1] = v4;
  return result;
}
// D72950: using guessed type __int64 (__fastcall *off_D72950[3])(wendelstein::SpawnRateComponent *__hidden this);
// D7B9C0: using guessed type __int64 (__fastcall *off_D7B9C0[3])();

//----- (0000000000A2DAC4) ----------------------------------------------------
void __fastcall wendelstein::SpawnRateComponent::stateFrom(__int64 a1, __int64 *a2)
{
  __int64 v2; // x20
  std::__shared_weak_count *v3; // x21
  unsigned __int64 *v5; // x8
  unsigned __int64 v6; // x9
  char *v7; // x10
  int v8; // w22
  unsigned __int64 v9; // x9
  unsigned __int8 *v10; // x10
  char *v11; // x11
  int v12; // w12
  int v13; // t1
  int v14; // t1
  void *v15; // x22
  int v16; // w23
  std::__shared_weak_count *v17; // x22
  unsigned __int64 *v18; // x8
  unsigned __int64 v19; // x9
  unsigned __int64 *v20; // x8
  unsigned __int64 v21; // x9
  unsigned __int64 *v22; // x8
  unsigned __int64 v23; // x9
  char v24[10]; // [xsp+0h] [xbp-60h] BYREF
  __int16 v25; // [xsp+Ah] [xbp-56h]
  int v26; // [xsp+Ch] [xbp-54h]
  __int64 v27; // [xsp+10h] [xbp-50h]
  void *v28[2]; // [xsp+18h] [xbp-48h] BYREF
  void *v29; // [xsp+28h] [xbp-38h]

  v2 = *a2;
  v3 = a2[1];
  if ( v3 )
  {
    v5 = (v3 + 8);
    do
      v6 = __ldxr(v5);
    while ( __stxr(v6 + 1, v5) );
  }
  (**v2)(v28, v2);
  v24[9] = 0;
  v25 = 0;
  v26 = 0;
  v7 = v28[1];
  strcpy(&v24[1], "SpawnRa");
  if ( (v28[0] & 1) == 0 )
    v7 = (LOBYTE(v28[0]) >> 1);
  v8 = 0;
  v27 = 0;
  LOBYTE(v25) = 0;
  if ( v7 == byte_9 )
  {
    if ( (v28[0] & 1) != 0 )
    {
      v15 = v29;
      v16 = __memcmp(v29, &v24[1], 9u);
      ___ZdlPv(v15);
      if ( !v16 )
        goto LABEL_21;
      goto LABEL_17;
    }
    if ( BYTE1(v28[0]) != 83 )
      goto LABEL_17;
    v9 = (LOBYTE(v28[0]) >> 1) - 1;
    v10 = v28 + 2;
    v11 = &v24[2];
    while ( v9 )
    {
      v13 = *v11++;
      v12 = v13;
      v14 = *v10++;
      --v9;
      if ( v14 != v12 )
      {
        v8 = 0;
        goto LABEL_13;
      }
    }
    v8 = 1;
    if ( (v28[0] & 1) != 0 )
    {
LABEL_20:
      ___ZdlPv(v29);
      if ( (v8 & 1) != 0 )
        goto LABEL_21;
LABEL_17:
      if ( !v3 )
        return;
      v2 = 0;
      v17 = 0;
LABEL_25:
      v20 = (v3 + 8);
      do
        v21 = __ldaxr(v20);
      while ( __stlxr(v21 - 1, v20) );
      if ( !v21 )
      {
        (*(*v3 + 16LL))(v3);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v3);
      }
      if ( !v2 )
        goto LABEL_31;
      goto LABEL_30;
    }
  }
  else
  {
LABEL_13:
    if ( (v28[0] & 1) != 0 )
      goto LABEL_20;
  }
  if ( !v8 )
    goto LABEL_17;
LABEL_21:
  if ( v3 )
  {
    v18 = (v3 + 8);
    do
      v19 = __ldxr(v18);
    while ( __stxr(v19 + 1, v18) );
    v17 = v3;
    goto LABEL_25;
  }
  v17 = 0;
  if ( v2 )
  {
LABEL_30:
    *(a1 + 132) = *(v2 + 132);
    *(a1 + 140) = *(v2 + 140);
  }
LABEL_31:
  if ( v17 )
  {
    v22 = (v17 + 8);
    do
      v23 = __ldaxr(v22);
    while ( __stlxr(v23 - 1, v22) );
    if ( !v23 )
    {
      (*(*v17 + 16LL))(v17);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v17);
    }
  }
}

//----- (0000000000A34D10) ----------------------------------------------------
__int64 __fastcall wendelstein::SpawnRateComponent::isInfiniteEmitter(__int64 a1)
{
  return *(a1 + 9);
}

//----- (0000000000A5CC88) ----------------------------------------------------
__int64 __fastcall wendelstein::SpawnRateComponent::setDatabindObjectFields(_QWORD *a1, unsigned __int64 a2)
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
  unsigned __int64 v19; // x2
  unsigned int v20; // w0
  unsigned __int64 v21; // x2
  unsigned int v22; // w0
  unsigned __int64 v23; // x2
  unsigned int v24; // w0

  v2 = atomic_load(&ZGVZN11wendelstein18SpawnRateComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields);
  if ( (v2 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein18SpawnRateComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields) )
  {
    ZZN11wendelstein18SpawnRateComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields = "infinite";
    v17 = Databind::detail::fnv1a_32("infinite", 8, v16);
    unk_12107D8 = 5;
    unk_12107E0 = 9;
    unk_12107E8 = 0;
    unk_12107D0 = v17 ^ a2;
    unk_12107F0 = 0u;
    unk_1210800 = 0u;
    unk_1210810 = 0u;
    unk_1210820 = 0u;
    unk_1210830 = 0u;
    unk_1210840 = 0u;
    unk_1210850 = a2;
    unk_1210858 = "duration";
    unk_1210860 = Databind::detail::fnv1a_32("duration", 8, v18) ^ a2;
    unk_1210870 = 12;
    unk_1210878 = 0;
    unk_1210880 = 0u;
    unk_1210890 = 0u;
    unk_12108A0 = 0u;
    unk_12108B0 = 0u;
    unk_12108C0 = 0u;
    unk_1210868 = 2;
    unk_12108D0 = 0u;
    unk_12108E0 = a2;
    unk_12108E8 = "durationJitter";
    v20 = Databind::detail::fnv1a_32("durationJitter", 14, v19);
    unk_1210900 = 16;
    unk_12108F0 = v20 ^ a2;
    unk_12108F8 = 2;
    unk_1210908 = 0;
    unk_1210910 = 0u;
    unk_1210920 = 0u;
    unk_1210930 = 0u;
    unk_1210940 = 0u;
    unk_1210950 = 0u;
    unk_1210960 = 0u;
    unk_1210970 = a2;
    unk_1210978 = "spawnRate";
    v22 = Databind::detail::fnv1a_32("spawnRate", 9, v21);
    unk_1210998 = 0;
    unk_1210988 = 13;
    unk_1210990 = 20;
    unk_1210980 = v22 ^ a2;
    unk_12109A0 = 0u;
    unk_12109B0 = 0u;
    unk_12109C0 = 0;
    unk_12109C8 = BezierInterpolator<float>::getDatabindObjectDef();
    unk_12109D0 = 0u;
    unk_12109E0 = 0u;
    unk_12109F0 = 0u;
    unk_1210A00 = a2;
    unk_1210A08 = "spawnRateJitter";
    v24 = Databind::detail::fnv1a_32("spawnRateJitter", 15, v23);
    unk_1210A18 = 13;
    unk_1210A28 = 0;
    unk_1210A20 = 76;
    unk_1210A10 = v24 ^ a2;
    unk_1210A30 = 0u;
    unk_1210A40 = 0u;
    unk_1210A50 = 0;
    unk_1210A58 = BezierInterpolator<float>::getDatabindObjectDef();
    unk_1210A60 = 0u;
    unk_1210A70 = 0u;
    unk_1210A80 = 0u;
    unk_1210A90 = a2;
    unk_1210AB0 = 0;
    unk_1210AB8 = 0;
    unk_1210A98 = 0u;
    unk_1210AA8 = 0;
    unk_1210AC0 = 0u;
    unk_1210AD0 = 0u;
    unk_1210AE0 = 0u;
    unk_1210AF0 = 0u;
    unk_1210B00 = 0u;
    unk_1210B10 = 0u;
    unk_1210B20 = 0;
    ____cxa_atexit(__cxx_global_array_dtor_18, 0, &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein18SpawnRateComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields);
  }
  a1[4] = &ZZN11wendelstein18SpawnRateComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields;
  v4 = atomic_load(&ZGVZN11wendelstein18SpawnRateComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta);
  if ( (v4 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein18SpawnRateComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta) )
  {
    str_120CA48[0] = 0;
    str_120CA48[1] = 0;
    unk_120CA58 = 0;
    ____cxa_atexit(std::string::~string, str_120CA48, &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein18SpawnRateComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta);
  }
  if ( (str_120CA48[0] & 1) != 0 )
    v5 = unk_120CA58;
  else
    v5 = str_120CA48 + 1;
  a1[6] = v5;
  v6 = ___Znwm(0x18u);
  *v6 = "DefaultObjectFactory";
  v7 = ___Znwm(8u);
  *v7 = &off_D7B2C0;
  v6[1] = v7;
  v8 = ___Znwm(0x20u);
  *(v8 + 2) = 0;
  *(v8 + 3) = v7;
  *v8 = &off_D7C758;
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
// A5CDD4: variable 'v16' is possibly undefined
// A5CE24: variable 'v18' is possibly undefined
// A5CE78: variable 'v19' is possibly undefined
// A5CEDC: variable 'v21' is possibly undefined
// A5CF50: variable 'v23' is possibly undefined
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// D75D98: using guessed type _UNKNOWN *off_D75D98;
// D7B2C0: using guessed type void (__fastcall *off_D7B2C0)(Databind::IDatabindObjectTypeTraits *__hidden this);
// D7C758: using guessed type _UNKNOWN *off_D7C758;
// 120C3F0: using guessed type __guard ZGVZN11wendelstein18SpawnRateComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields;
// 120CA48: using guessed type _QWORD str_120CA48[2];
// 12107C8: using guessed type _QWORD ZZN11wendelstein18SpawnRateComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields;

//----- (0000000000A67058) ----------------------------------------------------
__int64 wendelstein::SpawnRateComponent::getCategory()
{
  return 0;
}

//----- (0000000000A6AC88) ----------------------------------------------------
void *wendelstein::SpawnRateComponent::getDatabindObjectDef()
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

  v0 = atomic_load(&ZGVZN11wendelstein18SpawnRateComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein18SpawnRateComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR) )
  {
    Databind::detail::getClassName(
      _PRETTY_FUNCTION____ZN11wendelstein18SpawnRateComponent20getDatabindObjectDefEv_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13856,
      &ZZN11wendelstein18SpawnRateComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR);
    ____cxa_atexit(
      std::string::~string,
      &ZZN11wendelstein18SpawnRateComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR,
      &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein18SpawnRateComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR);
  }
  v1 = atomic_load(&ZGVZN11wendelstein18SpawnRateComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME);
  if ( (v1 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein18SpawnRateComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME) )
  {
    if ( (ZZN11wendelstein18SpawnRateComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR & 1) != 0 )
      v9 = str_120E7D8;
    else
      v9 = &str_120E7C9;
    ZZN11wendelstein18SpawnRateComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME = v9;
    ____cxa_guard_release(&ZGVZN11wendelstein18SpawnRateComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME);
  }
  v2 = atomic_load(&ZGVZN11wendelstein18SpawnRateComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF);
  if ( (v2 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein18SpawnRateComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF) )
  {
    ZZN11wendelstein18SpawnRateComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF = wendelstein::IEmitterComponent::getDatabindObjectDef();
    ____cxa_guard_release(&ZGVZN11wendelstein18SpawnRateComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF);
  }
  v3 = atomic_load(&ZGVZN11wendelstein18SpawnRateComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH);
  if ( (v3 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein18SpawnRateComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH) )
  {
    v10 = ZZN11wendelstein18SpawnRateComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF;
    if ( ZZN11wendelstein18SpawnRateComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF )
      v10 = *(ZZN11wendelstein18SpawnRateComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF + 8LL);
    ZZN11wendelstein18SpawnRateComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH = v10;
    ____cxa_guard_release(&ZGVZN11wendelstein18SpawnRateComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH);
  }
  v4 = atomic_load(&ZGVZN11wendelstein18SpawnRateComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH);
  if ( (v4 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein18SpawnRateComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH) )
  {
    v12 = 0;
    while ( *(ZZN11wendelstein18SpawnRateComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME + v12++) )
      ;
    ZZN11wendelstein18SpawnRateComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH = Databind::detail::fnv1a_32(
                                                                                            ZZN11wendelstein18SpawnRateComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME,
                                                                                            v12 - 1,
                                                                                            v11);
    ____cxa_guard_release(&ZGVZN11wendelstein18SpawnRateComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH);
  }
  v5 = atomic_load(&ZGVZN11wendelstein18SpawnRateComponent20getDatabindObjectDefEvE15_databindObject);
  if ( (v5 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein18SpawnRateComponent20getDatabindObjectDefEvE15_databindObject) )
  {
    ZZN11wendelstein18SpawnRateComponent20getDatabindObjectDefEvE15_databindObject = ZZN11wendelstein18SpawnRateComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME;
    unk_120D158 = ZZN11wendelstein18SpawnRateComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH;
    unk_120D180 = &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13830;
    unk_120D168 = ZZN11wendelstein18SpawnRateComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF;
    unk_120D170 = 0;
    unk_120D178 = 0;
    unk_120D188 = 0u;
    unk_120D198 = 0u;
    unk_120D160 = ZZN11wendelstein18SpawnRateComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH;
    unk_120D1A8 = 144;
    ____cxa_atexit(
      DatabindObject::~DatabindObject,
      &ZZN11wendelstein18SpawnRateComponent20getDatabindObjectDefEvE15_databindObject,
      &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein18SpawnRateComponent20getDatabindObjectDefEvE15_databindObject);
  }
  v6 = atomic_load(&ZGVZN11wendelstein18SpawnRateComponent20getDatabindObjectDefEvE10_registrar);
  if ( (v6 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein18SpawnRateComponent20getDatabindObjectDefEvE10_registrar) )
  {
    Instance = Databind::Databind::getInstance();
    (**Instance)(Instance, &ZZN11wendelstein18SpawnRateComponent20getDatabindObjectDefEvE15_databindObject);
    ____cxa_guard_release(&ZGVZN11wendelstein18SpawnRateComponent20getDatabindObjectDefEvE10_registrar);
  }
  if ( !ZZN11wendelstein18SpawnRateComponent20getDatabindObjectDefEvE19_initializingFields )
  {
    ZZN11wendelstein18SpawnRateComponent20getDatabindObjectDefEvE19_initializingFields = 1;
    v7 = atomic_load(&ZGVZN11wendelstein18SpawnRateComponent20getDatabindObjectDefEvE7_iField);
    if ( (v7 & 1) == 0 )
    {
      if ( ____cxa_guard_acquire(&ZGVZN11wendelstein18SpawnRateComponent20getDatabindObjectDefEvE7_iField) )
      {
        str_1210710 = wendelstein::SpawnRateComponent::setDatabindObjectFields(
                        &ZZN11wendelstein18SpawnRateComponent20getDatabindObjectDefEvE15_databindObject,
                        ZZN11wendelstein18SpawnRateComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH)
                    & 1;
        ____cxa_guard_release(&ZGVZN11wendelstein18SpawnRateComponent20getDatabindObjectDefEvE7_iField);
      }
    }
  }
  return &ZZN11wendelstein18SpawnRateComponent20getDatabindObjectDefEvE15_databindObject;
}
// A6AE60: variable 'v11' is possibly undefined
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 120BFB8: using guessed type __guard ZGVZN11wendelstein18SpawnRateComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR;
// 120C560: using guessed type __guard ZGVZN11wendelstein18SpawnRateComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME;
// 120C710: using guessed type __guard ZGVZN11wendelstein18SpawnRateComponent20getDatabindObjectDefEvE15_databindObject;
// 120DE70: using guessed type __guard ZGVZN11wendelstein18SpawnRateComponent20getDatabindObjectDefEvE10_registrar;
// 1210BB8: using guessed type __guard ZGVZN11wendelstein18SpawnRateComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH;
// 12119C0: using guessed type Databind::detail *ZZN11wendelstein18SpawnRateComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME;

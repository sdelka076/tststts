//
// Group: wendelsteinCurlNoiseComponent
// Total functions: 7
//

//----- (000000000074DE54) ----------------------------------------------------
void __fastcall wendelstein::CurlNoiseComponent::applyForces(
        float *a1,
        float *a2,
        float *a3,
        float *a4,
        float *a5,
        long double a6,
        long double a7,
        double a8,
        double a9,
        long double a10)
{
  long double v10; // q8
  long double v17; // q0
  float v18; // s14
  float v19; // s15
  float v20; // s12
  float v21; // s13
  float v22; // s9
  long double v23; // q1
  long double v24; // q4
  long double v25; // q0
  float v26; // s9
  float v27; // s10
  float v28; // s0
  float v29; // s1
  float v30; // s12
  float v31; // s2
  float v32; // s11
  float v33; // s13
  float v34; // s0
  float v35; // s1
  float v36; // s2
  float v37; // s0
  float v38; // s0
  float v39; // s1
  float v40; // s12
  float v41; // s2
  float v42; // s11
  float v43; // s13
  float v44; // s0
  float v45; // s1
  float v46; // s2

  LODWORD(v10) = 1.0;
  LODWORD(a7) = 0;
  v17 = CubicBezier<float>::solveValue(a1 + 3, a6, a7, v10, 0.0001, a10);
  v18 = a1[7];
  v19 = a1[8];
  v21 = a1[9];
  v20 = a1[10];
  v22 = *&v17;
  LODWORD(v23) = 0;
  v25 = CubicBezier<float>::solveValue(a1 + 17, a6, v23, v10, 0.0001, v24);
  if ( a4 != a5 && a2 != a3 )
  {
    v26 = v20 + ((v21 + ((v19 + (v18 * v22)) * v22)) * v22);
    v27 = a1[24] + ((a1[23] + ((a1[22] + (a1[21] * *&v25)) * *&v25)) * *&v25);
    if ( ZN6Assert7g_falseE )
    {
      do
      {
        v28 = Noise::perlin3grad(*a2 * v26, a2[1] * v26, a2[2] * v26);
        v30 = v28 - v29;
        v32 = v29 - v31;
        v33 = v31 - v28;
        if ( (v28 - v29) == 0.0 && v32 == 0.0 && v33 == 0.0 )
        {
          while ( 1 )
            ;
        }
        v34 = 1.0 / Utility::sqrt(((v32 * v32) + (v33 * v33)) + (v30 * v30));
        v35 = *a4 + ((v34 * v32) * v27);
        v36 = a4[1] + ((v34 * v33) * v27);
        v37 = a4[2] + ((v34 * v30) * v27);
        *a4 = v35;
        a4[1] = v36;
        a4[2] = v37;
        a4 += 3;
        if ( a4 == a5 )
          break;
        a2 += 9;
      }
      while ( a2 != a3 );
    }
    else
    {
      do
      {
        v38 = Noise::perlin3grad(*a2 * v26, a2[1] * v26, a2[2] * v26);
        v40 = v38 - v39;
        v42 = v39 - v41;
        v43 = v41 - v38;
        if ( (v38 - v39) != 0.0 || v42 != 0.0 || v43 != 0.0 )
        {
          v44 = 1.0 / Utility::sqrt(((v42 * v42) + (v43 * v43)) + (v40 * v40));
          v42 = v44 * v42;
          v43 = v44 * v43;
          v40 = v44 * v40;
        }
        v45 = a4[1] + (v43 * v27);
        v46 = a4[2] + (v40 * v27);
        *a4 = *a4 + (v42 * v27);
        a4[1] = v45;
        a4[2] = v46;
        a4 += 3;
        if ( a4 == a5 )
          break;
        a2 += 9;
      }
      while ( a2 != a3 );
    }
  }
}
// 74DEB0: variable 'v10' is possibly undefined
// 74DED4: variable 'v23' is possibly undefined
// 74DED4: variable 'v24' is possibly undefined
// 74DF2C: variable 'v29' is possibly undefined
// 74DF30: variable 'v31' is possibly undefined
// 74DFD0: variable 'v39' is possibly undefined
// 74DFD4: variable 'v41' is possibly undefined
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (0000000000928240) ----------------------------------------------------
__int64 wendelstein::CurlNoiseComponent::getFeatureBits()
{
  return 1;
}

//----- (0000000000984814) ----------------------------------------------------
__int64 __fastcall wendelstein::CurlNoiseComponent::setDatabindObjectFields(_QWORD *a1, unsigned __int64 a2)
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

  v2 = atomic_load(&ZGVZN11wendelstein18CurlNoiseComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields);
  if ( (v2 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein18CurlNoiseComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields) )
  {
    ZZN11wendelstein18CurlNoiseComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields = "frequency";
    v17 = Databind::detail::fnv1a_32("frequency", 9, v16);
    unk_120FAE8 = 0;
    unk_120FAD8 = 13;
    unk_120FAE0 = 12;
    unk_120FAF0 = 0u;
    unk_120FB00 = 0u;
    unk_120FAD0 = v17 ^ a2;
    unk_120FB10 = 0;
    unk_120FB18 = BezierInterpolator<float>::getDatabindObjectDef();
    str_120FB20 = 0u;
    unk_120FB30 = 0u;
    unk_120FB40 = 0u;
    unk_120FB50 = a2;
    unk_120FB58 = "strength";
    v19 = Databind::detail::fnv1a_32("strength", 8, v18);
    unk_120FB68 = 13;
    unk_120FB78 = 0;
    unk_120FB80 = 0u;
    unk_120FB90 = 0u;
    unk_120FB70 = 68;
    unk_120FB60 = v19 ^ a2;
    unk_120FBA0 = 0;
    unk_120FBA8 = BezierInterpolator<float>::getDatabindObjectDef();
    unk_120FBD0 = 0u;
    unk_120FBB0 = 0u;
    unk_120FBC0 = 0u;
    unk_120FC00 = 0;
    unk_120FC08 = 0;
    unk_120FBE8 = 0;
    unk_120FBF0 = 0;
    unk_120FBE0 = a2;
    unk_120FBF8 = 0;
    unk_120FC10 = 0u;
    unk_120FC20 = 0u;
    unk_120FC30 = 0u;
    unk_120FC40 = 0u;
    unk_120FC50 = 0u;
    unk_120FC60 = 0u;
    unk_120FC70 = 0;
    ____cxa_atexit(__cxx_global_array_dtor_40, 0, &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein18CurlNoiseComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields);
  }
  a1[4] = &ZZN11wendelstein18CurlNoiseComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields;
  v4 = atomic_load(&ZGVZN11wendelstein18CurlNoiseComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta);
  if ( (v4 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein18CurlNoiseComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta) )
  {
    ZZN11wendelstein18CurlNoiseComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta[0] = 0;
    ZZN11wendelstein18CurlNoiseComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta[1] = 0;
    unk_120ED80 = 0;
    ____cxa_atexit(
      std::string::~string,
      ZZN11wendelstein18CurlNoiseComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta,
      &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein18CurlNoiseComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta);
  }
  if ( (ZZN11wendelstein18CurlNoiseComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta[0] & 1) != 0 )
    v5 = unk_120ED80;
  else
    v5 = ZZN11wendelstein18CurlNoiseComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta + 1;
  a1[6] = v5;
  v6 = ___Znwm(0x18u);
  *v6 = "DefaultObjectFactory";
  v7 = ___Znwm(8u);
  *v7 = &off_D7C500;
  v6[1] = v7;
  v8 = ___Znwm(0x20u);
  *(v8 + 2) = 0;
  *(v8 + 3) = v7;
  *v8 = &off_D79148;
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
// 984960: variable 'v16' is possibly undefined
// 9849BC: variable 'v18' is possibly undefined
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// D75D98: using guessed type _UNKNOWN *off_D75D98;
// D79148: using guessed type _UNKNOWN *off_D79148;
// D7C500: using guessed type void (__fastcall *off_D7C500)(Databind::IDatabindObjectTypeTraits *__hidden this);
// 120CCA8: using guessed type __guard ZGVZN11wendelstein18CurlNoiseComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta;
// 120ED70: using guessed type _QWORD ZZN11wendelstein18CurlNoiseComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta[2];
// 120FC98: using guessed type __guard ZGVZN11wendelstein18CurlNoiseComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields;

//----- (0000000000996A68) ----------------------------------------------------
void *wendelstein::CurlNoiseComponent::getDatabindObjectDef()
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

  v0 = atomic_load(&ZGVZN11wendelstein18CurlNoiseComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein18CurlNoiseComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR) )
  {
    Databind::detail::getClassName(
      _PRETTY_FUNCTION____ZN11wendelstein18CurlNoiseComponent20getDatabindObjectDefEv_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13881,
      &ZZN11wendelstein18CurlNoiseComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR);
    ____cxa_atexit(
      std::string::~string,
      &ZZN11wendelstein18CurlNoiseComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR,
      &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein18CurlNoiseComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR);
  }
  v1 = atomic_load(&ZGVZN11wendelstein18CurlNoiseComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME);
  if ( (v1 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein18CurlNoiseComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME) )
  {
    if ( (ZZN11wendelstein18CurlNoiseComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR & 1) != 0 )
      v9 = unk_12106E0;
    else
      v9 = &unk_12106D1;
    ZZN11wendelstein18CurlNoiseComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME = v9;
    ____cxa_guard_release(&ZGVZN11wendelstein18CurlNoiseComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME);
  }
  v2 = atomic_load(&ZGVZN11wendelstein18CurlNoiseComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF);
  if ( (v2 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein18CurlNoiseComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF) )
  {
    str_120C3B0 = wendelstein::IEmitterComponent::getDatabindObjectDef();
    ____cxa_guard_release(&ZGVZN11wendelstein18CurlNoiseComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF);
  }
  v3 = atomic_load(&ZGVZN11wendelstein18CurlNoiseComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH);
  if ( (v3 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein18CurlNoiseComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH) )
  {
    v10 = str_120C3B0;
    if ( str_120C3B0 )
      v10 = *(str_120C3B0 + 8LL);
    ZZN11wendelstein18CurlNoiseComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH = v10;
    ____cxa_guard_release(&ZGVZN11wendelstein18CurlNoiseComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH);
  }
  v4 = atomic_load(&ZGVZN11wendelstein18CurlNoiseComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH);
  if ( (v4 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein18CurlNoiseComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH) )
  {
    v12 = 0;
    while ( *(ZZN11wendelstein18CurlNoiseComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME + v12++) )
      ;
    ZZN11wendelstein18CurlNoiseComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH = Databind::detail::fnv1a_32(
                                                                                            ZZN11wendelstein18CurlNoiseComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME,
                                                                                            v12 - 1,
                                                                                            v11);
    ____cxa_guard_release(&ZGVZN11wendelstein18CurlNoiseComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH);
  }
  v5 = atomic_load(&ZGVZN11wendelstein18CurlNoiseComponent20getDatabindObjectDefEvE15_databindObject);
  if ( (v5 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein18CurlNoiseComponent20getDatabindObjectDefEvE15_databindObject) )
  {
    ZZN11wendelstein18CurlNoiseComponent20getDatabindObjectDefEvE15_databindObject = ZZN11wendelstein18CurlNoiseComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME;
    str_120D0F0 = ZZN11wendelstein18CurlNoiseComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH;
    unk_120D118 = &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13830;
    unk_120D100 = str_120C3B0;
    unk_120D108 = 0;
    unk_120D110 = 0;
    unk_120D120 = 0u;
    unk_120D130 = 0u;
    unk_120D0F8 = ZZN11wendelstein18CurlNoiseComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH;
    str_120D140 = 128;
    ____cxa_atexit(
      DatabindObject::~DatabindObject,
      &ZZN11wendelstein18CurlNoiseComponent20getDatabindObjectDefEvE15_databindObject,
      &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein18CurlNoiseComponent20getDatabindObjectDefEvE15_databindObject);
  }
  v6 = atomic_load(&ZGVZN11wendelstein18CurlNoiseComponent20getDatabindObjectDefEvE10_registrar);
  if ( (v6 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein18CurlNoiseComponent20getDatabindObjectDefEvE10_registrar) )
  {
    Instance = Databind::Databind::getInstance();
    (**Instance)(Instance, &ZZN11wendelstein18CurlNoiseComponent20getDatabindObjectDefEvE15_databindObject);
    ____cxa_guard_release(&ZGVZN11wendelstein18CurlNoiseComponent20getDatabindObjectDefEvE10_registrar);
  }
  if ( !ZZN11wendelstein18CurlNoiseComponent20getDatabindObjectDefEvE19_initializingFields )
  {
    ZZN11wendelstein18CurlNoiseComponent20getDatabindObjectDefEvE19_initializingFields = 1;
    v7 = atomic_load(&ZGVZN11wendelstein18CurlNoiseComponent20getDatabindObjectDefEvE7_iField);
    if ( (v7 & 1) == 0 )
    {
      if ( ____cxa_guard_acquire(&ZGVZN11wendelstein18CurlNoiseComponent20getDatabindObjectDefEvE7_iField) )
      {
        ZZN11wendelstein18CurlNoiseComponent20getDatabindObjectDefEvE7_iField = wendelstein::CurlNoiseComponent::setDatabindObjectFields(
                                                                                  &ZZN11wendelstein18CurlNoiseComponent20getDatabindObjectDefEvE15_databindObject,
                                                                                  ZZN11wendelstein18CurlNoiseComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH)
                                                                              & 1;
        ____cxa_guard_release(&ZGVZN11wendelstein18CurlNoiseComponent20getDatabindObjectDefEvE7_iField);
      }
    }
  }
  return &ZZN11wendelstein18CurlNoiseComponent20getDatabindObjectDefEvE15_databindObject;
}
// 996C40: variable 'v11' is possibly undefined
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 120AE80: using guessed type __guard ZGVZN11wendelstein18CurlNoiseComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF;
// 120C318: using guessed type __guard ZGVZN11wendelstein18CurlNoiseComponent20getDatabindObjectDefEvE15_databindObject;
// 120CD88: using guessed type char ZGVZN11wendelstein18CurlNoiseComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH;
// 120D5A8: using guessed type unsigned __int64 ZZN11wendelstein18CurlNoiseComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH;
// 120E4E0: using guessed type __guard ZGVZN11wendelstein18CurlNoiseComponent20getDatabindObjectDefEvE10_registrar;
// 120EA70: using guessed type __guard ZGVZN11wendelstein18CurlNoiseComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH;
// 1211648: using guessed type Databind::detail *ZZN11wendelstein18CurlNoiseComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME;

//----- (00000000009B9088) ----------------------------------------------------
void __usercall wendelstein::CurlNoiseComponent::name(__int64 a1@<X8>)
{
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  *a1 = 18;
  strcpy((a1 + 1), "CurlNoise");
}

//----- (00000000009BFFF4) ----------------------------------------------------
__int64 wendelstein::CurlNoiseComponent::getCategory()
{
  return 1;
}

//----- (0000000000A4B230) ----------------------------------------------------
long double __usercall wendelstein::CurlNoiseComponent::clone@<Q0>(__int64 a1@<X0>, _QWORD *a2@<X8>)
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
  *v4 = off_D792D0;
  *(v4 + 32) = *(a1 + 8);
  *(v4 + 24) = off_D22B40;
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
// D22B40: using guessed type __int64 (__fastcall *off_D22B40[3])(wendelstein::CurlNoiseComponent *__hidden this);
// D792D0: using guessed type __int64 (__fastcall *off_D792D0[3])();

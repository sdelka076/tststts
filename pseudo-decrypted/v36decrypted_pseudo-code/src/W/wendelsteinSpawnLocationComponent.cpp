//
// Group: wendelsteinSpawnLocationComponent
// Total functions: 6
//

//----- (000000000021B9E8) ----------------------------------------------------
float __fastcall wendelstein::SpawnLocationComponent::spawnInitialLocationOffset(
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
  long double v9; // q10
  float v13; // s1
  float v14; // s1
  float v15; // s2
  float v16; // s3
  _DWORD *v17; // x8
  float v18; // s3
  float v19; // s1
  float v20; // s0
  float v21; // s1
  int v22; // w8
  unsigned int v23; // w9
  unsigned int v24; // w8
  float v25; // s9
  long double v26; // q0
  long double v27; // q4
  float v28; // s12
  long double v29; // q1
  long double v30; // q0
  float v31; // s10
  float v32; // s8
  float v33; // s11
  int v34; // w9
  unsigned int v35; // w8
  float v36; // s2
  float v37; // s2
  float v38; // s3
  float result; // s0
  float v40; // s1
  float cosx; // [xsp+8h] [xbp-58h] BYREF
  float sinx; // [xsp+Ch] [xbp-54h] BYREF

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
  v20 = 0.0;
  v21 = 0.0;
  if ( *(a1 + 12) == 1 )
  {
    v22 = *(a3 + 324);
    v23 = *(a3 + 320) - 1255572915 * v22;
    *(a3 + 324) = v22 + 1;
    v24 = 458671337 * (((v23 ^ (v23 >> 8)) + 1759714724) ^ (((v23 ^ (v23 >> 8)) + 1759714724) << 8));
    LODWORD(v9) = 1.0;
    v25 = (v24 ^ (v24 >> 8)) * 0.0000000014629;
    LODWORD(a5) = 0;
    v26 = CubicBezier<float>::solveValue((a1 + 16), v8, a5, v9, 0.0001, a8);
    LODWORD(v27) = *(a1 + 44);
    v28 = *&v27 + ((*(a1 + 40) + ((*(a1 + 36) + (*(a1 + 32) * *&v26)) * *&v26)) * *&v26);
    LODWORD(v29) = 0;
    v30 = CubicBezier<float>::solveValue((a1 + 72), v8, v29, v9, 0.0001, v27);
    v31 = *(a1 + 100);
    v32 = *&v30;
    v33 = *(a1 + 96) + ((*(a1 + 92) + (*(a1 + 88) * *&v30)) * *&v30);
    __sincosf(v25, &sinx, &cosx);
    v34 = *(a3 + 324);
    v35 = ((*(a3 + 320) - 1255572915 * v34) ^ ((*(a3 + 320) - 1255572915 * v34) >> 8)) + 1759714724;
    v36 = v28
        + ((((v31 - v28) + (v33 * v32)) * 2.3283e-10)
         * ((458671337 * (v35 ^ (v35 << 8))) ^ ((458671337 * (v35 ^ (v35 << 8))) >> 8)));
    v20 = v36 * cosx;
    v21 = v36 * sinx;
    *(a3 + 324) = v34 + 1;
  }
  v37 = *a2 + v20;
  v38 = a2[1] + v21;
  result = a2[3] + v20;
  v40 = a2[4] + v21;
  *a2 = v37;
  a2[1] = v38;
  a2[3] = result;
  a2[4] = v40;
  return result;
}
// 21BB4C: variable 'v8' is possibly undefined
// 21BB4C: variable 'v9' is possibly undefined
// 21BB78: variable 'v29' is possibly undefined
// 21BB78: variable 'v27' is possibly undefined

//----- (00000000009823FC) ----------------------------------------------------
__int64 __fastcall wendelstein::SpawnLocationComponent::setDatabindObjectFields(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int8 v2; // w8
  unsigned __int8 v4; // w8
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

  v2 = atomic_load(&ZGVZN11wendelstein22SpawnLocationComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields);
  if ( (v2 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein22SpawnLocationComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields) )
  {
    ZZN11wendelstein22SpawnLocationComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields = "spawnShape";
    v17 = Databind::detail::fnv1a_32("spawnShape", 10, v16);
    unk_120E868 = 0u;
    unk_120E838 = v17 ^ a2;
    unk_120E840 = 1;
    unk_120E848 = 12;
    unk_120E850 = 0;
    unk_120E858 = 0u;
    unk_120E878 = 0;
    std::string::append(&unk_120E868, "[enum(SpawnShape)]", 0x12u);
    unk_120E880 = 0u;
    unk_120E890 = 0u;
    unk_120E8A0 = 0u;
    unk_120E8B0 = 0;
    unk_120E8B8 = a2;
    unk_120E8C0 = "spawnMinSize";
    v19 = Databind::detail::fnv1a_32("spawnMinSize", 12, v18);
    unk_120E8E0 = 0;
    unk_120E8E8 = 0u;
    str_120E8F8 = 0u;
    unk_120E8D0 = 13;
    unk_120E8D8 = 16;
    unk_120E8C8 = v19 ^ a2;
    unk_120E908 = 0;
    unk_120E910 = BezierInterpolator<float>::getDatabindObjectDef();
    unk_120E918 = 0u;
    unk_120E928 = 0u;
    unk_120E938 = 0u;
    unk_120E948 = a2;
    unk_120E950 = "spawnMaxSize";
    v21 = Databind::detail::fnv1a_32("spawnMaxSize", 12, v20);
    unk_120E960 = 13;
    unk_120E970 = 0;
    unk_120E978 = 0u;
    unk_120E988 = 0u;
    unk_120E968 = 72;
    unk_120E958 = v21 ^ a2;
    unk_120E998 = 0;
    unk_120E9A0 = BezierInterpolator<float>::getDatabindObjectDef();
    unk_120E9A8 = 0u;
    unk_120E9B8 = 0u;
    str_120E9C8 = 0u;
    unk_120E9F8 = 0;
    unk_120EA00 = 0;
    unk_120E9E0 = 0;
    unk_120E9E8 = 0;
    unk_120E9D8 = a2;
    unk_120E9F0 = 0;
    str_120EA08 = 0u;
    unk_120EA18 = 0u;
    unk_120EA28 = 0u;
    unk_120EA38 = 0u;
    unk_120EA48 = 0u;
    unk_120EA58 = 0u;
    unk_120EA68 = 0;
    ____cxa_atexit(__cxx_global_array_dtor_83, 0, &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein22SpawnLocationComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields);
  }
  a1[4] = &ZZN11wendelstein22SpawnLocationComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields;
  v4 = atomic_load(&ZGVZN11wendelstein22SpawnLocationComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta);
  if ( (v4 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein22SpawnLocationComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta) )
  {
    ZZN11wendelstein22SpawnLocationComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta = 0;
    unk_1211618 = 0;
    unk_1211620 = 0;
    ____cxa_atexit(
      std::string::~string,
      &ZZN11wendelstein22SpawnLocationComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta,
      &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein22SpawnLocationComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta);
  }
  if ( (ZZN11wendelstein22SpawnLocationComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta & 1) != 0 )
    v5 = unk_1211620;
  else
    v5 = &ZZN11wendelstein22SpawnLocationComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta + 1;
  a1[6] = v5;
  v6 = ___Znwm(0x18u);
  *v6 = "DefaultObjectFactory";
  v7 = ___Znwm(8u);
  *v7 = &off_D7F250;
  v6[1] = v7;
  v8 = ___Znwm(0x20u);
  *(v8 + 2) = 0;
  *(v8 + 3) = v7;
  *v8 = &off_D7B0A8;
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
// 982550: variable 'v16' is possibly undefined
// 9825C0: variable 'v18' is possibly undefined
// 982614: variable 'v20' is possibly undefined
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// D75D98: using guessed type _UNKNOWN *off_D75D98;
// D7B0A8: using guessed type _UNKNOWN *off_D7B0A8;
// D7F250: using guessed type void (__fastcall *off_D7F250)(Databind::IDatabindObjectTypeTraits *__hidden this);
// 120DEE0: using guessed type __guard ZGVZN11wendelstein22SpawnLocationComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields;
// 120E830: using guessed type _QWORD ZZN11wendelstein22SpawnLocationComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields;
// 12113B0: using guessed type __guard ZGVZN11wendelstein22SpawnLocationComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta;
// 1211610: using guessed type _QWORD ZZN11wendelstein22SpawnLocationComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta;

//----- (000000000098FC08) ----------------------------------------------------
__int64 wendelstein::SpawnLocationComponent::getCategory()
{
  return 0;
}

//----- (00000000009984F8) ----------------------------------------------------
long double __usercall wendelstein::SpawnLocationComponent::clone@<Q0>(__int64 a1@<X0>, _QWORD *a2@<X8>)
{
  __int64 v4; // x0
  __int128 v5; // q1
  __int128 v6; // q2
  __int128 v7; // q3
  long double result; // q0
  int v9; // w9
  __int128 v10; // q1
  __int128 v11; // q2

  v4 = ___Znwm(0x98u);
  *(v4 + 8) = 0;
  *(v4 + 16) = 0;
  *v4 = off_D76688;
  *(v4 + 32) = *(a1 + 8);
  *(v4 + 24) = off_D46050;
  v5 = *(a1 + 60);
  v6 = *(a1 + 44);
  v7 = *(a1 + 28);
  *(v4 + 36) = *(a1 + 12);
  *(v4 + 84) = v5;
  *(v4 + 68) = v6;
  *(v4 + 52) = v7;
  result = *(a1 + 76);
  v9 = *(a1 + 124);
  v10 = *(a1 + 108);
  v11 = *(a1 + 92);
  *(v4 + 100) = result;
  *(v4 + 148) = v9;
  *(v4 + 132) = v10;
  *(v4 + 116) = v11;
  *a2 = v4 + 24;
  a2[1] = v4;
  return result;
}
// D46050: using guessed type __int64 (__fastcall *off_D46050[3])(wendelstein::SpawnLocationComponent *__hidden this);
// D76688: using guessed type __int64 (__fastcall *off_D76688[3])();

//----- (0000000000A39818) ----------------------------------------------------
_QWORD *wendelstein::SpawnLocationComponent::getDatabindObjectDef()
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

  v0 = atomic_load(&ZGVZN11wendelstein22SpawnLocationComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein22SpawnLocationComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR) )
  {
    Databind::detail::getClassName(
      _PRETTY_FUNCTION____ZN11wendelstein22SpawnLocationComponent20getDatabindObjectDefEv_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13862,
      &ZZN11wendelstein22SpawnLocationComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR);
    ____cxa_atexit(
      std::string::~string,
      &ZZN11wendelstein22SpawnLocationComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR,
      &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein22SpawnLocationComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR);
  }
  v1 = atomic_load(&ZGVZN11wendelstein22SpawnLocationComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME);
  if ( (v1 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein22SpawnLocationComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME) )
  {
    if ( (ZZN11wendelstein22SpawnLocationComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR & 1) != 0 )
      v9 = unk_1211720;
    else
      v9 = (&ZZN11wendelstein22SpawnLocationComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR + 1);
    ZZN11wendelstein22SpawnLocationComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME = v9;
    ____cxa_guard_release(&ZGVZN11wendelstein22SpawnLocationComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME);
  }
  v2 = atomic_load(&ZGVZN11wendelstein22SpawnLocationComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF);
  if ( (v2 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein22SpawnLocationComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF) )
  {
    ZZN11wendelstein22SpawnLocationComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF = wendelstein::IEmitterComponent::getDatabindObjectDef();
    ____cxa_guard_release(&ZGVZN11wendelstein22SpawnLocationComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF);
  }
  v3 = atomic_load(&ZGVZN11wendelstein22SpawnLocationComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH);
  if ( (v3 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein22SpawnLocationComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH) )
  {
    v10 = ZZN11wendelstein22SpawnLocationComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF;
    if ( ZZN11wendelstein22SpawnLocationComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF )
      v10 = *(ZZN11wendelstein22SpawnLocationComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF + 8LL);
    ZZN11wendelstein22SpawnLocationComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH = v10;
    ____cxa_guard_release(&ZGVZN11wendelstein22SpawnLocationComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH);
  }
  v4 = atomic_load(&ZGVZN11wendelstein22SpawnLocationComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH);
  if ( (v4 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein22SpawnLocationComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH) )
  {
    v12 = 0;
    while ( *(ZZN11wendelstein22SpawnLocationComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME + v12++) )
      ;
    ZZN11wendelstein22SpawnLocationComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH = Databind::detail::fnv1a_32(
                                                                                                ZZN11wendelstein22SpawnLocationComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME,
                                                                                                v12 - 1,
                                                                                                v11);
    ____cxa_guard_release(&ZGVZN11wendelstein22SpawnLocationComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH);
  }
  v5 = atomic_load(&str_120E4A0);
  if ( (v5 & 1) == 0 && ____cxa_guard_acquire(&str_120E4A0) )
  {
    ZZN11wendelstein22SpawnLocationComponent20getDatabindObjectDefEvE15_databindObject = ZZN11wendelstein22SpawnLocationComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME;
    str_120BFD0 = ZZN11wendelstein22SpawnLocationComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH;
    unk_120BFF8 = &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13830;
    unk_120BFE0 = ZZN11wendelstein22SpawnLocationComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF;
    unk_120BFE8 = 0;
    str_120BFF0 = 0;
    unk_120C000 = 0u;
    unk_120C010 = 0u;
    unk_120BFD8 = ZZN11wendelstein22SpawnLocationComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH;
    unk_120C020 = 128;
    ____cxa_atexit(
      DatabindObject::~DatabindObject,
      &ZZN11wendelstein22SpawnLocationComponent20getDatabindObjectDefEvE15_databindObject,
      &_dso_handle_const);
    ____cxa_guard_release(&str_120E4A0);
  }
  v6 = atomic_load(&ZGVZN11wendelstein22SpawnLocationComponent20getDatabindObjectDefEvE10_registrar);
  if ( (v6 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein22SpawnLocationComponent20getDatabindObjectDefEvE10_registrar) )
  {
    Instance = Databind::Databind::getInstance();
    (**Instance)(Instance, &ZZN11wendelstein22SpawnLocationComponent20getDatabindObjectDefEvE15_databindObject);
    ____cxa_guard_release(&ZGVZN11wendelstein22SpawnLocationComponent20getDatabindObjectDefEvE10_registrar);
  }
  if ( !ZZN11wendelstein22SpawnLocationComponent20getDatabindObjectDefEvE19_initializingFields )
  {
    ZZN11wendelstein22SpawnLocationComponent20getDatabindObjectDefEvE19_initializingFields = 1;
    v7 = atomic_load(&ZGVZN11wendelstein22SpawnLocationComponent20getDatabindObjectDefEvE7_iField);
    if ( (v7 & 1) == 0 )
    {
      if ( ____cxa_guard_acquire(&ZGVZN11wendelstein22SpawnLocationComponent20getDatabindObjectDefEvE7_iField) )
      {
        ZZN11wendelstein22SpawnLocationComponent20getDatabindObjectDefEvE7_iField = wendelstein::SpawnLocationComponent::setDatabindObjectFields(
                                                                                      &ZZN11wendelstein22SpawnLocationComponent20getDatabindObjectDefEvE15_databindObject,
                                                                                      ZZN11wendelstein22SpawnLocationComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH)
                                                                                  & 1;
        ____cxa_guard_release(&ZGVZN11wendelstein22SpawnLocationComponent20getDatabindObjectDefEvE7_iField);
      }
    }
  }
  return &ZZN11wendelstein22SpawnLocationComponent20getDatabindObjectDefEvE15_databindObject;
}
// A399F0: variable 'v11' is possibly undefined
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 120BFC8: using guessed type _QWORD ZZN11wendelstein22SpawnLocationComponent20getDatabindObjectDefEvE15_databindObject;
// 120C2E8: using guessed type __guard ZGVZN11wendelstein22SpawnLocationComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR;
// 120D220: using guessed type unsigned __int64 ZZN11wendelstein22SpawnLocationComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH;
// 120DC60: using guessed type __guard ZGVZN11wendelstein22SpawnLocationComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME;
// 120ED60: using guessed type __guard ZGVZN11wendelstein22SpawnLocationComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH;
// 1211400: using guessed type __guard ZGVZN11wendelstein22SpawnLocationComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF;
// 1211710: using guessed type size_t ZZN11wendelstein22SpawnLocationComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR;
// 12118E8: using guessed type __guard ZGVZN11wendelstein22SpawnLocationComponent20getDatabindObjectDefEvE10_registrar;
// 1211980: using guessed type Databind::detail *ZZN11wendelstein22SpawnLocationComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME;

//----- (0000000000A4E2F4) ----------------------------------------------------
void __usercall wendelstein::SpawnLocationComponent::name(__int64 a1@<X8>)
{
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  *a1 = 26;
  strcpy((a1 + 1), "SpawnLocation");
}

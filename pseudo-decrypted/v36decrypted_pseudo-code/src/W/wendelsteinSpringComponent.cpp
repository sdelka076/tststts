//
// Group: wendelsteinSpringComponent
// Total functions: 7
//

//----- (0000000000214670) ----------------------------------------------------
__int64 wendelstein::SpringComponent::getFeatureBits()
{
  return 1;
}

//----- (000000000028FA50) ----------------------------------------------------
void __fastcall wendelstein::SpringComponent::applyForces(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        float32x2_t *a4,
        float32x2_t *a5,
        long double a6,
        long double a7,
        double a8,
        double a9,
        long double a10)
{
  long double v10; // q10
  long double v17; // q0
  float32x2_t v18; // d12
  float32x2_t v19; // d13
  long double v20; // q1
  long double v21; // q4
  float v22; // s8
  float v23; // s14
  float v24; // s15
  long double v25; // q1
  long double v26; // q4
  long double v27; // q0
  int32x2_t v28; // d2
  float32x2_t v29; // d1
  float32x2_t v30; // d4
  float32x2_t v31; // d5
  unsigned __int64 v32; // d6
  float v33; // [xsp+0h] [xbp-A0h]
  float v34; // [xsp+4h] [xbp-9Ch]
  float v35; // [xsp+8h] [xbp-98h]
  float v36; // [xsp+Ch] [xbp-94h]
  float32x2_t v37; // [xsp+10h] [xbp-90h]
  float v38; // [xsp+18h] [xbp-88h]
  float v39; // [xsp+1Ch] [xbp-84h]
  float32x2_t v40; // [xsp+20h] [xbp-80h]
  float32x2_t v41; // [xsp+78h] [xbp-28h]

  LODWORD(v10) = 1.0;
  LODWORD(a7) = 0;
  v17 = CubicBezier<float>::solveValue((a1 + 12), a6, a7, v10, 0.0001, a10);
  v40.n64_u64[0] = *&v17;
  v18.n64_u64[0] = *(a1 + 40);
  v19.n64_u64[0] = *(a1 + 52);
  v41.n64_u64[0] = *(a1 + 28);
  LODWORD(v20) = 0;
  v36 = *(a1 + 36);
  v35 = *(a1 + 48);
  v38 = *(a1 + 60);
  v37.n64_u64[0] = *(a1 + 64);
  v39 = *(a1 + 72);
  LODWORD(v22) = COERCE_UNSIGNED_INT128(CubicBezier<float>::solveValue((a1 + 116), a6, v20, v10, 0.0001, v21));
  v23 = *(a1 + 132);
  v24 = *(a1 + 136);
  LODWORD(v25) = 0;
  v33 = *(a1 + 140);
  v34 = *(a1 + 144);
  v27 = CubicBezier<float>::solveValue((a1 + 172), a6, v25, v10, 0.0001, v26);
  if ( a4 != a5 && a2 != a3 )
  {
    v28.n64_f32[0] = v34 + ((v33 + ((v24 + (v23 * v22)) * v22)) * v22);
    *&v27 = *(a1 + 200) + ((*(a1 + 196) + ((*(a1 + 192) + (*(a1 + 188) * *&v27)) * *&v27)) * *&v27);
    v29.n64_u64[0] = vmls_lane_f32(
                       vneg_f32(v37),
                       vmla_n_f32(v19, vmla_n_f32(v18, v41, v40.n64_f32[0]), v40.n64_f32[0]),
                       v40,
                       0).n64_u64[0];
    v30.n64_u64[0] = vdup_lane_s32(*&v27, 0).n64_u64[0];
    v31.n64_u64[0] = vdup_lane_s32(v28, 0).n64_u64[0];
    do
    {
      v32 = vadd_f32(
              vmla_f32(vneg_f32(vmul_f32(vadd_f32(v29, *a2), v31)), v30, vsub_f32(*(a2 + 12), *a2)),
              a4->n64_u64[0]).n64_u64[0];
      a4[1].n64_f32[0] = a4[1].n64_f32[0]
                       - (((*(a2 + 8)
                          - (v39 + ((v38 + ((v35 + (v36 * v40.n64_f32[0])) * v40.n64_f32[0])) * v40.n64_f32[0])))
                         * v28.n64_f32[0])
                        - ((*(a2 + 20) - *(a2 + 8)) * *&v27));
      a4->n64_u64[0] = v32;
      a4 = (a4 + 12);
      if ( a4 == a5 )
        break;
      a2 += 36;
    }
    while ( a2 != a3 );
  }
}
// 28FAB0: variable 'v10' is possibly undefined
// 28FB04: variable 'v20' is possibly undefined
// 28FB04: variable 'v21' is possibly undefined
// 28FB34: variable 'v25' is possibly undefined
// 28FB34: variable 'v26' is possibly undefined
// 28FBA8: variable 'v28' is possibly undefined

//----- (0000000000983FE8) ----------------------------------------------------
void *wendelstein::SpringComponent::getDatabindObjectDef()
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

  v0 = atomic_load(&ZGVZN11wendelstein15SpringComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein15SpringComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR) )
  {
    Databind::detail::getClassName(
      _PRETTY_FUNCTION____ZN11wendelstein15SpringComponent20getDatabindObjectDefEv_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13874,
      &ZZN11wendelstein15SpringComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR);
    ____cxa_atexit(
      std::string::~string,
      &ZZN11wendelstein15SpringComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR,
      &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein15SpringComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR);
  }
  v1 = atomic_load(&ZGVZN11wendelstein15SpringComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME);
  if ( (v1 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein15SpringComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME) )
  {
    if ( (ZZN11wendelstein15SpringComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR & 1) != 0 )
      v9 = str_120B180;
    else
      v9 = &unk_120B171;
    ZZN11wendelstein15SpringComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME = v9;
    ____cxa_guard_release(&ZGVZN11wendelstein15SpringComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME);
  }
  v2 = atomic_load(&ZGVZN11wendelstein15SpringComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF);
  if ( (v2 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein15SpringComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF) )
  {
    ZZN11wendelstein15SpringComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF = wendelstein::IEmitterComponent::getDatabindObjectDef();
    ____cxa_guard_release(&ZGVZN11wendelstein15SpringComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF);
  }
  v3 = atomic_load(&ZGVZN11wendelstein15SpringComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH);
  if ( (v3 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein15SpringComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH) )
  {
    v10 = ZZN11wendelstein15SpringComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF;
    if ( ZZN11wendelstein15SpringComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF )
      v10 = *(ZZN11wendelstein15SpringComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF + 8LL);
    ZZN11wendelstein15SpringComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH = v10;
    ____cxa_guard_release(&ZGVZN11wendelstein15SpringComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH);
  }
  v4 = atomic_load(&ZGVZN11wendelstein15SpringComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH);
  if ( (v4 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein15SpringComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH) )
  {
    v12 = 0;
    while ( *(ZZN11wendelstein15SpringComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME + v12++) )
      ;
    ZZN11wendelstein15SpringComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH = Databind::detail::fnv1a_32(
                                                                                         ZZN11wendelstein15SpringComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME,
                                                                                         v12 - 1,
                                                                                         v11);
    ____cxa_guard_release(&ZGVZN11wendelstein15SpringComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH);
  }
  v5 = atomic_load(&ZGVZN11wendelstein15SpringComponent20getDatabindObjectDefEvE15_databindObject);
  if ( (v5 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein15SpringComponent20getDatabindObjectDefEvE15_databindObject) )
  {
    ZZN11wendelstein15SpringComponent20getDatabindObjectDefEvE15_databindObject = ZZN11wendelstein15SpringComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME;
    unk_1210CD8 = ZZN11wendelstein15SpringComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH;
    qword_1210D00 = &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13830;
    qword_1210CE8 = ZZN11wendelstein15SpringComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF;
    qword_1210CF0 = 0;
    dword_1210CF8 = 0;
    xmmword_1210D08 = 0u;
    str_1210D18 = 0u;
    qword_1210CE0 = ZZN11wendelstein15SpringComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH;
    unk_1210D28 = 232;
    ____cxa_atexit(
      DatabindObject::~DatabindObject,
      &ZZN11wendelstein15SpringComponent20getDatabindObjectDefEvE15_databindObject,
      &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein15SpringComponent20getDatabindObjectDefEvE15_databindObject);
  }
  v6 = atomic_load(&ZGVZN11wendelstein15SpringComponent20getDatabindObjectDefEvE10_registrar);
  if ( (v6 & 1) == 0 && ____cxa_guard_acquire(&ZGVZN11wendelstein15SpringComponent20getDatabindObjectDefEvE10_registrar) )
  {
    Instance = Databind::Databind::getInstance();
    (**Instance)(Instance, &ZZN11wendelstein15SpringComponent20getDatabindObjectDefEvE15_databindObject);
    ____cxa_guard_release(&ZGVZN11wendelstein15SpringComponent20getDatabindObjectDefEvE10_registrar);
  }
  if ( !ZZN11wendelstein15SpringComponent20getDatabindObjectDefEvE19_initializingFields )
  {
    ZZN11wendelstein15SpringComponent20getDatabindObjectDefEvE19_initializingFields = 1;
    v7 = atomic_load(&ZGVZN11wendelstein15SpringComponent20getDatabindObjectDefEvE7_iField);
    if ( (v7 & 1) == 0 )
    {
      if ( ____cxa_guard_acquire(&ZGVZN11wendelstein15SpringComponent20getDatabindObjectDefEvE7_iField) )
      {
        ZZN11wendelstein15SpringComponent20getDatabindObjectDefEvE7_iField = wendelstein::SpringComponent::setDatabindObjectFields(
                                                                               &ZZN11wendelstein15SpringComponent20getDatabindObjectDefEvE15_databindObject,
                                                                               ZZN11wendelstein15SpringComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH)
                                                                           & 1;
        ____cxa_guard_release(&ZGVZN11wendelstein15SpringComponent20getDatabindObjectDefEvE7_iField);
      }
    }
  }
  return &ZZN11wendelstein15SpringComponent20getDatabindObjectDefEvE15_databindObject;
}
// 9841C0: variable 'v11' is possibly undefined
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 120B158: using guessed type __guard ZGVZN11wendelstein15SpringComponent20getDatabindObjectDefEvE10_registrar;
// 120BE00: using guessed type __guard ZGVZN11wendelstein15SpringComponent20getDatabindObjectDefEvE15_databindObject;
// 120D238: using guessed type Databind::detail *ZZN11wendelstein15SpringComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME;
// 120D590: using guessed type __guard ZGVZN11wendelstein15SpringComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF;
// 1210CE0: using guessed type __int64 qword_1210CE0;
// 1210CE8: using guessed type __int64 qword_1210CE8;
// 1210CF0: using guessed type __int64 qword_1210CF0;
// 1210CF8: using guessed type int dword_1210CF8;
// 1210D00: using guessed type __int64 qword_1210D00;
// 1210D08: using guessed type __int128 xmmword_1210D08;
// 1211910: using guessed type __guard ZGVZN11wendelstein15SpringComponent20getDatabindObjectDefEvE7_iField;

//----- (000000000099C3C4) ----------------------------------------------------
void __usercall wendelstein::SpringComponent::name(__int64 a1@<X8>)
{
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  *a1 = 12;
  strcpy((a1 + 1), "Spring");
}

//----- (00000000009C227C) ----------------------------------------------------
__int64 wendelstein::SpringComponent::getCategory()
{
  return 1;
}

//----- (00000000009C4230) ----------------------------------------------------
long double __usercall wendelstein::SpringComponent::clone@<Q0>(__int64 a1@<X0>, _QWORD *a2@<X8>)
{
  __int64 v4; // x0
  __int128 v5; // q1
  __int128 v6; // q1
  __int128 v7; // q2
  __int128 v8; // q3
  __int128 v9; // q1
  __int128 v10; // q2
  __int128 v11; // q3
  long double result; // q0
  __int64 v13; // x9
  __int128 v14; // q1
  __int128 v15; // q2

  v4 = ___Znwm(0x100u);
  *(v4 + 8) = 0;
  *(v4 + 16) = 0;
  *v4 = off_D7EB90;
  *(v4 + 32) = *(a1 + 8);
  *(v4 + 24) = off_D57D58;
  v5 = *(a1 + 28);
  *(v4 + 36) = *(a1 + 12);
  *(v4 + 52) = v5;
  v6 = *(a1 + 92);
  v7 = *(a1 + 76);
  v8 = *(a1 + 60);
  *(v4 + 68) = *(a1 + 44);
  *(v4 + 116) = v6;
  *(v4 + 100) = v7;
  *(v4 + 84) = v8;
  v9 = *(a1 + 156);
  v10 = *(a1 + 140);
  v11 = *(a1 + 124);
  *(v4 + 132) = *(a1 + 108);
  *(v4 + 180) = v9;
  *(v4 + 164) = v10;
  *(v4 + 148) = v11;
  result = *(a1 + 172);
  v13 = *(a1 + 220);
  v14 = *(a1 + 204);
  v15 = *(a1 + 188);
  *(v4 + 196) = result;
  *(v4 + 244) = v13;
  *(v4 + 228) = v14;
  *(v4 + 212) = v15;
  *a2 = v4 + 24;
  a2[1] = v4;
  return result;
}
// D57D58: using guessed type __int64 (__fastcall *off_D57D58[3])(wendelstein::SpringComponent *__hidden this);
// D7EB90: using guessed type __int64 (__fastcall *off_D7EB90[3])();

//----- (00000000009FA1D4) ----------------------------------------------------
__int64 __fastcall wendelstein::SpringComponent::setDatabindObjectFields(_QWORD *a1, unsigned __int64 a2)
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

  v2 = atomic_load(&ZGVZN11wendelstein15SpringComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields);
  if ( (v2 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein15SpringComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields) )
  {
    ZZN11wendelstein15SpringComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields = "positionDelta";
    v17 = Databind::detail::fnv1a_32("positionDelta", 13, v16);
    unk_120B4E0 = 13;
    unk_120B4F0 = 0;
    unk_120B4E8 = 12;
    unk_120B4F8 = 0u;
    unk_120B508 = 0u;
    unk_120B4D8 = v17 ^ a2;
    unk_120B518 = 0;
    unk_120B520 = BezierInterpolator<Vector3<float>>::getDatabindObjectDef();
    unk_120B528 = 0u;
    unk_120B538 = 0u;
    unk_120B548 = 0u;
    unk_120B558 = a2;
    unk_120B560 = "stiffness";
    v19 = Databind::detail::fnv1a_32("stiffness", 9, v18);
    unk_120B570 = 13;
    unk_120B580 = 0;
    unk_120B588 = 0u;
    unk_120B598 = 0u;
    unk_120B578 = 116;
    unk_120B568 = v19 ^ a2;
    unk_120B5A8 = 0;
    unk_120B5B0 = BezierInterpolator<float>::getDatabindObjectDef();
    unk_120B5B8 = 0u;
    unk_120B5C8 = 0u;
    unk_120B5D8 = 0u;
    unk_120B5E8 = a2;
    unk_120B5F0 = "damping";
    v21 = Databind::detail::fnv1a_32("damping", 7, v20);
    unk_120B600 = 13;
    unk_120B610 = 0;
    unk_120B608 = 172;
    unk_120B5F8 = v21 ^ a2;
    unk_120B618 = 0u;
    unk_120B628 = 0u;
    unk_120B638 = 0;
    unk_120B640 = BezierInterpolator<float>::getDatabindObjectDef();
    unk_120B648 = 0u;
    unk_120B658 = 0u;
    unk_120B668 = 0u;
    unk_120B698 = 0;
    unk_120B6A0 = 0;
    unk_120B680 = 0;
    unk_120B688 = 0;
    unk_120B678 = a2;
    unk_120B690 = 0;
    unk_120B6A8 = 0u;
    unk_120B6B8 = 0u;
    xmmword_120B6C8 = 0u;
    str_120B6D8 = 0u;
    unk_120B6E8 = 0u;
    unk_120B6F8 = 0u;
    unk_120B708 = 0;
    ____cxa_atexit(__cxx_global_array_dtor_52, 0, &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein15SpringComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields);
  }
  a1[4] = &ZZN11wendelstein15SpringComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields;
  v4 = atomic_load(&ZGVZN11wendelstein15SpringComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta);
  if ( (v4 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein15SpringComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta) )
  {
    ZZN11wendelstein15SpringComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta[0] = 0;
    ZZN11wendelstein15SpringComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta[1] = 0;
    unk_120BF50 = 0;
    ____cxa_atexit(
      std::string::~string,
      ZZN11wendelstein15SpringComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta,
      &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein15SpringComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta);
  }
  if ( (ZZN11wendelstein15SpringComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta[0] & 1) != 0 )
    v5 = unk_120BF50;
  else
    v5 = ZZN11wendelstein15SpringComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta + 1;
  a1[6] = v5;
  v6 = ___Znwm(0x18u);
  *v6 = "DefaultObjectFactory";
  v7 = ___Znwm(8u);
  *v7 = &off_D7AEC0;
  v6[1] = v7;
  v8 = ___Znwm(0x20u);
  *(v8 + 2) = 0;
  *(v8 + 3) = v7;
  *v8 = &off_D7F5E0;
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
// 9FA324: variable 'v16' is possibly undefined
// 9FA37C: variable 'v18' is possibly undefined
// 9FA3D8: variable 'v20' is possibly undefined
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// D75D98: using guessed type _UNKNOWN *off_D75D98;
// D7AEC0: using guessed type void (__fastcall *off_D7AEC0)(Databind::IDatabindObjectTypeTraits *__hidden this);
// D7F5E0: using guessed type _UNKNOWN *off_D7F5E0;
// 120B6C8: using guessed type __int128 xmmword_120B6C8;
// 120BF40: using guessed type _QWORD ZZN11wendelstein15SpringComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta[2];
// 120CD08: using guessed type __guard ZGVZN11wendelstein15SpringComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields;
// 12113C8: using guessed type __guard ZGVZN11wendelstein15SpringComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta;

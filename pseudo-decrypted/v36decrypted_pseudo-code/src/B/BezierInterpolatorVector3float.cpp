//
// Group: BezierInterpolatorVector3float
// Total functions: 15
//

//----- (0000000000980F84) ----------------------------------------------------
float __fastcall BezierInterpolator<Vector3<float>>::setX1(__int64 a1, float a2)
{
  *(a1 + 64) = a2;
  return BezierInterpolator<Vector3<float>>::recreate(a1);
}

//----- (00000000009C51E8) ----------------------------------------------------
float __fastcall BezierInterpolator<Vector3<float>>::setY2(__int64 a1, float a2)
{
  *(a1 + 76) = a2;
  return BezierInterpolator<Vector3<float>>::recreate(a1);
}

//----- (00000000009D3310) ----------------------------------------------------
float __fastcall BezierInterpolator<Vector3<float>>::setFrom(__int64 a1, float a2, float a3, float a4)
{
  *(a1 + 80) = a2;
  *(a1 + 84) = a3;
  *(a1 + 88) = a4;
  return BezierInterpolator<Vector3<float>>::recreate(a1);
}

//----- (00000000009D6380) ----------------------------------------------------
float __fastcall BezierInterpolator<Vector3<float>>::setY1(__int64 a1, float a2)
{
  *(a1 + 68) = a2;
  return BezierInterpolator<Vector3<float>>::recreate(a1);
}

//----- (00000000009DDC30) ----------------------------------------------------
float __fastcall BezierInterpolator<Vector3<float>>::getFrom(__int64 a1)
{
  return *(a1 + 80);
}

//----- (00000000009FBA7C) ----------------------------------------------------
__int64 __fastcall BezierInterpolator<Vector3<float>>::setDatabindObjectFields(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int8 v2; // w8
  unsigned __int8 v4; // w9
  char v5; // w9
  void *v6; // x10
  std::__shared_weak_count *v7; // x20
  void *v8; // x8
  unsigned __int64 *v9; // x8
  unsigned __int64 v10; // x9
  __int64 Instance; // x0
  unsigned __int64 v14; // x2
  unsigned int v15; // w0
  __int64 v16; // x20
  __int64 v17; // x21
  _QWORD *v18; // x22
  __int64 v19; // x0
  unsigned __int64 v20; // x2
  __int64 v21; // x20
  __int64 v22; // x21
  _QWORD *v23; // x22
  __int64 v24; // x0
  unsigned __int64 v25; // x2
  __int64 v26; // x20
  __int64 v27; // x21
  _QWORD *v28; // x22
  __int64 v29; // x0
  unsigned __int64 v30; // x2
  __int64 v31; // x20
  __int64 v32; // x21
  _QWORD *v33; // x22
  __int64 v34; // x0
  unsigned __int64 v35; // x2
  __int64 v36; // x20
  __int64 v37; // x21
  _QWORD *v38; // x22
  __int64 v39; // x0
  unsigned __int64 v40; // x2
  __int64 v41; // x20
  __int64 v42; // x21
  _QWORD *v43; // x22
  __int64 v44; // x0

  v2 = atomic_load(&str_120EA88);
  if ( (v2 & 1) == 0 && ____cxa_guard_acquire(&str_120EA88) )
  {
    str_120D808 = "x1";
    v15 = Databind::detail::fnv1a_32("x1", 2, v14);
    unk_120D818 = 2;
    unk_120D820 = 0;
    unk_120D810 = v15 ^ a2;
    unk_120D828 = 8;
    v16 = ___Znwm(0x20u);
    *v16 = off_D76E98;
    *(v16 + 16) = BezierInterpolator<Vector3<float>>::getX1;
    v17 = ___Znwm(0x18u);
    *v17 = off_D77320;
    *(v17 + 8) = BezierInterpolator<Vector3<float>>::setX1;
    v18 = ___Znwm(0x18u);
    v18[1] = v16;
    v18[2] = v17;
    *v18 = &off_D76F60;
    unk_120D830 = v18;
    v19 = ___Znwm(0x20u);
    *(v19 + 8) = 0u;
    *(v19 + 24) = v18;
    unk_120D838 = v19;
    *v19 = &off_D75C50;
    unk_120D880 = 0u;
    unk_120D870 = 0u;
    unk_120D860 = 0u;
    unk_120D850 = 0u;
    unk_120D840 = 0u;
    unk_120D890 = a2;
    unk_120D898 = "y1";
    unk_120D8A0 = Databind::detail::fnv1a_32("y1", 2, v20) ^ a2;
    unk_120D8A8 = 2;
    unk_120D8B0 = 0;
    unk_120D8B8 = 8;
    v21 = ___Znwm(0x20u);
    *v21 = off_D76E98;
    *(v21 + 16) = BezierInterpolator<Vector3<float>>::getY1;
    v22 = ___Znwm(0x18u);
    *v22 = off_D77320;
    *(v22 + 8) = BezierInterpolator<Vector3<float>>::setY1;
    v23 = ___Znwm(0x18u);
    *v23 = &off_D76F60;
    v23[1] = v21;
    v23[2] = v22;
    unk_120D8C0 = v23;
    v24 = ___Znwm(0x20u);
    *(v24 + 8) = 0u;
    *v24 = &off_D75C50;
    *(v24 + 24) = v23;
    unk_120D8C8 = v24;
    unk_120D900 = 0u;
    unk_120D8F0 = 0u;
    unk_120D8E0 = 0u;
    unk_120D8D0 = 0u;
    unk_120D910 = 0u;
    unk_120D920 = a2;
    unk_120D928 = "x2";
    unk_120D930 = Databind::detail::fnv1a_32("x2", 2, v25) ^ a2;
    unk_120D938 = 2;
    unk_120D940 = 0;
    unk_120D948 = 8;
    v26 = ___Znwm(0x20u);
    *v26 = off_D76E98;
    *(v26 + 16) = BezierInterpolator<Vector3<float>>::getX2;
    v27 = ___Znwm(0x18u);
    *v27 = off_D77320;
    *(v27 + 8) = BezierInterpolator<Vector3<float>>::setX2;
    v28 = ___Znwm(0x18u);
    *v28 = &off_D76F60;
    v28[1] = v26;
    v28[2] = v27;
    unk_120D950 = v28;
    v29 = ___Znwm(0x20u);
    *(v29 + 8) = 0u;
    *v29 = &off_D75C50;
    *(v29 + 24) = v28;
    unk_120D958 = v29;
    unk_120D9A0 = 0u;
    unk_120D990 = 0u;
    unk_120D980 = 0u;
    unk_120D970 = 0u;
    unk_120D960 = 0u;
    unk_120D9B0 = a2;
    unk_120D9B8 = "y2";
    unk_120D9C0 = Databind::detail::fnv1a_32("y2", 2, v30) ^ a2;
    unk_120D9C8 = 2;
    unk_120D9D0 = 0;
    unk_120D9D8 = 8;
    v31 = ___Znwm(0x20u);
    *v31 = off_D76E98;
    *(v31 + 16) = BezierInterpolator<Vector3<float>>::getY2;
    v32 = ___Znwm(0x18u);
    *v32 = off_D77320;
    *(v32 + 8) = BezierInterpolator<Vector3<float>>::setY2;
    v33 = ___Znwm(0x18u);
    *v33 = &off_D76F60;
    v33[1] = v31;
    v33[2] = v32;
    unk_120D9E0 = v33;
    v34 = ___Znwm(0x20u);
    *(v34 + 8) = 0u;
    *v34 = &off_D75C50;
    *(v34 + 24) = v33;
    unk_120D9E8 = v34;
    unk_120DA30 = 0u;
    unk_120DA20 = 0u;
    unk_120DA10 = 0u;
    unk_120DA00 = 0u;
    unk_120D9F0 = 0u;
    unk_120DA40 = a2;
    unk_120DA48 = "from";
    unk_120DA50 = Databind::detail::fnv1a_32("from", 4, v35) ^ a2;
    unk_120DA60 = 0;
    unk_120DA58 = 7;
    unk_120DA68 = 8;
    v36 = ___Znwm(0x28u);
    *(v36 + 16) = 0;
    *v36 = off_D7B870;
    *(v36 + 8) = 0;
    *(v36 + 24) = BezierInterpolator<Vector3<float>>::getFrom;
    v37 = ___Znwm(0x18u);
    *v37 = off_D7D060;
    *(v37 + 8) = BezierInterpolator<Vector3<float>>::setFrom;
    v38 = ___Znwm(0x18u);
    v38[1] = v36;
    v38[2] = v37;
    *v38 = &off_D7A718;
    unk_120DA70 = v38;
    v39 = ___Znwm(0x20u);
    *(v39 + 8) = 0u;
    *(v39 + 24) = v38;
    str_120DA78 = v39;
    *v39 = &off_D775B0;
    str_120DAC0 = 0u;
    unk_120DAB0 = 0u;
    unk_120DAA0 = 0u;
    unk_120DA90 = 0u;
    unk_120DA80 = 0u;
    unk_120DAD0 = a2;
    unk_120DAD8 = "to";
    unk_120DAE0 = Databind::detail::fnv1a_32("to", 2, v40) ^ a2;
    unk_120DAE8 = 7;
    unk_120DAF0 = 0;
    unk_120DAF8 = 8;
    v41 = ___Znwm(0x28u);
    *v41 = off_D7B870;
    *(v41 + 8) = 0;
    *(v41 + 16) = 0;
    *(v41 + 24) = BezierInterpolator<Vector3<float>>::getTo;
    v42 = ___Znwm(0x18u);
    *v42 = off_D7D060;
    *(v42 + 8) = BezierInterpolator<Vector3<float>>::setTo;
    v43 = ___Znwm(0x18u);
    *v43 = &off_D7A718;
    v43[1] = v41;
    v43[2] = v42;
    unk_120DB00 = v43;
    v44 = ___Znwm(0x20u);
    unk_120DB08 = v44;
    unk_120DB50 = 0u;
    unk_120DB40 = 0u;
    *(v44 + 8) = 0u;
    *v44 = &off_D775B0;
    *(v44 + 24) = v43;
    unk_120DB30 = 0u;
    unk_120DB20 = 0u;
    unk_120DB10 = 0u;
    unk_120DB60 = a2;
    unk_120DB80 = 0;
    unk_120DB88 = 0;
    unk_120DB78 = 0;
    unk_120DB68 = 0u;
    unk_120DBE0 = 0u;
    unk_120DBD0 = 0u;
    unk_120DBF0 = 0;
    unk_120DBC0 = 0u;
    unk_120DBB0 = 0u;
    unk_120DBA0 = 0u;
    unk_120DB90 = 0u;
    ____cxa_atexit(__cxx_global_array_dtor_33, 0, &_dso_handle_const);
    ____cxa_guard_release(&str_120EA88);
  }
  a1[4] = &str_120D808;
  v4 = atomic_load(&ZGVZN18BezierInterpolatorI7Vector3IfEE23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta);
  if ( (v4 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN18BezierInterpolatorI7Vector3IfEE23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta) )
  {
    ZZN18BezierInterpolatorI7Vector3IfEE23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta = 0;
    str_120E358 = 0;
    unk_120E360 = 0;
    std::string::append(
      &ZZN18BezierInterpolatorI7Vector3IfEE23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta,
      "[curve(x1,y1,x2,y2)][interpolator(from,to)]",
      0x2Bu);
    ____cxa_atexit(
      std::string::~string,
      &ZZN18BezierInterpolatorI7Vector3IfEE23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta,
      &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN18BezierInterpolatorI7Vector3IfEE23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta);
  }
  v5 = ZZN18BezierInterpolatorI7Vector3IfEE23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta;
  v6 = unk_120E360;
  v7 = a1[10];
  a1[9] = 0;
  a1[10] = 0;
  if ( (v5 & 1) != 0 )
    v8 = v6;
  else
    v8 = &ZZN18BezierInterpolatorI7Vector3IfEE23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta + 1;
  a1[6] = v8;
  if ( v7 )
  {
    v9 = (v7 + 8);
    do
      v10 = __ldaxr(v9);
    while ( __stlxr(v10 - 1, v9) );
    if ( !v10 )
    {
      (*(*v7 + 16LL))(v7);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v7);
    }
  }
  Instance = Databind::getInstance();
  (*(*Instance + 8LL))(Instance, a1);
  return 1;
}
// 9FBB84: variable 'v14' is possibly undefined
// 9FBC68: variable 'v20' is possibly undefined
// 9FBD30: variable 'v25' is possibly undefined
// 9FBE0C: variable 'v30' is possibly undefined
// 9FBEE8: variable 'v35' is possibly undefined
// 9FBFF4: variable 'v40' is possibly undefined
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// D75C50: using guessed type _UNKNOWN *off_D75C50;
// D76E98: using guessed type __int64 (__fastcall *off_D76E98[4])();
// D76F60: using guessed type __int64 (__fastcall *off_D76F60)();
// D77320: using guessed type __int64 (__fastcall *off_D77320[4])();
// D775B0: using guessed type _UNKNOWN *off_D775B0;
// D7A718: using guessed type __int64 (__fastcall *off_D7A718)();
// D7B870: using guessed type __int64 (__fastcall *off_D7B870[4])();
// D7D060: using guessed type __int64 (__fastcall *off_D7D060[4])();
// 120CAF8: using guessed type __guard ZGVZN18BezierInterpolatorI7Vector3IfEE23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta;
// 120D808: using guessed type _QWORD str_120D808;
// 120E350: using guessed type _QWORD ZZN18BezierInterpolatorI7Vector3IfEE23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta;
// 120EA88: using guessed type __guard str_120EA88;

//----- (0000000000A0B2A0) ----------------------------------------------------
float __fastcall BezierInterpolator<Vector3<float>>::setTo(__int64 a1, float a2, float a3, float a4)
{
  *(a1 + 92) = a2;
  *(a1 + 96) = a3;
  *(a1 + 100) = a4;
  return BezierInterpolator<Vector3<float>>::recreate(a1);
}

//----- (0000000000A277FC) ----------------------------------------------------
float __fastcall BezierInterpolator<Vector3<float>>::setX2(__int64 a1, float a2)
{
  *(a1 + 72) = a2;
  return BezierInterpolator<Vector3<float>>::recreate(a1);
}

//----- (0000000000A2CED4) ----------------------------------------------------
float __fastcall BezierInterpolator<Vector3<float>>::getY2(__int64 a1)
{
  return *(a1 + 76);
}

//----- (0000000000A40AA4) ----------------------------------------------------
float __fastcall BezierInterpolator<Vector3<float>>::getX2(__int64 a1)
{
  return *(a1 + 72);
}

//----- (0000000000A542B4) ----------------------------------------------------
float __fastcall BezierInterpolator<Vector3<float>>::recreate(__int64 a1)
{
  float v1; // s16
  float v2; // s17
  float32x2_t v3; // d6
  float v4; // s7
  float32x2_t v5; // d4
  float v6; // s5
  float v7; // s18
  float v8; // s19
  float32x2_t v14; // d24
  float v15; // s17
  float32x2_t v16; // d23
  float v17; // s2
  float32x2_t v19; // d6
  float32x2_t v20; // d4
  float32x2_t v21; // d16
  float v22; // s3
  float v23; // s17
  float result; // s0

  v1 = *(a1 + 64);
  v2 = *(a1 + 68);
  v3.n64_u64[0] = *(a1 + 92);
  v4 = *(a1 + 100);
  v5.n64_u64[0] = *(a1 + 80);
  v6 = *(a1 + 88);
  v7 = *(a1 + 72);
  v8 = *(a1 + 76);
  *(a1 + 8) = v1 * 3.0;
  __asm { FMOV            V21.2S, #3.0 }
  v14.n64_u64[0] = vmla_n_f32(vmul_n_f32(v3, v2), v5, 1.0 - v2).n64_u64[0];
  v15 = (v2 * v4) + ((1.0 - v2) * v6);
  v16.n64_u64[0] = vmla_n_f32(vmul_n_f32(v3, v8), v5, 1.0 - v8).n64_u64[0];
  v17 = (v8 * v4) + ((1.0 - v8) * v6);
  __asm { FMOV            V19.2S, #-6.0 }
  v19.n64_u64[0] = vsub_f32(v3, v5).n64_u64[0];
  *(a1 + 52) = v5;
  v20.n64_u64[0] = vmul_f32(v5, _D21).n64_u64[0];
  *a1 = ((v1 * 3.0) + 1.0) + (v7 * -3.0);
  *(a1 + 4) = (v1 * -6.0) + (v7 * 3.0);
  v21.n64_u64[0] = vmul_f32(v14, _D21).n64_u64[0];
  v22 = (v6 * 3.0) + (v15 * -6.0);
  v23 = v15 * 3.0;
  __asm { FMOV            V20.2S, #-3.0 }
  result = v22 + (v17 * 3.0);
  *(a1 + 12) = 0;
  *(a1 + 36) = result;
  *(a1 + 40) = vsub_f32(v21, v20);
  *(a1 + 48) = v23 - (v6 * 3.0);
  *(a1 + 16) = vmla_f32(vadd_f32(v19, v21), _D20, v16);
  *(a1 + 24) = ((v4 - v6) + v23) + (v17 * -3.0);
  *(a1 + 28) = vmla_f32(vmla_f32(v20, _D19, v14), _D21, v16);
  *(a1 + 60) = v6;
  return result;
}

//----- (0000000000A59920) ----------------------------------------------------
float __fastcall BezierInterpolator<Vector3<float>>::getTo(__int64 a1)
{
  return *(a1 + 92);
}

//----- (0000000000A5D29C) ----------------------------------------------------
float __fastcall BezierInterpolator<Vector3<float>>::getX1(__int64 a1)
{
  return *(a1 + 64);
}

//----- (0000000000A622FC) ----------------------------------------------------
float __fastcall BezierInterpolator<Vector3<float>>::getY1(__int64 a1)
{
  return *(a1 + 68);
}

//----- (0000000000A6FC88) ----------------------------------------------------
_QWORD *BezierInterpolator<Vector3<float>>::getDatabindObjectDef()
{
  unsigned __int8 v0; // w8
  unsigned __int8 v1; // w9
  unsigned __int8 v2; // w8
  unsigned __int8 v3; // w8
  unsigned __int8 v4; // w8
  unsigned __int8 v5; // w8
  unsigned __int8 v6; // w8
  unsigned __int8 v7; // w8
  Databind::detail *v9; // x8
  __int64 v10; // x8
  unsigned __int64 v11; // x2
  __int64 v12; // x8
  void (__fastcall ***Instance)(_QWORD, _QWORD *); // x0

  v0 = atomic_load(&ZGVZN18BezierInterpolatorI7Vector3IfEE20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN18BezierInterpolatorI7Vector3IfEE20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR) )
  {
    Databind::detail::getClassName(
      _PRETTY_FUNCTION____ZN18BezierInterpolatorI7Vector3IfEE20getDatabindObjectDefEv_44838203_a45f_46c9_9ec2_b0f70bb8a77f_966,
      &ZZN18BezierInterpolatorI7Vector3IfEE20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR);
    ____cxa_atexit(
      std::string::~string,
      &ZZN18BezierInterpolatorI7Vector3IfEE20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR,
      &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN18BezierInterpolatorI7Vector3IfEE20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR);
  }
  v1 = atomic_load(&ZGVZN18BezierInterpolatorI7Vector3IfEE20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME);
  if ( (v1 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN18BezierInterpolatorI7Vector3IfEE20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME) )
  {
    if ( (ZZN18BezierInterpolatorI7Vector3IfEE20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR & 1) != 0 )
      v9 = unk_120C368;
    else
      v9 = &unk_120C359;
    ZZN18BezierInterpolatorI7Vector3IfEE20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME = v9;
    ____cxa_guard_release(&ZGVZN18BezierInterpolatorI7Vector3IfEE20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME);
  }
  v2 = atomic_load(&ZGVZN18BezierInterpolatorI7Vector3IfEE20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF);
  if ( (v2 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN18BezierInterpolatorI7Vector3IfEE20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF) )
  {
    ZZN18BezierInterpolatorI7Vector3IfEE20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF = 0;
    ____cxa_guard_release(&ZGVZN18BezierInterpolatorI7Vector3IfEE20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF);
  }
  v3 = atomic_load(&ZGVZN18BezierInterpolatorI7Vector3IfEE20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH);
  if ( (v3 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN18BezierInterpolatorI7Vector3IfEE20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH) )
  {
    v10 = ZZN18BezierInterpolatorI7Vector3IfEE20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF;
    if ( ZZN18BezierInterpolatorI7Vector3IfEE20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF )
      v10 = *(ZZN18BezierInterpolatorI7Vector3IfEE20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF + 8LL);
    ZZN18BezierInterpolatorI7Vector3IfEE20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH = v10;
    ____cxa_guard_release(&ZGVZN18BezierInterpolatorI7Vector3IfEE20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH);
  }
  v4 = atomic_load(&ZGVZN18BezierInterpolatorI7Vector3IfEE20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH);
  if ( (v4 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN18BezierInterpolatorI7Vector3IfEE20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH) )
  {
    v12 = 0;
    while ( *(ZZN18BezierInterpolatorI7Vector3IfEE20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME + v12++) )
      ;
    ZZN18BezierInterpolatorI7Vector3IfEE20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH = Databind::detail::fnv1a_32(
                                                                                            ZZN18BezierInterpolatorI7Vector3IfEE20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME,
                                                                                            v12 - 1,
                                                                                            v11);
    ____cxa_guard_release(&ZGVZN18BezierInterpolatorI7Vector3IfEE20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH);
  }
  v5 = atomic_load(&ZGVZN18BezierInterpolatorI7Vector3IfEE20getDatabindObjectDefEvE15_databindObject);
  if ( (v5 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN18BezierInterpolatorI7Vector3IfEE20getDatabindObjectDefEvE15_databindObject) )
  {
    unk_120C6B8 = &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_934;
    ZZN18BezierInterpolatorI7Vector3IfEE20getDatabindObjectDefEvE15_databindObject[0] = ZZN18BezierInterpolatorI7Vector3IfEE20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME;
    ZZN18BezierInterpolatorI7Vector3IfEE20getDatabindObjectDefEvE15_databindObject[1] = ZZN18BezierInterpolatorI7Vector3IfEE20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH;
    unk_120C6A0 = ZZN18BezierInterpolatorI7Vector3IfEE20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF;
    unk_120C6A8 = 0;
    unk_120C6B0 = 0;
    unk_120C6C0 = 0u;
    unk_120C6D0 = 0u;
    unk_120C698 = ZZN18BezierInterpolatorI7Vector3IfEE20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH;
    unk_120C6E0 = 104;
    ____cxa_atexit(
      DatabindObject::~DatabindObject,
      ZZN18BezierInterpolatorI7Vector3IfEE20getDatabindObjectDefEvE15_databindObject,
      &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN18BezierInterpolatorI7Vector3IfEE20getDatabindObjectDefEvE15_databindObject);
  }
  v6 = atomic_load(&ZGVZN18BezierInterpolatorI7Vector3IfEE20getDatabindObjectDefEvE10_registrar);
  if ( (v6 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN18BezierInterpolatorI7Vector3IfEE20getDatabindObjectDefEvE10_registrar) )
  {
    Instance = Databind::Databind::getInstance();
    (**Instance)(Instance, ZZN18BezierInterpolatorI7Vector3IfEE20getDatabindObjectDefEvE15_databindObject);
    ____cxa_guard_release(&ZGVZN18BezierInterpolatorI7Vector3IfEE20getDatabindObjectDefEvE10_registrar);
  }
  if ( !ZZN18BezierInterpolatorI7Vector3IfEE20getDatabindObjectDefEvE19_initializingFields )
  {
    ZZN18BezierInterpolatorI7Vector3IfEE20getDatabindObjectDefEvE19_initializingFields = 1;
    v7 = atomic_load(&ZGVZN18BezierInterpolatorI7Vector3IfEE20getDatabindObjectDefEvE7_iField);
    if ( (v7 & 1) == 0 )
    {
      if ( ____cxa_guard_acquire(&ZGVZN18BezierInterpolatorI7Vector3IfEE20getDatabindObjectDefEvE7_iField) )
      {
        ZZN18BezierInterpolatorI7Vector3IfEE20getDatabindObjectDefEvE7_iField = BezierInterpolator<Vector3<float>>::setDatabindObjectFields(
                                                                                  ZZN18BezierInterpolatorI7Vector3IfEE20getDatabindObjectDefEvE15_databindObject,
                                                                                  ZZN18BezierInterpolatorI7Vector3IfEE20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH)
                                                                              & 1;
        ____cxa_guard_release(&ZGVZN18BezierInterpolatorI7Vector3IfEE20getDatabindObjectDefEvE7_iField);
      }
    }
  }
  return ZZN18BezierInterpolatorI7Vector3IfEE20getDatabindObjectDefEvE15_databindObject;
}
// A6FE60: variable 'v11' is possibly undefined
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 120B1B0: using guessed type __guard ZGVZN18BezierInterpolatorI7Vector3IfEE20getDatabindObjectDefEvE7_iField;
// 120B718: using guessed type Databind::detail *ZZN18BezierInterpolatorI7Vector3IfEE20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME;
// 120C688: using guessed type _QWORD ZZN18BezierInterpolatorI7Vector3IfEE20getDatabindObjectDefEvE15_databindObject[2];
// 120D7E0: using guessed type char ZGVZN18BezierInterpolatorI7Vector3IfEE20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH;
// 120EC50: using guessed type __guard ZGVZN18BezierInterpolatorI7Vector3IfEE20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF;
// 1210BA0: using guessed type __guard ZGVZN18BezierInterpolatorI7Vector3IfEE20getDatabindObjectDefEvE10_registrar;

//
// Group: BezierInterpolatorfloat
// Total functions: 14
//

//----- (000000000098CAF8) ----------------------------------------------------
float __fastcall BezierInterpolator<float>::setTo(__int64 a1, float a2)
{
  float v2; // s4
  float v3; // s6
  float v4; // s16
  float v5; // s7
  float v6; // s5
  float v7; // s2
  float v8; // s16
  float v9; // s5
  float result; // s0

  v2 = *(a1 + 32);
  v4 = *(a1 + 44);
  v3 = *(a1 + 48);
  v5 = *(a1 + 40);
  v6 = (*(a1 + 36) * a2) + ((1.0 - *(a1 + 36)) * v3);
  *(a1 + 8) = v2 * 3.0;
  v7 = (v4 * a2) + ((1.0 - v4) * v3);
  *(a1 + 52) = a2;
  v8 = (v3 * 3.0) + (v6 * -6.0);
  v9 = v6 * 3.0;
  *a1 = ((v2 * 3.0) + 1.0) + (v5 * -3.0);
  *(a1 + 4) = (v2 * -6.0) + (v5 * 3.0);
  result = ((a2 - v3) + v9) + (v7 * -3.0);
  *(a1 + 12) = 0;
  *(a1 + 16) = result;
  *(a1 + 20) = v8 + (v7 * 3.0);
  *(a1 + 24) = v9 - (v3 * 3.0);
  *(a1 + 28) = v3;
  return result;
}

//----- (0000000000991864) ----------------------------------------------------
float __fastcall BezierInterpolator<float>::getTo(__int64 a1)
{
  return *(a1 + 52);
}

//----- (000000000099AB54) ----------------------------------------------------
float __fastcall BezierInterpolator<float>::getFrom(__int64 a1)
{
  return *(a1 + 48);
}

//----- (00000000009A3078) ----------------------------------------------------
__int64 __fastcall BezierInterpolator<float>::setFrom(__int64 result, float a2)
{
  float v2; // s4
  float v3; // s6
  float v4; // s7
  float v5; // s16
  float v6; // s5
  float v7; // s2
  float v8; // s16
  float v9; // s5

  v2 = *(result + 32);
  v3 = *(result + 52);
  v4 = *(result + 40);
  v5 = *(result + 44);
  v6 = (*(result + 36) * v3) + ((1.0 - *(result + 36)) * a2);
  *(result + 8) = v2 * 3.0;
  v7 = (v5 * v3) + ((1.0 - v5) * a2);
  v8 = (a2 * 3.0) + (v6 * -6.0);
  v9 = v6 * 3.0;
  *result = ((v2 * 3.0) + 1.0) + (v4 * -3.0);
  *(result + 4) = (v2 * -6.0) + (v4 * 3.0);
  *(result + 48) = a2;
  *(result + 12) = 0;
  *(result + 16) = ((v3 - a2) + v9) + (v7 * -3.0);
  *(result + 20) = v8 + (v7 * 3.0);
  *(result + 24) = v9 - (a2 * 3.0);
  *(result + 28) = a2;
  return result;
}

//----- (00000000009AD6EC) ----------------------------------------------------
__int64 __fastcall BezierInterpolator<float>::setDatabindObjectFields(_QWORD *a1, unsigned __int64 a2)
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

  v2 = atomic_load(&ZGVZN18BezierInterpolatorIfE23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields);
  if ( (v2 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN18BezierInterpolatorIfE23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields) )
  {
    ZZN18BezierInterpolatorIfE23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields = "x1";
    v15 = Databind::detail::fnv1a_32("x1", 2, v14);
    unk_120DF40 = 2;
    str_120DF48 = 0;
    unk_120DF38 = v15 ^ a2;
    unk_120DF50 = 8;
    v16 = ___Znwm(0x20u);
    *v16 = off_D76DB8;
    *(v16 + 16) = BezierInterpolator<float>::getX1;
    v17 = ___Znwm(0x18u);
    *v17 = off_D77798;
    *(v17 + 8) = BezierInterpolator<float>::setX1;
    v18 = ___Znwm(0x18u);
    v18[1] = v16;
    v18[2] = v17;
    *v18 = &off_D76F60;
    unk_120DF58 = v18;
    v19 = ___Znwm(0x20u);
    *(v19 + 8) = 0u;
    *(v19 + 24) = v18;
    unk_120DF60 = v19;
    *v19 = &off_D75C50;
    unk_120DFA8 = 0u;
    unk_120DF98 = 0u;
    unk_120DF88 = 0u;
    str_120DF78 = 0u;
    unk_120DF68 = 0u;
    unk_120DFB8 = a2;
    unk_120DFC0 = "y1";
    qword_120DFC8 = Databind::detail::fnv1a_32("y1", 2, v20) ^ a2;
    dword_120DFD0 = 2;
    qword_120DFD8 = 0;
    str_120DFE0 = 8;
    v21 = ___Znwm(0x20u);
    *v21 = off_D76DB8;
    *(v21 + 16) = BezierInterpolator<float>::getY1;
    v22 = ___Znwm(0x18u);
    *v22 = off_D77798;
    *(v22 + 8) = BezierInterpolator<float>::setY1;
    v23 = ___Znwm(0x18u);
    *v23 = &off_D76F60;
    v23[1] = v21;
    v23[2] = v22;
    unk_120DFE8 = v23;
    v24 = ___Znwm(0x20u);
    *(v24 + 8) = 0u;
    *v24 = &off_D75C50;
    *(v24 + 24) = v23;
    qword_120DFF0 = v24;
    unk_120E028 = 0u;
    unk_120E018 = 0u;
    unk_120E008 = 0u;
    unk_120DFF8 = 0u;
    unk_120E038 = 0u;
    unk_120E048 = a2;
    unk_120E050 = "x2";
    unk_120E058 = Databind::detail::fnv1a_32("x2", 2, v25) ^ a2;
    unk_120E060 = 2;
    qword_120E068 = 0;
    dword_120E070 = 8;
    v26 = ___Znwm(0x20u);
    *v26 = off_D76DB8;
    *(v26 + 16) = BezierInterpolator<float>::getX2;
    v27 = ___Znwm(0x18u);
    *v27 = off_D77798;
    *(v27 + 8) = BezierInterpolator<float>::setX2;
    v28 = ___Znwm(0x18u);
    *v28 = &off_D76F60;
    v28[1] = v26;
    v28[2] = v27;
    qword_120E078 = v28;
    v29 = ___Znwm(0x20u);
    *(v29 + 8) = 0u;
    *v29 = &off_D75C50;
    *(v29 + 24) = v28;
    str_120E080 = v29;
    unk_120E0C8 = 0u;
    unk_120E0B8 = 0u;
    unk_120E0A8 = 0u;
    unk_120E098 = 0u;
    unk_120E088 = 0u;
    unk_120E0D8 = a2;
    unk_120E0E0 = "y2";
    unk_120E0E8 = Databind::detail::fnv1a_32("y2", 2, v30) ^ a2;
    unk_120E0F0 = 2;
    unk_120E0F8 = 0;
    unk_120E100 = 8;
    v31 = ___Znwm(0x20u);
    *v31 = off_D76DB8;
    *(v31 + 16) = BezierInterpolator<float>::getY2;
    v32 = ___Znwm(0x18u);
    *v32 = off_D77798;
    *(v32 + 8) = BezierInterpolator<float>::setY2;
    v33 = ___Znwm(0x18u);
    *v33 = &off_D76F60;
    v33[1] = v31;
    v33[2] = v32;
    str_120E108 = v33;
    v34 = ___Znwm(0x20u);
    *(v34 + 8) = 0u;
    *v34 = &off_D75C50;
    *(v34 + 24) = v33;
    unk_120E110 = v34;
    unk_120E158 = 0u;
    unk_120E148 = 0u;
    unk_120E138 = 0u;
    unk_120E128 = 0u;
    unk_120E118 = 0u;
    unk_120E168 = a2;
    unk_120E170 = "from";
    unk_120E178 = Databind::detail::fnv1a_32("from", 4, v35) ^ a2;
    unk_120E180 = 2;
    str_120E188 = 0;
    unk_120E190 = 8;
    v36 = ___Znwm(0x20u);
    *v36 = off_D76DB8;
    *(v36 + 16) = BezierInterpolator<float>::getFrom;
    v37 = ___Znwm(0x18u);
    *v37 = off_D77798;
    *(v37 + 8) = BezierInterpolator<float>::setFrom;
    v38 = ___Znwm(0x18u);
    *v38 = &off_D76F60;
    v38[1] = v36;
    v38[2] = v37;
    qword_120E198 = v38;
    v39 = ___Znwm(0x20u);
    *(v39 + 8) = 0u;
    *v39 = &off_D75C50;
    *(v39 + 24) = v38;
    qword_120E1A0 = v39;
    unk_120E1E8 = 0u;
    unk_120E1D8 = 0u;
    unk_120E1C8 = 0u;
    unk_120E1B8 = 0u;
    unk_120E1A8 = 0u;
    unk_120E1F8 = a2;
    unk_120E200 = "to";
    unk_120E208 = Databind::detail::fnv1a_32("to", 2, v40) ^ a2;
    unk_120E210 = 2;
    unk_120E218 = 0;
    unk_120E220 = 8;
    v41 = ___Znwm(0x20u);
    *v41 = off_D76DB8;
    *(v41 + 16) = BezierInterpolator<float>::getTo;
    v42 = ___Znwm(0x18u);
    *v42 = off_D77798;
    *(v42 + 8) = BezierInterpolator<float>::setTo;
    v43 = ___Znwm(0x18u);
    *v43 = &off_D76F60;
    v43[1] = v41;
    v43[2] = v42;
    unk_120E228 = v43;
    v44 = ___Znwm(0x20u);
    unk_120E230 = v44;
    unk_120E278 = 0u;
    unk_120E268 = 0u;
    *(v44 + 8) = 0u;
    *v44 = &off_D75C50;
    *(v44 + 24) = v43;
    unk_120E258 = 0u;
    unk_120E248 = 0u;
    str_120E238 = 0u;
    unk_120E288 = a2;
    unk_120E2A8 = 0;
    unk_120E2B0 = 0;
    unk_120E2A0 = 0;
    unk_120E290 = 0u;
    unk_120E308 = 0u;
    unk_120E2F8 = 0u;
    qword_120E318 = 0;
    unk_120E2E8 = 0u;
    unk_120E2D8 = 0u;
    unk_120E2C8 = 0u;
    unk_120E2B8 = 0u;
    ____cxa_atexit(__cxx_global_array_dtor_29, 0, &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN18BezierInterpolatorIfE23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields);
  }
  a1[4] = &ZZN18BezierInterpolatorIfE23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields;
  v4 = atomic_load(&ZGVZN18BezierInterpolatorIfE23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta);
  if ( (v4 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN18BezierInterpolatorIfE23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta) )
  {
    ZZN18BezierInterpolatorIfE23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta = 0;
    unk_120B300 = 0;
    str_120B308 = 0;
    std::string::append(
      &ZZN18BezierInterpolatorIfE23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta,
      "[curve(x1,y1,x2,y2)][interpolator(from,to)]",
      0x2Bu);
    ____cxa_atexit(
      std::string::~string,
      &ZZN18BezierInterpolatorIfE23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta,
      &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN18BezierInterpolatorIfE23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta);
  }
  v5 = ZZN18BezierInterpolatorIfE23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta;
  v6 = str_120B308;
  v7 = a1[10];
  a1[9] = 0;
  a1[10] = 0;
  if ( (v5 & 1) != 0 )
    v8 = v6;
  else
    v8 = &str_120B2F9;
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
// 9AD7EC: variable 'v14' is possibly undefined
// 9AD8D0: variable 'v20' is possibly undefined
// 9AD998: variable 'v25' is possibly undefined
// 9ADA74: variable 'v30' is possibly undefined
// 9ADB50: variable 'v35' is possibly undefined
// 9ADC30: variable 'v40' is possibly undefined
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// D75C50: using guessed type _UNKNOWN *off_D75C50;
// D76DB8: using guessed type __int64 (__fastcall *off_D76DB8[8])();
// D76F60: using guessed type __int64 (__fastcall *off_D76F60)();
// D77798: using guessed type __int64 (__fastcall *off_D77798[4])();
// 120B160: using guessed type __guard ZGVZN18BezierInterpolatorIfE23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta;
// 120DF30: using guessed type _QWORD ZZN18BezierInterpolatorIfE23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields;
// 120DFC8: using guessed type __int64 qword_120DFC8;
// 120DFD0: using guessed type int dword_120DFD0;
// 120DFD8: using guessed type __int64 qword_120DFD8;
// 120DFF0: using guessed type __int64 qword_120DFF0;
// 120E068: using guessed type __int64 qword_120E068;
// 120E070: using guessed type int dword_120E070;
// 120E078: using guessed type __int64 qword_120E078;
// 120E198: using guessed type __int64 qword_120E198;
// 120E1A0: using guessed type __int64 qword_120E1A0;
// 120E318: using guessed type __int64 qword_120E318;

//----- (00000000009AFB04) ----------------------------------------------------
float __fastcall BezierInterpolator<float>::getY1(__int64 a1)
{
  return *(a1 + 36);
}

//----- (00000000009C1BB4) ----------------------------------------------------
float __fastcall BezierInterpolator<float>::setX2(__int64 a1, float a2)
{
  float v2; // s1
  float v3; // s17
  float v4; // s16
  float v5; // s6
  float v6; // s7
  float v7; // s18
  float v8; // s1
  float v9; // s0
  float v10; // s1
  float v11; // s3
  float v12; // s5
  float v13; // s1
  float result; // s0

  v2 = *(a1 + 32);
  v3 = *(a1 + 36);
  v4 = *(a1 + 52);
  v5 = *(a1 + 44);
  v6 = *(a1 + 48);
  *(a1 + 40) = a2;
  v7 = (v2 * -6.0) + (a2 * 3.0);
  v8 = v2 * 3.0;
  v9 = ((a2 * -3.0) + 1.0) + v8;
  *(a1 + 4) = v7;
  *(a1 + 8) = v8;
  v10 = (v3 * v4) + ((1.0 - v3) * v6);
  *a1 = v9;
  v11 = (v5 * v4) + ((1.0 - v5) * v6);
  v12 = (v6 * 3.0) + (v10 * -6.0);
  v13 = v10 * 3.0;
  result = v13 - (v6 * 3.0);
  *(a1 + 12) = 0;
  *(a1 + 16) = ((v4 - v6) + v13) + (v11 * -3.0);
  *(a1 + 20) = v12 + (v11 * 3.0);
  *(a1 + 24) = result;
  *(a1 + 28) = v6;
  return result;
}

//----- (00000000009E68C4) ----------------------------------------------------
float __fastcall BezierInterpolator<float>::setX1(__int64 a1, float a2)
{
  float v2; // s1
  float v3; // s2
  float v4; // s17
  float v5; // s0
  float v6; // s2
  float v7; // s7
  float v8; // s16
  float v9; // s0
  float v10; // s1
  float v11; // s6
  float v12; // s0
  float v13; // s2
  float result; // s0

  v2 = *(a1 + 36);
  v3 = *(a1 + 40);
  *(a1 + 32) = a2;
  *(a1 + 8) = a2 * 3.0;
  v4 = ((a2 * 3.0) + 1.0) + (v3 * -3.0);
  v5 = (a2 * -6.0) + (v3 * 3.0);
  v6 = *(a1 + 52);
  v7 = *(a1 + 44);
  v8 = *(a1 + 48);
  *a1 = v4;
  *(a1 + 4) = v5;
  v9 = (v2 * v6) + ((1.0 - v2) * v8);
  v10 = (v7 * v6) + ((1.0 - v7) * v8);
  v11 = (v8 * 3.0) + (v9 * -6.0);
  v12 = v9 * 3.0;
  v13 = (v6 - v8) + v12;
  result = v12 - (v8 * 3.0);
  *(a1 + 12) = 0;
  *(a1 + 16) = v13 + (v10 * -3.0);
  *(a1 + 20) = v11 + (v10 * 3.0);
  *(a1 + 24) = result;
  *(a1 + 28) = v8;
  return result;
}

//----- (00000000009E846C) ----------------------------------------------------
float __fastcall BezierInterpolator<float>::setY2(__int64 a1, float a2)
{
  float v2; // s1
  float v3; // s16
  float v4; // s6
  float v5; // s7
  float v6; // s2
  float v7; // s4
  float v8; // s0
  float v9; // s5
  float result; // s0

  v2 = *(a1 + 32);
  v3 = *(a1 + 36);
  v4 = *(a1 + 48);
  v5 = *(a1 + 52);
  v6 = *(a1 + 40);
  *(a1 + 8) = v2 * 3.0;
  v7 = (v3 * v5) + ((1.0 - v3) * v4);
  *(a1 + 44) = a2;
  v8 = (v4 - (a2 * v4)) + (v5 * a2);
  v9 = (v5 - v4) + (v8 * -3.0);
  *a1 = ((v2 * 3.0) + 1.0) + (v6 * -3.0);
  *(a1 + 4) = (v2 * -6.0) + (v6 * 3.0);
  result = ((v4 * 3.0) + (v8 * 3.0)) + (v7 * -6.0);
  *(a1 + 12) = 0;
  *(a1 + 16) = v9 + (v7 * 3.0);
  *(a1 + 20) = result;
  *(a1 + 24) = (v7 * 3.0) - (v4 * 3.0);
  *(a1 + 28) = v4;
  return result;
}

//----- (0000000000A045F4) ----------------------------------------------------
float __fastcall BezierInterpolator<float>::getX1(__int64 a1)
{
  return *(a1 + 32);
}

//----- (0000000000A1CD8C) ----------------------------------------------------
float __fastcall BezierInterpolator<float>::getX2(__int64 a1)
{
  return *(a1 + 40);
}

//----- (0000000000A36EF0) ----------------------------------------------------
float __fastcall BezierInterpolator<float>::getY2(__int64 a1)
{
  return *(a1 + 44);
}

//----- (0000000000A3A348) ----------------------------------------------------
_QWORD *BezierInterpolator<float>::getDatabindObjectDef()
{
  unsigned __int8 v0; // w8
  unsigned __int8 v1; // w9
  unsigned __int8 v2; // w8
  unsigned __int8 v3; // w8
  unsigned __int8 v4; // w8
  unsigned __int8 v5; // w8
  unsigned __int8 v6; // w8
  unsigned __int8 v7; // w8
  __int64 v9; // x8
  __int64 v10; // x8
  unsigned __int64 v11; // x2
  __int64 v12; // x8
  void (__fastcall ***Instance)(_QWORD, _QWORD *); // x0

  v0 = atomic_load(&ZGVZN18BezierInterpolatorIfE20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN18BezierInterpolatorIfE20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR) )
  {
    Databind::detail::getClassName(
      _PRETTY_FUNCTION____ZN18BezierInterpolatorIfE20getDatabindObjectDefEv_44838203_a45f_46c9_9ec2_b0f70bb8a77f_976,
      &ZZN18BezierInterpolatorIfE20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR);
    ____cxa_atexit(
      std::string::~string,
      &ZZN18BezierInterpolatorIfE20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR,
      &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN18BezierInterpolatorIfE20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR);
  }
  v1 = atomic_load(&ZGVZN18BezierInterpolatorIfE20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME);
  if ( (v1 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN18BezierInterpolatorIfE20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME) )
  {
    if ( (ZZN18BezierInterpolatorIfE20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR & 1) != 0 )
      v9 = unk_120E3A0;
    else
      v9 = &ZZN18BezierInterpolatorIfE20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR + 1;
    ZZN18BezierInterpolatorIfE20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME = v9;
    ____cxa_guard_release(&ZGVZN18BezierInterpolatorIfE20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME);
  }
  v2 = atomic_load(&ZGVZN18BezierInterpolatorIfE20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF);
  if ( (v2 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN18BezierInterpolatorIfE20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF) )
  {
    ZZN18BezierInterpolatorIfE20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF = 0;
    ____cxa_guard_release(&ZGVZN18BezierInterpolatorIfE20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF);
  }
  v3 = atomic_load(&str_120B268);
  if ( (v3 & 1) == 0 && ____cxa_guard_acquire(&str_120B268) )
  {
    v10 = ZZN18BezierInterpolatorIfE20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF;
    if ( ZZN18BezierInterpolatorIfE20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF )
      v10 = *(ZZN18BezierInterpolatorIfE20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF + 8LL);
    ZZN18BezierInterpolatorIfE20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH = v10;
    ____cxa_guard_release(&str_120B268);
  }
  v4 = atomic_load(&str_120CB68);
  if ( (v4 & 1) == 0 && ____cxa_guard_acquire(&str_120CB68) )
  {
    v12 = 0;
    while ( *(ZZN18BezierInterpolatorIfE20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME + v12++) )
      ;
    ZZN18BezierInterpolatorIfE20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH = Databind::detail::fnv1a_32(
                                                                                  ZZN18BezierInterpolatorIfE20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME,
                                                                                  v12 - 1,
                                                                                  v11);
    ____cxa_guard_release(&str_120CB68);
  }
  v5 = atomic_load(&ZGVZN18BezierInterpolatorIfE20getDatabindObjectDefEvE15_databindObject);
  if ( (v5 & 1) == 0 && ____cxa_guard_acquire(&ZGVZN18BezierInterpolatorIfE20getDatabindObjectDefEvE15_databindObject) )
  {
    unk_120DCC8 = &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_934;
    ZZN18BezierInterpolatorIfE20getDatabindObjectDefEvE15_databindObject = ZZN18BezierInterpolatorIfE20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME;
    unk_120DCA0 = ZZN18BezierInterpolatorIfE20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH;
    unk_120DCB0 = ZZN18BezierInterpolatorIfE20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF;
    unk_120DCB8 = 0;
    unk_120DCC0 = 0;
    unk_120DCD0 = 0u;
    unk_120DCE0 = 0u;
    unk_120DCA8 = ZZN18BezierInterpolatorIfE20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH;
    unk_120DCF0 = 56;
    ____cxa_atexit(
      DatabindObject::~DatabindObject,
      &ZZN18BezierInterpolatorIfE20getDatabindObjectDefEvE15_databindObject,
      &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN18BezierInterpolatorIfE20getDatabindObjectDefEvE15_databindObject);
  }
  v6 = atomic_load(&ZGVZN18BezierInterpolatorIfE20getDatabindObjectDefEvE10_registrar);
  if ( (v6 & 1) == 0 && ____cxa_guard_acquire(&ZGVZN18BezierInterpolatorIfE20getDatabindObjectDefEvE10_registrar) )
  {
    Instance = Databind::Databind::getInstance();
    (**Instance)(Instance, &ZZN18BezierInterpolatorIfE20getDatabindObjectDefEvE15_databindObject);
    ____cxa_guard_release(&ZGVZN18BezierInterpolatorIfE20getDatabindObjectDefEvE10_registrar);
  }
  if ( !ZZN18BezierInterpolatorIfE20getDatabindObjectDefEvE19_initializingFields )
  {
    ZZN18BezierInterpolatorIfE20getDatabindObjectDefEvE19_initializingFields = 1;
    v7 = atomic_load(&str_120C098);
    if ( (v7 & 1) == 0 )
    {
      if ( ____cxa_guard_acquire(&str_120C098) )
      {
        ZZN18BezierInterpolatorIfE20getDatabindObjectDefEvE7_iField = BezierInterpolator<float>::setDatabindObjectFields(
                                                                        &ZZN18BezierInterpolatorIfE20getDatabindObjectDefEvE15_databindObject,
                                                                        ZZN18BezierInterpolatorIfE20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH)
                                                                    & 1;
        ____cxa_guard_release(&str_120C098);
      }
    }
  }
  return &ZZN18BezierInterpolatorIfE20getDatabindObjectDefEvE15_databindObject;
}
// A3A520: variable 'v11' is possibly undefined
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 120B268: using guessed type __guard str_120B268;
// 120C098: using guessed type __guard str_120C098;
// 120C4E0: using guessed type __guard ZGVZN18BezierInterpolatorIfE20getDatabindObjectDefEvE10_registrar;
// 120C610: using guessed type __guard ZGVZN18BezierInterpolatorIfE20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF;
// 120CB68: using guessed type __guard str_120CB68;
// 120CD68: using guessed type __int64 ZZN18BezierInterpolatorIfE20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME;
// 120D688: using guessed type __guard ZGVZN18BezierInterpolatorIfE20getDatabindObjectDefEvE15_databindObject;
// 120DC98: using guessed type _QWORD ZZN18BezierInterpolatorIfE20getDatabindObjectDefEvE15_databindObject;
// 120E390: using guessed type size_t ZZN18BezierInterpolatorIfE20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR;
// 120ECF8: using guessed type __guard ZGVZN18BezierInterpolatorIfE20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR;
// 1211698: using guessed type __guard ZGVZN18BezierInterpolatorIfE20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME;

//----- (0000000000A70E6C) ----------------------------------------------------
float __fastcall BezierInterpolator<float>::setY1(__int64 a1, float a2)
{
  float v2; // s5
  float v3; // s6
  float v4; // s1
  float v5; // s7
  float v6; // s16
  float v7; // s0
  float v8; // s3
  float v9; // s16
  float v10; // s0
  float v11; // s1
  float result; // s0

  v2 = *(a1 + 48);
  v3 = *(a1 + 52);
  v4 = *(a1 + 32);
  v5 = *(a1 + 40);
  v6 = *(a1 + 44);
  *(a1 + 36) = a2;
  v7 = (v2 - (a2 * v2)) + (v3 * a2);
  *(a1 + 8) = v4 * 3.0;
  v8 = (v6 * v3) + ((1.0 - v6) * v2);
  v9 = (v2 * 3.0) + (v7 * -6.0);
  v10 = v7 * 3.0;
  *a1 = ((v4 * 3.0) + 1.0) + (v5 * -3.0);
  *(a1 + 4) = (v4 * -6.0) + (v5 * 3.0);
  v11 = (v3 - v2) + v10;
  result = v10 - (v2 * 3.0);
  *(a1 + 12) = 0;
  *(a1 + 20) = v9 + (v8 * 3.0);
  *(a1 + 24) = result;
  *(a1 + 16) = v11 + (v8 * -3.0);
  *(a1 + 28) = v2;
  return result;
}

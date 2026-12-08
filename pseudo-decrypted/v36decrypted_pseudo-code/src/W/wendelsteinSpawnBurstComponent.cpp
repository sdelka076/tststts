//
// Group: wendelsteinSpawnBurstComponent
// Total functions: 9
//

//----- (00000000002BFEF0) ----------------------------------------------------
__int64 __fastcall wendelstein::SpawnBurstComponent::spawnCount(
        __int64 a1,
        float *a2,
        double a3,
        double a4,
        double a5,
        float a6,
        double a7,
        float a8)
{
  __int64 v8; // x8
  __int64 v9; // x14
  unsigned __int64 v10; // x10
  float v11; // s0
  __int64 result; // x0
  __int64 v13; // x9
  int v14; // w11
  int v15; // w12
  __int64 v16; // x14
  __int64 v17; // x15
  int v19; // w16
  bool v20; // cc
  int v21; // w16
  float v22; // s2
  float v23; // s1
  float v24; // s4
  int v25; // w17
  char v26; // w0

  v9 = *(a1 + 16);
  v8 = *(a1 + 24);
  if ( v9 == v8 )
    return 0;
  v10 = ((v8 - v9 - 8) >> 3) + 1;
  v11 = a2[98] - a2[1];
  if ( v10 <= 2 )
  {
    result = 0;
    v13 = v9;
    do
    {
LABEL_30:
      if ( v11 <= *v13 && (a2[95] + v11) >= *v13 )
        result = (*(v13 + 4) + result);
      v13 += 8;
    }
    while ( v8 != v13 );
    return result;
  }
  v14 = 0;
  v15 = 0;
  v13 = v9 + 8 * (v10 & 0x3FFFFFFFFFFFFFFELL);
  v16 = v9 + 8;
  v17 = v10 & 0x3FFFFFFFFFFFFFFELL;
  do
  {
    v22 = *(v16 - 8);
    v23 = *v16;
    if ( v11 <= v22 )
      a6 = a2[95];
    if ( v11 <= v23 )
      a8 = a2[95];
    v24 = a6 + v11;
    a6 = a8 + v11;
    v19 = v11 > v23;
    v25 = (a8 + v11) < v23;
    v26 = v25 | v19;
    if ( v24 >= v22 && v11 <= v22 )
      v19 = *(v16 - 4);
    if ( (v26 & 1) == 0 )
      v25 = *(v16 + 4);
    if ( v24 < v22 || v11 > v22 )
      v19 = 0;
    v20 = a6 >= v23 && v11 <= v23;
    v14 += v19;
    if ( v20 )
      v21 = v25;
    else
      v21 = 0;
    v17 -= 2;
    v15 += v21;
    v16 += 16;
  }
  while ( v17 );
  result = (v15 + v14);
  if ( v10 != (v10 & 0x3FFFFFFFFFFFFFFELL) )
    goto LABEL_30;
  return result;
}

//----- (0000000000486450) ----------------------------------------------------
float __fastcall wendelstein::SpawnBurstComponent::getMaxEmitterLifetime(__int64 a1)
{
  char *v1; // x8
  char *v2; // x9
  unsigned __int64 v3; // x11
  unsigned __int64 v4; // x12
  float result; // s0
  __int64 v6; // x13
  const float *v7; // x10
  float32x4_t v8; // q0
  __int64 v9; // x11
  float32x4_t v10; // q1
  unsigned __int128 v11; // q2
  unsigned __int128 v12; // q4
  float v13; // t1

  v2 = *(a1 + 16);
  v1 = *(a1 + 24);
  if ( v2 == v1 )
    return 0.0;
  v3 = (v1 - v2 - 8) >> 3;
  v4 = v3 + 1;
  if ( v3 + 1 > 8 )
  {
    v6 = v4 & 7;
    if ( (v4 & 7) == 0 )
      v6 = 8;
    v7 = (v2 + 32);
    v8 = 0u;
    v2 += 8 * (v4 - v6);
    v9 = v3 - v6 + 1;
    v10 = 0u;
    do
    {
      v11 = vld2q_f32(v7);
      v12 = vld2q_f32(v7 - 8);
      v9 -= 8;
      v7 += 16;
      v10 = vmaxnmq_f32(v11, v10);
      v8 = vmaxnmq_f32(v12, v8);
    }
    while ( v9 );
    result = vmaxnmvq_f32(vmaxnmq_f32(v8, v10));
  }
  else
  {
    result = 0.0;
  }
  do
  {
    v13 = *v2;
    v2 += 8;
    result = fmaxf(v13, result);
  }
  while ( v1 != v2 );
  return result;
}

//----- (00000000009B51F4) ----------------------------------------------------
__int64 wendelstein::SpawnBurstComponent::getCategory()
{
  return 0;
}

//----- (00000000009D3340) ----------------------------------------------------
long double __usercall wendelstein::SpawnBurstComponent::clone@<Q0>(__int64 a1@<X0>, long double *a2@<X8>)
{
  long double result; // q0
  long double v4; // [xsp+0h] [xbp-20h] BYREF

  std::shared_ptr<wendelstein::SpawnBurstComponent>::make_shared<wendelstein::SpawnBurstComponent&>(a1, &v4);
  result = v4;
  *a2 = v4;
  return result;
}

//----- (00000000009F0138) ----------------------------------------------------
void __fastcall wendelstein::SpawnBurstComponent::~SpawnBurstComponent(_QWORD *a1)
{
  void *v1; // x8

  v1 = a1[2];
  *a1 = off_D52930;
  if ( v1 )
  {
    a1[3] = v1;
    ___ZdlPv(v1);
  }
}
// D52930: using guessed type __int64 (__fastcall *off_D52930[3])(wendelstein::SpawnBurstComponent *__hidden this);

//----- (0000000000A206F4) ----------------------------------------------------
__int64 __fastcall wendelstein::SpawnBurstComponent::setDatabindObjectFields(_QWORD *a1, unsigned __int64 a2)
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
  int v15; // w0
  unsigned __int64 v16; // x2
  unsigned __int64 v17; // x8
  std::__shared_weak_count *v18; // x20
  unsigned __int64 *v19; // x8
  unsigned __int64 v20; // x9
  __int64 v21; // x22
  __int64 v22; // x23
  std::__shared_weak_count *v23; // x20
  _QWORD *v24; // x0
  unsigned __int64 *v25; // x10
  unsigned __int64 v26; // x11
  unsigned __int64 v27; // x8
  std::__shared_weak_count *v28; // x20
  unsigned __int64 *v29; // x8
  unsigned __int64 v30; // x9
  std::__shared_weak_count *v31; // x20
  unsigned __int64 *v32; // x9
  unsigned __int64 v33; // x8
  std::__shared_weak_count *v34; // x20
  unsigned __int64 *v35; // x8
  unsigned __int64 v36; // x9
  std::__shared_weak_count *v37; // x20
  unsigned __int64 *v38; // x8
  unsigned __int64 v39; // x9
  std::__shared_weak_count *v40; // x20
  unsigned __int64 *v41; // x8
  unsigned __int64 v42; // x9
  _QWORD v43[2]; // [xsp+0h] [xbp-90h] BYREF
  unsigned __int64 *v44; // [xsp+10h] [xbp-80h]
  __int64 v45; // [xsp+18h] [xbp-78h] BYREF
  __int64 v46; // [xsp+20h] [xbp-70h]
  unsigned __int64 *v47; // [xsp+28h] [xbp-68h]
  char v48[8]; // [xsp+30h] [xbp-60h] BYREF
  __int64 v49; // [xsp+38h] [xbp-58h]
  unsigned __int64 *v50; // [xsp+40h] [xbp-50h]
  _BYTE v51[16]; // [xsp+48h] [xbp-48h] BYREF
  unsigned __int64 *v52; // [xsp+58h] [xbp-38h]
  unsigned __int64 v53; // [xsp+68h] [xbp-28h]

  v2 = atomic_load(&ZGVZN11wendelstein19SpawnBurstComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields);
  if ( (v2 & 1) == 0 )
  {
    v53 = a2;
    v15 = ____cxa_guard_acquire(&ZGVZN11wendelstein19SpawnBurstComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields);
    v17 = v53;
    if ( v15 )
    {
      ZZN11wendelstein19SpawnBurstComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields = "bursts";
      unk_120EB30 = Databind::detail::fnv1a_32("bursts", 6, v16) ^ v17;
      str_120EB38 = 13;
      unk_120EB40 = 16;
      unk_120EB48 = 2;
      unk_120EB50 = 0;
      unk_120EB58 = 0;
      Databind::CustomSerializer::getSerializer<wendelstein::EmitterBurstListSerializer>(
        "wendelstein::EmitterBurstListSerializer",
        v51);
      Databind::detail::Metadata::getParams<char const(&)[1],Databind::CustomSerializer>(
        &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13830,
        v51,
        &str_120EB60);
      unk_120EB78 = wendelstein::EmitterBurst::getDatabindObjectDef();
      Databind::CustomSerializer::getSerializer<wendelstein::EmitterBurstListSerializer>(
        "wendelstein::EmitterBurstListSerializer",
        v48);
      v18 = v50;
      v49 = 0;
      v50 = 0;
      unk_120EB80 = 0;
      unk_120EB88 = 0;
      if ( v18 )
      {
        v19 = (v18 + 8);
        do
          v20 = __ldaxr(v19);
        while ( __stlxr(v20 - 1, v19) );
        if ( !v20 )
        {
          (*(*v18 + 16LL))(v18);
          ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v18);
        }
      }
      Databind::CustomSerializer::getSerializer<wendelstein::EmitterBurstListSerializer>(
        "wendelstein::EmitterBurstListSerializer",
        &v45);
      v21 = v45;
      v22 = v46;
      v23 = v47;
      v46 = 0;
      v47 = 0;
      v24 = ___Znwm(0x30u);
      *v24 = off_D7EB58;
      v24[1] = 0;
      v24[2] = 0;
      v24[3] = v21;
      v24[4] = v22;
      v24[5] = v23;
      if ( v23 )
      {
        v25 = (v23 + 8);
        do
          v26 = __ldxr(v25);
        while ( __stxr(v26 + 1, v25) );
        unk_120EB90 = v24 + 3;
        unk_120EB98 = v24;
        do
          v27 = __ldaxr(v25);
        while ( __stlxr(v27 - 1, v25) );
        if ( !v27 )
        {
          (*(*v23 + 16LL))(v23);
          ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v23);
        }
      }
      else
      {
        unk_120EB90 = v24 + 3;
        unk_120EB98 = v24;
      }
      Databind::CustomSerializer::getSerializer<wendelstein::EmitterBurstListSerializer>(
        "wendelstein::EmitterBurstListSerializer",
        v43);
      v28 = v44;
      v43[1] = 0;
      v44 = 0;
      unk_120EBA0 = 0;
      unk_120EBA8 = 0;
      if ( v28 )
      {
        v29 = (v28 + 8);
        do
          v30 = __ldaxr(v29);
        while ( __stlxr(v30 - 1, v29) );
        if ( !v30 )
        {
          (*(*v28 + 16LL))(v28);
          ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v28);
        }
      }
      v31 = v44;
      unk_120EBD0 = 0;
      unk_120EBD8 = 0;
      unk_120EBB8 = 0;
      unk_120EBC0 = 0;
      unk_120EBB0 = v53;
      str_120EBC8 = 0;
      unk_120EBE0 = 0u;
      unk_120EBF0 = 0u;
      unk_120EC00 = 0u;
      unk_120EC10 = 0u;
      unk_120EC20 = 0u;
      unk_120EC30 = 0u;
      unk_120EC40 = 0;
      if ( v44 )
      {
        v32 = v44 + 1;
        do
          v33 = __ldaxr(v32);
        while ( __stlxr(v33 - 1, v32) );
        if ( !v33 )
        {
          (*(*v31 + 16LL))(v31);
          ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v31);
        }
      }
      v34 = v47;
      if ( v47 )
      {
        v35 = v47 + 1;
        do
          v36 = __ldaxr(v35);
        while ( __stlxr(v36 - 1, v35) );
        if ( !v36 )
        {
          (*(*v34 + 16LL))(v34);
          ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v34);
        }
      }
      v37 = v50;
      if ( v50 )
      {
        v38 = v50 + 1;
        do
          v39 = __ldaxr(v38);
        while ( __stlxr(v39 - 1, v38) );
        if ( !v39 )
        {
          (*(*v37 + 16LL))(v37);
          ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v37);
        }
      }
      v40 = v52;
      if ( v52 )
      {
        v41 = v52 + 1;
        do
          v42 = __ldaxr(v41);
        while ( __stlxr(v42 - 1, v41) );
        if ( !v42 )
        {
          (*(*v40 + 16LL))(v40);
          ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v40);
        }
      }
      ____cxa_atexit(__cxx_global_array_dtor_33_12950, 0, &_dso_handle_const);
      ____cxa_guard_release(&ZGVZN11wendelstein19SpawnBurstComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields);
    }
  }
  a1[4] = &ZZN11wendelstein19SpawnBurstComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields;
  v4 = atomic_load(&ZGVZN11wendelstein19SpawnBurstComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta);
  if ( (v4 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein19SpawnBurstComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta) )
  {
    ZZN11wendelstein19SpawnBurstComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta = 0;
    unk_12106B8 = 0;
    unk_12106C0 = 0;
    ____cxa_atexit(
      std::string::~string,
      &ZZN11wendelstein19SpawnBurstComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta,
      &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein19SpawnBurstComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta);
  }
  if ( (ZZN11wendelstein19SpawnBurstComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta & 1) != 0 )
    v5 = unk_12106C0;
  else
    v5 = &unk_12106B1;
  a1[6] = v5;
  v6 = ___Znwm(0x18u);
  *v6 = "DefaultObjectFactory";
  v7 = ___Znwm(8u);
  *v7 = &off_D78338;
  v6[1] = v7;
  v8 = ___Znwm(0x20u);
  *(v8 + 2) = 0;
  *(v8 + 3) = v7;
  *v8 = &off_D7E690;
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
// A20858: variable 'v16' is possibly undefined
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// D75D98: using guessed type _UNKNOWN *off_D75D98;
// D78338: using guessed type void (__fastcall *off_D78338)(Databind::IDatabindObjectTypeTraits *__hidden this);
// D7E690: using guessed type _UNKNOWN *off_D7E690;
// D7EB58: using guessed type __int64 (__fastcall *off_D7EB58[2])(std::__shared_weak_count *this);
// 120C310: using guessed type __guard ZGVZN11wendelstein19SpawnBurstComponent23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta;
// 120CB48: using guessed type __guard ZGVZN11wendelstein19SpawnBurstComponent23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields;
// 120EB60: using guessed type _QWORD str_120EB60;

//----- (0000000000A34D18) ----------------------------------------------------
_QWORD *wendelstein::SpawnBurstComponent::getDatabindObjectDef()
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

  v0 = atomic_load(&ZGVZN11wendelstein19SpawnBurstComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein19SpawnBurstComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR) )
  {
    Databind::detail::getClassName(
      _PRETTY_FUNCTION____ZN11wendelstein19SpawnBurstComponent20getDatabindObjectDefEv_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13850,
      ZZN11wendelstein19SpawnBurstComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR);
    ____cxa_atexit(
      std::string::~string,
      ZZN11wendelstein19SpawnBurstComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR,
      &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein19SpawnBurstComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR);
  }
  v1 = atomic_load(&ZGVZN11wendelstein19SpawnBurstComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME);
  if ( (v1 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein19SpawnBurstComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME) )
  {
    if ( (ZZN11wendelstein19SpawnBurstComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR[0] & 1) != 0 )
      v9 = unk_120C330;
    else
      v9 = (ZZN11wendelstein19SpawnBurstComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR + 1);
    ZZN11wendelstein19SpawnBurstComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME = v9;
    ____cxa_guard_release(&ZGVZN11wendelstein19SpawnBurstComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME);
  }
  v2 = atomic_load(&ZGVZN11wendelstein19SpawnBurstComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF);
  if ( (v2 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein19SpawnBurstComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF) )
  {
    ZZN11wendelstein19SpawnBurstComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF = wendelstein::IEmitterComponent::getDatabindObjectDef();
    ____cxa_guard_release(&ZGVZN11wendelstein19SpawnBurstComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF);
  }
  v3 = atomic_load(&ZGVZN11wendelstein19SpawnBurstComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH);
  if ( (v3 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein19SpawnBurstComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH) )
  {
    v10 = ZZN11wendelstein19SpawnBurstComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF;
    if ( ZZN11wendelstein19SpawnBurstComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF )
      v10 = *(ZZN11wendelstein19SpawnBurstComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF + 8LL);
    ZZN11wendelstein19SpawnBurstComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH = v10;
    ____cxa_guard_release(&ZGVZN11wendelstein19SpawnBurstComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH);
  }
  v4 = atomic_load(&ZGVZN11wendelstein19SpawnBurstComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH);
  if ( (v4 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein19SpawnBurstComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH) )
  {
    v12 = 0;
    while ( *(ZZN11wendelstein19SpawnBurstComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME + v12++) )
      ;
    ZZN11wendelstein19SpawnBurstComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH = Databind::detail::fnv1a_32(
                                                                                             ZZN11wendelstein19SpawnBurstComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME,
                                                                                             v12 - 1,
                                                                                             v11);
    ____cxa_guard_release(&ZGVZN11wendelstein19SpawnBurstComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH);
  }
  v5 = atomic_load(&ZGVZN11wendelstein19SpawnBurstComponent20getDatabindObjectDefEvE15_databindObject);
  if ( (v5 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein19SpawnBurstComponent20getDatabindObjectDefEvE15_databindObject) )
  {
    ZZN11wendelstein19SpawnBurstComponent20getDatabindObjectDefEvE15_databindObject[0] = ZZN11wendelstein19SpawnBurstComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME;
    ZZN11wendelstein19SpawnBurstComponent20getDatabindObjectDefEvE15_databindObject[1] = ZZN11wendelstein19SpawnBurstComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH;
    unk_1210760 = &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13830;
    unk_1210748 = ZZN11wendelstein19SpawnBurstComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF;
    unk_1210750 = 0;
    unk_1210758 = 0;
    unk_1210768 = 0u;
    unk_1210778 = 0u;
    unk_1210740 = ZZN11wendelstein19SpawnBurstComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH;
    unk_1210788 = 40;
    ____cxa_atexit(
      DatabindObject::~DatabindObject,
      ZZN11wendelstein19SpawnBurstComponent20getDatabindObjectDefEvE15_databindObject,
      &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein19SpawnBurstComponent20getDatabindObjectDefEvE15_databindObject);
  }
  v6 = atomic_load(&ZGVZN11wendelstein19SpawnBurstComponent20getDatabindObjectDefEvE10_registrar);
  if ( (v6 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein19SpawnBurstComponent20getDatabindObjectDefEvE10_registrar) )
  {
    Instance = Databind::Databind::getInstance();
    (**Instance)(Instance, ZZN11wendelstein19SpawnBurstComponent20getDatabindObjectDefEvE15_databindObject);
    ____cxa_guard_release(&ZGVZN11wendelstein19SpawnBurstComponent20getDatabindObjectDefEvE10_registrar);
  }
  if ( !ZZN11wendelstein19SpawnBurstComponent20getDatabindObjectDefEvE19_initializingFields )
  {
    ZZN11wendelstein19SpawnBurstComponent20getDatabindObjectDefEvE19_initializingFields = 1;
    v7 = atomic_load(&ZGVZN11wendelstein19SpawnBurstComponent20getDatabindObjectDefEvE7_iField);
    if ( (v7 & 1) == 0 )
    {
      if ( ____cxa_guard_acquire(&ZGVZN11wendelstein19SpawnBurstComponent20getDatabindObjectDefEvE7_iField) )
      {
        ZZN11wendelstein19SpawnBurstComponent20getDatabindObjectDefEvE7_iField = wendelstein::SpawnBurstComponent::setDatabindObjectFields(
                                                                                   ZZN11wendelstein19SpawnBurstComponent20getDatabindObjectDefEvE15_databindObject,
                                                                                   ZZN11wendelstein19SpawnBurstComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH)
                                                                               & 1;
        ____cxa_guard_release(&ZGVZN11wendelstein19SpawnBurstComponent20getDatabindObjectDefEvE7_iField);
      }
    }
  }
  return ZZN11wendelstein19SpawnBurstComponent20getDatabindObjectDefEvE15_databindObject;
}
// A34EF0: variable 'v11' is possibly undefined
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 120BDF8: using guessed type __guard ZGVZN11wendelstein19SpawnBurstComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR;
// 120C048: using guessed type __guard ZGVZN11wendelstein19SpawnBurstComponent20getDatabindObjectDefEvE10_registrar;
// 120C320: using guessed type size_t ZZN11wendelstein19SpawnBurstComponent20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR[2];
// 120C558: using guessed type __guard ZGVZN11wendelstein19SpawnBurstComponent20getDatabindObjectDefEvE7_iField;
// 120C678: using guessed type Databind::detail *ZZN11wendelstein19SpawnBurstComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME;
// 120E800: using guessed type __guard ZGVZN11wendelstein19SpawnBurstComponent20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME;
// 120ECE0: using guessed type __guard ZGVZN11wendelstein19SpawnBurstComponent20getDatabindObjectDefEvE15_databindObject;
// 1210730: using guessed type _QWORD ZZN11wendelstein19SpawnBurstComponent20getDatabindObjectDefEvE15_databindObject[2];
// 1211510: using guessed type __guard ZGVZN11wendelstein19SpawnBurstComponent20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH;

//----- (0000000000A44F20) ----------------------------------------------------
void __usercall wendelstein::SpawnBurstComponent::name(__int64 a1@<X8>)
{
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  *a1 = 20;
  strcpy((a1 + 1), "SpawnBurst");
}

//----- (0000000000A4E4A4) ----------------------------------------------------
void __fastcall wendelstein::SpawnBurstComponent::~SpawnBurstComponent(_QWORD *a1)
{
  void *v2; // x0

  v2 = a1[2];
  *a1 = off_D52930;
  if ( v2 )
  {
    a1[3] = v2;
    ___ZdlPv(v2);
  }
  ___ZdlPv(a1);
}
// D52930: using guessed type __int64 (__fastcall *off_D52930[3])(wendelstein::SpawnBurstComponent *__hidden this);

//
// Group: wendelsteinold_versionsEmitterParamsV0
// Total functions: 2
//

//----- (00000000009A006C) ----------------------------------------------------
__int64 __fastcall wendelstein::old_versions::EmitterParamsV0::setDatabindObjectFields(_QWORD *a1, unsigned __int64 a2)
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
  unsigned __int64 v15; // x2
  unsigned int v17; // w0
  unsigned __int64 v18; // x2
  unsigned __int64 v19; // x2
  unsigned int v20; // w0
  unsigned __int64 v21; // x2
  unsigned __int64 v22; // x2
  unsigned int v23; // w0
  unsigned __int64 v24; // x2
  unsigned int v25; // w0
  unsigned __int64 v26; // x2
  unsigned int v27; // w0
  unsigned __int64 v28; // x2
  unsigned int v29; // w0
  unsigned __int64 v30; // x2
  std::__shared_weak_count *v31; // x20
  unsigned __int64 *v32; // x8
  unsigned __int64 v33; // x9
  __int64 v34; // x22
  __int64 v35; // x23
  std::__shared_weak_count *v36; // x20
  _QWORD *v37; // x0
  unsigned __int64 *v38; // x10
  unsigned __int64 v39; // x11
  unsigned __int64 v40; // x8
  unsigned __int64 v41; // x2
  std::__shared_weak_count *v42; // x20
  unsigned __int64 *v43; // x8
  unsigned __int64 v44; // x9
  unsigned int v45; // w0
  unsigned __int64 v46; // x2
  unsigned int v47; // w0
  unsigned __int64 v48; // x2
  unsigned int v49; // w0
  unsigned __int64 v50; // x2
  unsigned int v51; // w0
  unsigned __int64 v52; // x2
  unsigned int v53; // w0
  unsigned __int64 v54; // x2
  unsigned int v55; // w0
  unsigned __int64 v56; // x2
  unsigned int v57; // w0
  std::__shared_weak_count *v58; // x20
  unsigned __int64 *v59; // x9
  unsigned __int64 v60; // x8
  std::__shared_weak_count *v61; // x20
  unsigned __int64 *v62; // x8
  unsigned __int64 v63; // x9
  std::__shared_weak_count *v64; // x20
  unsigned __int64 *v65; // x8
  unsigned __int64 v66; // x9
  std::__shared_weak_count *v67; // x20
  unsigned __int64 *v68; // x8
  unsigned __int64 v69; // x9
  char v71[8]; // [xsp+10h] [xbp-90h] BYREF
  __int64 v72; // [xsp+18h] [xbp-88h]
  unsigned __int64 *v73; // [xsp+20h] [xbp-80h]
  __int64 v74; // [xsp+28h] [xbp-78h] BYREF
  __int64 v75; // [xsp+30h] [xbp-70h]
  unsigned __int64 *v76; // [xsp+38h] [xbp-68h]
  char v77[8]; // [xsp+40h] [xbp-60h] BYREF
  __int64 v78; // [xsp+48h] [xbp-58h]
  unsigned __int64 *v79; // [xsp+50h] [xbp-50h]
  _BYTE v80[16]; // [xsp+58h] [xbp-48h] BYREF
  unsigned __int64 *v81; // [xsp+68h] [xbp-38h]

  v2 = atomic_load(&ZGVZN11wendelstein12old_versions15EmitterParamsV023setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields);
  if ( (v2 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein12old_versions15EmitterParamsV023setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields) )
  {
    ZZN11wendelstein12old_versions15EmitterParamsV023setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields = "maxParticleCount";
    v17 = Databind::detail::fnv1a_32("maxParticleCount", 16, v15);
    unk_120FCF0 = 1;
    unk_120FCF8 = 0;
    unk_120FD00 = 0;
    unk_120FCE8 = v17 ^ a2;
    unk_120FD08 = 0u;
    unk_120FD18 = 0u;
    unk_120FD28 = 0u;
    unk_120FD38 = 0u;
    unk_120FD48 = 0u;
    unk_120FD58 = 0u;
    unk_120FD68 = a2;
    unk_120FD70 = "emitterDelay";
    unk_120FD78 = Databind::detail::fnv1a_32("emitterDelay", 12, v18) ^ a2;
    unk_120FD88 = 4;
    unk_120FD90 = 0;
    unk_120FD98 = 0u;
    unk_120FDA8 = 0u;
    unk_120FDB8 = 0u;
    unk_120FDC8 = 0u;
    unk_120FDD8 = 0u;
    unk_120FD80 = 2;
    unk_120FDE8 = 0u;
    unk_120FDF8 = a2;
    unk_120FE00 = "emitterDuration";
    v20 = Databind::detail::fnv1a_32("emitterDuration", 15, v19);
    unk_120FE18 = 8;
    unk_120FE08 = v20 ^ a2;
    unk_120FE10 = 2;
    unk_120FE20 = 0;
    unk_120FE28 = 0u;
    str_120FE38 = 0u;
    unk_120FE48 = 0u;
    unk_120FE58 = 0u;
    unk_120FE68 = 0u;
    str_120FE78 = 0u;
    unk_120FE88 = a2;
    unk_120FE90 = "emitterDurationJitter";
    unk_120FE98 = Databind::detail::fnv1a_32("emitterDurationJitter", 21, v21) ^ a2;
    unk_120FEA0 = 2;
    unk_120FEA8 = 12;
    unk_120FEB0 = 0;
    unk_120FEB8 = 0u;
    unk_120FEC8 = 0u;
    unk_120FED8 = 0u;
    unk_120FEE8 = 0u;
    unk_120FEF8 = 0u;
    unk_120FF08 = 0u;
    unk_120FF18 = a2;
    unk_120FF20 = "lifetime";
    v23 = Databind::detail::fnv1a_32("lifetime", 8, v22);
    unk_120FF38 = 16;
    str_120FF40 = 0;
    unk_120FF30 = 13;
    unk_120FF28 = v23 ^ a2;
    unk_120FF48 = 0u;
    unk_120FF58 = 0u;
    unk_120FF68 = 0;
    str_120FF70 = BezierInterpolator<float>::getDatabindObjectDef();
    unk_120FF78 = 0u;
    unk_120FF88 = 0u;
    unk_120FF98 = 0u;
    unk_120FFA8 = a2;
    str_120FFB0 = "lifetimeJitter";
    v25 = Databind::detail::fnv1a_32("lifetimeJitter", 14, v24);
    unk_120FFC0 = 13;
    unk_120FFD0 = 0;
    unk_120FFC8 = 72;
    unk_120FFB8 = v25 ^ a2;
    unk_120FFD8 = 0u;
    unk_120FFE8 = 0u;
    str_120FFF8 = 0;
    unk_1210000 = BezierInterpolator<float>::getDatabindObjectDef();
    unk_1210008 = 0u;
    unk_1210018 = 0u;
    unk_1210028 = 0u;
    unk_1210038 = a2;
    unk_1210040 = "spawnRate";
    v27 = Databind::detail::fnv1a_32("spawnRate", 9, v26);
    str_1210050 = 13;
    unk_1210060 = 0;
    unk_1210058 = 128;
    unk_1210048 = v27 ^ a2;
    unk_1210068 = 0u;
    unk_1210078 = 0u;
    unk_1210088 = 0;
    unk_1210090 = BezierInterpolator<float>::getDatabindObjectDef();
    unk_1210098 = 0u;
    unk_12100A8 = 0u;
    unk_12100B8 = 0u;
    unk_12100C8 = a2;
    unk_12100D0 = "spawnRateJitter";
    v29 = Databind::detail::fnv1a_32("spawnRateJitter", 15, v28);
    unk_12100E0 = 13;
    unk_12100F0 = 0;
    unk_12100E8 = 184;
    str_12100D8 = v29 ^ a2;
    unk_12100F8 = 0u;
    unk_1210108 = 0u;
    unk_1210118 = 0;
    unk_1210120 = BezierInterpolator<float>::getDatabindObjectDef();
    unk_1210128 = 0u;
    unk_1210138 = 0u;
    unk_1210148 = 0u;
    unk_1210158 = a2;
    unk_1210160 = "bursts";
    unk_1210168 = Databind::detail::fnv1a_32("bursts", 6, v30) ^ a2;
    str_1210170 = 13;
    unk_1210180 = 2;
    unk_1210190 = 0;
    unk_1210178 = 248;
    unk_1210188 = 0;
    Databind::CustomSerializer::getSerializer<wendelstein::EmitterBurstListSerializer>(
      "wendelstein::EmitterBurstListSerializer",
      v80);
    Databind::detail::Metadata::getParams<char const(&)[1],Databind::CustomSerializer>(
      &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13830,
      v80,
      &qword_1210198);
    str_12101B0 = wendelstein::EmitterBurst::getDatabindObjectDef();
    Databind::CustomSerializer::getSerializer<wendelstein::EmitterBurstListSerializer>(
      "wendelstein::EmitterBurstListSerializer",
      v77);
    v31 = v79;
    v78 = 0;
    v79 = 0;
    unk_12101C0 = 0;
    unk_12101B8 = 0;
    if ( v31 )
    {
      v32 = (v31 + 8);
      do
        v33 = __ldaxr(v32);
      while ( __stlxr(v33 - 1, v32) );
      if ( !v33 )
      {
        (*(*v31 + 16LL))(v31);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v31);
      }
    }
    Databind::CustomSerializer::getSerializer<wendelstein::EmitterBurstListSerializer>(
      "wendelstein::EmitterBurstListSerializer",
      &v74);
    v34 = v74;
    v35 = v75;
    v36 = v76;
    v75 = 0;
    v76 = 0;
    v37 = ___Znwm(0x30u);
    *v37 = off_D7EB58;
    v37[1] = 0;
    v37[2] = 0;
    v37[3] = v34;
    v37[4] = v35;
    v37[5] = v36;
    if ( v36 )
    {
      v38 = (v36 + 8);
      do
        v39 = __ldxr(v38);
      while ( __stxr(v39 + 1, v38) );
      unk_12101C8 = v37 + 3;
      unk_12101D0 = v37;
      do
        v40 = __ldaxr(v38);
      while ( __stlxr(v40 - 1, v38) );
      if ( !v40 )
      {
        (*(*v36 + 16LL))(v36);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v36);
      }
    }
    else
    {
      unk_12101C8 = v37 + 3;
      unk_12101D0 = v37;
    }
    Databind::CustomSerializer::getSerializer<wendelstein::EmitterBurstListSerializer>(
      "wendelstein::EmitterBurstListSerializer",
      v71);
    v42 = v73;
    v72 = 0;
    v73 = 0;
    unk_12101D8 = 0;
    unk_12101E0 = 0;
    if ( v42 )
    {
      v43 = (v42 + 8);
      do
        v44 = __ldaxr(v43);
      while ( __stlxr(v44 - 1, v43) );
      if ( !v44 )
      {
        (*(*v42 + 16LL))(v42);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v42);
      }
    }
    unk_12101E8 = a2;
    unk_12101F0 = "mass";
    v45 = Databind::detail::fnv1a_32("mass", 4, v41);
    dword_1210200 = 2;
    str_1210208 = 272;
    unk_1210210 = 0;
    unk_12101F8 = v45 ^ a2;
    unk_1210218 = 0u;
    unk_1210228 = 0u;
    unk_1210238 = 0u;
    unk_1210248 = 0u;
    unk_1210258 = 0u;
    str_1210268 = 0u;
    unk_1210278 = a2;
    unk_1210280 = "spawnPointOffset";
    v47 = Databind::detail::fnv1a_32("spawnPointOffset", 16, v46);
    unk_1210290 = 7;
    unk_1210298 = 288;
    unk_12102A0 = 0;
    unk_12102A8 = 0u;
    unk_12102B8 = 0u;
    unk_12102C8 = 0u;
    unk_12102D8 = 0u;
    unk_12102E8 = 0u;
    unk_12102F8 = 0u;
    unk_1210288 = v47 ^ a2;
    unk_1210308 = a2;
    unk_1210310 = "spawnShape";
    v49 = Databind::detail::fnv1a_32("spawnShape", 10, v48);
    unk_1210330 = 0;
    unk_1210338 = 0u;
    unk_1210348 = 0u;
    unk_1210320 = 1;
    unk_1210328 = 300;
    unk_1210318 = v49 ^ a2;
    unk_1210358 = 0;
    std::string::append(&unk_1210348, "[enum(SpawnShape)]", 0x12u);
    unk_1210390 = 0;
    unk_1210398 = a2;
    unk_1210360 = 0u;
    unk_1210370 = 0u;
    unk_1210380 = 0u;
    unk_12103A0 = "spawnMinSize";
    v51 = Databind::detail::fnv1a_32("spawnMinSize", 12, v50);
    unk_12103C0 = 0;
    unk_12103C8 = 0u;
    unk_12103D8 = 0u;
    unk_12103B0 = 13;
    str_12103B8 = 304;
    unk_12103A8 = v51 ^ a2;
    unk_12103E8 = 0;
    unk_12103F0 = BezierInterpolator<float>::getDatabindObjectDef();
    unk_12103F8 = 0u;
    unk_1210408 = 0u;
    unk_1210418 = 0u;
    unk_1210428 = a2;
    unk_1210430 = "spawnMaxSize";
    v53 = Databind::detail::fnv1a_32("spawnMaxSize", 12, v52);
    unk_1210440 = 13;
    unk_1210450 = 0;
    unk_1210458 = 0u;
    unk_1210468 = 0u;
    unk_1210448 = 360;
    unk_1210438 = v53 ^ a2;
    unk_1210478 = 0;
    unk_1210480 = BezierInterpolator<float>::getDatabindObjectDef();
    unk_1210488 = 0u;
    str_1210498 = 0u;
    unk_12104A8 = 0u;
    unk_12104B8 = a2;
    unk_12104C0 = "gravity";
    v55 = Databind::detail::fnv1a_32("gravity", 7, v54);
    unk_12104D0 = 13;
    unk_12104E0 = 0;
    unk_12104E8 = 0u;
    unk_12104F8 = 0u;
    unk_12104D8 = 416;
    unk_12104C8 = v55 ^ a2;
    unk_1210508 = 0;
    unk_1210510 = BezierInterpolator<Vector3<float>>::getDatabindObjectDef();
    unk_1210518 = 0u;
    unk_1210528 = 0u;
    unk_1210538 = 0u;
    unk_1210548 = a2;
    qword_1210550 = "followEmitter";
    v57 = Databind::detail::fnv1a_32("followEmitter", 13, v56);
    unk_12105D8 = a2;
    v58 = v73;
    dword_1210560 = 5;
    qword_1210568 = 520;
    dword_1210570 = 0;
    unk_1210578 = 0u;
    unk_1210588 = 0u;
    unk_1210598 = 0u;
    unk_12105A8 = 0u;
    unk_12105B8 = 0u;
    unk_12105C8 = 0u;
    unk_12105F8 = 0;
    unk_1210600 = 0;
    unk_12105F0 = 0;
    qword_1210558 = v57 ^ a2;
    unk_12105E0 = 0u;
    unk_1210608 = 0u;
    unk_1210618 = 0u;
    unk_1210628 = 0u;
    unk_1210638 = 0u;
    unk_1210648 = 0u;
    unk_1210658 = 0u;
    unk_1210668 = 0;
    if ( v73 )
    {
      v59 = v73 + 1;
      do
        v60 = __ldaxr(v59);
      while ( __stlxr(v60 - 1, v59) );
      if ( !v60 )
      {
        (*(*v58 + 16LL))(v58);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v58);
      }
    }
    v61 = v76;
    if ( v76 )
    {
      v62 = v76 + 1;
      do
        v63 = __ldaxr(v62);
      while ( __stlxr(v63 - 1, v62) );
      if ( !v63 )
      {
        (*(*v61 + 16LL))(v61);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v61);
      }
    }
    v64 = v79;
    if ( v79 )
    {
      v65 = v79 + 1;
      do
        v66 = __ldaxr(v65);
      while ( __stlxr(v66 - 1, v65) );
      if ( !v66 )
      {
        (*(*v64 + 16LL))(v64);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v64);
      }
    }
    v67 = v81;
    if ( v81 )
    {
      v68 = v81 + 1;
      do
        v69 = __ldaxr(v68);
      while ( __stlxr(v69 - 1, v68) );
      if ( !v69 )
      {
        (*(*v67 + 16LL))(v67);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v67);
      }
    }
    ____cxa_atexit(__cxx_global_array_dtor_100, 0, &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein12old_versions15EmitterParamsV023setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields);
  }
  a1[4] = &ZZN11wendelstein12old_versions15EmitterParamsV023setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields;
  v4 = atomic_load(&ZGVZN11wendelstein12old_versions15EmitterParamsV023setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta);
  if ( (v4 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein12old_versions15EmitterParamsV023setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta) )
  {
    ZZN11wendelstein12old_versions15EmitterParamsV023setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta[0] = 0;
    ZZN11wendelstein12old_versions15EmitterParamsV023setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta[1] = 0;
    unk_1210680 = 0;
    ____cxa_atexit(
      std::string::~string,
      ZZN11wendelstein12old_versions15EmitterParamsV023setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta,
      &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein12old_versions15EmitterParamsV023setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta);
  }
  if ( (ZZN11wendelstein12old_versions15EmitterParamsV023setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta[0] & 1) != 0 )
    v5 = unk_1210680;
  else
    v5 = ZZN11wendelstein12old_versions15EmitterParamsV023setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta + 1;
  a1[6] = v5;
  v6 = ___Znwm(0x18u);
  *v6 = "DefaultObjectFactory";
  v7 = ___Znwm(8u);
  *v7 = &off_D79320;
  v6[1] = v7;
  v8 = ___Znwm(0x20u);
  *(v8 + 2) = 0;
  *(v8 + 3) = v7;
  *v8 = &off_D77ED0;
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
// 9A01D0: variable 'v15' is possibly undefined
// 9A0220: variable 'v18' is possibly undefined
// 9A0274: variable 'v19' is possibly undefined
// 9A02DC: variable 'v21' is possibly undefined
// 9A0340: variable 'v22' is possibly undefined
// 9A03B0: variable 'v24' is possibly undefined
// 9A0420: variable 'v26' is possibly undefined
// 9A0490: variable 'v28' is possibly undefined
// 9A0500: variable 'v30' is possibly undefined
// 9A06F4: variable 'v41' is possibly undefined
// 9A0738: variable 'v46' is possibly undefined
// 9A077C: variable 'v48' is possibly undefined
// 9A07F0: variable 'v50' is possibly undefined
// 9A0848: variable 'v52' is possibly undefined
// 9A089C: variable 'v54' is possibly undefined
// 9A08F0: variable 'v56' is possibly undefined
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// D75D98: using guessed type _UNKNOWN *off_D75D98;
// D77ED0: using guessed type _UNKNOWN *off_D77ED0;
// D79320: using guessed type void (__fastcall *off_D79320)(Databind::IDatabindObjectTypeTraits *__hidden this);
// D7EB58: using guessed type __int64 (__fastcall *off_D7EB58[2])(std::__shared_weak_count *this);
// 120CBA8: using guessed type char ZGVZN11wendelstein12old_versions15EmitterParamsV023setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields;
// 1210198: using guessed type _QWORD;
// 1210200: using guessed type int dword_1210200;
// 1210550: using guessed type __int64 qword_1210550;
// 1210558: using guessed type __int64 qword_1210558;
// 1210560: using guessed type int dword_1210560;
// 1210568: using guessed type __int64 qword_1210568;
// 1210570: using guessed type int dword_1210570;
// 1210670: using guessed type _QWORD ZZN11wendelstein12old_versions15EmitterParamsV023setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta[2];

//----- (0000000000A69818) ----------------------------------------------------
_QWORD *wendelstein::old_versions::EmitterParamsV0::getDatabindObjectDef()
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

  v0 = atomic_load(&ZGVZN11wendelstein12old_versions15EmitterParamsV020getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein12old_versions15EmitterParamsV020getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR) )
  {
    Databind::detail::getClassName(
      _PRETTY_FUNCTION____ZN11wendelstein12old_versions15EmitterParamsV020getDatabindObjectDefEv_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13899,
      &ZZN11wendelstein12old_versions15EmitterParamsV020getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR);
    ____cxa_atexit(
      std::string::~string,
      &ZZN11wendelstein12old_versions15EmitterParamsV020getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR,
      &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein12old_versions15EmitterParamsV020getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR);
  }
  v1 = atomic_load(&ZGVZN11wendelstein12old_versions15EmitterParamsV020getDatabindObjectDefEvE20_DATABIND_CLASS_NAME);
  if ( (v1 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein12old_versions15EmitterParamsV020getDatabindObjectDefEvE20_DATABIND_CLASS_NAME) )
  {
    if ( (ZZN11wendelstein12old_versions15EmitterParamsV020getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR & 1) != 0 )
      v9 = unk_1211418;
    else
      v9 = (&ZZN11wendelstein12old_versions15EmitterParamsV020getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR + 1);
    ZZN11wendelstein12old_versions15EmitterParamsV020getDatabindObjectDefEvE20_DATABIND_CLASS_NAME = v9;
    ____cxa_guard_release(&ZGVZN11wendelstein12old_versions15EmitterParamsV020getDatabindObjectDefEvE20_DATABIND_CLASS_NAME);
  }
  v2 = atomic_load(&ZGVZN11wendelstein12old_versions15EmitterParamsV020getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF);
  if ( (v2 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein12old_versions15EmitterParamsV020getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF) )
  {
    ZZN11wendelstein12old_versions15EmitterParamsV020getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF = 0;
    ____cxa_guard_release(&ZGVZN11wendelstein12old_versions15EmitterParamsV020getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF);
  }
  v3 = atomic_load(&ZGVZN11wendelstein12old_versions15EmitterParamsV020getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH);
  if ( (v3 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein12old_versions15EmitterParamsV020getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH) )
  {
    v10 = ZZN11wendelstein12old_versions15EmitterParamsV020getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF;
    if ( ZZN11wendelstein12old_versions15EmitterParamsV020getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF )
      v10 = *(ZZN11wendelstein12old_versions15EmitterParamsV020getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF + 8LL);
    ZZN11wendelstein12old_versions15EmitterParamsV020getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH = v10;
    ____cxa_guard_release(&ZGVZN11wendelstein12old_versions15EmitterParamsV020getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH);
  }
  v4 = atomic_load(&ZGVZN11wendelstein12old_versions15EmitterParamsV020getDatabindObjectDefEvE20_DATABIND_CLASS_HASH);
  if ( (v4 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein12old_versions15EmitterParamsV020getDatabindObjectDefEvE20_DATABIND_CLASS_HASH) )
  {
    v12 = 0;
    while ( *(ZZN11wendelstein12old_versions15EmitterParamsV020getDatabindObjectDefEvE20_DATABIND_CLASS_NAME + v12++) )
      ;
    ZZN11wendelstein12old_versions15EmitterParamsV020getDatabindObjectDefEvE20_DATABIND_CLASS_HASH = Databind::detail::fnv1a_32(ZZN11wendelstein12old_versions15EmitterParamsV020getDatabindObjectDefEvE20_DATABIND_CLASS_NAME, v12 - 1, v11);
    ____cxa_guard_release(&ZGVZN11wendelstein12old_versions15EmitterParamsV020getDatabindObjectDefEvE20_DATABIND_CLASS_HASH);
  }
  v5 = atomic_load(&str_120C428);
  if ( (v5 & 1) == 0 && ____cxa_guard_acquire(&str_120C428) )
  {
    str_120CDC0 = &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13830;
    ZZN11wendelstein12old_versions15EmitterParamsV020getDatabindObjectDefEvE15_databindObject[0] = ZZN11wendelstein12old_versions15EmitterParamsV020getDatabindObjectDefEvE20_DATABIND_CLASS_NAME;
    ZZN11wendelstein12old_versions15EmitterParamsV020getDatabindObjectDefEvE15_databindObject[1] = ZZN11wendelstein12old_versions15EmitterParamsV020getDatabindObjectDefEvE20_DATABIND_CLASS_HASH;
    unk_120CDA8 = ZZN11wendelstein12old_versions15EmitterParamsV020getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF;
    unk_120CDB0 = 0;
    unk_120CDB8 = 0;
    unk_120CDC8 = 0u;
    unk_120CDD8 = 0u;
    unk_120CDA0 = ZZN11wendelstein12old_versions15EmitterParamsV020getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH;
    unk_120CDE8 = 528;
    ____cxa_atexit(
      DatabindObject::~DatabindObject,
      ZZN11wendelstein12old_versions15EmitterParamsV020getDatabindObjectDefEvE15_databindObject,
      &_dso_handle_const);
    ____cxa_guard_release(&str_120C428);
  }
  v6 = atomic_load(&ZGVZN11wendelstein12old_versions15EmitterParamsV020getDatabindObjectDefEvE10_registrar);
  if ( (v6 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein12old_versions15EmitterParamsV020getDatabindObjectDefEvE10_registrar) )
  {
    Instance = Databind::Databind::getInstance();
    (**Instance)(Instance, ZZN11wendelstein12old_versions15EmitterParamsV020getDatabindObjectDefEvE15_databindObject);
    ____cxa_guard_release(&ZGVZN11wendelstein12old_versions15EmitterParamsV020getDatabindObjectDefEvE10_registrar);
  }
  if ( !ZZN11wendelstein12old_versions15EmitterParamsV020getDatabindObjectDefEvE19_initializingFields )
  {
    ZZN11wendelstein12old_versions15EmitterParamsV020getDatabindObjectDefEvE19_initializingFields = 1;
    v7 = atomic_load(&ZGVZN11wendelstein12old_versions15EmitterParamsV020getDatabindObjectDefEvE7_iField);
    if ( (v7 & 1) == 0 )
    {
      if ( ____cxa_guard_acquire(&ZGVZN11wendelstein12old_versions15EmitterParamsV020getDatabindObjectDefEvE7_iField) )
      {
        ZZN11wendelstein12old_versions15EmitterParamsV020getDatabindObjectDefEvE7_iField = wendelstein::old_versions::EmitterParamsV0::setDatabindObjectFields(
                                                                                             ZZN11wendelstein12old_versions15EmitterParamsV020getDatabindObjectDefEvE15_databindObject,
                                                                                             ZZN11wendelstein12old_versions15EmitterParamsV020getDatabindObjectDefEvE20_DATABIND_CLASS_HASH)
                                                                                         & 1;
        ____cxa_guard_release(&ZGVZN11wendelstein12old_versions15EmitterParamsV020getDatabindObjectDefEvE7_iField);
      }
    }
  }
  return ZZN11wendelstein12old_versions15EmitterParamsV020getDatabindObjectDefEvE15_databindObject;
}
// A699F0: variable 'v11' is possibly undefined
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 120AE10: using guessed type __guard ZGVZN11wendelstein12old_versions15EmitterParamsV020getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF;
// 120B1B8: using guessed type __guard ZGVZN11wendelstein12old_versions15EmitterParamsV020getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH;
// 120B270: using guessed type Databind::detail *ZZN11wendelstein12old_versions15EmitterParamsV020getDatabindObjectDefEvE20_DATABIND_CLASS_NAME;
// 120C2B8: using guessed type __guard ZGVZN11wendelstein12old_versions15EmitterParamsV020getDatabindObjectDefEvE7_iField;
// 120C428: using guessed type __guard str_120C428;
// 120CD90: using guessed type _QWORD ZZN11wendelstein12old_versions15EmitterParamsV020getDatabindObjectDefEvE15_databindObject[2];
// 120D2A8: using guessed type __guard ZGVZN11wendelstein12old_versions15EmitterParamsV020getDatabindObjectDefEvE20_DATABIND_CLASS_HASH;
// 1210CA0: using guessed type __guard ZGVZN11wendelstein12old_versions15EmitterParamsV020getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR;
// 1211408: using guessed type size_t ZZN11wendelstein12old_versions15EmitterParamsV020getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR;
// 12114C8: using guessed type char ZGVZN11wendelstein12old_versions15EmitterParamsV020getDatabindObjectDefEvE10_registrar;

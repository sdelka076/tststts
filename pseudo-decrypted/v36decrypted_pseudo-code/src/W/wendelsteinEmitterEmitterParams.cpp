//
// Group: wendelsteinEmitterEmitterParams
// Total functions: 2
//

//----- (0000000000992448) ----------------------------------------------------
_QWORD *wendelstein::Emitter::EmitterParams::getDatabindObjectDef()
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

  v0 = atomic_load(&ZGVZN11wendelstein7Emitter13EmitterParams20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein7Emitter13EmitterParams20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR) )
  {
    Databind::detail::getClassName(
      _PRETTY_FUNCTION____ZN11wendelstein7Emitter13EmitterParams20getDatabindObjectDefEv_44838203_a45f_46c9_9ec2_b0f70bb8a77f_977,
      ZZN11wendelstein7Emitter13EmitterParams20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR);
    ____cxa_atexit(
      std::string::~string,
      ZZN11wendelstein7Emitter13EmitterParams20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR,
      &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein7Emitter13EmitterParams20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR);
  }
  v1 = atomic_load(&ZGVZN11wendelstein7Emitter13EmitterParams20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME);
  if ( (v1 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein7Emitter13EmitterParams20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME) )
  {
    if ( (ZZN11wendelstein7Emitter13EmitterParams20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR[0] & 1) != 0 )
      v9 = unk_120FAB8;
    else
      v9 = (ZZN11wendelstein7Emitter13EmitterParams20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR + 1);
    ZZN11wendelstein7Emitter13EmitterParams20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME = v9;
    ____cxa_guard_release(&ZGVZN11wendelstein7Emitter13EmitterParams20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME);
  }
  v2 = atomic_load(&ZGVZN11wendelstein7Emitter13EmitterParams20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF);
  if ( (v2 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein7Emitter13EmitterParams20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF) )
  {
    ZZN11wendelstein7Emitter13EmitterParams20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF = 0;
    ____cxa_guard_release(&ZGVZN11wendelstein7Emitter13EmitterParams20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF);
  }
  v3 = atomic_load(&str_120CD50);
  if ( (v3 & 1) == 0 && ____cxa_guard_acquire(&str_120CD50) )
  {
    v10 = ZZN11wendelstein7Emitter13EmitterParams20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF;
    if ( ZZN11wendelstein7Emitter13EmitterParams20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF )
      v10 = *(ZZN11wendelstein7Emitter13EmitterParams20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF + 8LL);
    ZZN11wendelstein7Emitter13EmitterParams20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH = v10;
    ____cxa_guard_release(&str_120CD50);
  }
  v4 = atomic_load(&ZGVZN11wendelstein7Emitter13EmitterParams20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH);
  if ( (v4 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein7Emitter13EmitterParams20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH) )
  {
    v12 = 0;
    while ( *(ZZN11wendelstein7Emitter13EmitterParams20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME + v12++) )
      ;
    ZZN11wendelstein7Emitter13EmitterParams20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH = Databind::detail::fnv1a_32(
                                                                                               ZZN11wendelstein7Emitter13EmitterParams20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME,
                                                                                               v12 - 1,
                                                                                               v11);
    ____cxa_guard_release(&ZGVZN11wendelstein7Emitter13EmitterParams20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH);
  }
  v5 = atomic_load(&ZGVZN11wendelstein7Emitter13EmitterParams20getDatabindObjectDefEvE15_databindObject);
  if ( (v5 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein7Emitter13EmitterParams20getDatabindObjectDefEvE15_databindObject) )
  {
    unk_120EC90 = &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_934;
    ZZN11wendelstein7Emitter13EmitterParams20getDatabindObjectDefEvE15_databindObject = ZZN11wendelstein7Emitter13EmitterParams20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME;
    str_120EC68 = ZZN11wendelstein7Emitter13EmitterParams20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH;
    unk_120EC78 = ZZN11wendelstein7Emitter13EmitterParams20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF;
    unk_120EC80 = 0;
    unk_120EC88 = 0;
    str_120EC98 = 0u;
    unk_120ECA8 = 0u;
    unk_120EC70 = ZZN11wendelstein7Emitter13EmitterParams20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH;
    unk_120ECB8 = 288;
    ____cxa_atexit(
      DatabindObject::~DatabindObject,
      &ZZN11wendelstein7Emitter13EmitterParams20getDatabindObjectDefEvE15_databindObject,
      &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein7Emitter13EmitterParams20getDatabindObjectDefEvE15_databindObject);
  }
  v6 = atomic_load(&ZGVZN11wendelstein7Emitter13EmitterParams20getDatabindObjectDefEvE10_registrar);
  if ( (v6 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein7Emitter13EmitterParams20getDatabindObjectDefEvE10_registrar) )
  {
    Instance = Databind::Databind::getInstance();
    (**Instance)(Instance, &ZZN11wendelstein7Emitter13EmitterParams20getDatabindObjectDefEvE15_databindObject);
    ____cxa_guard_release(&ZGVZN11wendelstein7Emitter13EmitterParams20getDatabindObjectDefEvE10_registrar);
  }
  if ( !ZZN11wendelstein7Emitter13EmitterParams20getDatabindObjectDefEvE19_initializingFields )
  {
    ZZN11wendelstein7Emitter13EmitterParams20getDatabindObjectDefEvE19_initializingFields = 1;
    v7 = atomic_load(&ZGVZN11wendelstein7Emitter13EmitterParams20getDatabindObjectDefEvE7_iField);
    if ( (v7 & 1) == 0 )
    {
      if ( ____cxa_guard_acquire(&ZGVZN11wendelstein7Emitter13EmitterParams20getDatabindObjectDefEvE7_iField) )
      {
        ZZN11wendelstein7Emitter13EmitterParams20getDatabindObjectDefEvE7_iField = wendelstein::Emitter::EmitterParams::setDatabindObjectFields(
                                                                                     &ZZN11wendelstein7Emitter13EmitterParams20getDatabindObjectDefEvE15_databindObject,
                                                                                     ZZN11wendelstein7Emitter13EmitterParams20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH)
                                                                                 & 1;
        ____cxa_guard_release(&ZGVZN11wendelstein7Emitter13EmitterParams20getDatabindObjectDefEvE7_iField);
      }
    }
  }
  return &ZZN11wendelstein7Emitter13EmitterParams20getDatabindObjectDefEvE15_databindObject;
}
// 992620: variable 'v11' is possibly undefined
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 120C290: using guessed type Databind::detail *ZZN11wendelstein7Emitter13EmitterParams20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME;
// 120C668: using guessed type __guard ZGVZN11wendelstein7Emitter13EmitterParams20getDatabindObjectDefEvE15_databindObject;
// 120DC38: using guessed type __guard ZGVZN11wendelstein7Emitter13EmitterParams20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME;
// 120DC88: using guessed type __guard ZGVZN11wendelstein7Emitter13EmitterParams20getDatabindObjectDefEvE7_iField;
// 120E330: using guessed type __guard ZGVZN11wendelstein7Emitter13EmitterParams20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF;
// 120EC60: using guessed type _QWORD ZZN11wendelstein7Emitter13EmitterParams20getDatabindObjectDefEvE15_databindObject;
// 120FAA8: using guessed type size_t ZZN11wendelstein7Emitter13EmitterParams20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR[2];
// 1210BA8: using guessed type __guard ZGVZN11wendelstein7Emitter13EmitterParams20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH;
// 12115E0: using guessed type __guard ZGVZN11wendelstein7Emitter13EmitterParams20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR;

//----- (00000000009FDEEC) ----------------------------------------------------
__int64 __fastcall wendelstein::Emitter::EmitterParams::setDatabindObjectFields(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int8 v3; // w8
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
  unsigned int v22; // w0
  unsigned __int64 v23; // x2
  unsigned int v24; // w0
  unsigned __int64 v25; // x2
  unsigned int v26; // w0
  unsigned __int64 v27; // x2
  unsigned int v28; // w0
  unsigned __int64 v29; // x2
  unsigned __int64 v30; // x2
  unsigned int v31; // w0
  unsigned __int64 v32; // x2
  std::__shared_weak_count *v33; // x20
  unsigned __int64 *v34; // x8
  unsigned __int64 v35; // x9
  __int64 v36; // x23
  __int64 v37; // x24
  std::__shared_weak_count *v38; // x20
  _QWORD *v39; // x0
  unsigned __int64 *v40; // x10
  unsigned __int64 v41; // x11
  unsigned __int64 v42; // x8
  std::__shared_weak_count *v43; // x20
  unsigned __int64 *v44; // x8
  unsigned __int64 v45; // x9
  std::__shared_weak_count *v46; // x20
  unsigned __int64 *v47; // x9
  unsigned __int64 v48; // x8
  std::__shared_weak_count *v49; // x20
  unsigned __int64 *v50; // x8
  unsigned __int64 v51; // x9
  std::__shared_weak_count *v52; // x20
  unsigned __int64 *v53; // x8
  unsigned __int64 v54; // x9
  std::__shared_weak_count *v55; // x20
  unsigned __int64 *v56; // x8
  unsigned __int64 v57; // x9
  char v59[8]; // [xsp+8h] [xbp-A8h] BYREF
  __int64 v60; // [xsp+10h] [xbp-A0h]
  unsigned __int64 *v61; // [xsp+18h] [xbp-98h]
  __int64 v62; // [xsp+20h] [xbp-90h] BYREF
  __int64 v63; // [xsp+28h] [xbp-88h]
  unsigned __int64 *v64; // [xsp+30h] [xbp-80h]
  char v65[8]; // [xsp+38h] [xbp-78h] BYREF
  __int64 v66; // [xsp+40h] [xbp-70h]
  unsigned __int64 *v67; // [xsp+48h] [xbp-68h]
  _BYTE v68[16]; // [xsp+50h] [xbp-60h] BYREF
  unsigned __int64 *v69; // [xsp+60h] [xbp-50h]
  __int64 v70; // [xsp+68h] [xbp-48h]

  v70 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v3 = atomic_load(&ZGVZN11wendelstein7Emitter13EmitterParams23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields);
  if ( (v3 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein7Emitter13EmitterParams23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields) )
  {
    ZZN11wendelstein7Emitter13EmitterParams23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields = "maxParticleCount";
    v17 = Databind::detail::fnv1a_32("maxParticleCount", 16, v15);
    unk_120B7A0 = 1;
    str_120B7A8 = 0;
    unk_120B7B0 = 0;
    unk_120B798 = v17 ^ a2;
    unk_120B7B8 = 0u;
    unk_120B7C8 = 0u;
    unk_120B7D8 = 0u;
    unk_120B7E8 = 0u;
    unk_120B7F8 = 0u;
    str_120B808 = 0u;
    unk_120B818 = a2;
    unk_120B820 = "emitterDelay";
    unk_120B828 = Databind::detail::fnv1a_32("emitterDelay", 12, v18) ^ a2;
    unk_120B838 = 4;
    unk_120B840 = 0;
    unk_120B848 = 0u;
    unk_120B858 = 0u;
    unk_120B868 = 0u;
    unk_120B878 = 0u;
    unk_120B888 = 0u;
    unk_120B830 = 2;
    unk_120B898 = 0u;
    unk_120B8A8 = a2;
    unk_120B8B0 = "lifetime";
    v20 = Databind::detail::fnv1a_32("lifetime", 8, v19);
    str_120B8C8 = 8;
    unk_120B8D0 = 0;
    unk_120B8C0 = 13;
    unk_120B8B8 = v20 ^ a2;
    unk_120B8D8 = 0u;
    unk_120B8E8 = 0u;
    unk_120B8F8 = 0;
    unk_120B900 = BezierInterpolator<float>::getDatabindObjectDef();
    unk_120B908 = 0u;
    unk_120B918 = 0u;
    unk_120B928 = 0u;
    unk_120B938 = a2;
    unk_120B940 = "lifetimeJitter";
    v22 = Databind::detail::fnv1a_32("lifetimeJitter", 14, v21);
    unk_120B950 = 13;
    str_120B960 = 0;
    unk_120B958 = 64;
    str_120B948 = v22 ^ a2;
    unk_120B968 = 0u;
    unk_120B978 = 0u;
    unk_120B988 = 0;
    unk_120B990 = BezierInterpolator<float>::getDatabindObjectDef();
    unk_120B998 = 0u;
    unk_120B9A8 = 0u;
    unk_120B9B8 = 0u;
    str_120B9C8 = a2;
    unk_120B9D0 = "mass";
    v24 = Databind::detail::fnv1a_32("mass", 4, v23);
    unk_120B9E8 = 124;
    unk_120B9D8 = v24 ^ a2;
    unk_120B9E0 = 2;
    unk_120B9F0 = 0;
    unk_120B9F8 = 0u;
    str_120BA08 = 0u;
    unk_120BA18 = 0u;
    unk_120BA28 = 0u;
    unk_120BA38 = 0u;
    unk_120BA48 = 0u;
    unk_120BA58 = a2;
    unk_120BA60 = "spawnPointOffset";
    v26 = Databind::detail::fnv1a_32("spawnPointOffset", 16, v25);
    unk_120BA70 = 7;
    unk_120BA78 = 140;
    unk_120BA68 = v26 ^ a2;
    unk_120BA80 = 0;
    unk_120BA88 = 0u;
    unk_120BA98 = 0u;
    unk_120BAA8 = 0u;
    unk_120BAB8 = 0u;
    unk_120BAC8 = 0u;
    unk_120BAD8 = 0u;
    unk_120BAE8 = a2;
    unk_120BAF0 = "gravity";
    v28 = Databind::detail::fnv1a_32("gravity", 7, v27);
    unk_120BB00 = 13;
    unk_120BB10 = 0;
    str_120BB08 = 152;
    unk_120BAF8 = v28 ^ a2;
    unk_120BB18 = 0u;
    unk_120BB28 = 0u;
    unk_120BB38 = 0;
    unk_120BB40 = BezierInterpolator<Vector3<float>>::getDatabindObjectDef();
    unk_120BB48 = 0u;
    unk_120BB58 = 0u;
    unk_120BB68 = 0u;
    unk_120BB78 = a2;
    unk_120BB80 = "followEmitter";
    unk_120BB88 = Databind::detail::fnv1a_32("followEmitter", 13, v29) ^ a2;
    unk_120BB98 = 256;
    unk_120BBA0 = 0;
    unk_120BB90 = 5;
    unk_120BBA8 = 0u;
    unk_120BBB8 = 0u;
    unk_120BBC8 = 0u;
    unk_120BBD8 = 0u;
    unk_120BBE8 = 0u;
    unk_120BBF8 = 0u;
    str_120BC08 = a2;
    unk_120BC10 = "emitterLoop";
    v31 = Databind::detail::fnv1a_32("emitterLoop", 11, v30);
    unk_120BC28 = 257;
    unk_120BC20 = 5;
    unk_120BC30 = 0;
    unk_120BC18 = v31 ^ a2;
    unk_120BC38 = 0u;
    unk_120BC48 = 0u;
    unk_120BC58 = 0u;
    unk_120BC68 = 0u;
    unk_120BC78 = 0u;
    unk_120BC88 = 0u;
    unk_120BC98 = a2;
    unk_120BCA0 = "components";
    unk_120BCA8 = Databind::detail::fnv1a_32("components", 10, v32) ^ a2;
    unk_120BCB0 = 13;
    unk_120BCC0 = 2;
    unk_120BCD0 = 0;
    unk_120BCB8 = 264;
    unk_120BCC8 = 0;
    Databind::CustomSerializer::getSerializer<wendelstein::ComponentListSerializer>(
      "wendelstein::ComponentListSerializer",
      v68);
    Databind::detail::Metadata::getParams<char const(&)[1],Databind::CustomSerializer>(
      &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_934,
      v68,
      &qword_120BCD8);
    unk_120BCF0 = wendelstein::IEmitterComponent::getDatabindObjectDef();
    Databind::CustomSerializer::getSerializer<wendelstein::ComponentListSerializer>(
      "wendelstein::ComponentListSerializer",
      v65);
    v33 = v67;
    v66 = 0;
    v67 = 0;
    unk_120BD00 = 0;
    unk_120BCF8 = 0;
    if ( v33 )
    {
      v34 = (v33 + 8);
      do
        v35 = __ldaxr(v34);
      while ( __stlxr(v35 - 1, v34) );
      if ( !v35 )
      {
        (*(*v33 + 16LL))(v33);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v33);
      }
    }
    Databind::CustomSerializer::getSerializer<wendelstein::ComponentListSerializer>(
      "wendelstein::ComponentListSerializer",
      &v62);
    v36 = v62;
    v37 = v63;
    v38 = v64;
    v63 = 0;
    v64 = 0;
    v39 = ___Znwm(0x30u);
    *v39 = off_D7EB58;
    v39[1] = 0;
    v39[2] = 0;
    v39[3] = v36;
    v39[4] = v37;
    v39[5] = v38;
    if ( v38 )
    {
      v40 = (v38 + 8);
      do
        v41 = __ldxr(v40);
      while ( __stxr(v41 + 1, v40) );
      unk_120BD08 = v39 + 3;
      unk_120BD10 = v39;
      do
        v42 = __ldaxr(v40);
      while ( __stlxr(v42 - 1, v40) );
      if ( !v42 )
      {
        (*(*v38 + 16LL))(v38);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v38);
      }
    }
    else
    {
      unk_120BD08 = v39 + 3;
      unk_120BD10 = v39;
    }
    Databind::CustomSerializer::getSerializer<wendelstein::ComponentListSerializer>(
      "wendelstein::ComponentListSerializer",
      v59);
    v43 = v61;
    v60 = 0;
    v61 = 0;
    unk_120BD18 = 0;
    unk_120BD20 = 0;
    if ( v43 )
    {
      v44 = (v43 + 8);
      do
        v45 = __ldaxr(v44);
      while ( __stlxr(v45 - 1, v44) );
      if ( !v45 )
      {
        (*(*v43 + 16LL))(v43);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v43);
      }
    }
    v46 = v61;
    unk_120BD48 = 0;
    unk_120BD50 = 0;
    unk_120BD30 = 0;
    unk_120BD38 = 0;
    unk_120BD28 = a2;
    str_120BD40 = 0;
    unk_120BD58 = 0u;
    unk_120BD68 = 0u;
    unk_120BD78 = 0u;
    unk_120BD88 = 0u;
    unk_120BD98 = 0u;
    str_120BDA8 = 0u;
    unk_120BDB8 = 0;
    if ( v61 )
    {
      v47 = v61 + 1;
      do
        v48 = __ldaxr(v47);
      while ( __stlxr(v48 - 1, v47) );
      if ( !v48 )
      {
        (*(*v46 + 16LL))(v46);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v46);
      }
    }
    v49 = v64;
    if ( v64 )
    {
      v50 = v64 + 1;
      do
        v51 = __ldaxr(v50);
      while ( __stlxr(v51 - 1, v50) );
      if ( !v51 )
      {
        (*(*v49 + 16LL))(v49);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v49);
      }
    }
    v52 = v67;
    if ( v67 )
    {
      v53 = v67 + 1;
      do
        v54 = __ldaxr(v53);
      while ( __stlxr(v54 - 1, v53) );
      if ( !v54 )
      {
        (*(*v52 + 16LL))(v52);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v52);
      }
    }
    v55 = v69;
    if ( v69 )
    {
      v56 = v69 + 1;
      do
        v57 = __ldaxr(v56);
      while ( __stlxr(v57 - 1, v56) );
      if ( !v57 )
      {
        (*(*v55 + 16LL))(v55);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v55);
      }
    }
    ____cxa_atexit(__cxx_global_array_dtor_22, 0, &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein7Emitter13EmitterParams23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields);
  }
  a1[4] = &ZZN11wendelstein7Emitter13EmitterParams23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields;
  v4 = atomic_load(&str_120CC48);
  if ( (v4 & 1) == 0 && ____cxa_guard_acquire(&str_120CC48) )
  {
    ZZN11wendelstein7Emitter13EmitterParams23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta = 0;
    unk_120E3E0 = 0;
    unk_120E3E8 = 0;
    ____cxa_atexit(
      std::string::~string,
      &ZZN11wendelstein7Emitter13EmitterParams23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta,
      &_dso_handle_const);
    ____cxa_guard_release(&str_120CC48);
  }
  if ( (ZZN11wendelstein7Emitter13EmitterParams23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta & 1) != 0 )
    v5 = unk_120E3E8;
  else
    v5 = &ZZN11wendelstein7Emitter13EmitterParams23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta + 1;
  a1[6] = v5;
  v6 = ___Znwm(0x18u);
  *v6 = "DefaultObjectFactory";
  v7 = ___Znwm(8u);
  *v7 = &off_D78058;
  v6[1] = v7;
  v8 = ___Znwm(0x20u);
  *(v8 + 2) = 0;
  *(v8 + 3) = v7;
  *v8 = &off_D77268;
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
// 9FE070: variable 'v15' is possibly undefined
// 9FE0BC: variable 'v18' is possibly undefined
// 9FE114: variable 'v19' is possibly undefined
// 9FE180: variable 'v21' is possibly undefined
// 9FE1F0: variable 'v23' is possibly undefined
// 9FE25C: variable 'v25' is possibly undefined
// 9FE2C8: variable 'v27' is possibly undefined
// 9FE338: variable 'v29' is possibly undefined
// 9FE3A4: variable 'v30' is possibly undefined
// 9FE410: variable 'v32' is possibly undefined
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// D75D98: using guessed type _UNKNOWN *off_D75D98;
// D77268: using guessed type _UNKNOWN *off_D77268;
// D78058: using guessed type void (__fastcall *off_D78058)(Databind::IDatabindObjectTypeTraits *__hidden this);
// D7EB58: using guessed type __int64 (__fastcall *off_D7EB58[2])(std::__shared_weak_count *this);
// 120B790: using guessed type _QWORD ZZN11wendelstein7Emitter13EmitterParams23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields;
// 120BCD8: using guessed type _QWORD;
// 120CC48: using guessed type __guard str_120CC48;
// 120E3D8: using guessed type _QWORD ZZN11wendelstein7Emitter13EmitterParams23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta;
// 120E460: using guessed type __guard ZGVZN11wendelstein7Emitter13EmitterParams23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields;

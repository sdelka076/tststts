//
// Group: wendelsteinold_versionsMovieClipEmitterDataV0
// Total functions: 3
//

//----- (000000000097EA50) ----------------------------------------------------
void __fastcall wendelstein::old_versions::MovieClipEmitterDataV0::~MovieClipEmitterDataV0(void **a1)
{
  void *v2; // x0
  _QWORD *v3; // x22
  __int64 v4; // x8
  __int64 v5; // x23
  char *v6; // x21
  char *v7; // x22
  void *v8; // x0
  std::__shared_weak_count *v9; // x20
  unsigned __int64 *v10; // x8
  unsigned __int64 v11; // x9

  v2 = a1[127];
  if ( v2 )
  {
    a1[128] = v2;
    ___ZdlPv(v2);
  }
  v3 = a1[94];
  if ( v3 )
  {
    v4 = *(v3 - 1);
    if ( v4 )
    {
      v5 = 4 * v4;
      do
      {
        String::~String(&v3[v5 - 2]);
        String::~String(&v3[v5 - 4]);
        v5 -= 4;
      }
      while ( v5 * 8 );
    }
    ___ZdaPv(v3 - 1);
  }
  a1[94] = 0;
  a1[95] = 0;
  String::~String((a1 + 90));
  v6 = *a1;
  if ( *a1 )
  {
    v7 = a1[1];
    if ( v7 == v6 )
    {
      v8 = *a1;
    }
    else
    {
      do
      {
        v9 = *(v7 - 1);
        v7 -= 16;
        if ( v9 )
        {
          v10 = (v9 + 8);
          do
            v11 = __ldaxr(v10);
          while ( __stlxr(v11 - 1, v10) );
          if ( !v11 )
          {
            (*(*v9 + 16LL))(v9);
            ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v9);
          }
        }
      }
      while ( v7 != v6 );
      v8 = *a1;
    }
    a1[1] = v6;
    ___ZdlPv(v8);
  }
}

//----- (00000000009E9A78) ----------------------------------------------------
_QWORD *wendelstein::old_versions::MovieClipEmitterDataV0::getDatabindObjectDef()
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

  v0 = atomic_load(&ZGVZN11wendelstein12old_versions22MovieClipEmitterDataV020getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein12old_versions22MovieClipEmitterDataV020getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR) )
  {
    Databind::detail::getClassName(
      _PRETTY_FUNCTION____ZN11wendelstein12old_versions22MovieClipEmitterDataV020getDatabindObjectDefEv_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13925,
      ZZN11wendelstein12old_versions22MovieClipEmitterDataV020getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR);
    ____cxa_atexit(
      std::string::~string,
      ZZN11wendelstein12old_versions22MovieClipEmitterDataV020getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR,
      &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein12old_versions22MovieClipEmitterDataV020getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR);
  }
  v1 = atomic_load(&ZGVZN11wendelstein12old_versions22MovieClipEmitterDataV020getDatabindObjectDefEvE20_DATABIND_CLASS_NAME);
  if ( (v1 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein12old_versions22MovieClipEmitterDataV020getDatabindObjectDefEvE20_DATABIND_CLASS_NAME) )
  {
    if ( (ZZN11wendelstein12old_versions22MovieClipEmitterDataV020getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR[0]
        & 1) != 0 )
      v9 = unk_120CB60;
    else
      v9 = (ZZN11wendelstein12old_versions22MovieClipEmitterDataV020getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR + 1);
    ZZN11wendelstein12old_versions22MovieClipEmitterDataV020getDatabindObjectDefEvE20_DATABIND_CLASS_NAME = v9;
    ____cxa_guard_release(&ZGVZN11wendelstein12old_versions22MovieClipEmitterDataV020getDatabindObjectDefEvE20_DATABIND_CLASS_NAME);
  }
  v2 = atomic_load(&ZGVZN11wendelstein12old_versions22MovieClipEmitterDataV020getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF);
  if ( (v2 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein12old_versions22MovieClipEmitterDataV020getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF) )
  {
    ZZN11wendelstein12old_versions22MovieClipEmitterDataV020getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF = 0;
    ____cxa_guard_release(&ZGVZN11wendelstein12old_versions22MovieClipEmitterDataV020getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF);
  }
  v3 = atomic_load(&ZGVZN11wendelstein12old_versions22MovieClipEmitterDataV020getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH);
  if ( (v3 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein12old_versions22MovieClipEmitterDataV020getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH) )
  {
    v10 = ZZN11wendelstein12old_versions22MovieClipEmitterDataV020getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF;
    if ( ZZN11wendelstein12old_versions22MovieClipEmitterDataV020getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF )
      v10 = *(ZZN11wendelstein12old_versions22MovieClipEmitterDataV020getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF
            + 8LL);
    ZZN11wendelstein12old_versions22MovieClipEmitterDataV020getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH = v10;
    ____cxa_guard_release(&ZGVZN11wendelstein12old_versions22MovieClipEmitterDataV020getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH);
  }
  v4 = atomic_load(&ZGVZN11wendelstein12old_versions22MovieClipEmitterDataV020getDatabindObjectDefEvE20_DATABIND_CLASS_HASH);
  if ( (v4 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein12old_versions22MovieClipEmitterDataV020getDatabindObjectDefEvE20_DATABIND_CLASS_HASH) )
  {
    v12 = 0;
    while ( *(ZZN11wendelstein12old_versions22MovieClipEmitterDataV020getDatabindObjectDefEvE20_DATABIND_CLASS_NAME
            + v12++) )
      ;
    ZZN11wendelstein12old_versions22MovieClipEmitterDataV020getDatabindObjectDefEvE20_DATABIND_CLASS_HASH = Databind::detail::fnv1a_32(ZZN11wendelstein12old_versions22MovieClipEmitterDataV020getDatabindObjectDefEvE20_DATABIND_CLASS_NAME, v12 - 1, v11);
    ____cxa_guard_release(&ZGVZN11wendelstein12old_versions22MovieClipEmitterDataV020getDatabindObjectDefEvE20_DATABIND_CLASS_HASH);
  }
  v5 = atomic_load(&ZGVZN11wendelstein12old_versions22MovieClipEmitterDataV020getDatabindObjectDefEvE15_databindObject);
  if ( (v5 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein12old_versions22MovieClipEmitterDataV020getDatabindObjectDefEvE15_databindObject) )
  {
    unk_1210B60 = &str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13926;
    ZZN11wendelstein12old_versions22MovieClipEmitterDataV020getDatabindObjectDefEvE15_databindObject[0] = ZZN11wendelstein12old_versions22MovieClipEmitterDataV020getDatabindObjectDefEvE20_DATABIND_CLASS_NAME;
    ZZN11wendelstein12old_versions22MovieClipEmitterDataV020getDatabindObjectDefEvE15_databindObject[1] = ZZN11wendelstein12old_versions22MovieClipEmitterDataV020getDatabindObjectDefEvE20_DATABIND_CLASS_HASH;
    unk_1210B48 = ZZN11wendelstein12old_versions22MovieClipEmitterDataV020getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF;
    unk_1210B50 = 0;
    unk_1210B58 = 0;
    unk_1210B68 = 0u;
    unk_1210B78 = 0u;
    unk_1210B40 = ZZN11wendelstein12old_versions22MovieClipEmitterDataV020getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH;
    unk_1210B88 = 1296;
    ____cxa_atexit(
      DatabindObject::~DatabindObject,
      ZZN11wendelstein12old_versions22MovieClipEmitterDataV020getDatabindObjectDefEvE15_databindObject,
      &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein12old_versions22MovieClipEmitterDataV020getDatabindObjectDefEvE15_databindObject);
  }
  v6 = atomic_load(&ZGVZN11wendelstein12old_versions22MovieClipEmitterDataV020getDatabindObjectDefEvE10_registrar);
  if ( (v6 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein12old_versions22MovieClipEmitterDataV020getDatabindObjectDefEvE10_registrar) )
  {
    Instance = Databind::Databind::getInstance();
    (**Instance)(
      Instance,
      ZZN11wendelstein12old_versions22MovieClipEmitterDataV020getDatabindObjectDefEvE15_databindObject);
    ____cxa_guard_release(&ZGVZN11wendelstein12old_versions22MovieClipEmitterDataV020getDatabindObjectDefEvE10_registrar);
  }
  if ( !ZZN11wendelstein12old_versions22MovieClipEmitterDataV020getDatabindObjectDefEvE19_initializingFields )
  {
    ZZN11wendelstein12old_versions22MovieClipEmitterDataV020getDatabindObjectDefEvE19_initializingFields = 1;
    v7 = atomic_load(&ZGVZN11wendelstein12old_versions22MovieClipEmitterDataV020getDatabindObjectDefEvE7_iField);
    if ( (v7 & 1) == 0 )
    {
      if ( ____cxa_guard_acquire(&ZGVZN11wendelstein12old_versions22MovieClipEmitterDataV020getDatabindObjectDefEvE7_iField) )
      {
        ZZN11wendelstein12old_versions22MovieClipEmitterDataV020getDatabindObjectDefEvE7_iField = wendelstein::old_versions::MovieClipEmitterDataV0::setDatabindObjectFields(
                                                                                                    ZZN11wendelstein12old_versions22MovieClipEmitterDataV020getDatabindObjectDefEvE15_databindObject,
                                                                                                    ZZN11wendelstein12old_versions22MovieClipEmitterDataV020getDatabindObjectDefEvE20_DATABIND_CLASS_HASH)
                                                                                                & 1;
        ____cxa_guard_release(&ZGVZN11wendelstein12old_versions22MovieClipEmitterDataV020getDatabindObjectDefEvE7_iField);
      }
    }
  }
  return ZZN11wendelstein12old_versions22MovieClipEmitterDataV020getDatabindObjectDefEvE15_databindObject;
}
// 9E9C50: variable 'v11' is possibly undefined
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 120B258: using guessed type unsigned __int64 ZZN11wendelstein12old_versions22MovieClipEmitterDataV020getDatabindObjectDefEvE20_DATABIND_CLASS_HASH;
// 120B4C8: using guessed type __guard ZGVZN11wendelstein12old_versions22MovieClipEmitterDataV020getDatabindObjectDefEvE7_iField;
// 120CB50: using guessed type size_t ZZN11wendelstein12old_versions22MovieClipEmitterDataV020getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR[2];
// 120CBD0: using guessed type __guard ZGVZN11wendelstein12old_versions22MovieClipEmitterDataV020getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF;
// 120E320: using guessed type char ZZN11wendelstein12old_versions22MovieClipEmitterDataV020getDatabindObjectDefEvE19_initializingFields;
// 120E3F0: using guessed type __guard ZGVZN11wendelstein12old_versions22MovieClipEmitterDataV020getDatabindObjectDefEvE10_registrar;
// 1210B30: using guessed type _QWORD ZZN11wendelstein12old_versions22MovieClipEmitterDataV020getDatabindObjectDefEvE15_databindObject[2];
// 1210D38: using guessed type __guard ZGVZN11wendelstein12old_versions22MovieClipEmitterDataV020getDatabindObjectDefEvE20_DATABIND_CLASS_HASH;
// 12119E8: using guessed type Databind::detail *ZZN11wendelstein12old_versions22MovieClipEmitterDataV020getDatabindObjectDefEvE20_DATABIND_CLASS_NAME;

//----- (0000000000A5AE64) ----------------------------------------------------
__int64 __fastcall wendelstein::old_versions::MovieClipEmitterDataV0::setDatabindObjectFields(
        _QWORD *a1,
        unsigned __int64 a2)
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
  unsigned int v19; // w0
  unsigned __int64 v20; // x2
  unsigned int v21; // w0
  unsigned __int64 v22; // x2
  std::__shared_weak_count *v23; // x20
  unsigned __int64 *v24; // x8
  unsigned __int64 v25; // x9
  __int64 v26; // x22
  __int64 v27; // x23
  std::__shared_weak_count *v28; // x20
  _QWORD *v29; // x0
  unsigned __int64 *v30; // x10
  unsigned __int64 v31; // x11
  unsigned __int64 v32; // x8
  std::__shared_weak_count *v33; // x20
  unsigned __int64 *v34; // x8
  unsigned __int64 v35; // x9
  std::__shared_weak_count *v36; // x20
  unsigned __int64 *v37; // x9
  unsigned __int64 v38; // x8
  std::__shared_weak_count *v39; // x20
  unsigned __int64 *v40; // x8
  unsigned __int64 v41; // x9
  std::__shared_weak_count *v42; // x20
  unsigned __int64 *v43; // x8
  unsigned __int64 v44; // x9
  std::__shared_weak_count *v45; // x20
  unsigned __int64 *v46; // x8
  unsigned __int64 v47; // x9
  _QWORD v48[2]; // [xsp+0h] [xbp-90h] BYREF
  unsigned __int64 *v49; // [xsp+10h] [xbp-80h]
  __int64 v50; // [xsp+18h] [xbp-78h] BYREF
  __int64 v51; // [xsp+20h] [xbp-70h]
  unsigned __int64 *v52; // [xsp+28h] [xbp-68h]
  char v53[8]; // [xsp+30h] [xbp-60h] BYREF
  __int64 v54; // [xsp+38h] [xbp-58h]
  unsigned __int64 *v55; // [xsp+40h] [xbp-50h]
  _BYTE v56[16]; // [xsp+48h] [xbp-48h] BYREF
  unsigned __int64 *v57; // [xsp+58h] [xbp-38h]
  unsigned __int64 v58; // [xsp+68h] [xbp-28h]

  v2 = atomic_load(&ZGVZN11wendelstein12old_versions22MovieClipEmitterDataV023setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields);
  if ( (v2 & 1) == 0 )
  {
    v58 = a2;
    if ( ____cxa_guard_acquire(&ZGVZN11wendelstein12old_versions22MovieClipEmitterDataV023setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields) )
    {
      ZZN11wendelstein12old_versions22MovieClipEmitterDataV023setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields = "emitter";
      v17 = Databind::detail::fnv1a_32("emitter", 7, v15);
      dword_120CE10 = 0;
      unk_120CE00 = 13;
      unk_120CE08 = 768;
      unk_120CE18 = 0u;
      xmmword_120CE28 = 0u;
      str_120CDF8 = v17 ^ a2;
      str_120CE38 = 0;
      unk_120CE40 = wendelstein::old_versions::EmitterParamsV0::getDatabindObjectDef();
      unk_120CE48 = 0u;
      unk_120CE58 = 0u;
      unk_120CE68 = 0u;
      unk_120CE78 = a2;
      unk_120CE80 = "render";
      v19 = Databind::detail::fnv1a_32("render", 6, v18);
      dword_120CE90 = 13;
      unk_120CEA0 = 0;
      unk_120CEA8 = 0u;
      unk_120CEB8 = 0u;
      unk_120CE98 = 24;
      unk_120CE88 = v19 ^ a2;
      unk_120CEC8 = 0;
      str_120CED0 = wendelstein::MovieClipRenderer::Params::getDatabindObjectDef();
      unk_120CED8 = 0u;
      unk_120CEE8 = 0u;
      unk_120CEF8 = 0u;
      unk_120CF08 = a2;
      unk_120CF10 = "movieclip";
      v21 = Databind::detail::fnv1a_32("movieclip", 9, v20);
      unk_120CF20 = 10;
      unk_120CF28 = 752;
      unk_120CF30 = 1;
      unk_120CF18 = v21 ^ a2;
      unk_120CF38 = 0u;
      unk_120CF48 = 0u;
      unk_120CF58 = 0u;
      unk_120CF68 = 0u;
      unk_120CF78 = 0u;
      unk_120CF88 = 0u;
      unk_120CF98 = a2;
      unk_120CFA0 = "components";
      unk_120CFA8 = Databind::detail::fnv1a_32("components", 10, v22) ^ a2;
      unk_120CFB0 = 13;
      unk_120CFB8 = 0;
      unk_120CFC0 = 2;
      unk_120CFC8 = 0;
      unk_120CFD0 = 0;
      Databind::CustomSerializer::getSerializer<wendelstein::ComponentListSerializer>(
        "wendelstein::ComponentListSerializer",
        v56);
      Databind::detail::Metadata::getParams<char const(&)[1],Databind::CustomSerializer>(
        &str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13926,
        v56,
        qword_120CFD8);
      unk_120CFF0 = wendelstein::IEmitterComponent::getDatabindObjectDef();
      Databind::CustomSerializer::getSerializer<wendelstein::ComponentListSerializer>(
        "wendelstein::ComponentListSerializer",
        v53);
      v23 = v55;
      v54 = 0;
      v55 = 0;
      unk_120D000 = 0;
      unk_120CFF8 = 0;
      if ( v23 )
      {
        v24 = (v23 + 8);
        do
          v25 = __ldaxr(v24);
        while ( __stlxr(v25 - 1, v24) );
        if ( !v25 )
        {
          (*(*v23 + 16LL))(v23);
          ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v23);
        }
      }
      Databind::CustomSerializer::getSerializer<wendelstein::ComponentListSerializer>(
        "wendelstein::ComponentListSerializer",
        &v50);
      v26 = v50;
      v27 = v51;
      v28 = v52;
      v51 = 0;
      v52 = 0;
      v29 = ___Znwm(0x30u);
      *v29 = off_D7EB58;
      v29[1] = 0;
      v29[2] = 0;
      v29[3] = v26;
      v29[4] = v27;
      v29[5] = v28;
      if ( v28 )
      {
        v30 = (v28 + 8);
        do
          v31 = __ldxr(v30);
        while ( __stxr(v31 + 1, v30) );
        unk_120D008 = v29 + 3;
        unk_120D010 = v29;
        do
          v32 = __ldaxr(v30);
        while ( __stlxr(v32 - 1, v30) );
        if ( !v32 )
        {
          (*(*v28 + 16LL))(v28);
          ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v28);
        }
      }
      else
      {
        unk_120D008 = v29 + 3;
        unk_120D010 = v29;
      }
      Databind::CustomSerializer::getSerializer<wendelstein::ComponentListSerializer>(
        "wendelstein::ComponentListSerializer",
        v48);
      v33 = v49;
      v48[1] = 0;
      v49 = 0;
      unk_120D018 = 0;
      unk_120D020 = 0;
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
      v36 = v49;
      unk_120D048 = 0;
      unk_120D050 = 0;
      unk_120D030 = 0;
      unk_120D038 = 0;
      unk_120D028 = v58;
      unk_120D040 = 0;
      unk_120D058 = 0u;
      unk_120D068 = 0u;
      unk_120D078 = 0u;
      unk_120D088 = 0u;
      unk_120D098 = 0u;
      unk_120D0A8 = 0u;
      unk_120D0B8 = 0;
      if ( v49 )
      {
        v37 = v49 + 1;
        do
          v38 = __ldaxr(v37);
        while ( __stlxr(v38 - 1, v37) );
        if ( !v38 )
        {
          (*(*v36 + 16LL))(v36);
          ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v36);
        }
      }
      v39 = v52;
      if ( v52 )
      {
        v40 = v52 + 1;
        do
          v41 = __ldaxr(v40);
        while ( __stlxr(v41 - 1, v40) );
        if ( !v41 )
        {
          (*(*v39 + 16LL))(v39);
          ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v39);
        }
      }
      v42 = v55;
      if ( v55 )
      {
        v43 = v55 + 1;
        do
          v44 = __ldaxr(v43);
        while ( __stlxr(v44 - 1, v43) );
        if ( !v44 )
        {
          (*(*v42 + 16LL))(v42);
          ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v42);
        }
      }
      v45 = v57;
      if ( v57 )
      {
        v46 = v57 + 1;
        do
          v47 = __ldaxr(v46);
        while ( __stlxr(v47 - 1, v46) );
        if ( !v47 )
        {
          (*(*v45 + 16LL))(v45);
          ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v45);
        }
      }
      ____cxa_atexit(__cxx_global_array_dtor_29_12966, 0, &_dso_handle_const);
      ____cxa_guard_release(&ZGVZN11wendelstein12old_versions22MovieClipEmitterDataV023setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields);
    }
  }
  a1[4] = &ZZN11wendelstein12old_versions22MovieClipEmitterDataV023setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields;
  v4 = atomic_load(&ZGVZN11wendelstein12old_versions22MovieClipEmitterDataV023setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta);
  if ( (v4 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein12old_versions22MovieClipEmitterDataV023setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta) )
  {
    ZZN11wendelstein12old_versions22MovieClipEmitterDataV023setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta = 0;
    unk_120C448 = 0;
    unk_120C450 = 0;
    ____cxa_atexit(
      std::string::~string,
      &ZZN11wendelstein12old_versions22MovieClipEmitterDataV023setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta,
      &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein12old_versions22MovieClipEmitterDataV023setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta);
  }
  if ( (ZZN11wendelstein12old_versions22MovieClipEmitterDataV023setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta
      & 1) != 0 )
    v5 = unk_120C450;
  else
    v5 = &ZZN11wendelstein12old_versions22MovieClipEmitterDataV023setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta
       + 1;
  a1[6] = v5;
  v6 = ___Znwm(0x18u);
  *v6 = "DefaultObjectFactory";
  v7 = ___Znwm(8u);
  *v7 = &off_D7ECC8;
  v6[1] = v7;
  v8 = ___Znwm(0x20u);
  *(v8 + 2) = 0;
  *(v8 + 3) = v7;
  *v8 = &off_D76070;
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
// A5AFC4: variable 'v15' is possibly undefined
// A5B020: variable 'v18' is possibly undefined
// A5B080: variable 'v20' is possibly undefined
// A5B0F0: variable 'v22' is possibly undefined
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// D75D98: using guessed type _UNKNOWN *off_D75D98;
// D76070: using guessed type _UNKNOWN *off_D76070;
// D7EB58: using guessed type __int64 (__fastcall *off_D7EB58[2])(std::__shared_weak_count *this);
// D7ECC8: using guessed type void (__fastcall *off_D7ECC8)(Databind::IDatabindObjectTypeTraits *__hidden this);
// 120C440: using guessed type _QWORD ZZN11wendelstein12old_versions22MovieClipEmitterDataV023setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta;
// 120C4F0: using guessed type __guard ZGVZN11wendelstein12old_versions22MovieClipEmitterDataV023setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta;
// 120C660: using guessed type __guard ZGVZN11wendelstein12old_versions22MovieClipEmitterDataV023setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields;
// 120CDF0: using guessed type _QWORD ZZN11wendelstein12old_versions22MovieClipEmitterDataV023setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields;
// 120CE10: using guessed type int dword_120CE10;
// 120CE28: using guessed type __int128 xmmword_120CE28;
// 120CE90: using guessed type int dword_120CE90;
// 120CFD8: using guessed type _QWORD[2];

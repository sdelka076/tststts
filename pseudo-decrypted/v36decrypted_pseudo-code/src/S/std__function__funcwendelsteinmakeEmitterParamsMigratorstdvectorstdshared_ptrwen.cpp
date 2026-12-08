//
// Group: std__function__funcwendelsteinmakeEmitterParamsMigratorstdvectorstdshared_ptrwen
// Total functions: 9
//

//----- (0000000000268DD8) ----------------------------------------------------
void __fastcall std::__function::__func<wendelstein::makeEmitterParamsMigrator(std::vector<std::shared_ptr<wendelstein::IEmitterComponent>> const&)::$_1,std::allocator<wendelstein::makeEmitterParamsMigrator(std::vector<std::shared_ptr<wendelstein::IEmitterComponent>> const&)::$_1>,void ()(wendelstein::old_versions::EmitterParamsV0 &,wendelstein::Emitter::EmitterParams &)>::destroy(
        __int64 a1)
{
  __int64 v1; // x21
  __int64 v2; // x22
  void *v4; // x0
  std::__shared_weak_count *v5; // x20
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9

  v1 = *(a1 + 8);
  if ( v1 )
  {
    v2 = *(a1 + 16);
    if ( v2 == v1 )
    {
      v4 = *(a1 + 8);
    }
    else
    {
      do
      {
        v5 = *(v2 - 8);
        v2 -= 16;
        if ( v5 )
        {
          v6 = (v5 + 8);
          do
            v7 = __ldaxr(v6);
          while ( __stlxr(v7 - 1, v6) );
          if ( !v7 )
          {
            (*(*v5 + 16LL))(v5);
            ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v5);
          }
        }
      }
      while ( v2 != v1 );
      v4 = *(a1 + 8);
    }
    *(a1 + 16) = v1;
    ___ZdlPv(v4);
  }
}

//----- (00000000003EE240) ----------------------------------------------------
signed __int64 __fastcall std::__function::__func<wendelstein::makeEmitterParamsMigrator(std::vector<std::shared_ptr<wendelstein::IEmitterComponent>> const&)::$_1,std::allocator<wendelstein::makeEmitterParamsMigrator(std::vector<std::shared_ptr<wendelstein::IEmitterComponent>> const&)::$_1>,void ()(wendelstein::old_versions::EmitterParamsV0 &,wendelstein::Emitter::EmitterParams &)>::__clone(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v2; // x8
  __int64 v3; // x9
  signed __int64 result; // x0
  __int64 v6; // x21
  _QWORD *v8; // x8
  _QWORD *i; // x9
  __int64 v10; // x10
  unsigned __int64 *v11; // x10
  unsigned __int64 v12; // x11

  a2[2] = 0;
  a2[3] = 0;
  *a2 = &off_D2F158;
  a2[1] = 0;
  v2 = *(a1 + 8);
  v3 = *(a1 + 16);
  result = v3 - v2;
  if ( v3 != v2 )
  {
    v6 = result >> 4;
    if ( (result >> 4) >> 60 )
      __abort();
    result = ___Znwm(result);
    a2[1] = result;
    a2[2] = result;
    a2[3] = result + 16 * v6;
    v8 = *(a1 + 8);
    for ( i = *(a1 + 16); v8 != i; result += 16LL )
    {
      *result = *v8;
      v10 = v8[1];
      *(result + 8) = v10;
      if ( v10 )
      {
        v11 = (v10 + 8);
        do
          v12 = __ldxr(v11);
        while ( __stxr(v12 + 1, v11) );
      }
      v8 += 2;
    }
    a2[2] = result;
  }
  return result;
}
// D2F158: using guessed type __int64 (__fastcall *off_D2F158)();

//----- (0000000000537C04) ----------------------------------------------------
void __fastcall std::__function::__func<wendelstein::makeEmitterParamsMigrator(std::vector<std::shared_ptr<wendelstein::IEmitterComponent>> const&)::$_1,std::allocator<wendelstein::makeEmitterParamsMigrator(std::vector<std::shared_ptr<wendelstein::IEmitterComponent>> const&)::$_1>,void ()(wendelstein::old_versions::EmitterParamsV0 &,wendelstein::Emitter::EmitterParams &)>::~__func(
        _QWORD *a1)
{
  char *v1; // x21
  char *v3; // x22
  char *v4; // x0
  std::__shared_weak_count *v5; // x20
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9

  v1 = a1[1];
  *a1 = &off_D2F158;
  if ( v1 )
  {
    v3 = a1[2];
    if ( v3 == v1 )
    {
      v4 = v1;
    }
    else
    {
      do
      {
        v5 = *(v3 - 1);
        v3 -= 16;
        if ( v5 )
        {
          v6 = (v5 + 8);
          do
            v7 = __ldaxr(v6);
          while ( __stlxr(v7 - 1, v6) );
          if ( !v7 )
          {
            (*(*v5 + 16LL))(v5);
            ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v5);
          }
        }
      }
      while ( v3 != v1 );
      v4 = a1[1];
    }
    a1[2] = v1;
    ___ZdlPv(v4);
  }
  ___ZdlPv(a1);
}
// D2F158: using guessed type __int64 (__fastcall *off_D2F158)();

//----- (000000000053BA78) ----------------------------------------------------
_UNKNOWN **std::__function::__func<wendelstein::makeEmitterParamsMigrator(std::vector<std::shared_ptr<wendelstein::IEmitterComponent>> const&)::$_1,std::allocator<wendelstein::makeEmitterParamsMigrator(std::vector<std::shared_ptr<wendelstein::IEmitterComponent>> const&)::$_1>,void ()(wendelstein::old_versions::EmitterParamsV0 &,wendelstein::Emitter::EmitterParams &)>::target_type()
{
  return &ZTIZN11wendelstein25makeEmitterParamsMigratorERKNSt6__ndk16vectorINS0_10shared_ptrINS_17IEmitterComponentEEENS0_9allocatorIS4_EEEEE3__1;
}
// D729D8: using guessed type _UNKNOWN *ZTIZN11wendelstein25makeEmitterParamsMigratorERKNSt6__ndk16vectorINS0_10shared_ptrINS_17IEmitterComponentEEENS0_9allocatorIS4_EEEEE3__1;

//----- (00000000005D18D4) ----------------------------------------------------
void __fastcall std::__function::__func<wendelstein::makeEmitterParamsMigrator(std::vector<std::shared_ptr<wendelstein::IEmitterComponent>> const&)::$_1,std::allocator<wendelstein::makeEmitterParamsMigrator(std::vector<std::shared_ptr<wendelstein::IEmitterComponent>> const&)::$_1>,void ()(wendelstein::old_versions::EmitterParamsV0 &,wendelstein::Emitter::EmitterParams &)>::~__func(
        _QWORD *a1)
{
  char *v1; // x21
  char *v2; // x22
  char *v4; // x0
  std::__shared_weak_count *v5; // x20
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9

  v1 = a1[1];
  *a1 = &off_D2F158;
  if ( v1 )
  {
    v2 = a1[2];
    if ( v2 == v1 )
    {
      v4 = v1;
    }
    else
    {
      do
      {
        v5 = *(v2 - 1);
        v2 -= 16;
        if ( v5 )
        {
          v6 = (v5 + 8);
          do
            v7 = __ldaxr(v6);
          while ( __stlxr(v7 - 1, v6) );
          if ( !v7 )
          {
            (*(*v5 + 16LL))(v5);
            ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v5);
          }
        }
      }
      while ( v2 != v1 );
      v4 = a1[1];
    }
    a1[2] = v1;
    ___ZdlPv(v4);
  }
}
// D2F158: using guessed type __int64 (__fastcall *off_D2F158)();

//----- (00000000005FCEF8) ----------------------------------------------------
_QWORD *__fastcall std::__function::__func<wendelstein::makeEmitterParamsMigrator(std::vector<std::shared_ptr<wendelstein::IEmitterComponent>> const&)::$_1,std::allocator<wendelstein::makeEmitterParamsMigrator(std::vector<std::shared_ptr<wendelstein::IEmitterComponent>> const&)::$_1>,void ()(wendelstein::old_versions::EmitterParamsV0 &,wendelstein::Emitter::EmitterParams &)>::operator()(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  _QWORD *v3; // x19
  void (__fastcall ****v6)(void **__return_ptr); // x21
  __int64 *v7; // x24
  char v8; // w23
  __int128 *v9; // x25
  __int128 *v10; // x26
  __int128 v11; // q0
  __int128 v12; // q2
  __int128 v13; // q1
  __int128 v14; // q0
  __int128 v15; // q2
  __int128 v16; // q1
  char v17; // w28
  char *v18; // x8
  char *v19; // x0
  _BOOL4 v20; // w19
  void (__fastcall ***v21)(void **__return_ptr); // x8
  std::__shared_weak_count *v22; // x23
  unsigned __int64 *v23; // x9
  unsigned __int64 v24; // x10
  __int128 v25; // q0
  __int128 v26; // q2
  __int128 v27; // q1
  __int128 v28; // q0
  __int128 v29; // q2
  __int128 v30; // q1
  unsigned __int64 v31; // x8
  __int64 v32; // x0
  unsigned __int64 *v33; // x24
  __int64 v34; // x23
  std::__shared_weak_count *v35; // x22
  __int128 v36; // q0
  __int128 v37; // q2
  __int128 v38; // q1
  __int128 v39; // q0
  __int128 v40; // q1
  __int128 v41; // q2
  __int64 v42; // x8
  unsigned __int64 v43; // x8
  std::__shared_weak_count *v44; // x21
  unsigned __int64 *v45; // x8
  unsigned __int64 v46; // x9
  __int64 Instance; // x21
  __int64 v48; // x0
  std::__shared_weak_count *v49; // x21
  unsigned __int64 *v50; // x8
  unsigned __int64 v51; // x9
  unsigned __int64 v52; // x8
  __int64 v53; // x0
  unsigned __int64 *v54; // x25
  __int64 v55; // x22
  _OWORD *v56; // x8
  __int128 v57; // q0
  __int128 v58; // q1
  __int128 v59; // q2
  std::__shared_weak_count *v60; // x26
  std::__shared_weak_count *v61; // x21
  __int128 v62; // q0
  __int128 v63; // q1
  __int128 v64; // q2
  __int128 v65; // q0
  __int128 v66; // q1
  __int128 v67; // q2
  _OWORD *v68; // x1
  unsigned __int64 v69; // x8
  std::__shared_weak_count *v70; // x23
  unsigned __int64 *v71; // x8
  unsigned __int64 v72; // x9
  __int64 v73; // x23
  __int64 v74; // x0
  _QWORD *result; // x0
  std::__shared_weak_count *v76; // x22
  unsigned __int64 *v77; // x8
  unsigned __int64 v78; // x9
  char *v79; // x23
  char *v80; // x24
  std::__shared_weak_count *v81; // x20
  unsigned __int64 *v82; // x27
  char *v83; // x22
  _OWORD *v84; // x1
  unsigned __int64 v85; // x8
  std::__shared_weak_count *v86; // x19
  unsigned __int64 *v87; // x8
  unsigned __int64 v88; // x9
  __int64 v89; // x19
  __int64 v90; // x0
  std::__shared_weak_count *v91; // x19
  unsigned __int64 *v92; // x8
  unsigned __int64 v93; // x9
  unsigned __int64 v94; // x8
  unsigned __int64 v95; // x8
  _QWORD *v96; // [xsp+0h] [xbp-D0h]
  __int64 v97; // [xsp+8h] [xbp-C8h] BYREF
  unsigned __int64 *v98; // [xsp+10h] [xbp-C0h]
  char *v99; // [xsp+18h] [xbp-B8h] BYREF
  unsigned __int64 *v100; // [xsp+20h] [xbp-B0h]
  __int64 v101; // [xsp+28h] [xbp-A8h] BYREF
  unsigned __int64 *v102; // [xsp+30h] [xbp-A0h]
  __int64 v103; // [xsp+38h] [xbp-98h] BYREF
  unsigned __int64 *v104; // [xsp+40h] [xbp-90h]
  __int64 v105; // [xsp+48h] [xbp-88h] BYREF
  unsigned __int64 *v106; // [xsp+50h] [xbp-80h]
  __int64 v107; // [xsp+58h] [xbp-78h] BYREF
  unsigned __int64 *v108; // [xsp+60h] [xbp-70h]
  void *v109[2]; // [xsp+68h] [xbp-68h] BYREF
  void *v110; // [xsp+78h] [xbp-58h]

  v3 = (a3 + 264);
  if ( a3 + 264 != a1 + 8 )
    std::vector<std::shared_ptr<wendelstein::IEmitterComponent>>::assign<std::shared_ptr<wendelstein::IEmitterComponent>*>(
      v3,
      *(a1 + 8),
      *(a1 + 16));
  v6 = *(a3 + 264);
  v7 = *(a3 + 272);
  if ( v6 == v7 )
  {
LABEL_28:
    v32 = ___Znwm(0x98u);
    *(v32 + 8) = 0;
    v33 = (v32 + 8);
    *v32 = off_D76688;
    *(v32 + 16) = 0;
    *(v32 + 24) = 0u;
    v34 = v32 + 24;
    *(v32 + 40) = 0u;
    *(v32 + 56) = 0u;
    *(v32 + 72) = 0u;
    *(v32 + 88) = 0u;
    *(v32 + 104) = 0u;
    *(v32 + 120) = 0u;
    *(v32 + 136) = 0u;
    *(v32 + 32) = 1;
    *(v32 + 24) = off_D46050;
    v35 = v32;
    *(v32 + 36) = *(a2 + 300);
    v37 = *(a2 + 376);
    v36 = *(a2 + 392);
    v38 = *(a2 + 360);
    *(v32 + 144) = *(a2 + 408);
    *(v32 + 112) = v37;
    *(v32 + 128) = v36;
    *(v32 + 96) = v38;
    v39 = *(a2 + 304);
    v40 = *(a2 + 320);
    v41 = *(a2 + 336);
    v42 = *(a2 + 352);
    v107 = v32 + 24;
    v108 = v32;
    *(v32 + 40) = v39;
    *(v32 + 56) = v40;
    *(v32 + 72) = v41;
    *(v32 + 88) = v42;
    do
      v43 = __ldxr(v33);
    while ( __stxr(v43 + 1, v33) );
    std::vector<std::shared_ptr<wendelstein::IEmitterComponent>>::insert(v3, v6, &v107);
    v44 = v108;
    if ( v108 )
    {
      v45 = v108 + 1;
      do
        v46 = __ldaxr(v45);
      while ( __stlxr(v46 - 1, v45) );
      if ( !v46 )
      {
        (*(*v44 + 16LL))(v44);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v44);
      }
    }
    Instance = Databind::getInstance();
    v48 = (*(*v34 + 8LL))(v34);
    (*(*Instance + 16LL))(&v105, Instance, v48, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13830, v34);
    v49 = v106;
    if ( v106 )
    {
      v50 = v106 + 1;
      do
        v51 = __ldaxr(v50);
      while ( __stlxr(v51 - 1, v50) );
      if ( !v51 )
      {
        (*(*v49 + 16LL))(v49);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v49);
      }
    }
    do
      v52 = __ldaxr(v33);
    while ( __stlxr(v52 - 1, v33) );
    if ( !v52 )
    {
      (*(*v35 + 16LL))(v35);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v35);
    }
    goto LABEL_43;
  }
  v8 = 0;
  v9 = (a2 + 360);
  v10 = (a2 + 304);
  v96 = v3;
  do
  {
    (***v6)(v109);
    v17 = v109[0];
    v18 = v109[1];
    if ( (v109[0] & 1) == 0 )
      v18 = (LOBYTE(v109[0]) >> 1);
    if ( v18 != &byte_9[2] )
    {
      v20 = 0;
      if ( (v109[0] & 1) == 0 )
        goto LABEL_18;
LABEL_17:
      ___ZdlPv(v110);
      goto LABEL_18;
    }
    if ( (v109[0] & 1) != 0 )
      v19 = v110;
    else
      v19 = v109 + 1;
    v20 = __memcmp(v19, "SpawnPlanar", 0xBu) == 0;
    if ( (v17 & 1) != 0 )
      goto LABEL_17;
LABEL_18:
    if ( v20 )
    {
      v21 = *v6;
      v22 = v6[1];
      if ( v22 )
      {
        v23 = (v22 + 8);
        do
          v24 = __ldxr(v23);
        while ( __stxr(v24 + 1, v23) );
        v26 = *(a2 + 376);
        v25 = *(a2 + 392);
        v27 = *v9;
        v21[57] = *(a2 + 408);
        *(v21 + 53) = v26;
        *(v21 + 55) = v25;
        *(v21 + 51) = v27;
        v29 = *(a2 + 320);
        v28 = *(a2 + 336);
        v30 = *v10;
        v21[50] = *(a2 + 352);
        *(v21 + 23) = v29;
        *(v21 + 24) = v28;
        *(v21 + 22) = v30;
        do
          v31 = __ldaxr(v23);
        while ( __stlxr(v31 - 1, v23) );
        if ( !v31 )
        {
          (*(*v22 + 16LL))(v22);
          ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v22);
        }
      }
      else
      {
        v12 = *(a2 + 376);
        v11 = *(a2 + 392);
        v13 = *v9;
        v21[57] = *(a2 + 408);
        *(v21 + 53) = v12;
        *(v21 + 55) = v11;
        *(v21 + 51) = v13;
        v15 = *(a2 + 320);
        v14 = *(a2 + 336);
        v16 = *v10;
        v21[50] = *(a2 + 352);
        *(v21 + 23) = v15;
        *(v21 + 24) = v14;
        *(v21 + 22) = v16;
      }
      v8 = 1;
    }
    v6 += 2;
  }
  while ( v6 != v7 );
  v3 = v96;
  if ( (v8 & 1) == 0 )
  {
    v6 = *v96;
    goto LABEL_28;
  }
LABEL_43:
  v53 = ___Znwm(0xA8u);
  *(v53 + 16) = 0;
  *(v53 + 8) = 0;
  v54 = (v53 + 8);
  *v53 = off_D7B9C0;
  *(v53 + 24) = 0u;
  v55 = v53 + 24;
  *(v53 + 56) = 0u;
  *(v53 + 32) = 1;
  *(v53 + 40) = 0u;
  *(v53 + 88) = 0u;
  *(v53 + 104) = 0u;
  *(v53 + 120) = 0u;
  *(v53 + 72) = 0u;
  *(v53 + 136) = 0u;
  *(v53 + 152) = 0u;
  *(v53 + 24) = off_D72950;
  *(v53 + 36) = 0;
  *(v53 + 100) = 0;
  v56 = (v53 + 100);
  *(v53 + 104) = 0;
  *(v53 + 108) = 1065353216;
  *(v53 + 128) = 0;
  *(v53 + 112) = 0;
  *(v53 + 120) = 0;
  *(v53 + 156) = 0;
  *(v53 + 148) = 0;
  *(v53 + 164) = 0;
  *(v53 + 132) = xmmword_B99DD0;
  v58 = *(a2 + 144);
  v57 = *(a2 + 160);
  v59 = *(a2 + 128);
  *(v53 + 92) = *(a2 + 176);
  *(v53 + 76) = v57;
  *(v53 + 60) = v58;
  *(v53 + 44) = v59;
  v60 = (a2 + 248);
  v61 = v53;
  if ( *(a2 + 256) == *(a2 + 248) )
  {
    if ( *(a2 + 176) == 0.0 && *(a2 + 180) == 0.0 )
    {
      *(v53 + 44) = 0;
      *(v53 + 48) = 0;
      *(v53 + 52) = 1065353216;
      *(v53 + 56) = 0;
      *(v53 + 64) = 0;
      *(v53 + 88) = 0x447A00003F2AAAABLL;
      *(v53 + 72) = xmmword_B9A280;
      *(v53 + 96) = 1148846080;
    }
    v62 = *(a2 + 216);
    v63 = *(a2 + 184);
    v64 = *(a2 + 200);
    *(v53 + 148) = *(a2 + 232);
    *v56 = v63;
    *(v53 + 116) = v64;
    *(v53 + 132) = v62;
    LODWORD(v62) = *(a2 + 8);
    *(v53 + 36) = v62;
    if ( *&v62 == 0.0 )
      *(v53 + 33) = 1;
  }
  else
  {
    v65 = *(a2 + 216);
    v66 = *(a2 + 184);
    v67 = *(a2 + 200);
    *(v53 + 148) = *(a2 + 232);
    *v56 = v66;
    *(v53 + 116) = v67;
    *(v53 + 132) = v65;
    *(v53 + 36) = *(a2 + 8);
  }
  *(v53 + 40) = *(a2 + 12);
  v68 = *v3;
  v103 = v53 + 24;
  v104 = v53;
  do
    v69 = __ldxr(v54);
  while ( __stxr(v69 + 1, v54) );
  std::vector<std::shared_ptr<wendelstein::IEmitterComponent>>::insert(v3, v68, &v103);
  v70 = v104;
  if ( v104 )
  {
    v71 = v104 + 1;
    do
      v72 = __ldaxr(v71);
    while ( __stlxr(v72 - 1, v71) );
    if ( !v72 )
    {
      (*(*v70 + 16LL))(v70);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v70);
    }
  }
  v73 = Databind::getInstance();
  v74 = (*(*v55 + 8LL))(v55);
  result = (*(*v73 + 16LL))(&v101, v73, v74, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13830, v55);
  v76 = v102;
  if ( v102 )
  {
    v77 = v102 + 1;
    do
      v78 = __ldaxr(v77);
    while ( __stlxr(v78 - 1, v77) );
    if ( !v78 )
    {
      (*(*v76 + 16LL))(v76);
      result = ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v76);
    }
  }
  v80 = *(a2 + 248);
  v79 = *(a2 + 256);
  if ( v79 != v80 )
  {
    v81 = ___Znwm(0x40u);
    *(v81 + 2) = 0;
    *(v81 + 1) = 0;
    v82 = (v81 + 8);
    *v81 = off_D7F5A8;
    *(v81 + 3) = off_D52930;
    v83 = v81 + 24;
    *(v81 + 4) = 0;
    *(v81 + 5) = 0;
    *(v81 + 32) = 1;
    *(v81 + 6) = 0;
    *(v81 + 7) = 0;
    if ( v60 != (v81 + 40) )
      std::vector<wendelstein::EmitterBurst>::assign<wendelstein::EmitterBurst*>(v81 + 5, v80, v79);
    v84 = *v3;
    v99 = v81 + 24;
    v100 = v81;
    do
      v85 = __ldxr(v82);
    while ( __stxr(v85 + 1, v82) );
    std::vector<std::shared_ptr<wendelstein::IEmitterComponent>>::insert(v3, v84, &v99);
    v86 = v100;
    if ( v100 )
    {
      v87 = v100 + 1;
      do
        v88 = __ldaxr(v87);
      while ( __stlxr(v88 - 1, v87) );
      if ( !v88 )
      {
        (*(*v86 + 16LL))(v86);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v86);
      }
    }
    v89 = Databind::getInstance();
    v90 = (*(*v83 + 8LL))(v83);
    result = (*(*v89 + 16LL))(&v97, v89, v90, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13830, v83);
    v91 = v98;
    if ( v98 )
    {
      v92 = v98 + 1;
      do
        v93 = __ldaxr(v92);
      while ( __stlxr(v93 - 1, v92) );
      if ( !v93 )
      {
        (*(*v91 + 16LL))(v91);
        result = ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v91);
      }
    }
    do
      v94 = __ldaxr(v82);
    while ( __stlxr(v94 - 1, v82) );
    if ( !v94 )
    {
      (*(*v81 + 16LL))(v81);
      result = ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v81);
    }
  }
  do
    v95 = __ldaxr(v54);
  while ( __stlxr(v95 - 1, v54) );
  if ( !v95 )
  {
    (*(*v61 + 16LL))(v61);
    return ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v61);
  }
  return result;
}
// B99DD0: using guessed type __int128 xmmword_B99DD0;
// B9A280: using guessed type __int128 xmmword_B9A280;
// D46050: using guessed type __int64 (__fastcall *off_D46050[3])(wendelstein::SpawnLocationComponent *__hidden this);
// D52930: using guessed type __int64 (__fastcall *off_D52930[3])(wendelstein::SpawnBurstComponent *__hidden this);
// D72950: using guessed type __int64 (__fastcall *off_D72950[3])(wendelstein::SpawnRateComponent *__hidden this);
// D76688: using guessed type __int64 (__fastcall *off_D76688[3])();
// D7B9C0: using guessed type __int64 (__fastcall *off_D7B9C0[3])();
// D7F5A8: using guessed type __int64 (__fastcall *off_D7F5A8[2])(std::__shared_weak_count *this);

//----- (000000000075A138) ----------------------------------------------------
void __fastcall std::__function::__func<wendelstein::makeEmitterParamsMigrator(std::vector<std::shared_ptr<wendelstein::IEmitterComponent>> const&)::$_1,std::allocator<wendelstein::makeEmitterParamsMigrator(std::vector<std::shared_ptr<wendelstein::IEmitterComponent>> const&)::$_1>,void ()(wendelstein::old_versions::EmitterParamsV0 &,wendelstein::Emitter::EmitterParams &)>::destroy_deallocate(
        _QWORD *a1)
{
  __int64 v1; // x21
  __int64 v3; // x22
  void *v4; // x0
  std::__shared_weak_count *v5; // x20
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9

  v1 = a1[1];
  if ( v1 )
  {
    v3 = a1[2];
    if ( v3 == v1 )
    {
      v4 = a1[1];
    }
    else
    {
      do
      {
        v5 = *(v3 - 8);
        v3 -= 16;
        if ( v5 )
        {
          v6 = (v5 + 8);
          do
            v7 = __ldaxr(v6);
          while ( __stlxr(v7 - 1, v6) );
          if ( !v7 )
          {
            (*(*v5 + 16LL))(v5);
            ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v5);
          }
        }
      }
      while ( v3 != v1 );
      v4 = a1[1];
    }
    a1[2] = v1;
    ___ZdlPv(v4);
  }
  ___ZdlPv(a1);
}

//----- (0000000000761954) ----------------------------------------------------
__int64 __fastcall std::__function::__func<wendelstein::makeEmitterParamsMigrator(std::vector<std::shared_ptr<wendelstein::IEmitterComponent>> const&)::$_1,std::allocator<wendelstein::makeEmitterParamsMigrator(std::vector<std::shared_ptr<wendelstein::IEmitterComponent>> const&)::$_1>,void ()(wendelstein::old_versions::EmitterParamsV0 &,wendelstein::Emitter::EmitterParams &)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'wendelstein::makeEmitterParamsMigrator(std::vector<std::shared_ptr<wendelstein::IEmitterComponent>> const&)::$_1 )
    return a1 + 8;
  else
    return 0;
}

//----- (000000000086EE48) ----------------------------------------------------
_QWORD *__fastcall std::__function::__func<wendelstein::makeEmitterParamsMigrator(std::vector<std::shared_ptr<wendelstein::IEmitterComponent>> const&)::$_1,std::allocator<wendelstein::makeEmitterParamsMigrator(std::vector<std::shared_ptr<wendelstein::IEmitterComponent>> const&)::$_1>,void ()(wendelstein::old_versions::EmitterParamsV0 &,wendelstein::Emitter::EmitterParams &)>::__clone(
        __int64 a1)
{
  _QWORD *v2; // x0
  char *v3; // x20
  char *v4; // x21
  _QWORD *v5; // x19
  signed __int64 v6; // x0
  __int64 v7; // x22
  _QWORD *v8; // x0
  __int64 v9; // x8
  unsigned __int64 *v10; // x8
  unsigned __int64 v11; // x9

  v2 = ___Znwm(0x20u);
  v2[2] = 0;
  v2[3] = 0;
  *v2 = &off_D2F158;
  v2[1] = 0;
  v4 = *(a1 + 8);
  v3 = *(a1 + 16);
  v5 = v2;
  v6 = v3 - v4;
  if ( v3 != v4 )
  {
    v7 = v6 >> 4;
    if ( (v6 >> 4) >> 60 )
      __abort();
    v8 = ___Znwm(v6);
    v5[1] = v8;
    v5[2] = v8;
    for ( v5[3] = &v8[2 * v7]; v4 != v3; v8 += 2 )
    {
      *v8 = *v4;
      v9 = *(v4 + 1);
      v8[1] = v9;
      if ( v9 )
      {
        v10 = (v9 + 8);
        do
          v11 = __ldxr(v10);
        while ( __stxr(v11 + 1, v10) );
      }
      v4 += 16;
    }
    v5[2] = v8;
  }
  return v5;
}
// D2F158: using guessed type __int64 (__fastcall *off_D2F158)();

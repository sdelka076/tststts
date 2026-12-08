//
// Group: wendelsteinMovieClipEmitterData
// Total functions: 8
//

//----- (000000000025C2A0) ----------------------------------------------------
// Alternative name is '_ZN11wendelstein20MovieClipEmitterDataD1Ev'
void __fastcall wendelstein::MovieClipEmitterData::~MovieClipEmitterData(_QWORD *a1)
{
  __int64 v1; // x22
  _QWORD *v3; // x21
  __int64 v4; // x8
  __int64 v5; // x23
  char *v6; // x21
  char *v7; // x22
  char *v8; // x0
  std::__shared_weak_count *v9; // x20
  unsigned __int64 *v10; // x8
  unsigned __int64 v11; // x9

  v1 = a1[128];
  v3 = a1 + 128;
  *a1 = off_D527F8;
  if ( v1 )
  {
    v4 = *(v1 - 8);
    if ( v4 )
    {
      v5 = 32 * v4;
      do
      {
        String::~String(v1 + v5 - 16);
        String::~String(v1 + v5 - 32);
        v5 -= 32;
      }
      while ( v5 );
    }
    ___ZdaPv((v1 - 8));
  }
  *v3 = 0;
  v3[1] = 0;
  String::~String((a1 + 124));
  v6 = a1[34];
  *a1 = off_D23AF0;
  if ( v6 )
  {
    v7 = a1[35];
    if ( v7 == v6 )
    {
      v8 = v6;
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
      v8 = a1[34];
    }
    a1[35] = v6;
    ___ZdlPv(v8);
  }
}
// D23AF0: using guessed type void (__fastcall *off_D23AF0[2])(wendelstein::AbstractEmitterData *__hidden this);
// D527F8: using guessed type void (__fastcall *off_D527F8[2])(wendelstein::MovieClipEmitterData *__hidden this);

//----- (0000000000570964) ----------------------------------------------------
__int64 __fastcall wendelstein::MovieClipEmitterData::createEmitter(__int64 a1)
{
  __int64 v2; // x19

  if ( *(a1 + 1036) < 1 )
    return 0;
  v2 = ___Znwm(0x520u);
  wendelstein::WendelsteinMovieClipEmitter::WendelsteinMovieClipEmitter(v2, (a1 + 8), a1 + 296, a1 + 1024, 0);
  return v2;
}

//----- (0000000000671EB4) ----------------------------------------------------
void __fastcall wendelstein::MovieClipEmitterData::~MovieClipEmitterData(_QWORD *a1)
{
  wendelstein::MovieClipEmitterData::~MovieClipEmitterData(a1);
  ___ZdlPv(a1);
}

//----- (00000000006D08A0) ----------------------------------------------------
void __fastcall wendelstein::MovieClipEmitterData::reflect(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v6; // w22
  __int64 v7; // x9
  char *v8; // x19
  char *v9; // x20
  void *v10; // x0
  void (*v11)(void); // x8
  char *v12; // x0
  void (*v13)(void); // x8
  char *v14; // x0
  void (*v15)(void); // x8
  char *v16; // x0
  char *v17; // x8
  void (__fastcall **v18)(Databind::AbstractDatabindReflect *__hidden); // [xsp+8h] [xbp-5D8h] BYREF
  char v19; // [xsp+10h] [xbp-5D0h]
  __int64 *v20; // [xsp+18h] [xbp-5C8h]
  void *v21; // [xsp+20h] [xbp-5C0h] BYREF
  char *v22; // [xsp+28h] [xbp-5B8h]
  void (__fastcall **v23)(Databind::AbstractDatabindReflect *__hidden); // [xsp+38h] [xbp-5A8h] BYREF
  char v24; // [xsp+40h] [xbp-5A0h]
  _QWORD *v25; // [xsp+48h] [xbp-598h]
  __int128 v26; // [xsp+50h] [xbp-590h] BYREF
  __int64 v27; // [xsp+60h] [xbp-580h]
  _BYTE v28[696]; // [xsp+68h] [xbp-578h] BYREF
  _QWORD v29[3]; // [xsp+320h] [xbp-2C0h] BYREF
  char v30; // [xsp+338h] [xbp-2A8h]
  __int128 v31; // [xsp+340h] [xbp-2A0h] BYREF
  int v32; // [xsp+350h] [xbp-290h] BYREF
  __int128 v33; // [xsp+354h] [xbp-28Ch]
  __int64 v34; // [xsp+364h] [xbp-27Ch]
  __int128 v35; // [xsp+36Ch] [xbp-274h]
  __int128 v36; // [xsp+37Ch] [xbp-264h]
  __int128 v37; // [xsp+38Ch] [xbp-254h]
  __int64 v38; // [xsp+39Ch] [xbp-244h]
  __int64 v39; // [xsp+3A4h] [xbp-23Ch]
  __int64 v40; // [xsp+3ACh] [xbp-234h]
  int v41; // [xsp+3B4h] [xbp-22Ch]
  __int128 v42; // [xsp+3B8h] [xbp-228h]
  __int64 v43; // [xsp+3C8h] [xbp-218h]
  __int64 v44; // [xsp+3D0h] [xbp-210h]
  int v45; // [xsp+3D8h] [xbp-208h]
  __int64 v46; // [xsp+3DCh] [xbp-204h]
  __int64 v47; // [xsp+3E4h] [xbp-1FCh]
  __int128 v48; // [xsp+3ECh] [xbp-1F4h]
  __int128 v49; // [xsp+3FCh] [xbp-1E4h]
  __int64 v50; // [xsp+40Ch] [xbp-1D4h]
  __int64 v51; // [xsp+414h] [xbp-1CCh]
  __int64 v52; // [xsp+41Ch] [xbp-1C4h]
  int v53; // [xsp+424h] [xbp-1BCh]
  __int128 v54; // [xsp+428h] [xbp-1B8h]
  int v55; // [xsp+438h] [xbp-1A8h]
  __int64 v56; // [xsp+43Ch] [xbp-1A4h]
  __int64 v57; // [xsp+448h] [xbp-198h]
  __int64 v58; // [xsp+450h] [xbp-190h]
  __int64 v59; // [xsp+458h] [xbp-188h]
  int v60; // [xsp+460h] [xbp-180h]
  __int128 v61; // [xsp+464h] [xbp-17Ch]
  __int128 v62; // [xsp+474h] [xbp-16Ch]
  __int64 v63; // [xsp+484h] [xbp-15Ch]
  __int64 v64; // [xsp+48Ch] [xbp-154h]
  __int64 v65; // [xsp+494h] [xbp-14Ch]
  int v66; // [xsp+49Ch] [xbp-144h]
  __int128 v67; // [xsp+4A0h] [xbp-140h]
  __int64 v68; // [xsp+4B0h] [xbp-130h]
  __int64 v69; // [xsp+4B8h] [xbp-128h]
  int v70; // [xsp+4C0h] [xbp-120h]
  __int64 v71; // [xsp+4C4h] [xbp-11Ch]
  __int64 v72; // [xsp+4CCh] [xbp-114h]
  int v73; // [xsp+4D4h] [xbp-10Ch]
  __int128 v74; // [xsp+4D8h] [xbp-108h]
  __int64 v75; // [xsp+4E8h] [xbp-F8h]
  __int64 v76; // [xsp+4F0h] [xbp-F0h]
  int v77; // [xsp+4F8h] [xbp-E8h]
  __int128 v78; // [xsp+4FCh] [xbp-E4h]
  __int128 v79; // [xsp+50Ch] [xbp-D4h]
  __int128 v80; // [xsp+51Ch] [xbp-C4h]
  int v81; // [xsp+52Ch] [xbp-B4h]
  unsigned __int64 v82; // [xsp+530h] [xbp-B0h]
  unsigned __int64 v83; // [xsp+538h] [xbp-A8h]
  __int64 v84; // [xsp+540h] [xbp-A0h]
  __int64 v85; // [xsp+548h] [xbp-98h]
  __int64 v86; // [xsp+550h] [xbp-90h]
  char v87; // [xsp+558h] [xbp-88h]
  _BYTE v88[16]; // [xsp+560h] [xbp-80h] BYREF
  void (__fastcall **v89)(Databind::AbstractDatabindReflect *__hidden); // [xsp+570h] [xbp-70h] BYREF
  char v90; // [xsp+578h] [xbp-68h]
  _QWORD *DatabindObjectDef; // [xsp+580h] [xbp-60h]

  DatabindObjectDef = wendelstein::AbstractEmitterData::getDatabindObjectDef();
  v90 = 1;
  v89 = &off_D7C098;
  Databind::AbstractDatabindReflect::reflect(&v89, a1, a2, a3);
  String::String(v88, "emitterDataVersion");
  v6 = (*(*a2 + 48LL))(a2, 1, v88, 0);
  String::~String(v88);
  if ( v6 )
  {
    v20 = wendelstein::MovieClipEmitterData::getDatabindObjectDef();
    v19 = 0;
    v18 = &off_D786C0;
    Databind::AbstractDatabindReflect::reflect(&v18, a1, a2, a3);
    return;
  }
  v27 = 0;
  v26 = 0u;
  wendelstein::MovieClipRenderer::Params::Params(v28);
  v31 = 0u;
  v32 = 1;
  v33 = 0u;
  v34 = 0x3F80000000000000LL;
  v35 = 0u;
  v36 = xmmword_B99EA0;
  v37 = xmmword_B99EB0;
  v38 = 0x3F80000000000000LL;
  v40 = 0;
  v39 = 0;
  v41 = 0;
  v42 = xmmword_B99DD0;
  v44 = 0;
  v43 = 0;
  v45 = 1065353216;
  v46 = 0;
  v47 = 0;
  v48 = xmmword_B99580;
  v49 = xmmword_B99590;
  v50 = 0x3F80000000000000LL;
  v52 = 0;
  v51 = 0;
  v53 = 0;
  v54 = xmmword_B99DD0;
  v55 = 0;
  v56 = 0x3F80000000000000LL;
  v59 = 0;
  v58 = 0;
  v57 = 0;
  v60 = 1065353216;
  v63 = 0x3F80000000000000LL;
  v61 = 0u;
  v62 = 0u;
  v65 = 0;
  v64 = 0;
  v66 = 0;
  v67 = xmmword_B99DD0;
  v69 = 0;
  v68 = 0;
  v70 = 1065353216;
  v72 = 0;
  v71 = 0;
  v73 = 0;
  v74 = xmmword_B99DD0;
  v76 = 0;
  v75 = 0;
  v77 = 1065353216;
  v78 = 0u;
  v79 = 0u;
  v80 = 0u;
  v81 = 0;
  v82 = vdup_n_s32(0x3EAAAAABu).n64_u64[0];
  v83 = vdup_n_s32(0x3F2AAAABu).n64_u64[0];
  v84 = 0;
  v86 = 0;
  v85 = 0;
  v87 = 0;
  v25 = wendelstein::old_versions::MovieClipEmitterDataV0::getDatabindObjectDef();
  v24 = 1;
  v23 = &off_D78AA8;
  Databind::AbstractDatabindReflect::reflect(&v23, &v26, a2, a3);
  __memcpy((a1 + 296), v28, 0x2B1u);
  String::operator=(a1 + 992, v29);
  v7 = v29[2];
  *(a1 + 1016) = v30;
  *(a1 + 1008) = v7;
  LogicArrayList<MovieClipRef>::operator=((a1 + 1024), &v31);
  wendelstein::makeEmitterParamsMigrator(&v26, &v21);
  Databind::Migrator::migrate(&v21, 0, 1, &v32, (a1 + 8));
  v8 = v21;
  if ( !v21 )
    goto LABEL_24;
  v9 = v22;
  if ( v22 == v21 )
  {
    v10 = v21;
    goto LABEL_23;
  }
  do
  {
    v12 = *(v9 - 4);
    if ( v9 - 64 == v12 )
    {
      v13 = *(*v12 + 32LL);
    }
    else
    {
      if ( !v12 )
        goto LABEL_14;
      v13 = *(*v12 + 40LL);
    }
    v13();
LABEL_14:
    v14 = *(v9 - 10);
    if ( v9 - 112 == v14 )
    {
      v15 = *(*v14 + 32LL);
    }
    else
    {
      if ( !v14 )
        goto LABEL_19;
      v15 = *(*v14 + 40LL);
    }
    v15();
LABEL_19:
    v16 = *(v9 - 16);
    v17 = v9 - 160;
    v9 -= 176;
    if ( v17 == v16 )
    {
      v11 = *(*v16 + 32LL);
LABEL_7:
      v11();
      continue;
    }
    if ( v16 )
    {
      v11 = *(*v16 + 40LL);
      goto LABEL_7;
    }
  }
  while ( v8 != v9 );
  v10 = v21;
LABEL_23:
  v22 = v8;
  ___ZdlPv(v10);
LABEL_24:
  wendelstein::old_versions::MovieClipEmitterDataV0::~MovieClipEmitterDataV0(&v26);
}
// B99580: using guessed type __int128 xmmword_B99580;
// B99590: using guessed type __int128 xmmword_B99590;
// B99DD0: using guessed type __int128 xmmword_B99DD0;
// B99EA0: using guessed type __int128 xmmword_B99EA0;
// B99EB0: using guessed type __int128 xmmword_B99EB0;
// D786C0: using guessed type void (__fastcall *off_D786C0)(Databind::AbstractDatabindReflect *__hidden this);
// D78AA8: using guessed type void (__fastcall *off_D78AA8)(Databind::AbstractDatabindReflect *__hidden this);
// D7C098: using guessed type void (__fastcall *off_D7C098)(Databind::AbstractDatabindReflect *__hidden this);

//----- (00000000006DBF08) ----------------------------------------------------
// Alternative name is '_ZN11wendelstein20MovieClipEmitterDataC1Ev'
long double __fastcall wendelstein::MovieClipEmitterData::MovieClipEmitterData(__int64 a1)
{
  long double result; // q0

  *(a1 + 8) = 1;
  *(a1 + 12) = xmmword_B99F80;
  *(a1 + 76) = 0x3F80000000000000LL;
  *(a1 + 44) = xmmword_B99EA0;
  *(a1 + 100) = 0x3EAAAAAB00000000LL;
  *(a1 + 60) = xmmword_B99EB0;
  *(a1 + 124) = 0x3F80000000000000LL;
  *(a1 + 108) = xmmword_B9A170;
  *(a1 + 132) = 1065353216;
  *(a1 + 168) = 1065353216;
  *(a1 + 220) = 0;
  *(a1 + 256) = 0;
  *(a1 + 264) = 0;
  *(a1 + 288) = 0;
  *(a1 + 28) = 0u;
  *(a1 + 84) = 0u;
  *(a1 + 136) = 0u;
  *(a1 + 152) = 0u;
  *(a1 + 172) = 0u;
  *(a1 + 188) = 0u;
  *(a1 + 204) = 0u;
  *(a1 + 268) = -1082130432;
  *(a1 + 272) = 0u;
  *a1 = off_D527F8;
  *(a1 + 224) = xmmword_B99DD0;
  *(a1 + 240) = 0u;
  wendelstein::MovieClipRenderer::Params::Params(a1 + 296);
  *(a1 + 1024) = 0u;
  *&result = 0u;
  return result;
}
// B99DD0: using guessed type __int128 xmmword_B99DD0;
// B99EA0: using guessed type __int128 xmmword_B99EA0;
// B99EB0: using guessed type __int128 xmmword_B99EB0;
// B99F80: using guessed type __int128 xmmword_B99F80;
// B9A170: using guessed type __int128 xmmword_B9A170;
// D527F8: using guessed type void (__fastcall *off_D527F8[2])(wendelstein::MovieClipEmitterData *__hidden this);

//----- (00000000008B6A9C) ----------------------------------------------------
bool __fastcall wendelstein::MovieClipEmitterData::isValid(__int64 a1)
{
  return *(a1 + 1036) > 0;
}

//----- (00000000009B1EDC) ----------------------------------------------------
__int64 __fastcall wendelstein::MovieClipEmitterData::setDatabindObjectFields(_QWORD *a1, unsigned __int64 a2)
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

  v2 = atomic_load(&ZGVZN11wendelstein20MovieClipEmitterData23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields);
  if ( (v2 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein20MovieClipEmitterData23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields) )
  {
    ZZN11wendelstein20MovieClipEmitterData23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields = "emitter";
    v17 = Databind::detail::fnv1a_32("emitter", 7, v16);
    unk_120AEE0 = 0;
    unk_120AED0 = 13;
    unk_120AED8 = 8;
    unk_120AEE8 = 0u;
    unk_120AEF8 = 0u;
    unk_120AEC8 = v17 ^ a2;
    unk_120AF08 = 0;
    unk_120AF10 = wendelstein::Emitter::EmitterParams::getDatabindObjectDef();
    unk_120AF18 = 0u;
    unk_120AF28 = 0u;
    unk_120AF38 = 0u;
    unk_120AF48 = a2;
    unk_120AF50 = "render";
    v19 = Databind::detail::fnv1a_32("render", 6, v18);
    unk_120AF60 = 13;
    unk_120AF70 = 0;
    unk_120AF78 = 0u;
    unk_120AF88 = 0u;
    unk_120AF68 = 296;
    unk_120AF58 = v19 ^ a2;
    unk_120AF98 = 0;
    unk_120AFA0 = wendelstein::MovieClipRenderer::Params::getDatabindObjectDef();
    unk_120AFA8 = 0u;
    unk_120AFB8 = 0u;
    unk_120AFC8 = 0u;
    unk_120AFD8 = a2;
    unk_120AFE0 = "movieclip";
    v21 = Databind::detail::fnv1a_32("movieclip", 9, v20);
    unk_120AFF0 = 10;
    unk_120AFF8 = 1024;
    unk_120B000 = 1;
    str_120AFE8 = v21 ^ a2;
    unk_120B008 = 0u;
    unk_120B018 = 0u;
    unk_120B028 = 0u;
    unk_120B038 = 0u;
    unk_120B048 = 0u;
    unk_120B058 = 0u;
    unk_120B088 = 0;
    unk_120B090 = 0;
    str_120B070 = 0;
    unk_120B078 = 0;
    unk_120B068 = a2;
    unk_120B080 = 0;
    unk_120B098 = 0u;
    unk_120B0A8 = 0u;
    unk_120B0B8 = 0u;
    unk_120B0C8 = 0u;
    xmmword_120B0D8 = 0u;
    unk_120B0E8 = 0u;
    unk_120B0F8 = 0;
    ____cxa_atexit(__cxx_global_array_dtor_10, 0, &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein20MovieClipEmitterData23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields);
  }
  a1[4] = &ZZN11wendelstein20MovieClipEmitterData23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields;
  v4 = atomic_load(&ZGVZN11wendelstein20MovieClipEmitterData23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta);
  if ( (v4 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein20MovieClipEmitterData23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta) )
  {
    ZZN11wendelstein20MovieClipEmitterData23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta = 0;
    unk_120BF88 = 0;
    unk_120BF90 = 0;
    ____cxa_atexit(
      std::string::~string,
      &ZZN11wendelstein20MovieClipEmitterData23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta,
      &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein20MovieClipEmitterData23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta);
  }
  if ( (ZZN11wendelstein20MovieClipEmitterData23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta & 1) != 0 )
    v5 = unk_120BF90;
  else
    v5 = &ZZN11wendelstein20MovieClipEmitterData23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta + 1;
  a1[6] = v5;
  v6 = ___Znwm(0x18u);
  *v6 = "DefaultObjectFactory";
  v7 = ___Znwm(8u);
  *v7 = &off_D79358;
  v6[1] = v7;
  v8 = ___Znwm(0x20u);
  *(v8 + 2) = 0;
  *(v8 + 3) = v7;
  *v8 = &off_D7EBF0;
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
// 9B2028: variable 'v16' is possibly undefined
// 9B2084: variable 'v18' is possibly undefined
// 9B20E4: variable 'v20' is possibly undefined
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// D75D98: using guessed type _UNKNOWN *off_D75D98;
// D79358: using guessed type void (__fastcall *off_D79358)(Databind::IDatabindObjectTypeTraits *__hidden this);
// D7EBF0: using guessed type _UNKNOWN *off_D7EBF0;
// 120AEB0: using guessed type __guard ZGVZN11wendelstein20MovieClipEmitterData23setDatabindObjectFieldsEP14DatabindObjectmE15_databindFields;
// 120B0D8: using guessed type __int128 xmmword_120B0D8;
// 120BF80: using guessed type _QWORD ZZN11wendelstein20MovieClipEmitterData23setDatabindObjectFieldsEP14DatabindObjectmE10objectMeta;

//----- (00000000009CFF40) ----------------------------------------------------
__int64 *wendelstein::MovieClipEmitterData::getDatabindObjectDef()
{
  unsigned __int8 v0; // w8
  unsigned __int8 v1; // w8
  unsigned __int8 v2; // w8
  unsigned __int8 v3; // w8
  unsigned __int8 v4; // w9
  unsigned __int8 v5; // w9
  unsigned __int8 v6; // w9
  unsigned __int8 v7; // w9
  _BYTE *v9; // x8
  wendelstein::AbstractEmitterData *v10; // x0
  __int64 v11; // x8
  unsigned __int64 v12; // x2
  __int64 v13; // x8
  Databind::Databind *v15; // x0
  void (__fastcall ***Instance)(_QWORD, __int64 *); // x0

  v0 = atomic_load(&ZGVZN11wendelstein20MovieClipEmitterData20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein20MovieClipEmitterData20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR) )
  {
    Databind::detail::getClassName(
      &ZZN11wendelstein20MovieClipEmitterData20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR,
      _PRETTY_FUNCTION____ZN11wendelstein20MovieClipEmitterData20getDatabindObjectDefEv_44838203_a45f_46c9_9ec2_b0f70bb8a77f_937);
    ____cxa_atexit(
      std::string::~string,
      &ZZN11wendelstein20MovieClipEmitterData20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR,
      &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein20MovieClipEmitterData20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR);
  }
  v1 = atomic_load(&ZGVZN11wendelstein20MovieClipEmitterData20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME);
  if ( (v1 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein20MovieClipEmitterData20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME) )
  {
    if ( (ZZN11wendelstein20MovieClipEmitterData20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR & 1) != 0 )
      v9 = unk_120C2D0;
    else
      v9 = unk_120C2C1;
    ZZN11wendelstein20MovieClipEmitterData20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME = v9;
    ____cxa_guard_release(&ZGVZN11wendelstein20MovieClipEmitterData20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME);
  }
  v2 = atomic_load(&ZGVZN11wendelstein20MovieClipEmitterData20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF);
  if ( (v2 & 1) == 0 )
  {
    v10 = ____cxa_guard_acquire(&ZGVZN11wendelstein20MovieClipEmitterData20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF);
    if ( v10 )
    {
      ZZN11wendelstein20MovieClipEmitterData20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF = wendelstein::AbstractEmitterData::getDatabindObjectDef(v10);
      ____cxa_guard_release(&ZGVZN11wendelstein20MovieClipEmitterData20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF);
    }
  }
  v3 = atomic_load(&ZGVZN11wendelstein20MovieClipEmitterData20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH);
  if ( (v3 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein20MovieClipEmitterData20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH) )
  {
    v11 = ZZN11wendelstein20MovieClipEmitterData20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF;
    if ( ZZN11wendelstein20MovieClipEmitterData20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF )
      v11 = *(ZZN11wendelstein20MovieClipEmitterData20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF + 8);
    ZZN11wendelstein20MovieClipEmitterData20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH = v11;
    ____cxa_guard_release(&ZGVZN11wendelstein20MovieClipEmitterData20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH);
  }
  v4 = atomic_load(&ZGVZN11wendelstein20MovieClipEmitterData20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH);
  if ( (v4 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein20MovieClipEmitterData20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH) )
  {
    v13 = 0;
    while ( *(ZZN11wendelstein20MovieClipEmitterData20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME + v13++) )
      ;
    ZZN11wendelstein20MovieClipEmitterData20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH = Databind::detail::fnv1a_32(
                                                                                              ZZN11wendelstein20MovieClipEmitterData20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME,
                                                                                              (v13 - 1),
                                                                                              v12);
    ____cxa_guard_release(&ZGVZN11wendelstein20MovieClipEmitterData20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH);
  }
  v5 = atomic_load(&ZGVZN11wendelstein20MovieClipEmitterData20getDatabindObjectDefEvE15_databindObject);
  if ( (v5 & 1) == 0
    && ____cxa_guard_acquire(&ZGVZN11wendelstein20MovieClipEmitterData20getDatabindObjectDefEvE15_databindObject) )
  {
    ZZN11wendelstein20MovieClipEmitterData20getDatabindObjectDefEvE15_databindObject = ZZN11wendelstein20MovieClipEmitterData20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME;
    unk_1211310 = ZZN11wendelstein20MovieClipEmitterData20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH;
    unk_1211338 = &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_934;
    str_1211320 = ZZN11wendelstein20MovieClipEmitterData20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF;
    unk_1211328 = 0;
    dword_1211330 = 0;
    unk_1211340 = 0u;
    unk_1211350 = 0u;
    unk_1211318 = ZZN11wendelstein20MovieClipEmitterData20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH;
    unk_1211360 = 1040;
    ____cxa_atexit(
      DatabindObject::~DatabindObject,
      &ZZN11wendelstein20MovieClipEmitterData20getDatabindObjectDefEvE15_databindObject,
      &_dso_handle_const);
    ____cxa_guard_release(&ZGVZN11wendelstein20MovieClipEmitterData20getDatabindObjectDefEvE15_databindObject);
  }
  v6 = atomic_load(&ZGVZN11wendelstein20MovieClipEmitterData20getDatabindObjectDefEvE10_registrar);
  if ( (v6 & 1) == 0 )
  {
    v15 = ____cxa_guard_acquire(&ZGVZN11wendelstein20MovieClipEmitterData20getDatabindObjectDefEvE10_registrar);
    if ( v15 )
    {
      Instance = Databind::Databind::getInstance(v15);
      (**Instance)(Instance, &ZZN11wendelstein20MovieClipEmitterData20getDatabindObjectDefEvE15_databindObject);
      ____cxa_guard_release(&ZGVZN11wendelstein20MovieClipEmitterData20getDatabindObjectDefEvE10_registrar);
    }
  }
  if ( !ZZN11wendelstein20MovieClipEmitterData20getDatabindObjectDefEvE19_initializingFields )
  {
    ZZN11wendelstein20MovieClipEmitterData20getDatabindObjectDefEvE19_initializingFields = 1;
    v7 = atomic_load(&ZGVZN11wendelstein20MovieClipEmitterData20getDatabindObjectDefEvE7_iField);
    if ( (v7 & 1) == 0 )
    {
      if ( ____cxa_guard_acquire(&ZGVZN11wendelstein20MovieClipEmitterData20getDatabindObjectDefEvE7_iField) )
      {
        ZZN11wendelstein20MovieClipEmitterData20getDatabindObjectDefEvE7_iField = wendelstein::MovieClipEmitterData::setDatabindObjectFields(
                                                                                    &ZZN11wendelstein20MovieClipEmitterData20getDatabindObjectDefEvE15_databindObject,
                                                                                    ZZN11wendelstein20MovieClipEmitterData20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH)
                                                                                & 1;
        ____cxa_guard_release(&ZGVZN11wendelstein20MovieClipEmitterData20getDatabindObjectDefEvE7_iField);
      }
    }
  }
  return &ZZN11wendelstein20MovieClipEmitterData20getDatabindObjectDefEvE15_databindObject;
}
// 9D0118: variable 'v12' is possibly undefined
// 94AF18: using guessed type _QWORD Databind::Databind::getInstance(Databind::Databind *__hidden this);
// 9AC0C0: using guessed type __int64 __fastcall std::string::~string();
// 9B1EDC: using guessed type __int64 __fastcall wendelstein::MovieClipEmitterData::setDatabindObjectFields(_QWORD, _QWORD);
// 9ED7B8: using guessed type void __fastcall DatabindObject::~DatabindObject(DatabindObject *__hidden this);
// A1D48C: using guessed type _QWORD wendelstein::AbstractEmitterData::getDatabindObjectDef(wendelstein::AbstractEmitterData *__hidden this);
// A56E88: using guessed type _QWORD Databind::detail::fnv1a_32(Databind::detail *__hidden this, const char *, unsigned __int64);
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 120AE18: using guessed type char ZGVZN11wendelstein20MovieClipEmitterData20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR;
// 120B108: using guessed type char ZGVZN11wendelstein20MovieClipEmitterData20getDatabindObjectDefEvE15_databindObject;
// 120C2C0: using guessed type char ZZN11wendelstein20MovieClipEmitterData20getDatabindObjectDefEvE24_DATABIND_CLASS_NAME_STR;
// 120C2C1: using guessed type _BYTE[15];
// 120C2D0: using guessed type __int64 qword_120C2D0;
// 120C3C8: using guessed type char ZGVZN11wendelstein20MovieClipEmitterData20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH;
// 120CB98: using guessed type char ZZN11wendelstein20MovieClipEmitterData20getDatabindObjectDefEvE19_initializingFields;
// 120CC50: using guessed type __int64 ZZN11wendelstein20MovieClipEmitterData20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF;
// 120D1B0: using guessed type __int64 ZZN11wendelstein20MovieClipEmitterData20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME;
// 120D270: using guessed type __int64 ZZN11wendelstein20MovieClipEmitterData20getDatabindObjectDefEvE20_DATABIND_CLASS_HASH;
// 120D628: using guessed type char ZGVZN11wendelstein20MovieClipEmitterData20getDatabindObjectDefEvE20_DATABIND_CLASS_NAME;
// 120DFF8: using guessed type __int128 xmmword_120DFF8;
// 120E378: using guessed type char ZGVZN11wendelstein20MovieClipEmitterData20getDatabindObjectDefEvE10_registrar;
// 120E3D0: using guessed type __int64 ZZN11wendelstein20MovieClipEmitterData20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH;
// 12106C9: using guessed type char ZZN11wendelstein20MovieClipEmitterData20getDatabindObjectDefEvE7_iField;
// 1211308: using guessed type __int64 ZZN11wendelstein20MovieClipEmitterData20getDatabindObjectDefEvE15_databindObject;
// 1211310: using guessed type __int64;
// 1211318: using guessed type __int64 qword_1211318;
// 1211320: using guessed type __int64 qword_1211320;
// 1211328: using guessed type __int64 qword_1211328;
// 1211330: using guessed type int dword_1211330;
// 1211338: using guessed type __int64 qword_1211338;
// 1211340: using guessed type __int128 xmmword_1211340;
// 1211350: using guessed type __int128 xmmword_1211350;
// 1211360: using guessed type int dword_1211360;
// 1211378: using guessed type int ZGVZN11wendelstein20MovieClipEmitterData20getDatabindObjectDefEvE7_iField;
// 12113D8: using guessed type char ZGVZN11wendelstein20MovieClipEmitterData20getDatabindObjectDefEvE24_DATABIND_BASECLASS_HASH;
// 1211548: using guessed type char ZGVZN11wendelstein20MovieClipEmitterData20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF;

//
// Group: scglTF
// Total functions: 6
//

//----- (00000000005516BC) ----------------------------------------------------
float __usercall scglTF::matrixFromNode@<S0>(__int64 a1@<X0>, float32x2_t *a2@<X8>)
{
  int v2; // w10
  int v4; // w10
  float32x2_t v6[8]; // [xsp+0h] [xbp-70h] BYREF
  __int64 v7; // [xsp+40h] [xbp-30h] BYREF
  int v8; // [xsp+48h] [xbp-28h]
  __int64 v9; // [xsp+50h] [xbp-20h] BYREF
  int v10; // [xsp+58h] [xbp-18h]

  v2 = *(a1 + 124);
  v7 = *(a1 + 116);
  v8 = v2;
  v4 = *(a1 + 136);
  v9 = *(a1 + 128);
  v10 = v4;
  xMatrix44::createRotation(v6, *(a1 + 100), *(a1 + 104), *(a1 + 108), *(a1 + 112));
  return xMatrix44::createTRS(&v9, v6, &v7, a2);
}

//----- (00000000006F4908) ----------------------------------------------------
void __usercall scglTF::load(char *a1@<X0>, __int64 a2@<X1>, __int64 a3@<X8>)
{
  bool v6; // w22
  size_t v7; // x0
  size_t v8; // x22
  char *v9; // x23
  size_t v10; // x0
  size_t v11; // x22
  char *v12; // x23
  unsigned __int64 v13; // x24
  void *v14; // x0
  unsigned __int64 v15; // x24
  size_t v16; // x0
  size_t v17; // x22
  char *v18; // x23
  unsigned __int64 v19; // x24
  char *v20; // x23
  unsigned __int64 v21; // x22
  char *v23; // x1
  const char *v24[2]; // [xsp+0h] [xbp-6C0h] BYREF
  __int64 v25; // [xsp+10h] [xbp-6B0h] BYREF
  int v26; // [xsp+18h] [xbp-6A8h]
  __int64 v27; // [xsp+20h] [xbp-6A0h] BYREF
  size_t v28; // [xsp+28h] [xbp-698h]
  void *v29; // [xsp+30h] [xbp-690h]
  _BYTE v30[496]; // [xsp+38h] [xbp-688h] BYREF
  __int64 v31; // [xsp+228h] [xbp-498h] BYREF
  int v32; // [xsp+230h] [xbp-490h]
  __int64 v33; // [xsp+238h] [xbp-488h] BYREF
  size_t v34; // [xsp+240h] [xbp-480h]
  char *v35; // [xsp+248h] [xbp-478h]
  _BYTE v36[496]; // [xsp+250h] [xbp-470h] BYREF
  _BYTE v37[16]; // [xsp+440h] [xbp-280h] BYREF
  _OWORD v38[4]; // [xsp+450h] [xbp-270h] BYREF
  __int128 v39; // [xsp+490h] [xbp-230h]
  __int128 v40; // [xsp+4A0h] [xbp-220h]
  char v41; // [xsp+4B0h] [xbp-210h]
  __int128 v42; // [xsp+4B8h] [xbp-208h]
  __int128 v43; // [xsp+4C8h] [xbp-1F8h]
  __int128 v44; // [xsp+4D8h] [xbp-1E8h]
  __int128 v45; // [xsp+4E8h] [xbp-1D8h]
  __int128 v46; // [xsp+4F8h] [xbp-1C8h]
  __int128 v47; // [xsp+508h] [xbp-1B8h]
  __int128 v48; // [xsp+518h] [xbp-1A8h]
  __int128 v49; // [xsp+528h] [xbp-198h]
  __int128 v50; // [xsp+538h] [xbp-188h]
  __int128 v51; // [xsp+548h] [xbp-178h]
  __int128 v52; // [xsp+558h] [xbp-168h]
  __int128 v53; // [xsp+568h] [xbp-158h]
  __int128 v54; // [xsp+578h] [xbp-148h]
  __int128 v55; // [xsp+588h] [xbp-138h]
  __int128 v56; // [xsp+598h] [xbp-128h]
  __int128 v57; // [xsp+5A8h] [xbp-118h]
  __int128 v58; // [xsp+5B8h] [xbp-108h]
  __int128 v59; // [xsp+5C8h] [xbp-F8h]
  __int128 v60; // [xsp+5D8h] [xbp-E8h]
  __int128 v61; // [xsp+5E8h] [xbp-D8h]
  int v62; // [xsp+5F8h] [xbp-C8h]
  __int128 v63; // [xsp+600h] [xbp-C0h]
  __int128 v64; // [xsp+610h] [xbp-B0h]
  __int128 v65; // [xsp+620h] [xbp-A0h]
  char v66; // [xsp+630h] [xbp-90h]
  __int64 v67; // [xsp+638h] [xbp-88h]
  _BYTE v68[16]; // [xsp+640h] [xbp-80h] BYREF
  size_t v69[2]; // [xsp+650h] [xbp-70h] BYREF
  char *v70; // [xsp+660h] [xbp-60h]
  __int64 v71; // [xsp+668h] [xbp-58h] BYREF
  size_t v72; // [xsp+670h] [xbp-50h]
  char *v73; // [xsp+678h] [xbp-48h]

  String::String(v68, a1);
  SCWFile::setName(a2, v68);
  String::~String(v68);
  v39 = 0u;
  BYTE8(v39) = 6;
  v40 = 0u;
  *(&v39 + 11) = str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13251[2];
  memset(v38, 0, sizeof(v38));
  *(&v39 + 9) = *"2.0";
  v41 = 0;
  v52 = 0u;
  v53 = 0u;
  v54 = 0u;
  v55 = 0u;
  v56 = 0u;
  v57 = 0u;
  v58 = 0u;
  v59 = 0u;
  v60 = 0u;
  v61 = 0u;
  v42 = 0u;
  v43 = 0u;
  v44 = 0u;
  v45 = 0u;
  v46 = 0u;
  v47 = 0u;
  v48 = 0u;
  v49 = 0u;
  v50 = 0u;
  v51 = 0u;
  v62 = -1;
  v67 = 0;
  v63 = 0u;
  v65 = 0u;
  v64 = 0u;
  v66 = 0;
  String::String(v37, a1);
  v6 = String::endsWith(v37, "glb");
  String::~String(v37);
  if ( v6 )
  {
    v35 = 0;
    v34 = 0;
    v33 = 0;
    v7 = __strlen(a1);
    if ( v7 >= 0xFFFFFFFFFFFFFFF0LL )
      goto LABEL_47;
    v8 = v7;
    if ( v7 >= 0x17 )
    {
      v13 = (v7 + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v9 = ___Znwm(v13);
      v33 = v13 | 1;
      v35 = v9;
      v34 = v8;
    }
    else
    {
      v9 = &v33 + 1;
      LOBYTE(v33) = 2 * v7;
      if ( !v7 )
        goto LABEL_12;
    }
    __memcpy(v9, a1, v8);
LABEL_12:
    v32 = 0x2000000;
    v9[v8] = 0;
    v31 = 0x200000000000008LL;
    fx::gltf::LoadFromBinary(&v33, &v31, v36);
    fx::gltf::Document::operator=(v38, v36);
    fx::gltf::Document::~Document(v36);
    if ( (v33 & 1) == 0 )
      goto LABEL_19;
    v14 = v35;
    goto LABEL_18;
  }
  v28 = 0;
  v29 = 0;
  v27 = 0;
  v10 = __strlen(a1);
  if ( v10 >= 0xFFFFFFFFFFFFFFF0LL )
    goto LABEL_47;
  v11 = v10;
  if ( v10 >= 0x17 )
  {
    v15 = (v10 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v12 = ___Znwm(v15);
    v27 = v15 | 1;
    v28 = v11;
    v29 = v12;
  }
  else
  {
    v12 = &v27 + 1;
    LOBYTE(v27) = 2 * v10;
    if ( !v10 )
      goto LABEL_16;
  }
  __memcpy(v12, a1, v11);
LABEL_16:
  v26 = 0x2000000;
  v12[v11] = 0;
  v25 = 0x200000000000008LL;
  fx::gltf::LoadFromText(&v27, &v25, v30);
  fx::gltf::Document::operator=(v38, v30);
  fx::gltf::Document::~Document(v30);
  if ( (v27 & 1) == 0 )
    goto LABEL_19;
  v14 = v29;
LABEL_18:
  ___ZdlPv(v14);
LABEL_19:
  if ( *(&v57 + 1) == v58 )
  {
    *a3 = 0;
    String::format((a3 + 8), "File not found (or corrupt): %s", v24[0]);
    goto LABEL_46;
  }
  v72 = 0;
  v73 = 0;
  v71 = 0;
  v16 = __strlen(a1);
  if ( v16 >= 0xFFFFFFFFFFFFFFF0LL )
LABEL_47:
    __abort();
  v17 = v16;
  if ( v16 >= 0x17 )
  {
    v19 = (v16 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v18 = ___Znwm(v19);
    v71 = v19 | 1;
    v72 = v17;
    v73 = v18;
    goto LABEL_26;
  }
  v18 = &v71 + 1;
  LOBYTE(v71) = 2 * v16;
  if ( v16 )
LABEL_26:
    __memcpy(v18, a1, v17);
  v18[v17] = 0;
  if ( (v71 & 1) != 0 )
    v20 = v73;
  else
    v20 = &v71 + 1;
  if ( (v71 & 1) != 0 )
    v21 = v72;
  else
    v21 = v71 >> 1;
  do
  {
    if ( !v21 )
      goto LABEL_42;
  }
  while ( !__memchr("\\/", v20[--v21], 2u) );
  if ( v21 == -1 )
  {
LABEL_42:
    String::String(v24, "sc3d/");
    goto LABEL_43;
  }
  std::string::basic_string(v69, &v71, 0, v21 + 1);
  if ( (v69[0] & 1) != 0 )
    v23 = v70;
  else
    v23 = v69 + 1;
  String::String(v24, v23);
  if ( (v69[0] & 1) != 0 )
  {
    ___ZdlPv(v70);
    if ( (v71 & 1) == 0 )
      goto LABEL_45;
    goto LABEL_44;
  }
LABEL_43:
  if ( (v71 & 1) == 0 )
    goto LABEL_45;
LABEL_44:
  ___ZdlPv(v73);
LABEL_45:
  scglTF::`anonymous namespace'::convertGLTF(a2, v38, v24);
  *a3 = 1;
  String::String(a3 + 8, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13256);
  String::~String(v24);
LABEL_46:
  fx::gltf::Document::~Document(v38);
}

//----- (000000000074CC2C) ----------------------------------------------------
__int64 __fastcall scglTF::isDracoCompressed(__int64 a1)
{
  int v1; // w8
  __int64 v3; // x19
  unsigned __int8 *v4; // x21
  __int64 v5; // x0
  __int64 v6; // x9
  unsigned __int8 *v7; // x22
  int v8; // w10
  int v9; // w8
  __int64 v10; // x0
  __int64 v11; // x8
  __int64 v13; // x9
  int v14; // w10
  __int64 v15; // x11
  __int64 v16; // x10
  __int64 v17; // x12
  int v18; // w13
  bool v19; // zf
  int v20; // w8

  v1 = *(a1 + 80);
  if ( v1 != 1 )
  {
    if ( v1 == 2 )
    {
      v3 = 0;
      v4 = *(*(a1 + 88) + 8LL);
      goto LABEL_10;
    }
    v3 = 0;
    v6 = 1;
LABEL_5:
    if ( v1 == 1 )
    {
      if ( v3 != *(a1 + 88) + 8LL )
      {
        v4 = 0;
        v7 = (v3 + 56);
        v8 = 1;
        goto LABEL_12;
      }
    }
    else if ( v6 != 1 )
    {
      goto LABEL_32;
    }
    return 0;
  }
  v5 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<char [11]>(
         *(a1 + 88),
         "extensions");
  v1 = *(a1 + 80);
  v3 = v5;
  v6 = 0x8000000000000000LL;
  if ( v1 != 2 )
    goto LABEL_5;
  v4 = 0;
LABEL_10:
  if ( *(*(a1 + 88) + 8LL) == v4 )
    return 0;
  v8 = 2;
  v7 = v4;
LABEL_12:
  v9 = *v7;
  if ( v9 == 1 )
  {
    v10 = std::__tree<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::__map_value_compare<std::string,std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>,std::less<void>,true>,std::allocator<std::__value_type<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>>>>::find<char [27]>(
            *(v7 + 1),
            "KHR_draco_mesh_compression");
    v8 = *(a1 + 80);
    v11 = 0;
  }
  else
  {
    if ( v9 != 2 )
    {
      v10 = 0;
      v11 = 0;
      v13 = 1;
      if ( v8 == 2 )
        goto LABEL_22;
      goto LABEL_19;
    }
    v10 = 0;
    v11 = *(*(v7 + 1) + 8LL);
  }
  v13 = 0x8000000000000000LL;
  if ( v8 == 2 )
    goto LABEL_22;
LABEL_19:
  if ( v8 != 1 )
    goto LABEL_32;
  v4 = (v3 + 56);
LABEL_22:
  v14 = *v4;
  if ( v14 == 2 )
  {
    v16 = 0;
    v15 = *(*(v4 + 1) + 8LL);
  }
  else
  {
    if ( v14 != 1 )
    {
      v16 = 0;
      v15 = 0;
      v17 = 1;
      if ( v7 == v4 )
        goto LABEL_27;
LABEL_32:
      __abort();
    }
    v15 = 0;
    v16 = *(v4 + 1) + 8LL;
  }
  v17 = 0x8000000000000000LL;
  if ( v7 != v4 )
    goto LABEL_32;
LABEL_27:
  v18 = *v7;
  if ( v18 == 2 )
  {
    v19 = v11 == v15;
  }
  else if ( v18 == 1 )
  {
    v19 = v10 == v16;
  }
  else
  {
    v19 = v13 == v17;
  }
  v20 = v19;
  return v20 ^ 1u;
}

//----- (00000000007C396C) ----------------------------------------------------
__int64 __fastcall scglTF::pack(float a1, float a2, float a3, float a4)
{
  return ((a2 * 255.0) << 8) | ((a1 * 255.0) << 16) | (a3 * 255.0) | ((a4 * 255.0) << 24);
}

//----- (00000000008CA3CC) ----------------------------------------------------
__int64 scglTF::loadDracoPrimitive()
{
  __int64 *v0; // x19
  __int64 v1; // x0
  unsigned __int8 v2; // w20
  std::locale v4; // [xsp+8h] [xbp-18h] BYREF

  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v0 = std::__put_character_sequence<char,std::char_traits<char>>(
         std::cerr,
         "SC_GLTF_ENABLE_DRACO not defined - titan not built with draco support",
         69);
  ___ZNKSt6__ndk18ios_base6getlocEv(&v4, (v0 + *(*v0 - 24)));
  v1 = ___ZNKSt6__ndk16locale9use_facetERNS0_2idE(&v4, &std::ctype<char>::id);
  v2 = (*(*v1 + 56LL))(v1, 10);
  ___ZNSt6__ndk16localeD1Ev(&v4);
  std::ostream::put(v0, v2);
  std::ostream::flush(v0);
  return 0;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// 1212480: using guessed type _OWORD std::cerr[9];
// 1215888: using guessed type std::locale::id std::ctype<char>::id;

//----- (000000000092A718) ----------------------------------------------------
__int64 __fastcall scglTF::loadSkin(_QWORD *a1)
{
  __int64 v1; // x20
  __int64 v2; // x1
  __int64 v4; // x21
  __int64 v5; // x8
  __int64 v6; // x23
  _QWORD *v7; // x23
  __int64 v8; // t1
  __int64 v9; // x8
  __int64 *v10; // x24
  unsigned __int64 v11; // x25
  __int64 v12; // x8
  __int64 v13; // x20
  __int64 v14; // x21
  __int64 v15; // x8
  _BYTE *v16; // x9
  char *v17; // x1
  __int128 *v18; // x8
  __int128 v19; // q1
  __int128 v20; // q2
  __int128 v21; // q3
  __int64 v22; // x28
  int v23; // w27
  int v24; // w20
  __int64 v25; // x0
  unsigned __int64 v26; // x0
  __int64 *v27; // x8
  __int64 v28; // x9
  unsigned __int64 v29; // x22
  __int64 v30; // x11
  int v31; // w9
  _QWORD *v32; // x10
  __int64 v33; // x9
  bool v34; // cc
  __int64 v35; // x10
  _OWORD *v36; // x14
  __int64 *v37; // x13
  __int128 *v38; // x8
  __int64 v39; // x15
  __int128 v40; // q0
  __int128 v41; // q1
  __int64 v42; // t1
  __int64 v44[4]; // [xsp+40h] [xbp-70h] BYREF

  v1 = *(a1[2] + 32LL);
  if ( (v1 & 0x80000000) != 0 )
    return 0;
  v2 = a1[1];
  v4 = *(v2 + 376);
  v5 = *(v4 + 72 * v1);
  if ( (v5 & 0x80000000) == 0 )
  {
    scglTF::BufferPtr::BufferPtr(v44, v2, (*(v2 + 112) + 192 * v5));
    v6 = v4 + 72 * v1;
    v8 = *(v6 + 40);
    v7 = (v6 + 40);
    v10 = v7 - 1;
    v9 = *(v7 - 1);
    if ( v8 != v9 )
    {
      v11 = 0;
      while ( 1 )
      {
        v13 = *(v9 + 4 * v11);
        v14 = ___Znwm(0x50u);
        String::String(v14);
        xMatrix44::xMatrix44((v14 + 16));
        String::operator=(v14, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13520);
        *(v14 + 48) = xmmword_BA4ED4;
        *(v14 + 64) = xmmword_BA4EE4;
        *(v14 + 16) = ZN9xMatrix448identityE;
        *(v14 + 32) = xmmword_BA4EC4;
        v15 = *(a1[1] + 304LL);
        v16 = (v15 + 208 * v13);
        if ( (*v16 & 1) != 0 )
          v17 = *(v15 + 208 * v13 + 16);
        else
          v17 = v16 + 1;
        String::operator=(v14, v17);
        v18 = (v44[0] + (v11 << 6));
        v19 = v18[3];
        v20 = *v18;
        v21 = v18[1];
        *(v14 + 48) = v18[2];
        *(v14 + 64) = v19;
        *(v14 + 16) = v20;
        *(v14 + 32) = v21;
        v22 = a1[4];
        v23 = *(v22 + 140);
        if ( v23 != *(v22 + 136) )
          goto LABEL_6;
        v24 = 2 * v23 ? 2 * v23 : 5;
        if ( v23 >= v24 )
          goto LABEL_6;
        v25 = v24 >> 61 ? -1LL : 8LL * v24;
        v26 = ___Znam(v25);
        v27 = *(v22 + 128);
        v28 = (v23 - 1);
        v29 = v26;
        if ( v23 >= 1 )
          break;
LABEL_28:
        if ( v27 )
        {
          ___ZdaPv(v27);
          v23 = *(v22 + 140);
        }
        *(v22 + 128) = v29;
        *(v22 + 136) = v24;
LABEL_6:
        v12 = *(v22 + 128);
        *(v22 + 140) = v23 + 1;
        v11 = (v11 + 1);
        *(v12 + 8LL * v23) = v14;
        v9 = *v10;
        if ( v11 >= (*v7 - *v10) >> 2 )
          return 1;
      }
      v30 = v28 + 1;
      if ( (v28 + 1) >= 4 )
      {
        v33 = v28;
        if ( v26 >= &v27[v33 + 1] || (v34 = v26 + v33 * 8 + 8 > v27, v31 = v23, v32 = v26, !v34) )
        {
          v35 = v30 & 0x1FFFFFFFCLL;
          v36 = (v26 + 16);
          v31 = v23 - (v30 & 0xFFFFFFFC);
          v37 = &v27[v35];
          v32 = (v26 + v35 * 8);
          v38 = (v27 + 2);
          v39 = v30 & 0x1FFFFFFFCLL;
          do
          {
            v40 = *(v38 - 1);
            v41 = *v38;
            v39 -= 4;
            v38 += 2;
            *(v36 - 1) = v40;
            *v36 = v41;
            v36 += 2;
          }
          while ( v39 );
          v27 = v37;
          if ( v30 == (v30 & 0x1FFFFFFFCLL) )
            goto LABEL_27;
        }
      }
      else
      {
        v31 = v23;
        v32 = v26;
      }
      do
      {
        v42 = *v27++;
        --v31;
        *v32++ = v42;
      }
      while ( v31 > 0 );
LABEL_27:
      v27 = *(v22 + 128);
      goto LABEL_28;
    }
  }
  return 1;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 1C2580: using guessed type xMatrix44 *xMatrix44::xMatrix44(xMatrix44 *__hidden this);
// BA4EB4: using guessed type __int128 ZN9xMatrix448identityE;
// BA4EC4: using guessed type __int128 xmmword_BA4EC4;
// BA4ED4: using guessed type __int128 xmmword_BA4ED4;
// BA4EE4: using guessed type __int128 xmmword_BA4EE4;

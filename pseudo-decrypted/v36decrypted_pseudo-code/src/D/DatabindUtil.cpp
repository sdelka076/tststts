//
// Group: DatabindUtil
// Total functions: 10
//

//----- (0000000000191884) ----------------------------------------------------
__int64 __fastcall Databind::Util::getNumBitmaskBits(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // x8
  unsigned __int64 v3; // x9
  __int64 v4; // x24
  __int64 v7; // x1
  unsigned __int64 v8; // x8
  char v9; // w0
  unsigned __int64 v10; // x8
  char v11; // w21
  __int64 v12; // x1
  unsigned __int64 v13; // x8
  char *v14; // x8
  char *v15; // x22
  char *v16; // x26
  unsigned __int64 v17; // x25
  char v18; // w8
  char *v19; // x0
  char *v20; // x9
  unsigned int ArraySize; // w21
  unsigned __int64 v22; // x21
  __int128 *v23; // x11
  _OWORD *v24; // x12
  unsigned __int64 v25; // x13
  __int128 v26; // q0
  __int128 v27; // q1
  char v28; // t1
  char *v29; // x22
  unsigned __int64 v30; // x8
  __int64 v31; // x1
  unsigned __int64 v32; // x8
  char v33; // w0
  unsigned __int64 v34; // x8
  char v35; // w22
  __int64 v36; // x1
  unsigned __int64 v37; // x8
  __int64 v38; // x21
  __int64 v39; // x0
  __int64 v40; // x0
  char *v41; // x8
  __int64 v42; // x20
  char *v43; // x22
  char *v44; // x24
  unsigned __int64 v45; // x23
  char v46; // w8
  char *v47; // x0
  char *v48; // x9
  char *v49; // x9
  unsigned __int64 v50; // x21
  __int128 *v51; // x11
  _OWORD *v52; // x12
  unsigned __int64 v53; // x13
  __int128 v54; // q0
  __int128 v55; // q1
  char v56; // t1
  char *v57; // x21
  size_t v58; // x0
  unsigned __int64 v59; // x2
  unsigned int v60; // w0
  __int64 v61; // x21
  __int64 v62; // x8
  __int64 v64; // [xsp+0h] [xbp-1D0h] BYREF
  signed __int64 v65; // [xsp+8h] [xbp-1C8h]
  void *v66; // [xsp+10h] [xbp-1C0h]
  __int64 v67; // [xsp+18h] [xbp-1B8h] BYREF
  signed __int64 v68; // [xsp+20h] [xbp-1B0h]
  char *v69; // [xsp+28h] [xbp-1A8h]
  void *v70[2]; // [xsp+30h] [xbp-1A0h] BYREF
  _BYTE v71[32]; // [xsp+40h] [xbp-190h] BYREF
  __int64 v72; // [xsp+60h] [xbp-170h]
  __int64 v73; // [xsp+68h] [xbp-168h]
  char v74; // [xsp+70h] [xbp-160h]
  __int64 v75; // [xsp+78h] [xbp-158h]
  __int64 v76; // [xsp+80h] [xbp-150h]
  char v77; // [xsp+88h] [xbp-148h]
  char v78; // [xsp+90h] [xbp-140h]
  __int64 v79; // [xsp+98h] [xbp-138h]
  void *v80[2]; // [xsp+A0h] [xbp-130h] BYREF
  _BYTE v81[25]; // [xsp+B0h] [xbp-120h] BYREF
  __int64 v82; // [xsp+D0h] [xbp-100h]
  __int64 v83; // [xsp+D8h] [xbp-F8h]
  char v84; // [xsp+E0h] [xbp-F0h]
  __int64 v85; // [xsp+E8h] [xbp-E8h]
  __int64 v86; // [xsp+F0h] [xbp-E0h]
  char v87; // [xsp+F8h] [xbp-D8h]
  char v88; // [xsp+100h] [xbp-D0h]
  __int64 v89; // [xsp+108h] [xbp-C8h]
  _OWORD v90[3]; // [xsp+110h] [xbp-C0h] BYREF
  __int64 v91; // [xsp+140h] [xbp-90h]
  __int64 v92; // [xsp+148h] [xbp-88h]
  char v93; // [xsp+150h] [xbp-80h]
  __int64 v94; // [xsp+158h] [xbp-78h]
  __int64 v95; // [xsp+160h] [xbp-70h]
  char v96; // [xsp+168h] [xbp-68h]
  char v97; // [xsp+170h] [xbp-60h]
  __int64 v98; // [xsp+178h] [xbp-58h]

  v72 = 0;
  v73 = 0;
  v74 = 0;
  v75 = 0;
  v76 = 0;
  v77 = 0;
  v78 = 0;
  v79 = 0;
  v82 = 0;
  v83 = 0;
  v84 = 0;
  v85 = 0;
  v86 = 0;
  v87 = 0;
  v88 = 0;
  v89 = 0;
  *v70 = 0u;
  memset(v71, 0, 25);
  *v80 = 0u;
  memset(v81, 0, sizeof(v81));
  v2 = *(a2 + 56);
  v3 = *(a2 + 64);
  v4 = a2 + 57;
  if ( (v2 & 1) != 0 )
    v7 = *(a2 + 72);
  else
    v7 = a2 + 57;
  if ( (v2 & 1) != 0 )
    v8 = v3;
  else
    v8 = v2 >> 1;
  v9 = std::basic_regex<char,std::regex_traits<char>>::__search<std::allocator<std::sub_match<char const*>>>(
         &Databind::Util::bitmask_r,
         v7,
         v7 + v8,
         v80,
         0);
  v10 = *(a2 + 56);
  v11 = v9;
  if ( (v10 & 1) != 0 )
    v12 = *(a2 + 72);
  else
    v12 = v4;
  if ( (v10 & 1) != 0 )
    v13 = *(a2 + 64);
  else
    v13 = v10 >> 1;
  std::match_results<std::__wrap_iter<char const*>>::__assign<char const*,std::allocator<std::sub_match<char const*>>>(
    v70,
    v12,
    v12 + v13,
    v80,
    0);
  if ( v80[0] )
  {
    v80[1] = v80[0];
    ___ZdlPv(v80[0]);
  }
  if ( (v11 & 1) == 0 )
  {
    ArraySize = 0;
    goto LABEL_40;
  }
  if ( 0xAAAAAAAAAAAAAAABLL * ((v70[1] - v70[0]) >> 3) <= 1 )
    v14 = &v71[8];
  else
    v14 = v70[0] + 24;
  if ( !v14[16] )
  {
    v68 = 0;
    v69 = 0;
    v67 = 0;
    goto LABEL_38;
  }
  v16 = *v14;
  v15 = *(v14 + 1);
  v68 = 0;
  v69 = 0;
  v67 = 0;
  v17 = v15 - v16;
  if ( (v15 - v16) >= 0xFFFFFFFFFFFFFFF0LL )
    goto LABEL_90;
  if ( v17 <= 0x16 )
  {
    v18 = 2 * v17;
    LOBYTE(v67) = 2 * v17;
    v19 = &v67 + 1;
    if ( v16 != v15 )
      goto LABEL_23;
    goto LABEL_28;
  }
  v22 = (v17 + 16) & 0xFFFFFFFFFFFFFFF0LL;
  v19 = ___Znwm(v22);
  v18 = v22 | 1;
  v67 = v22 | 1;
  v68 = v15 - v16;
  v69 = v19;
  if ( v16 == v15 )
  {
LABEL_28:
    *v19 = 0;
    if ( (v18 & 1) != 0 )
      goto LABEL_39;
LABEL_38:
    ArraySize = __atoi(&v67 + 1);
    goto LABEL_40;
  }
LABEL_23:
  if ( v17 < 0x20 )
  {
    v20 = v19;
    goto LABEL_36;
  }
  if ( v19 < v15 && &v19[v17] > v16 )
  {
    v20 = v19;
    do
    {
LABEL_36:
      v28 = *v16++;
      *v20++ = v28;
    }
    while ( v15 != v16 );
    goto LABEL_37;
  }
  v23 = (v16 + 16);
  v20 = &v19[v17 & 0xFFFFFFFFFFFFFFE0LL];
  v16 += v17 & 0xFFFFFFFFFFFFFFE0LL;
  v24 = v19 + 16;
  v25 = v17 & 0xFFFFFFFFFFFFFFE0LL;
  do
  {
    v26 = *(v23 - 1);
    v27 = *v23;
    v25 -= 32LL;
    v23 += 2;
    *(v24 - 1) = v26;
    *v24 = v27;
    v24 += 2;
  }
  while ( v25 );
  if ( (v17 & 0xFFFFFFFFFFFFFFE0LL) != v17 )
    goto LABEL_36;
LABEL_37:
  *v20 = 0;
  if ( (v18 & 1) == 0 )
    goto LABEL_38;
LABEL_39:
  v29 = v69;
  ArraySize = __atoi(v69);
  ___ZdlPv(v29);
LABEL_40:
  v91 = 0;
  v92 = 0;
  v93 = 0;
  v94 = 0;
  v95 = 0;
  v96 = 0;
  v97 = 0;
  v98 = 0;
  memset(v90, 0, 41);
  v30 = *(a2 + 56);
  if ( (v30 & 1) != 0 )
    v31 = *(a2 + 72);
  else
    v31 = v4;
  if ( (v30 & 1) != 0 )
    v32 = *(a2 + 64);
  else
    v32 = v30 >> 1;
  v33 = std::basic_regex<char,std::regex_traits<char>>::__search<std::allocator<std::sub_match<char const*>>>(
          &Databind::Util::parentfield_r,
          v31,
          v31 + v32,
          v90,
          0);
  v34 = *(a2 + 56);
  v35 = v33;
  if ( (v34 & 1) != 0 )
    v36 = *(a2 + 72);
  else
    v36 = v4;
  if ( (v34 & 1) != 0 )
    v37 = *(a2 + 64);
  else
    v37 = v34 >> 1;
  std::match_results<std::__wrap_iter<char const*>>::__assign<char const*,std::allocator<std::sub_match<char const*>>>(
    v70,
    v36,
    v36 + v37,
    v90,
    0);
  if ( *&v90[0] )
  {
    *(&v90[0] + 1) = *&v90[0];
    ___ZdlPv(*&v90[0]);
  }
  if ( (v35 & 1) == 0 )
    goto LABEL_87;
  v38 = `anonymous namespace'::s_pInstance;
  if ( !`anonymous namespace'::s_pInstance )
  {
    v39 = ___Znwm(0xB0u);
    *v39 = off_D51800;
    *(v39 + 16) = 0;
    *(v39 + 8) = v39 + 16;
    *(v39 + 24) = 0;
    *(v39 + 88) = 0;
    *(v39 + 80) = v39 + 88;
    *(v39 + 96) = 0;
    *(v39 + 104) = 0;
    *(v39 + 32) = 0u;
    *(v39 + 48) = 0u;
    *(v39 + 64) = 0u;
    *(v39 + 112) = 0;
    *(v39 + 120) = 0;
    *(v39 + 144) = 0;
    *(v39 + 152) = 0;
    *(v39 + 136) = 0;
    v38 = v39;
    *(v39 + 160) = 0;
    *(v39 + 168) = 0;
    *(v39 + 128) = v39 + 136;
    Databind::Databind::addLogListener(v39, `anonymous namespace'::consoleLogger);
    `anonymous namespace'::s_pInstance = v38;
  }
  v40 = (*(*v38 + 56LL))(v38, *(a2 + 136));
  if ( 0xAAAAAAAAAAAAAAABLL * ((v70[1] - v70[0]) >> 3) <= 1 )
    v41 = &v71[8];
  else
    v41 = v70[0] + 24;
  v42 = v40;
  if ( v41[16] )
  {
    v44 = *v41;
    v43 = *(v41 + 1);
    v65 = 0;
    v66 = 0;
    v64 = 0;
    v45 = v43 - v44;
    if ( (v43 - v44) < 0xFFFFFFFFFFFFFFF0LL )
    {
      if ( v45 > 0x16 )
      {
        v50 = (v45 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v47 = ___Znwm(v50);
        v46 = v50 | 1;
        v64 = v50 | 1;
        v65 = v43 - v44;
        v66 = v47;
        if ( v44 != v43 )
          goto LABEL_64;
      }
      else
      {
        v46 = 2 * v45;
        LOBYTE(v64) = 2 * v45;
        v47 = &v64 + 1;
        if ( v44 != v43 )
        {
LABEL_64:
          if ( v45 >= 0x20 )
          {
            if ( v47 >= v43 || &v47[v45] <= v44 )
            {
              v51 = (v44 + 16);
              v48 = &v47[v45 & 0xFFFFFFFFFFFFFFE0LL];
              v44 += v45 & 0xFFFFFFFFFFFFFFE0LL;
              v52 = v47 + 16;
              v53 = v45 & 0xFFFFFFFFFFFFFFE0LL;
              do
              {
                v54 = *(v51 - 1);
                v55 = *v51;
                v53 -= 32LL;
                v51 += 2;
                *(v52 - 1) = v54;
                *v52 = v55;
                v52 += 2;
              }
              while ( v53 );
              if ( (v45 & 0xFFFFFFFFFFFFFFE0LL) == v45 )
                goto LABEL_76;
            }
            else
            {
              v48 = v47;
            }
          }
          else
          {
            v48 = v47;
          }
          do
          {
            v56 = *v44++;
            *v48++ = v56;
          }
          while ( v43 != v44 );
LABEL_76:
          *v48 = 0;
          v49 = v66;
          goto LABEL_77;
        }
      }
      v48 = v47;
      goto LABEL_76;
    }
LABEL_90:
    __abort();
  }
  v49 = 0;
  v46 = 0;
  v65 = 0;
  v66 = 0;
  v64 = 0;
LABEL_77:
  if ( (v46 & 1) != 0 )
    v57 = v49;
  else
    v57 = &v64 + 1;
  v58 = __strlen(v57);
  v60 = Databind::detail::fnv1a_32(v57, v58, v59);
  v61 = *(v42 + 32);
  v62 = *(v61 + 8);
  if ( v62 )
  {
    while ( v62 != (*(v42 + 8) ^ v60) )
    {
      v62 = *(v61 + 152);
      v61 += 144;
      if ( !v62 )
        goto LABEL_83;
    }
  }
  else
  {
LABEL_83:
    v61 = 0;
  }
  if ( (v64 & 1) != 0 )
    ___ZdlPv(v66);
  ArraySize = Databind::Util::getArraySize(a1, v61);
LABEL_87:
  if ( v70[0] )
  {
    v70[1] = v70[0];
    ___ZdlPv(v70[0]);
  }
  return ArraySize;
}
// 191D38: variable 'v59' is possibly undefined
// D51800: using guessed type __int64 (__fastcall *off_D51800[2])(Databind::Databind *__hidden this, const DatabindObject *);
// 11F0048: using guessed type std::locale Databind::Util::parentfield_r;
// 11F2BC0: using guessed type __int64 `anonymous namespace'::s_pInstance;
// 11F8088: using guessed type std::locale Databind::Util::bitmask_r;

//----- (0000000000220C78) ----------------------------------------------------
void __fastcall Databind::Util::setString(__int64 a1, __int64 a2, __int64 a3)
{
  char *v5; // x1
  int v6; // w8
  _QWORD *v7; // x0
  int v8; // w8
  unsigned __int8 *v9; // x0
  _BYTE v10[16]; // [xsp+0h] [xbp-20h] BYREF

  if ( *(a2 + 16) == 3 )
  {
    if ( (*a3 & 1) != 0 )
      v5 = *(a3 + 16);
    else
      v5 = (a3 + 1);
    String::String(v10, v5);
    v6 = *(a2 + 32);
    if ( (v6 & 8) != 0 )
    {
      (*(**(a2 + 40) + 48LL))(*(a2 + 40), a1, v10);
    }
    else
    {
      v7 = (a1 + *(a2 + 24));
      if ( (v6 & 0x10) != 0 )
        v7 = *v7;
      String::operator=(v7, v10);
    }
    String::~String(v10);
  }
  else
  {
    v8 = *(a2 + 32);
    if ( (v8 & 8) != 0 )
    {
      (*(**(a2 + 40) + 48LL))(*(a2 + 40), a1);
    }
    else
    {
      v9 = (a1 + *(a2 + 24));
      if ( (v8 & 0x10) != 0 )
        v9 = *v9;
      std::string::operator=(v9, a3);
    }
  }
}

//----- (000000000042D978) ----------------------------------------------------
void __fastcall Databind::Util::copyObject(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // x9
  void *v7; // x19
  __int64 v8; // x21
  __int64 v9; // x22
  void (__fastcall **v10)(Databind::JSONInReflector *__hidden); // [xsp+8h] [xbp-118h] BYREF
  void *v11; // [xsp+10h] [xbp-110h]
  void *v12; // [xsp+20h] [xbp-100h]
  __int64 v13; // [xsp+28h] [xbp-F8h]
  _QWORD v14[5]; // [xsp+48h] [xbp-D8h] BYREF
  void (__fastcall **v15)(Databind::JSONOutReflector *__hidden); // [xsp+70h] [xbp-B0h] BYREF
  void *v16; // [xsp+78h] [xbp-A8h]
  void *v17; // [xsp+88h] [xbp-98h]
  __int64 v18; // [xsp+90h] [xbp-90h]
  void (__fastcall **v19)(Databind::AbstractDatabindReflect *__hidden); // [xsp+B0h] [xbp-70h] BYREF
  char v20; // [xsp+B8h] [xbp-68h]
  __int64 v21; // [xsp+C0h] [xbp-60h]
  void (__fastcall **v22)(LogicJSONObject *__hidden); // [xsp+C8h] [xbp-58h] BYREF
  void *v23; // [xsp+D0h] [xbp-50h]
  __int64 v24; // [xsp+E0h] [xbp-40h]
  __int64 v25; // [xsp+E8h] [xbp-38h]

  LogicJSONObject::LogicJSONObject(&v22);
  v19 = off_D7EDA0;
  v20 = 1;
  v21 = a3;
  Databind::JSONOutReflector::JSONOutReflector(&v15, &v22, 1);
  Databind::AbstractDatabindReflect::reflect(&v19, a1, &v15, 0);
  ResourceListener::ResourceListener(v14);
  Databind::JSONInReflector::JSONInReflector(&v10, &v22);
  Databind::AbstractDatabindReflect::reflect(&v19, a2, &v10, v14);
  LogicJSONObject::destruct(&v22);
  v10 = off_D3D6C8;
  if ( v12 )
    ___ZdaPv(v12);
  v12 = 0;
  v13 = 0;
  if ( v11 )
    ___ZdaPv(v11);
  ResourceListener::~ResourceListener(v14);
  v15 = off_D62CA0;
  if ( v17 )
    ___ZdaPv(v17);
  v17 = 0;
  v18 = 0;
  if ( v16 )
    ___ZdaPv(v16);
  v22 = off_D2A4F0;
  if ( v24 )
  {
    v7 = (v24 - 8);
    v6 = *(v24 - 8);
    if ( v6 )
    {
      v8 = 16 * v6;
      v9 = v24 - 16;
      do
      {
        String::~String(v9 + v8);
        v8 -= 16;
      }
      while ( v8 );
    }
    ___ZdaPv(v7);
  }
  v24 = 0;
  v25 = 0;
  if ( v23 )
    ___ZdaPv(v23);
}
// D2A4F0: using guessed type void (__fastcall *off_D2A4F0[2])(LogicJSONObject *__hidden this);
// D3D6C8: using guessed type void (__fastcall *off_D3D6C8[2])(Databind::JSONInReflector *__hidden this);
// D62CA0: using guessed type void (__fastcall *off_D62CA0[2])(Databind::JSONOutReflector *__hidden this);
// D7EDA0: using guessed type void (__fastcall *off_D7EDA0[2])(Databind::AbstractDatabindReflect *__hidden this);

//----- (000000000053798C) ----------------------------------------------------
unsigned __int64 __usercall Databind::Util::getString@<X0>(__int64 a1@<X0>, __int64 a2@<X1>, unsigned __int64 *a3@<X8>)
{
  int v3; // w10
  __int64 v5; // x0
  unsigned __int64 result; // x0
  const char *v7; // x20
  size_t v8; // x21
  void *v9; // x19
  __int128 v10; // q0
  size_t v11; // x20
  const void *v12; // x21
  void *v13; // x19
  unsigned __int64 v14; // x22
  void *v15; // x0
  void *v16; // x0

  v3 = *(a2 + 32);
  if ( *(a2 + 16) == 3 )
  {
    if ( (v3 & 8) != 0 )
    {
      v5 = (*(**(a2 + 40) + 40LL))(*(a2 + 40), a1);
    }
    else
    {
      v5 = a1 + *(a2 + 24);
      if ( (v3 & 0x10) != 0 )
        v5 = *v5;
    }
    v7 = (v5 + 8);
    if ( *(v5 + 4) > 7 )
      v7 = *v7;
    *a3 = 0;
    a3[1] = 0;
    a3[2] = 0;
    result = __strlen(v7);
    if ( result < 0xFFFFFFFFFFFFFFF0LL )
    {
      v8 = result;
      if ( result >= 0x17 )
      {
        v14 = (result + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v15 = ___Znwm(v14);
        a3[1] = v8;
        a3[2] = v15;
        *a3 = v14 | 1;
        v9 = v15;
      }
      else
      {
        *a3 = 2 * result;
        v9 = a3 + 1;
        if ( !result )
          goto LABEL_24;
      }
      result = __memcpy(v9, v7, v8);
LABEL_24:
      *(v9 + v8) = 0;
      return result;
    }
LABEL_28:
    __abort();
  }
  if ( (v3 & 8) != 0 )
  {
    result = (*(**(a2 + 40) + 40LL))(*(a2 + 40), a1);
  }
  else
  {
    result = a1 + *(a2 + 24);
    if ( (v3 & 0x10) != 0 )
      result = *result;
  }
  *a3 = 0;
  a3[1] = 0;
  a3[2] = 0;
  if ( (*result & 1) == 0 )
  {
    v10 = *result;
    a3[2] = *(result + 16);
    *a3 = v10;
    return result;
  }
  v11 = *(result + 8);
  if ( v11 >= 0xFFFFFFFFFFFFFFF0LL )
    goto LABEL_28;
  v12 = *(result + 16);
  if ( v11 >= 0x17 )
  {
    v16 = ___Znwm((v11 + 16) & 0xFFFFFFFFFFFFFFF0LL);
    a3[1] = v11;
    a3[2] = v16;
    *a3 = (v11 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
    v13 = v16;
  }
  else
  {
    *a3 = 2 * v11;
    v13 = a3 + 1;
    if ( !v11 )
      goto LABEL_27;
  }
  result = __memcpy(v13, v12, v11);
LABEL_27:
  *(v13 + v11) = 0;
  return result;
}

//----- (00000000005E2774) ----------------------------------------------------
__int64 __fastcall Databind::Util::getArraySize(__int64 a1, __int64 a2)
{
  int v2; // w9
  _QWORD *v3; // x0
  _QWORD *v4; // x0
  _QWORD *v5; // x0
  _QWORD *v6; // x0
  __int64 v7; // x0
  _QWORD *v8; // x0
  __int64 v10; // x0
  __int64 v11; // x8
  _QWORD *v12; // x0

  switch ( *(a2 + 16) )
  {
    case 1:
    case 2:
      v2 = *(a2 + 32);
      if ( (v2 & 2) == 0 )
        goto LABEL_27;
      if ( (v2 & 8) != 0 )
      {
        v3 = (*(**(a2 + 40) + 40LL))(*(a2 + 40), a1);
      }
      else
      {
        v3 = (a1 + *(a2 + 24));
        if ( (v2 & 0x10) != 0 )
          v3 = *v3;
      }
      return (v3[1] - *v3) >> 2;
    case 3:
      v2 = *(a2 + 32);
      if ( (v2 & 2) == 0 )
        goto LABEL_27;
      if ( (v2 & 8) != 0 )
      {
        v6 = (*(**(a2 + 40) + 40LL))(*(a2 + 40), a1);
      }
      else
      {
        v6 = (a1 + *(a2 + 24));
        if ( (v2 & 0x10) != 0 )
          v6 = *v6;
      }
      return (v6[1] - *v6) >> 4;
    case 4:
      v2 = *(a2 + 32);
      if ( (v2 & 2) == 0 )
        goto LABEL_27;
      if ( (v2 & 8) != 0 )
      {
        v12 = (*(**(a2 + 40) + 40LL))(*(a2 + 40), a1);
      }
      else
      {
        v12 = (a1 + *(a2 + 24));
        if ( (v2 & 0x10) != 0 )
          v12 = *v12;
      }
      v11 = (v12[1] - *v12) >> 3;
      return (-1431655765 * v11);
    case 5:
      v2 = *(a2 + 32);
      if ( (v2 & 2) == 0 )
        goto LABEL_27;
      if ( (v2 & 8) != 0 )
      {
        v7 = (*(**(a2 + 40) + 40LL))(*(a2 + 40), a1);
      }
      else
      {
        v7 = a1 + *(a2 + 24);
        if ( (v2 & 0x10) != 0 )
          v7 = *v7;
      }
      return *(v7 + 8);
    case 6:
    case 8:
      v2 = *(a2 + 32);
      if ( (v2 & 2) == 0 )
        goto LABEL_27;
      if ( (v2 & 8) != 0 )
      {
        v4 = (*(**(a2 + 40) + 40LL))(*(a2 + 40), a1);
      }
      else
      {
        v4 = (a1 + *(a2 + 24));
        if ( (v2 & 0x10) != 0 )
          v4 = *v4;
      }
      return (v4[1] - *v4) >> 3;
    case 7:
    case 9:
      v2 = *(a2 + 32);
      if ( (v2 & 2) == 0 )
        goto LABEL_27;
      if ( (v2 & 8) != 0 )
      {
        v5 = (*(**(a2 + 40) + 40LL))(*(a2 + 40), a1);
      }
      else
      {
        v5 = (a1 + *(a2 + 24));
        if ( (v2 & 0x10) != 0 )
          v5 = *v5;
      }
      v11 = (v5[1] - *v5) >> 2;
      return (-1431655765 * v11);
    case 0xA:
      v2 = *(a2 + 32);
      if ( (v2 & 2) != 0 )
      {
        if ( (v2 & 8) != 0 )
        {
          v8 = (*(**(a2 + 40) + 40LL))(*(a2 + 40), a1);
        }
        else
        {
          v8 = (a1 + *(a2 + 24));
          if ( (v2 & 0x10) != 0 )
            v8 = *v8;
        }
        return (v8[1] - *v8) >> 5;
      }
      else
      {
LABEL_27:
        if ( (v2 & 1) != 0 )
        {
          if ( (v2 & 8) != 0 )
          {
            v10 = (*(**(a2 + 40) + 40LL))(*(a2 + 40), a1);
          }
          else
          {
            v10 = a1 + *(a2 + 24);
            if ( (v2 & 0x10) != 0 )
              v10 = *v10;
          }
          return *(v10 + 12);
        }
        else
        {
          return 0;
        }
      }
    default:
      return 0;
  }
}

//----- (00000000005FFC18) ----------------------------------------------------
void __usercall Databind::Util::getEnumName(__int64 a1@<X0>, unsigned __int64 *a2@<X8>)
{
  unsigned __int64 v3; // x8
  __int64 v4; // x22
  __int64 v6; // x1
  unsigned __int64 v7; // x8
  char v8; // w0
  unsigned __int64 v9; // x8
  char v10; // w20
  __int64 v11; // x1
  unsigned __int64 v12; // x8
  char *v13; // x8
  char *v14; // x21
  char *v15; // x23
  unsigned __int64 v16; // x22
  char *v17; // x19
  char *v18; // x8
  void *v19; // x0
  char *v20; // x0
  __int128 *v21; // x10
  _OWORD *v22; // x11
  unsigned __int64 v23; // x12
  __int128 v24; // q0
  __int128 v25; // q1
  char v26; // t1
  void *v27[2]; // [xsp+0h] [xbp-110h] BYREF
  _BYTE v28[32]; // [xsp+10h] [xbp-100h] BYREF
  __int64 v29; // [xsp+30h] [xbp-E0h]
  __int64 v30; // [xsp+38h] [xbp-D8h]
  char v31; // [xsp+40h] [xbp-D0h]
  __int64 v32; // [xsp+48h] [xbp-C8h]
  __int64 v33; // [xsp+50h] [xbp-C0h]
  char v34; // [xsp+58h] [xbp-B8h]
  char v35; // [xsp+60h] [xbp-B0h]
  __int64 v36; // [xsp+68h] [xbp-A8h]
  void *v37[2]; // [xsp+70h] [xbp-A0h] BYREF
  _BYTE v38[25]; // [xsp+80h] [xbp-90h] BYREF
  __int64 v39; // [xsp+A0h] [xbp-70h]
  __int64 v40; // [xsp+A8h] [xbp-68h]
  char v41; // [xsp+B0h] [xbp-60h]
  __int64 v42; // [xsp+B8h] [xbp-58h]
  __int64 v43; // [xsp+C0h] [xbp-50h]
  char v44; // [xsp+C8h] [xbp-48h]
  char v45; // [xsp+D0h] [xbp-40h]
  __int64 v46; // [xsp+D8h] [xbp-38h]

  v29 = 0;
  v30 = 0;
  v31 = 0;
  v32 = 0;
  v33 = 0;
  v34 = 0;
  v35 = 0;
  v36 = 0;
  v39 = 0;
  v40 = 0;
  v41 = 0;
  v42 = 0;
  v43 = 0;
  v44 = 0;
  v45 = 0;
  v46 = 0;
  *v27 = 0u;
  memset(v28, 0, 25);
  *v37 = 0u;
  memset(v38, 0, sizeof(v38));
  v3 = *(a1 + 56);
  v4 = a1 + 57;
  if ( (v3 & 1) != 0 )
    v6 = *(a1 + 72);
  else
    v6 = a1 + 57;
  if ( (v3 & 1) != 0 )
    v7 = *(a1 + 64);
  else
    v7 = v3 >> 1;
  v8 = std::basic_regex<char,std::regex_traits<char>>::__search<std::allocator<std::sub_match<char const*>>>(
         &Databind::Util::enum_r,
         v6,
         v6 + v7,
         v37,
         0);
  v9 = *(a1 + 56);
  v10 = v8;
  if ( (v9 & 1) != 0 )
    v11 = *(a1 + 72);
  else
    v11 = v4;
  if ( (v9 & 1) != 0 )
    v12 = *(a1 + 64);
  else
    v12 = v9 >> 1;
  std::match_results<std::__wrap_iter<char const*>>::__assign<char const*,std::allocator<std::sub_match<char const*>>>(
    v27,
    v11,
    v11 + v12,
    v37,
    0);
  if ( v37[0] )
  {
    v37[1] = v37[0];
    ___ZdlPv(v37[0]);
  }
  if ( (v10 & 1) == 0
    || (0xAAAAAAAAAAAAAAABLL * ((v27[1] - v27[0]) >> 3) <= 1 ? (v13 = &v28[8]) : (v13 = v27[0] + 24), !v13[16]) )
  {
    *a2 = 0;
    a2[1] = 0;
    a2[2] = 0;
    v19 = v27[0];
    if ( !v27[0] )
      return;
    goto LABEL_26;
  }
  v15 = *v13;
  v14 = *(v13 + 1);
  *a2 = 0;
  a2[1] = 0;
  a2[2] = 0;
  v16 = v14 - v15;
  if ( (v14 - v15) >= 0xFFFFFFFFFFFFFFF0LL )
    __abort();
  if ( v16 <= 0x16 )
  {
    *a2 = 2 * v16;
    v17 = a2 + 1;
    if ( v15 != v14 )
      goto LABEL_23;
LABEL_29:
    *v17 = 0;
    v19 = v27[0];
    if ( !v27[0] )
      return;
LABEL_26:
    v27[1] = v19;
    ___ZdlPv(v19);
    return;
  }
  v20 = ___Znwm((v16 + 16) & 0xFFFFFFFFFFFFFFF0LL);
  a2[1] = v16;
  a2[2] = v20;
  *a2 = (v16 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
  v17 = v20;
  if ( v15 == v14 )
    goto LABEL_29;
LABEL_23:
  if ( v16 < 0x20 )
  {
    v18 = v17;
    goto LABEL_37;
  }
  if ( v17 < v14 && &v17[v16] > v15 )
  {
    v18 = v17;
    do
    {
LABEL_37:
      v26 = *v15++;
      *v18++ = v26;
    }
    while ( v14 != v15 );
    goto LABEL_38;
  }
  v21 = (v15 + 16);
  v18 = &v17[v16 & 0xFFFFFFFFFFFFFFE0LL];
  v15 += v16 & 0xFFFFFFFFFFFFFFE0LL;
  v22 = v17 + 16;
  v23 = v16 & 0xFFFFFFFFFFFFFFE0LL;
  do
  {
    v24 = *(v21 - 1);
    v25 = *v21;
    v23 -= 32LL;
    v21 += 2;
    *(v22 - 1) = v24;
    *v22 = v25;
    v22 += 2;
  }
  while ( v23 );
  if ( (v16 & 0xFFFFFFFFFFFFFFE0LL) != v16 )
    goto LABEL_37;
LABEL_38:
  *v18 = 0;
  v19 = v27[0];
  if ( v27[0] )
    goto LABEL_26;
}
// 11F8288: using guessed type std::locale Databind::Util::enum_r;

//----- (0000000000628678) ----------------------------------------------------
const char *__fastcall Databind::Util::getClassName(__int64 a1)
{
  __int64 v1; // x20
  __int64 v3; // x0
  __int64 v4; // x0

  v1 = `anonymous namespace'::s_pInstance;
  if ( !`anonymous namespace'::s_pInstance )
  {
    v3 = ___Znwm(0xB0u);
    *v3 = off_D51800;
    *(v3 + 16) = 0;
    *(v3 + 8) = v3 + 16;
    *(v3 + 24) = 0;
    *(v3 + 88) = 0;
    *(v3 + 80) = v3 + 88;
    *(v3 + 96) = 0;
    *(v3 + 104) = 0;
    *(v3 + 32) = 0u;
    *(v3 + 48) = 0u;
    *(v3 + 64) = 0u;
    *(v3 + 112) = 0;
    *(v3 + 120) = 0;
    *(v3 + 144) = 0;
    *(v3 + 152) = 0;
    *(v3 + 136) = 0;
    v1 = v3;
    *(v3 + 160) = 0;
    *(v3 + 168) = 0;
    *(v3 + 128) = v3 + 136;
    Databind::Databind::addLogListener(v3, `anonymous namespace'::consoleLogger);
    `anonymous namespace'::s_pInstance = v1;
  }
  v4 = (*(*v1 + 56LL))(v1, a1);
  if ( v4 )
    return *v4;
  else
    return "<unregistered>";
}
// D51800: using guessed type __int64 (__fastcall *off_D51800[2])(Databind::Databind *__hidden this, const DatabindObject *);
// 11F2BC0: using guessed type __int64 `anonymous namespace'::s_pInstance;

//----- (0000000000689E80) ----------------------------------------------------
__int64 __fastcall Databind::Util::isBitmask(__int64 a1)
{
  unsigned __int64 v1; // x8
  __int64 v2; // x21
  __int64 v4; // x1
  unsigned __int64 v5; // x8
  char v6; // w0
  unsigned __int64 v7; // x8
  char v8; // w19
  __int64 v9; // x1
  unsigned __int64 v10; // x8
  void *v12[2]; // [xsp+0h] [xbp-100h] BYREF
  _BYTE v13[25]; // [xsp+10h] [xbp-F0h] BYREF
  __int64 v14; // [xsp+30h] [xbp-D0h]
  __int64 v15; // [xsp+38h] [xbp-C8h]
  char v16; // [xsp+40h] [xbp-C0h]
  __int64 v17; // [xsp+48h] [xbp-B8h]
  __int64 v18; // [xsp+50h] [xbp-B0h]
  char v19; // [xsp+58h] [xbp-A8h]
  char v20; // [xsp+60h] [xbp-A0h]
  __int64 v21; // [xsp+68h] [xbp-98h]
  void *v22[2]; // [xsp+70h] [xbp-90h] BYREF
  _BYTE v23[25]; // [xsp+80h] [xbp-80h] BYREF
  __int64 v24; // [xsp+A0h] [xbp-60h]
  __int64 v25; // [xsp+A8h] [xbp-58h]
  char v26; // [xsp+B0h] [xbp-50h]
  __int64 v27; // [xsp+B8h] [xbp-48h]
  __int64 v28; // [xsp+C0h] [xbp-40h]
  char v29; // [xsp+C8h] [xbp-38h]
  char v30; // [xsp+D0h] [xbp-30h]
  __int64 v31; // [xsp+D8h] [xbp-28h]

  v14 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  v24 = 0;
  v25 = 0;
  v26 = 0;
  v27 = 0;
  v28 = 0;
  v29 = 0;
  v30 = 0;
  v31 = 0;
  *v12 = 0u;
  memset(v13, 0, sizeof(v13));
  *v22 = 0u;
  memset(v23, 0, sizeof(v23));
  v1 = *(a1 + 56);
  v2 = a1 + 57;
  if ( (v1 & 1) != 0 )
    v4 = *(a1 + 72);
  else
    v4 = a1 + 57;
  if ( (v1 & 1) != 0 )
    v5 = *(a1 + 64);
  else
    v5 = v1 >> 1;
  v6 = std::basic_regex<char,std::regex_traits<char>>::__search<std::allocator<std::sub_match<char const*>>>(
         &Databind::Util::bitmask_r,
         v4,
         v4 + v5,
         v22,
         0);
  v7 = *(a1 + 56);
  v8 = v6;
  if ( (v7 & 1) != 0 )
    v9 = *(a1 + 72);
  else
    v9 = v2;
  if ( (v7 & 1) != 0 )
    v10 = *(a1 + 64);
  else
    v10 = v7 >> 1;
  std::match_results<std::__wrap_iter<char const*>>::__assign<char const*,std::allocator<std::sub_match<char const*>>>(
    v12,
    v9,
    v9 + v10,
    v22,
    0);
  if ( v22[0] )
  {
    v22[1] = v22[0];
    ___ZdlPv(v22[0]);
  }
  if ( v12[0] )
  {
    v12[1] = v12[0];
    ___ZdlPv(v12[0]);
  }
  return v8 & 1;
}
// 11F8088: using guessed type std::locale Databind::Util::bitmask_r;

//----- (00000000006AEFCC) ----------------------------------------------------
const char *__fastcall Databind::Util::getFieldTypeName(int a1)
{
  if ( (a1 + 1) > 0xE )
    return "NOT_A_TYPE";
  else
    return switch_table__ZN8Databind4Util16getFieldTypeNameE17DatabindFieldType_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12473[a1 + 1];
}
// D5BAE0: using guessed type char *switch_table__ZN8Databind4Util16getFieldTypeNameE17DatabindFieldType_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12473[15];

//----- (00000000008A10EC) ----------------------------------------------------
__int64 __fastcall Databind::Util::isSerializedAsEnum(__int64 a1)
{
  unsigned __int64 v1; // x8
  __int64 v2; // x21
  __int64 v4; // x1
  unsigned __int64 v5; // x8
  char v6; // w0
  unsigned __int64 v7; // x8
  char v8; // w19
  __int64 v9; // x1
  unsigned __int64 v10; // x8
  void *v12[2]; // [xsp+0h] [xbp-100h] BYREF
  _BYTE v13[25]; // [xsp+10h] [xbp-F0h] BYREF
  __int64 v14; // [xsp+30h] [xbp-D0h]
  __int64 v15; // [xsp+38h] [xbp-C8h]
  char v16; // [xsp+40h] [xbp-C0h]
  __int64 v17; // [xsp+48h] [xbp-B8h]
  __int64 v18; // [xsp+50h] [xbp-B0h]
  char v19; // [xsp+58h] [xbp-A8h]
  char v20; // [xsp+60h] [xbp-A0h]
  __int64 v21; // [xsp+68h] [xbp-98h]
  void *v22[2]; // [xsp+70h] [xbp-90h] BYREF
  _BYTE v23[25]; // [xsp+80h] [xbp-80h] BYREF
  __int64 v24; // [xsp+A0h] [xbp-60h]
  __int64 v25; // [xsp+A8h] [xbp-58h]
  char v26; // [xsp+B0h] [xbp-50h]
  __int64 v27; // [xsp+B8h] [xbp-48h]
  __int64 v28; // [xsp+C0h] [xbp-40h]
  char v29; // [xsp+C8h] [xbp-38h]
  char v30; // [xsp+D0h] [xbp-30h]
  __int64 v31; // [xsp+D8h] [xbp-28h]

  v14 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  v24 = 0;
  v25 = 0;
  v26 = 0;
  v27 = 0;
  v28 = 0;
  v29 = 0;
  v30 = 0;
  v31 = 0;
  *v12 = 0u;
  memset(v13, 0, sizeof(v13));
  *v22 = 0u;
  memset(v23, 0, sizeof(v23));
  v1 = *(a1 + 56);
  v2 = a1 + 57;
  if ( (v1 & 1) != 0 )
    v4 = *(a1 + 72);
  else
    v4 = a1 + 57;
  if ( (v1 & 1) != 0 )
    v5 = *(a1 + 64);
  else
    v5 = v1 >> 1;
  v6 = std::basic_regex<char,std::regex_traits<char>>::__search<std::allocator<std::sub_match<char const*>>>(
         &Databind::Util::enum_serialize_r,
         v4,
         v4 + v5,
         v22,
         0);
  v7 = *(a1 + 56);
  v8 = v6;
  if ( (v7 & 1) != 0 )
    v9 = *(a1 + 72);
  else
    v9 = v2;
  if ( (v7 & 1) != 0 )
    v10 = *(a1 + 64);
  else
    v10 = v7 >> 1;
  std::match_results<std::__wrap_iter<char const*>>::__assign<char const*,std::allocator<std::sub_match<char const*>>>(
    v12,
    v9,
    v9 + v10,
    v22,
    0);
  if ( v22[0] )
  {
    v22[1] = v22[0];
    ___ZdlPv(v22[0]);
  }
  if ( v12[0] )
  {
    v12[1] = v12[0];
    ___ZdlPv(v12[0]);
  }
  return v8 & 1;
}
// 11EEAC8: using guessed type std::locale Databind::Util::enum_serialize_r;

//
// Group: DataLoaderLayeredTexture
// Total functions: 4
//

//----- (000000000024535C) ----------------------------------------------------
void __usercall DataLoaderLayeredTexture::parseTextureData(char *a1@<X0>, _QWORD *a2@<X8>)
{
  int v4; // w22
  int v5; // w25
  int *v6; // x24
  unsigned __int64 v7; // x24
  _BYTE v8[16]; // [xsp+8h] [xbp-98h] BYREF
  __int64 v9; // [xsp+18h] [xbp-88h]
  _BYTE v10[16]; // [xsp+20h] [xbp-80h] BYREF
  _BYTE v11[16]; // [xsp+30h] [xbp-70h] BYREF
  int v12[4]; // [xsp+40h] [xbp-60h] BYREF
  int v13[4]; // [xsp+50h] [xbp-50h] BYREF

  String::String(a2);
  a2[2] = 0;
  a2[3] = 0;
  a2[4] = 0;
  v4 = String::indexOf(a1, "+");
  String::substring(a1, 0, v4, v13);
  String::operator=(a2, v13);
  String::~String(v13);
  if ( v4 >= 1 )
  {
    do
    {
      v5 = v4 + 1;
      v4 = String::indexOf(a1, "+", v4 + 1);
      String::String(v12);
      if ( v4 < 1 )
      {
        v6 = v10;
        String::substring(a1, v5, v10);
      }
      else
      {
        v6 = v11;
        String::substring(a1, v5, v4, v11);
      }
      String::operator=(v12, v6);
      String::~String(v6);
      DataLoaderLayeredTexture::parseModifierLayer(v12, v8);
      v7 = a2[3];
      if ( v7 >= a2[4] )
      {
        std::vector<DataLoaderLayeredTexture::TextureModifier>::__push_back_slow_path<DataLoaderLayeredTexture::TextureModifier>(
          a2 + 2,
          v8);
      }
      else
      {
        String::String(a2[3], v8);
        *(v7 + 16) = v9;
        a2[3] = v7 + 24;
      }
      String::~String(v8);
      String::~String(v12);
    }
    while ( v4 > 0 );
  }
}

//----- (00000000006FA108) ----------------------------------------------------
void __usercall DataLoaderLayeredTexture::parseModifierLayer(__int64 a1@<X0>, __int64 a2@<X8>)
{
  int v4; // w20
  int v5; // w0
  int v6; // w21
  __int64 v7; // x21
  __int64 v8; // x22
  const char *v9; // x20
  __int64 v10; // x8
  __int64 v11; // x23
  int v12; // w0
  unsigned __int64 v13; // x22
  int v14; // w0
  int v15; // w20
  int v16; // w0
  const char *v17; // x0
  float v18; // s8
  int v19[4]; // [xsp+0h] [xbp-B0h] BYREF
  _DWORD v20[4]; // [xsp+10h] [xbp-A0h] BYREF
  _BYTE v21[4]; // [xsp+20h] [xbp-90h] BYREF
  int v22; // [xsp+24h] [xbp-8Ch]
  const char *v23; // [xsp+28h] [xbp-88h] BYREF
  _BYTE v24[16]; // [xsp+30h] [xbp-80h] BYREF
  _BYTE v25[16]; // [xsp+40h] [xbp-70h] BYREF
  _DWORD v26[4]; // [xsp+50h] [xbp-60h] BYREF
  _BYTE v27[4]; // [xsp+60h] [xbp-50h] BYREF
  int v28; // [xsp+64h] [xbp-4Ch]
  const char *v29; // [xsp+68h] [xbp-48h] BYREF
  char *v30; // [xsp+78h] [xbp-38h] BYREF

  String::String(v25, " ");
  String::String(v24, &str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12671);
  String::replace(a1, v25, v24, v26);
  String::~String(v24);
  String::~String(v25);
  v4 = String::indexOf(v26, "(");
  v5 = String::indexOf(v26, ")");
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v6 = v5;
  String::substring(v26, 0, v4, v21);
  String::substring(v26, v4 + 1, v6, v20);
  String::String(a2);
  v7 = `anonymous namespace'::operationTexts;
  v8 = qword_1201B80;
  if ( v22 >= 8 )
    v9 = v23;
  else
    v9 = &v23;
  if ( qword_1201B80 != `anonymous namespace'::operationTexts )
  {
    if ( !__strcmp(*`anonymous namespace'::operationTexts, v9) )
    {
      v11 = v7;
LABEL_13:
      if ( v11 != v8 )
      {
        v13 = (v11 - v7) >> 3;
        if ( v13 != 3 )
        {
          v14 = String::indexOf(v20, ",", 0);
          if ( v14 < 1 )
            String::substring(v20, 0, v19);
          else
            String::substring(v20, 0, v14, v19);
          String::operator=(a2, v19);
          String::~String(v19);
          v15 = String::indexOf(v20, ",", 0) + 1;
          v16 = String::indexOf(v20, ",", v15);
          if ( v16 < 1 )
            String::substring(v20, v15, v27);
          else
            String::substring(v20, v15, v16, v27);
          if ( v28 >= 8 )
            v17 = v29;
          else
            v17 = &v29;
          v30 = 0;
          v18 = __strtof(v17, &v30);
          String::~String(v27);
          *(a2 + 16) = v18;
          *(a2 + 20) = v13;
        }
      }
    }
    else
    {
      v10 = v7;
      while ( v8 - 8 != v10 )
      {
        v11 = v10 + 8;
        v12 = __strcmp(*(v10 + 8), v9);
        v10 = v11;
        if ( !v12 )
          goto LABEL_13;
      }
    }
  }
  String::~String(v20);
  String::~String(v21);
  String::~String(v26);
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// 1201B78: using guessed type __int64 `anonymous namespace'::operationTexts;
// 1201B80: using guessed type __int64 qword_1201B80;

//----- (000000000070E1D4) ----------------------------------------------------
void __usercall DataLoaderLayeredTexture::load(__int64 a1@<X0>, char *a2@<X1>, _QWORD *a3@<X8>)
{
  char *v5; // x0
  char *v6; // x22
  char *v7; // x24
  char *v8; // x0
  char *v9; // x0
  float v10; // s1
  __int128 v11; // q2
  float v12; // s3
  float v13; // s4
  __int128 v14; // q5
  __int128 v15; // q6
  __int128 v16; // q7
  __int128 v17; // q16
  __int128 v18; // q18
  int v19; // w8
  float v20; // s0
  unsigned __int64 v21; // x8
  _BYTE *v22; // x9
  __int64 v23; // x10
  unsigned __int64 v24; // x11
  unsigned int v25; // w12
  float v26; // s7
  float v27; // s6
  float v28; // s4
  float v29; // s1
  float v30; // s5
  float v31; // s4
  float v32; // s1
  float v33; // s3
  float v34; // s2
  float v35; // s7
  float v36; // s6
  float v37; // s7
  float v38; // s16
  int v39; // w12
  float v40; // s7
  float v41; // s7
  float v42; // s17
  float v43; // s16
  float v44; // s18
  bool v45; // cc
  unsigned __int64 v46; // x8
  _BYTE *v47; // x9
  __int64 v48; // x10
  unsigned __int64 v49; // x11
  unsigned int v50; // w12
  float v51; // s6
  float v52; // s4
  float v53; // s3
  float v54; // s1
  float v55; // s2
  float v56; // s16
  float v57; // s5
  float v58; // s7
  float v59; // s6
  float v60; // s7
  float v61; // s16
  int v62; // w12
  float v63; // s7
  float v64; // s17
  bool v65; // cc
  unsigned __int64 v66; // x8
  _BYTE *v67; // x9
  __int64 v68; // x10
  unsigned __int64 v69; // x11
  unsigned int i; // w12
  __int128 v71; // q6
  float v72; // s1
  float v73; // s7
  float v74; // s4
  float v75; // s3
  float v76; // s1
  float v77; // s5
  float v78; // s16
  float v79; // s17
  float v80; // s7
  float v81; // s17
  int v82; // w12
  float v83; // s17
  float v84; // s5
  bool v85; // cc
  __int64 v86; // x22
  _QWORD *v87; // x21
  __int64 Instance; // x24
  __int64 v89; // x0
  std::mutex *v90; // x23
  __int64 v91; // x22
  unsigned __int64 *v92; // x19
  int v93; // w8
  __int64 v94; // x24
  unsigned __int64 v95; // x9
  _QWORD *v96; // x25
  int v97; // w24
  __int64 v98; // x20
  __int64 v99; // x0
  unsigned __int64 *v100; // x20
  __int128 v101; // q0
  __int64 v102; // x26
  __int64 v103; // x25
  std::__shared_weak_count *v104; // x23
  __int64 v105; // x8
  __int64 v106; // x9
  void (*v107)(void); // x8
  __int64 v108; // x8
  unsigned __int64 v109; // x8
  std::__shared_weak_count *v110; // x24
  unsigned __int64 *v111; // x8
  unsigned __int64 v112; // x9
  unsigned __int64 v113; // x8
  unsigned __int64 v114; // x8
  void (*v115)(void); // x8
  unsigned __int64 *v116; // x0
  __int64 v117; // x19
  unsigned __int64 *v118; // x8
  unsigned __int64 v119; // x9
  _QWORD *v120; // x20
  char *v121; // x20
  __int64 v122; // x19
  void *v123; // x0
  __int64 v124; // [xsp+8h] [xbp-1F8h]
  _QWORD *v125; // [xsp+10h] [xbp-1F0h]
  _QWORD *v126; // [xsp+28h] [xbp-1D8h] BYREF
  int v127; // [xsp+30h] [xbp-1D0h] BYREF
  int v128; // [xsp+34h] [xbp-1CCh] BYREF
  _QWORD *v129; // [xsp+38h] [xbp-1C8h] BYREF
  void *p; // [xsp+40h] [xbp-1C0h]
  int v131; // [xsp+48h] [xbp-1B8h] BYREF
  int v132; // [xsp+4Ch] [xbp-1B4h] BYREF
  int v133; // [xsp+50h] [xbp-1B0h] BYREF
  void *v134; // [xsp+58h] [xbp-1A8h] BYREF
  int v135; // [xsp+60h] [xbp-1A0h] BYREF
  int v136; // [xsp+64h] [xbp-19Ch] BYREF
  int v137; // [xsp+68h] [xbp-198h] BYREF
  char v138[16]; // [xsp+70h] [xbp-190h] BYREF
  __int64 v139; // [xsp+80h] [xbp-180h] BYREF
  char *v140; // [xsp+88h] [xbp-178h] BYREF
  void *v141; // [xsp+90h] [xbp-170h]
  char *v142; // [xsp+98h] [xbp-168h]
  __int64 v143; // [xsp+A8h] [xbp-158h] BYREF
  _BYTE v144[32]; // [xsp+B0h] [xbp-150h] BYREF
  _BYTE *v145; // [xsp+D0h] [xbp-130h]
  __int64 v146; // [xsp+E8h] [xbp-118h] BYREF
  __int64 v147; // [xsp+F0h] [xbp-110h] BYREF
  unsigned __int64 *v148; // [xsp+F8h] [xbp-108h]
  __int64 (__fastcall **v149)(); // [xsp+100h] [xbp-100h] BYREF
  __int128 v150; // [xsp+108h] [xbp-F8h]
  __int64 (__fastcall ***v151)(); // [xsp+120h] [xbp-E0h]
  __int64 v152; // [xsp+138h] [xbp-C8h] BYREF
  __int64 v153; // [xsp+140h] [xbp-C0h] BYREF
  char v154[32]; // [xsp+148h] [xbp-B8h] BYREF
  std::exception_ptr v155; // [xsp+168h] [xbp-98h] BYREF
  std::exception_ptr v156; // [xsp+170h] [xbp-90h] BYREF
  std::error_code v157; // 0:x1.16

  String::String(v138, a2);
  DataLoaderLayeredTexture::parseTextureData(v138, &v139);
  String::~String(v138);
  if ( SHIDWORD(v139) >= 8 )
    v5 = v140;
  else
    v5 = &v140;
  v134 = _stbi_load(v5, &v135, &v136, &v137, 0);
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v6 = v141;
  v7 = v142;
  v124 = a1;
  v125 = a3;
  if ( v141 != v142 )
  {
    do
    {
      if ( *(v6 + 1) >= 8 )
        v8 = *(v6 + 1);
      else
        v8 = v6 + 8;
      v9 = _stbi_load(v8, &v131, &v132, &v133, 0);
      p = v9;
      v19 = *(v6 + 5);
      v20 = *(v6 + 4);
      switch ( v19 )
      {
        case 2:
          v66 = v136 * v135;
          if ( v66 )
          {
            v67 = v134;
            v68 = v137;
            v69 = 0;
            for ( i = *v9; !*v9; i = *v9 )
            {
LABEL_93:
              ++v69;
              v67 += v68;
              ++v9;
              if ( v69 >= v66 )
                goto LABEL_8;
            }
            LOBYTE(v10) = *v67;
            LOBYTE(v11) = v67[1];
            LOBYTE(v12) = v67[2];
            v73 = LODWORD(v12);
            v74 = LODWORD(v10) * 0.0039216;
            v75 = v11 * 0.0039216;
            v76 = v73 * 0.0039216;
            *&v11 = fmaxf(fmaxf(v75, v74), v73 * 0.0039216);
            v77 = i;
            v78 = 0.0;
            if ( *&v11 == 0.0 )
            {
              v80 = 0.0;
            }
            else
            {
              v79 = *&v11 - fminf(fminf(v75, v74), v76);
              v80 = 0.0;
              if ( v79 >= 0.001 )
              {
                v80 = v79 / *&v11;
                if ( *&v11 == v74 )
                {
                  v78 = ((v75 - v76) * 60.0) / v79;
                  if ( v78 < 0.0 )
                  {
                    v81 = 360.0;
                    goto LABEL_105;
                  }
                }
                else
                {
                  if ( *&v11 == v75 )
                  {
                    v78 = ((v76 - v74) * 60.0) / v79;
                    v82 = 1123024896;
                  }
                  else
                  {
                    v78 = ((v74 - v75) * 60.0) / v79;
                    v82 = 1131413504;
                  }
                  v81 = *&v82;
LABEL_105:
                  v78 = v78 + v81;
                }
              }
            }
            v83 = fminf(v80 * v20, 1.0);
            v84 = v77 * 0.0039216;
            if ( v83 == 0.0 )
            {
              v16 = v11;
              LODWORD(v71) = v11;
            }
            else
            {
              *&v16 = v78 * 0.016667;
              v71 = v16;
              if ( (v78 * 0.016667) >= 1.0 )
              {
                v71 = v16;
                do
                  *&v71 = *&v71 + -1.0;
                while ( *&v71 >= 1.0 );
              }
              *&v17 = *&v11 - (v83 * *&v11);
              *&v18 = *&v11 + (-(v83 - (*&v71 * v83)) * *&v11);
              if ( *&v16 >= 1.0 )
              {
                *&v71 = *&v11 - ((*&v71 * v83) * *&v11);
                if ( *&v16 >= 2.0 )
                {
                  if ( *&v16 >= 3.0 )
                  {
                    if ( *&v16 >= 4.0 )
                    {
                      v85 = *&v16 < 5.0;
                      if ( *&v16 >= 5.0 )
                        *&v16 = *&v11;
                      else
                        *&v16 = *&v18;
                      if ( !v85 )
                        *&v11 = *&v71;
                      LODWORD(v71) = v17;
                    }
                    else
                    {
                      v16 = v17;
                    }
                  }
                  else
                  {
                    v16 = v17;
                    LODWORD(v71) = v11;
                    v11 = v18;
                  }
                }
                else
                {
                  v16 = v71;
                  LODWORD(v71) = v11;
                  v11 = v17;
                }
              }
              else
              {
                v16 = v11;
                *&v71 = *&v11 + (-(v83 - (*&v71 * v83)) * *&v11);
                v11 = v17;
              }
            }
            v72 = (v76 * (1.0 - v84)) + (*&v11 * v84);
            *&v11 = ((v74 * (1.0 - v84)) + (*&v16 * v84)) * 255.0;
            v12 = ((v75 * (1.0 - v84)) + (*&v71 * v84)) * 255.0;
            v10 = v72 * 255.0;
            *v67 = *&v11;
            v67[1] = v12;
            v67[2] = v10;
            goto LABEL_93;
          }
          break;
        case 1:
          v46 = v136 * v135;
          if ( !v46 )
            break;
          v47 = v134;
          v48 = v137;
          v49 = 0;
          v50 = *v9;
          if ( *v9 )
            goto LABEL_59;
          do
          {
LABEL_57:
            ++v49;
            v47 += v48;
            ++v9;
            if ( v49 >= v46 )
              goto LABEL_8;
            v50 = *v9;
          }
          while ( !*v9 );
LABEL_59:
          LOBYTE(v12) = *v47;
          LOBYTE(v13) = v47[1];
          LOBYTE(v14) = v47[2];
          v51 = LODWORD(v13);
          v52 = LODWORD(v12) * 0.0039216;
          v53 = v51 * 0.0039216;
          v54 = v50 * 0.0039216;
          v55 = v14 * 0.0039216;
          v56 = fmaxf(fmaxf(v51 * 0.0039216, v52), v55);
          v57 = v56 * v20;
          if ( v56 == 0.0 || (v58 = v56 - fminf(fminf(v53, v52), v55), v58 < 0.001) )
          {
            *&v16 = fminf(v57, 1.0);
            v15 = v16;
            v14 = v16;
          }
          else
          {
            v59 = v58 / v56;
            if ( v56 == v52 )
            {
              v60 = ((v53 - v55) * 60.0) / v58;
              if ( v60 < 0.0 )
              {
                v61 = 360.0;
                goto LABEL_68;
              }
            }
            else
            {
              if ( v56 == v53 )
              {
                v60 = ((v55 - v52) * 60.0) / v58;
                v62 = 1123024896;
              }
              else
              {
                v60 = ((v52 - v53) * 60.0) / v58;
                v62 = 1131413504;
              }
              v61 = *&v62;
LABEL_68:
              v60 = v60 + v61;
            }
            *&v14 = fminf(v57, 1.0);
            if ( v59 == 0.0 )
            {
              v16 = v14;
              v15 = v14;
            }
            else
            {
              v63 = v60 * 0.016667;
              v64 = v63;
              if ( v63 >= 1.0 )
              {
                v64 = v63;
                do
                  v64 = v64 + -1.0;
                while ( v64 >= 1.0 );
              }
              *&v17 = *&v14 - (v59 * *&v14);
              *&v18 = *&v14 + (-(v59 - (v64 * v59)) * *&v14);
              if ( v63 >= 1.0 )
              {
                *&v15 = *&v14 - ((v64 * v59) * *&v14);
                if ( v63 >= 2.0 )
                {
                  if ( v63 >= 3.0 )
                  {
                    if ( v63 >= 4.0 )
                    {
                      v65 = v63 < 5.0;
                      if ( v63 >= 5.0 )
                        *&v16 = *&v14;
                      else
                        *&v16 = *&v18;
                      if ( !v65 )
                        *&v14 = *&v15;
                      v15 = v17;
                    }
                    else
                    {
                      v16 = v17;
                    }
                  }
                  else
                  {
                    v16 = v17;
                    v15 = v14;
                    v14 = v18;
                  }
                }
                else
                {
                  v16 = v15;
                  v15 = v14;
                  v14 = v17;
                }
              }
              else
              {
                v16 = v14;
                v15 = v18;
                v14 = v17;
              }
            }
          }
          v13 = (v52 * (1.0 - v54)) + (*&v16 * v54);
          v12 = ((v53 * (1.0 - v54)) + (*&v15 * v54)) * 255.0;
          *v47 = (v13 * 255.0);
          v47[1] = v12;
          v47[2] = (((v55 * (1.0 - v54)) + (*&v14 * v54)) * 255.0);
          goto LABEL_57;
        case 0:
          v21 = v136 * v135;
          if ( v21 )
          {
            v22 = v134;
            v23 = v137;
            v24 = 0;
            v25 = *v9;
            if ( *v9 )
            {
LABEL_22:
              LOBYTE(v10) = *v22;
              LOBYTE(v11) = v22[1];
              LOBYTE(v12) = v22[2];
              v30 = LODWORD(v10) * 0.0039216;
              v31 = v11 * 0.0039216;
              v32 = LODWORD(v12) * 0.0039216;
              v33 = fmaxf(fmaxf(v31, v30), v32);
              v34 = v25 * 0.0039216;
              if ( v33 == 0.0 || (v35 = v33 - fminf(fminf(v31, v30), v32), v35 < 0.001) )
              {
LABEL_18:
                v26 = v33;
                v27 = v33;
                goto LABEL_19;
              }
              v36 = v35 / v33;
              if ( v33 == v30 )
              {
                v37 = ((v31 - v32) * 60.0) / v35;
                if ( v37 >= 0.0 )
                  goto LABEL_32;
                v38 = 360.0;
              }
              else
              {
                if ( v33 == v31 )
                {
                  v37 = ((v32 - v30) * 60.0) / v35;
                  v39 = 1123024896;
                }
                else
                {
                  v37 = ((v30 - v31) * 60.0) / v35;
                  v39 = 1131413504;
                }
                v38 = *&v39;
              }
              v37 = v37 + v38;
LABEL_32:
              if ( v36 == 0.0 )
                goto LABEL_18;
              v40 = v37 + v20;
              if ( v40 >= 360.0 )
                v40 = v40 + -360.0;
              v41 = v40 * 0.016667;
              v42 = v41;
              if ( v41 >= 1.0 )
              {
                v42 = v41;
                do
                  v42 = v42 + -1.0;
                while ( v42 >= 1.0 );
              }
              v43 = v33 - (v36 * v33);
              v44 = v33 + (-(v36 - (v42 * v36)) * v33);
              if ( v41 >= 1.0 )
              {
                v27 = v33 - ((v42 * v36) * v33);
                if ( v41 >= 2.0 )
                {
                  if ( v41 >= 3.0 )
                  {
                    if ( v41 >= 4.0 )
                    {
                      v45 = v41 < 5.0;
                      if ( v41 >= 5.0 )
                        v26 = v33;
                      else
                        v26 = v44;
                      if ( !v45 )
                        v33 = v27;
                      v27 = v43;
                    }
                    else
                    {
                      v26 = v43;
                    }
                  }
                  else
                  {
                    v26 = v43;
                    v27 = v33;
                    v33 = v44;
                  }
                }
                else
                {
                  v26 = v27;
                  v27 = v33;
                  v33 = v43;
                }
              }
              else
              {
                v26 = v33;
                v27 = v33 + (-(v36 - (v42 * v36)) * v33);
                v33 = v43;
              }
LABEL_19:
              v28 = (v31 * (1.0 - v34)) + (v27 * v34);
              v29 = (v32 * (1.0 - v34)) + (v33 * v34);
              *&v11 = ((v30 * (1.0 - v34)) + (v26 * v34)) * 255.0;
              v12 = v28 * 255.0;
              v10 = v29 * 255.0;
              *v22 = *&v11;
              v22[1] = (v28 * 255.0);
              v22[2] = v10;
            }
            while ( 1 )
            {
              ++v24;
              v22 += v23;
              ++v9;
              if ( v24 >= v21 )
                break;
              v25 = *v9;
              if ( *v9 )
                goto LABEL_22;
            }
          }
          break;
      }
LABEL_8:
      _stbi_image_free(p);
      v6 += 24;
    }
    while ( v6 != v7 );
  }
  v86 = ___Znwm(0x28u);
  GLImage::GLImage(v86);
  v87 = ___Znwm(0x10u);
  v129 = v87;
  *v87 = &off_D767A8;
  v87[1] = v86;
  v127 = 3;
  v128 = 1;
  if ( OpenGLContext::threadHasOpenGLContext() )
  {
    GLImage::create(v129[1], v135, v136, v137, v134, v128, v127);
    goto LABEL_166;
  }
  Instance = scMultithreadedLoadingManager::getInstance();
  v89 = ___Znwm(0x78u);
  *(v89 + 24) = 0u;
  v90 = (v89 + 24);
  v91 = v89;
  *(v89 + 8) = 0u;
  v92 = (v89 + 8);
  *(v89 + 40) = 0u;
  *(v89 + 56) = 0u;
  *(v89 + 72) = 0u;
  *(v89 + 88) = 0u;
  *(v89 + 100) = 0u;
  *v89 = &off_D7D9D0;
  v146 = v89;
  ___ZNSt6__ndk15mutex4lockEv((v89 + 24));
  v93 = *(v91 + 112);
  if ( (v93 & 2) != 0 )
    goto LABEL_175;
  v94 = Instance + 16;
  do
    v95 = __ldxr(v92);
  while ( __stxr(v95 + 1, v92) );
  *(v91 + 112) = v93 | 2;
  ___ZNSt6__ndk15mutex6unlockEv(v90);
  v96 = ___Znwm(0x28u);
  *v96 = off_D430C0;
  v96[1] = &v129;
  v96[2] = &v134;
  v96[3] = &v128;
  v96[4] = &v127;
  v145 = v96;
  if ( scTaskQueue::inRunThread(v94) )
  {
    v97 = (*(*v96 + 48LL))(v96);
    ___ZNSt6__ndk15mutex4lockEv(v90);
    if ( (*(v91 + 112) & 1) == 0 )
    {
      v98 = *(v91 + 16);
      v156.__ptr_ = 0;
      ___ZNSt13exception_ptrD1Ev(&v156);
      if ( !v98 )
      {
        *(v91 + 112) |= 5u;
        *(v91 + 116) = v97;
        ___ZNSt6__ndk118condition_variable10notify_allEv((v91 + 64));
        ___ZNSt6__ndk15mutex6unlockEv(v90);
        goto LABEL_149;
      }
    }
LABEL_175:
    __abort();
  }
  v99 = ___Znwm(0x80u);
  v151 = &v149;
  *&v150 = v144;
  *(&v150 + 1) = &v146;
  v149 = off_D62198;
  *(v99 + 8) = 0;
  v100 = (v99 + 8);
  *v99 = off_D7CD50;
  v101 = v150;
  *(v99 + 16) = 0;
  *(v99 + 32) = off_D7A6A8;
  v102 = v99 + 32;
  *(v99 + 48) = 0;
  *(v99 + 56) = 0;
  *(v99 + 40) = 0;
  *(v99 + 64) = off_D62198;
  v103 = v99 + 112;
  v104 = v99;
  *(v99 + 96) = v99 + 64;
  *(v99 + 72) = v101;
  ___ZNSt6__ndk17promiseIvEC1Ev(v99 + 112);
  *(v104 + 15) = 0;
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v152, v103);
  v105 = *(v104 + 15);
  v106 = v152;
  v152 = 0;
  v153 = v105;
  *(v104 + 15) = v106;
  ___ZNSt6__ndk16futureIvED1Ev(&v153);
  ___ZNSt6__ndk16futureIvED1Ev(&v152);
  if ( &v149 == v151 )
  {
    v107 = (*v151)[4];
  }
  else
  {
    if ( !v151 )
      goto LABEL_138;
    v107 = (*v151)[5];
  }
  v107();
LABEL_138:
  v108 = *(v104 + 15);
  *(v104 + 15) = 0;
  v147 = v102;
  v148 = v104;
  v143 = v108;
  do
    v109 = __ldxr(v100);
  while ( __stxr(v109 + 1, v100) );
  scTaskQueue::insertTask(v94, &v147);
  v110 = v148;
  if ( v148 )
  {
    v111 = v148 + 1;
    do
      v112 = __ldaxr(v111);
    while ( __stlxr(v112 - 1, v111) );
    if ( !v112 )
    {
      (*(*v110 + 16LL))(v110);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v110);
    }
  }
  do
    v113 = __ldaxr(v100);
  while ( __stlxr(v113 - 1, v100) );
  if ( !v113 )
  {
    (*(*v104 + 16LL))(v104);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v104);
  }
  ___ZNSt6__ndk16futureIvED1Ev(&v143);
LABEL_149:
  std::__assoc_state<unsigned int>::move(v91);
  do
    v114 = __ldaxr(v92);
  while ( __stlxr(v114 - 1, v92) );
  if ( !v114 )
    (*(*v91 + 16LL))(v91);
  if ( v144 == v145 )
  {
    v115 = *(*v145 + 32LL);
  }
  else
  {
    if ( !v145 )
      goto LABEL_158;
    v115 = *(*v145 + 40LL);
  }
  v115();
LABEL_158:
  v116 = v146;
  if ( v146 )
  {
    if ( (*(v146 + 112) & 1) == 0 )
    {
      v155.__ptr_ = 0;
      v117 = *(v146 + 16);
      ___ZNSt13exception_ptrD1Ev(&v155);
      v116 = v146;
      if ( !v117 && *(v146 + 8) >= 1 )
      {
        v157.__cat_ = ___ZNSt6__ndk115future_categoryEv();
        *&v157.__val_ = 4;
        ___ZNSt6__ndk112future_errorC1ENS_10error_codeE(v154, v157);
        __abort();
      }
    }
    v118 = v116 + 1;
    do
      v119 = __ldaxr(v118);
    while ( __stlxr(v119 - 1, v118) );
    if ( !v119 )
      (*(*v116 + 16))(v116);
  }
LABEL_166:
  v126 = v87;
  (*(*v124 + 64LL))(v124, &v126);
  v120 = v126;
  v126 = 0;
  if ( v120 )
  {
    ResourceDataTexture::~ResourceDataTexture(v120);
    ___ZdlPv(v120);
  }
  scResourceLoadResult::scResourceLoadResult(v125);
  _stbi_image_free(v134);
  v121 = v141;
  if ( v141 )
  {
    v122 = v142;
    if ( v142 == v141 )
    {
      v123 = v141;
    }
    else
    {
      do
      {
        v122 -= 24;
        String::~String(v122);
      }
      while ( v121 != v122 );
      v123 = v141;
    }
    v142 = v121;
    ___ZdlPv(v123);
  }
  String::~String(&v139);
}
// 70E3C4: variable 'v10' is possibly undefined
// 70E3C8: variable 'v11' is possibly undefined
// 70E3CC: variable 'v12' is possibly undefined
// 70E564: variable 'v16' is possibly undefined
// 70E5E0: variable 'v13' is possibly undefined
// 70E5E8: variable 'v14' is possibly undefined
// 70E6E4: variable 'v18' is possibly undefined
// 70E6E8: variable 'v17' is possibly undefined
// 70E700: variable 'v15' is possibly undefined
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// D430C0: using guessed type __int64 (__fastcall *off_D430C0[9])();
// D62198: using guessed type __int64 (__fastcall *off_D62198[9])();
// D767A8: using guessed type __int64 (__fastcall *off_D767A8)();
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();
// D7D9D0: using guessed type void (__fastcall *off_D7D9D0)(std::__assoc_sub_state *__hidden this);

//----- (00000000009DFE40) ----------------------------------------------------
void __fastcall DataLoaderLayeredTexture::~DataLoaderLayeredTexture(void *a1)
{
  DataLoaderTexture::~DataLoaderTexture(a1);
  ___ZdlPv(a1);
}

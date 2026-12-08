//
// Group: GLImage
// Total functions: 28
//

//----- (00000000001A96F8) ----------------------------------------------------
__int64 __fastcall GLImage::doGlTexImage2D(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        int a8,
        int a9)
{
  unsigned int v11; // w25
  __int64 v12; // x0
  unsigned int v13; // w27
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x0
  int v18; // [xsp+0h] [xbp-80h]
  int v19; // [xsp+8h] [xbp-78h]
  __int64 v20; // [xsp+10h] [xbp-70h] BYREF
  int v21; // [xsp+18h] [xbp-68h]
  _QWORD v22[2]; // [xsp+20h] [xbp-60h] BYREF

  v11 = a1;
  v18 = a9;
  v12 = __glTexImage2D(a1);
  if ( __glGetError(v12) != 1285 )
    return 1;
  if ( a8 == 5121 )
  {
    v13 = 0;
    while ( !v13 )
    {
      String::format(&v20, "Failed to allocate texture memory %dx%d, %d bytes / pixel (%d MB)", v18, v19);
      Debugger::warning();
      String::~String(&v20);
      v13 = 1;
      __sleep(1u);
      v18 = a9;
      v14 = __glTexImage2D(v11);
      if ( __glGetError(v14) != 1285 )
        return v13;
    }
    goto LABEL_11;
  }
  String::format(&v20, "Failed to allocate texture memory %dx%d, %d bytes / pixel (%d MB)", a9, v19);
  Debugger::warning();
  String::~String(&v20);
  __sleep(1u);
  if ( a7 == 6408 )
  {
    v15 = v11;
    v18 = a9;
  }
  else
  {
    v18 = a9;
    v15 = v11;
  }
  v16 = __glTexImage2D(v15);
  if ( __glGetError(v16) != 1285 )
    return 1;
LABEL_11:
  String::format(
    v22,
    "Completely failed to allocate texture memory %dx%d, %d bytes / pixel (%d MB)",
    v18,
    v19,
    v20,
    v21);
  Debugger::warning();
  String::~String(v22);
  return 0;
}
// 1A97E4: variable 'v19' is possibly undefined
// 180050: using guessed type __int64 __fastcall __glGetError(_QWORD);
// 1828D0: using guessed type __int64 __fastcall __glTexImage2D(_QWORD);

//----- (000000000023FED4) ----------------------------------------------------
// Alternative name is '_ZN7GLImageC1Ev'
__int64 __fastcall GLImage::GLImage(__int64 a1)
{
  __int64 v1; // x20
  __int64 result; // x0

  v1 = a1 + 24;
  String::String((a1 + 24));
  result = String::operator=(v1, &str_28_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14012);
  *a1 = 0;
  *(a1 + 12) = 0;
  *(a1 + 4) = 0;
  return result;
}

//----- (0000000000258D10) ----------------------------------------------------
void __usercall GLImage::getCachePath(char *a1@<X0>, __int64 a2@<X8>)
{
  char *v4; // x1
  char *v5; // x1
  char *v6; // x1
  __int128 v7; // q0
  void *v8; // x8
  char *v9; // x1
  void *v10[3]; // [xsp+0h] [xbp-130h] BYREF
  size_t v11[2]; // [xsp+18h] [xbp-118h] BYREF
  void *v12; // [xsp+28h] [xbp-108h]
  __int128 v13; // [xsp+30h] [xbp-100h] BYREF
  void *v14; // [xsp+40h] [xbp-F0h]
  __int128 v15; // [xsp+48h] [xbp-E8h] BYREF
  void *v16; // [xsp+58h] [xbp-D8h]
  __int128 v17; // [xsp+60h] [xbp-D0h] BYREF
  void *v18; // [xsp+70h] [xbp-C0h]
  _BYTE v19[4]; // [xsp+80h] [xbp-B0h] BYREF
  int v20; // [xsp+84h] [xbp-ACh]
  char *v21; // [xsp+88h] [xbp-A8h] BYREF
  __int128 v22; // [xsp+90h] [xbp-A0h] BYREF
  void *v23; // [xsp+A0h] [xbp-90h]
  unsigned __int8 v24[16]; // [xsp+A8h] [xbp-88h] BYREF
  void *v25; // [xsp+B8h] [xbp-78h]
  _BYTE v26[4]; // [xsp+C0h] [xbp-70h] BYREF
  int v27; // [xsp+C4h] [xbp-6Ch]
  char *v28; // [xsp+C8h] [xbp-68h] BYREF
  __int128 v29; // [xsp+D0h] [xbp-60h] BYREF
  void *v30; // [xsp+E0h] [xbp-50h]
  _BYTE v31[4]; // [xsp+E8h] [xbp-48h] BYREF
  int v32; // [xsp+ECh] [xbp-44h]
  char *v33; // [xsp+F0h] [xbp-40h] BYREF
  __int128 v34; // [xsp+F8h] [xbp-38h] BYREF
  void *v35; // [xsp+108h] [xbp-28h]

  Path::dataPath(v31);
  if ( v32 >= 8 )
    v4 = v33;
  else
    v4 = &v33;
  scPath::scPath(&v34, v4);
  String::~String(v31);
  Path::updatePath(v26);
  if ( v27 >= 8 )
    v5 = v28;
  else
    v5 = &v28;
  scPath::scPath(&v29, v5);
  String::~String(v26);
  Path::cachePath(v19);
  if ( v20 >= 8 )
    v6 = v21;
  else
    v6 = &v21;
  scPath::scPath(&v22, v6);
  scPath::operator+("pvrcache/", &v22, v24);
  if ( (v22 & 1) != 0 )
    ___ZdlPv(v23);
  String::~String(v19);
  scPath::scPath(&v17, a1);
  if ( (scPath::is_absolute(&v17) & 1) != 0 )
  {
    if ( scPath::is_relative_to(&v17, &v34) )
    {
      scPath::make_relative(&v17, &v34, &v15);
      if ( (v17 & 1) != 0 )
      {
        *v18 = 0;
        *(&v17 + 1) = 0;
        if ( (v17 & 1) != 0 )
        {
          ___ZdlPv(v18);
          *&v17 = 0;
        }
      }
      else
      {
        LOWORD(v17) = 0;
      }
      v7 = v15;
      v8 = v16;
    }
    else
    {
      if ( !scPath::is_relative_to(&v17, &v29) )
        goto LABEL_26;
      scPath::make_relative(&v17, &v29, &v13);
      if ( (v17 & 1) != 0 )
      {
        *v18 = 0;
        *(&v17 + 1) = 0;
        if ( (v17 & 1) != 0 )
        {
          ___ZdlPv(v18);
          *&v17 = 0;
        }
      }
      else
      {
        LOWORD(v17) = 0;
      }
      v7 = v13;
      v8 = v14;
    }
    v17 = v7;
    v18 = v8;
  }
LABEL_26:
  scPath::join(v24, &v17, v10);
  scPath::native_string(v10, v11);
  if ( (v11[0] & 1) != 0 )
    v9 = v12;
  else
    v9 = v11 + 1;
  String::String(a2, v9);
  if ( (v11[0] & 1) != 0 )
  {
    ___ZdlPv(v12);
    if ( (v10[0] & 1) == 0 )
    {
LABEL_31:
      if ( (v17 & 1) == 0 )
        goto LABEL_32;
      goto LABEL_39;
    }
  }
  else if ( (v10[0] & 1) == 0 )
  {
    goto LABEL_31;
  }
  ___ZdlPv(v10[2]);
  if ( (v17 & 1) == 0 )
  {
LABEL_32:
    if ( (v24[0] & 1) == 0 )
      goto LABEL_33;
    goto LABEL_40;
  }
LABEL_39:
  ___ZdlPv(v18);
  if ( (v24[0] & 1) == 0 )
  {
LABEL_33:
    if ( (v29 & 1) == 0 )
      goto LABEL_34;
    goto LABEL_41;
  }
LABEL_40:
  ___ZdlPv(v25);
  if ( (v29 & 1) == 0 )
  {
LABEL_34:
    if ( (v34 & 1) == 0 )
      return;
    goto LABEL_35;
  }
LABEL_41:
  ___ZdlPv(v30);
  if ( (v34 & 1) == 0 )
    return;
LABEL_35:
  ___ZdlPv(v35);
}

//----- (0000000000259EF8) ----------------------------------------------------
__int64 GLImage::generateMipmap()
{
  __int64 MainOpenGLContext; // x0
  __int64 Mipmap; // x0
  _QWORD v3[2]; // [xsp+0h] [xbp-10h] BYREF

  MainOpenGLContext = Application::getMainOpenGLContext();
  if ( ((*(*MainOpenGLContext + 40LL))(MainOpenGLContext) & 1) == 0 )
    __glHint(33170, 4354);
  Mipmap = __glGenerateMipmap(3553);
  if ( !__glGetError(Mipmap) )
    return 1;
  String::format(v3, "generateMipmap error %d");
  Debugger::warning();
  String::~String(v3);
  return 0;
}
// 17E160: using guessed type __int64 __fastcall __glHint(_QWORD, _QWORD);
// 17E1D0: using guessed type __int64 __fastcall __glGenerateMipmap(_QWORD);
// 180050: using guessed type __int64 __fastcall __glGetError(_QWORD);

//----- (000000000027BDAC) ----------------------------------------------------
__int64 __fastcall GLImage::create(_DWORD *a1, unsigned __int8 *a2, int a3, int a4, int a5)
{
  unsigned int *v5; // x19
  int v11; // w8
  int v12; // w27
  int *v13; // x8
  int *v14; // x9
  _BOOL4 v15; // w23
  unsigned int v16; // w24
  unsigned int v17; // w25
  unsigned int v18; // w19
  unsigned int v19; // w9
  unsigned int v20; // w8
  int v21; // w10
  __int64 v22; // x12
  __int64 v23; // x13
  __int64 v24; // x14
  int v25; // w11
  int v26; // w1
  __int64 v27; // x15
  __int64 v28; // x16
  __int64 v29; // x17
  __int64 v30; // x0
  __int64 v31; // x1
  unsigned __int8 *v32; // x0
  unsigned int v33; // w8
  int v34; // w10
  __int64 v35; // x8
  __int64 v36; // x9
  __int16 v37; // w12
  unsigned int v38; // w13
  __int16 v39; // w11
  __int64 v40; // x21
  __int64 v41; // x0
  __int128 v42; // q0
  __int128 v43; // q1
  __int128 v44; // q2
  __int128 v45; // q3
  __int64 v46; // x20
  __int64 v47; // x0
  unsigned __int64 *v48; // x23
  __int128 v49; // q0
  __int64 v50; // x24
  __int64 v51; // x22
  std::__shared_weak_count *v52; // x20
  __int64 v53; // x8
  __int64 v54; // x9
  void (*v55)(void); // x8
  __int64 v56; // x8
  unsigned __int64 v57; // x8
  std::__shared_weak_count *v58; // x21
  unsigned __int64 *v59; // x8
  unsigned __int64 v60; // x9
  unsigned __int64 v61; // x8
  void (*v62)(void); // x8
  int v64; // w24
  int v65; // w25
  void *v66; // x19
  int v67; // w21
  int v68; // w1
  int v69; // w2
  __int64 v70; // x21
  _QWORD *v71; // x19
  __int64 v72; // x0
  unsigned __int64 *v73; // x22
  __int128 v74; // q0
  __int64 v75; // x23
  __int64 v76; // x20
  std::__shared_weak_count *v77; // x19
  __int64 v78; // x8
  __int64 v79; // x9
  void (*v80)(void); // x8
  __int64 v81; // x8
  unsigned __int64 v82; // x8
  std::__shared_weak_count *v83; // x20
  unsigned __int64 *v84; // x8
  unsigned __int64 v85; // x9
  unsigned __int64 v86; // x8
  void (*v87)(void); // x8
  void *v88; // x0
  unsigned int v89; // w8
  unsigned int v90; // w23
  unsigned int v91; // w22
  unsigned int v92; // w27
  __int64 v93; // x22
  _QWORD *v94; // x0
  _QWORD *v95; // x21
  __int64 v96; // x0
  __int64 v97; // x0
  unsigned __int64 *v98; // x24
  __int128 v99; // q0
  __int64 v100; // x25
  __int64 v101; // x23
  std::__shared_weak_count *v102; // x21
  __int64 v103; // x8
  __int64 v104; // x9
  void (*v105)(void); // x8
  unsigned int v106; // w1
  int v107; // w2
  int v108; // w1
  unsigned __int8 v109; // w0
  unsigned __int8 v110; // w17
  int v111; // w12
  int v112; // w17
  int v113; // w12
  __int64 v114; // x14
  __int64 v115; // x16
  __int64 v116; // x13
  __int64 v117; // x15
  int v118; // w13
  __int64 v119; // x20
  __int64 v120; // x0
  __int128 v121; // q0
  __int128 v122; // q1
  __int128 v123; // q0
  __int128 v124; // q2
  unsigned int *v125; // x8
  __int64 v126; // x21
  __int128 v127; // q1
  __int128 v128; // q2
  __int64 v129; // x0
  unsigned __int64 *v130; // x23
  __int128 v131; // q0
  __int64 v132; // x24
  __int64 v133; // x22
  std::__shared_weak_count *v134; // x21
  __int64 v135; // x8
  __int64 v136; // x9
  void (*v137)(void); // x8
  __int64 v138; // x8
  unsigned __int64 v139; // x8
  std::__shared_weak_count *v140; // x22
  unsigned __int64 *v141; // x8
  unsigned __int64 v142; // x9
  unsigned __int64 v143; // x8
  void (*v144)(void); // x8
  __int64 v145; // x8
  unsigned __int64 v146; // x8
  std::__shared_weak_count *v147; // x20
  unsigned __int64 *v148; // x8
  unsigned __int64 v149; // x9
  unsigned __int64 v150; // x8
  void (*v151)(void); // x8
  __int128 v152; // [xsp+10h] [xbp-3F0h] BYREF
  __int128 v153; // [xsp+20h] [xbp-3E0h]
  __int128 v154; // [xsp+30h] [xbp-3D0h]
  __int128 v155; // [xsp+40h] [xbp-3C0h]
  char v156; // [xsp+50h] [xbp-3B0h] BYREF
  char v157; // [xsp+54h] [xbp-3ACh] BYREF
  int v158; // [xsp+58h] [xbp-3A8h] BYREF
  unsigned int v159; // [xsp+5Ch] [xbp-3A4h] BYREF
  void *p; // [xsp+60h] [xbp-3A0h] BYREF
  int v161; // [xsp+6Ch] [xbp-394h] BYREF
  __int128 v162; // [xsp+70h] [xbp-390h] BYREF
  __int128 v163; // [xsp+80h] [xbp-380h]
  __int128 v164; // [xsp+90h] [xbp-370h]
  __int128 v165; // [xsp+A0h] [xbp-360h]
  __int128 v166; // [xsp+B0h] [xbp-350h]
  __int128 v167; // [xsp+C0h] [xbp-340h]
  unsigned int *v168; // [xsp+D0h] [xbp-330h]
  int v169; // [xsp+D8h] [xbp-328h] BYREF
  int v170; // [xsp+DCh] [xbp-324h] BYREF
  int v171; // [xsp+E0h] [xbp-320h] BYREF
  unsigned int v172; // [xsp+E4h] [xbp-31Ch] BYREF
  int v173; // [xsp+E8h] [xbp-318h] BYREF
  int v174; // [xsp+ECh] [xbp-314h] BYREF
  unsigned int v175; // [xsp+F0h] [xbp-310h] BYREF
  unsigned int v176; // [xsp+F4h] [xbp-30Ch] BYREF
  int v177; // [xsp+F8h] [xbp-308h] BYREF
  int v178; // [xsp+FCh] [xbp-304h] BYREF
  unsigned int v179; // [xsp+100h] [xbp-300h] BYREF
  unsigned int v180; // [xsp+104h] [xbp-2FCh] BYREF
  unsigned int v181; // [xsp+108h] [xbp-2F8h] BYREF
  int v182; // [xsp+10Ch] [xbp-2F4h] BYREF
  void *v183; // [xsp+110h] [xbp-2F0h] BYREF
  int v184; // [xsp+118h] [xbp-2E8h] BYREF
  int v185; // [xsp+11Ch] [xbp-2E4h] BYREF
  unsigned __int8 *v186; // [xsp+120h] [xbp-2E0h] BYREF
  __int64 v187; // [xsp+128h] [xbp-2D8h] BYREF
  _BYTE v188[32]; // [xsp+130h] [xbp-2D0h] BYREF
  _BYTE *v189; // [xsp+150h] [xbp-2B0h]
  __int64 v190; // [xsp+160h] [xbp-2A0h] BYREF
  char v191[8]; // [xsp+168h] [xbp-298h] BYREF
  __int64 v192; // [xsp+170h] [xbp-290h] BYREF
  unsigned __int64 *v193; // [xsp+178h] [xbp-288h]
  __int64 (__fastcall **v194)(); // [xsp+180h] [xbp-280h] BYREF
  __int128 v195; // [xsp+188h] [xbp-278h]
  __int64 (__fastcall ***v196)(); // [xsp+1A0h] [xbp-260h]
  __int64 v197; // [xsp+1B0h] [xbp-250h] BYREF
  __int64 v198; // [xsp+1B8h] [xbp-248h] BYREF
  char v199[4]; // [xsp+1C4h] [xbp-23Ch] BYREF
  __int64 v200; // [xsp+1C8h] [xbp-238h] BYREF
  _BYTE v201[32]; // [xsp+1D0h] [xbp-230h] BYREF
  _BYTE *v202; // [xsp+1F0h] [xbp-210h]
  __int64 v203; // [xsp+200h] [xbp-200h] BYREF
  char v204[8]; // [xsp+208h] [xbp-1F8h] BYREF
  __int64 v205; // [xsp+210h] [xbp-1F0h] BYREF
  unsigned __int64 *v206; // [xsp+218h] [xbp-1E8h]
  __int64 (__fastcall **v207)(); // [xsp+220h] [xbp-1E0h] BYREF
  __int128 v208; // [xsp+228h] [xbp-1D8h]
  __int64 (__fastcall ***v209)(); // [xsp+240h] [xbp-1C0h]
  __int64 v210; // [xsp+258h] [xbp-1A8h] BYREF
  __int64 v211; // [xsp+260h] [xbp-1A0h] BYREF
  __int64 v212; // [xsp+268h] [xbp-198h] BYREF
  _BYTE v213[32]; // [xsp+270h] [xbp-190h] BYREF
  _BYTE *v214; // [xsp+290h] [xbp-170h]
  __int64 v215; // [xsp+2A0h] [xbp-160h] BYREF
  char v216[8]; // [xsp+2A8h] [xbp-158h] BYREF
  __int64 v217; // [xsp+2B0h] [xbp-150h] BYREF
  unsigned __int64 *v218; // [xsp+2B8h] [xbp-148h]
  __int64 (__fastcall **v219)(); // [xsp+2C0h] [xbp-140h] BYREF
  __int128 v220; // [xsp+2C8h] [xbp-138h]
  __int64 (__fastcall ***v221)(); // [xsp+2E0h] [xbp-120h]
  __int64 v222; // [xsp+2F8h] [xbp-108h] BYREF
  __int64 v223; // [xsp+300h] [xbp-100h] BYREF
  __int64 v224; // [xsp+308h] [xbp-F8h] BYREF
  _BYTE v225[32]; // [xsp+310h] [xbp-F0h] BYREF
  _BYTE *v226; // [xsp+330h] [xbp-D0h]
  __int64 v227; // [xsp+340h] [xbp-C0h] BYREF
  char v228[8]; // [xsp+348h] [xbp-B8h] BYREF
  __int64 v229; // [xsp+350h] [xbp-B0h] BYREF
  unsigned __int64 *v230; // [xsp+358h] [xbp-A8h]
  __int64 (__fastcall **v231)(); // [xsp+360h] [xbp-A0h] BYREF
  __int128 v232; // [xsp+368h] [xbp-98h]
  __int64 (__fastcall ***v233)(); // [xsp+380h] [xbp-80h]
  __int64 v234; // [xsp+390h] [xbp-70h] BYREF
  __int64 v235[3]; // [xsp+398h] [xbp-68h] BYREF

  v186 = a2;
  v185 = a4;
  v184 = a5;
  v5 = a1 + 3;
  if ( a1[3] )
  {
    __glDeleteTextures(1, v5);
    DebugPerformanceHud::delGenID(0, *v5);
    *v5 = 0;
  }
  if ( a3 < 48 )
  {
    if ( a3 < 16 )
    {
      if ( a3 < 12 )
        goto LABEL_47;
      v11 = *a2;
      goto LABEL_29;
    }
LABEL_16:
    v11 = *a2;
    if ( v11 == 80 )
    {
      if ( a2[1] == 75 && a2[2] == 77 && a2[3] == 32 && a2[4] == 49 && a2[5] == 48 && !a2[6] && !a2[7] )
      {
        v16 = a2[9] | (a2[8] << 8);
        v180 = v16;
        v17 = a2[11] | (a2[10] << 8);
        v179 = v17;
        if ( (a2[13] | (a2[12] << 8)) > v16 || (a2[15] | (a2[14] << 8)) > v17 )
        {
          Debugger::warning();
          return 0;
        }
        v178 = 8 * (v16 >> 2) * (v17 >> 2);
        a1[4] = 36196;
        if ( OpenGLContext::threadHasOpenGLContext() )
        {
          __glGenTextures(1, v5);
          DebugPerformanceHud::addGenID(0, *v5);
          __glBindTexture(3553, *v5);
          DebugPerformanceHud::incrementValue(3, 1);
          v89 = a5 - 1;
          if ( a4 )
            v90 = 33071;
          else
            v90 = 10497;
          if ( v89 > 2 )
          {
            v91 = 9728;
            v92 = 9728;
          }
          else
          {
            v91 = switch_table__ZNSt6__ndk110__function6__funcIZN7GLImage6createEPKcS4_9ImageWrap11ImageFilterE3__6NS_9allocatorIS7_EEFvvEEclEv_365_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14025[v89];
            v92 = 9729;
          }
          __glTexParameteri(3553, 10242, v90);
          __glTexParameteri(3553, 10243, v90);
          __glTexParameteri(3553, 10240, v92);
          __glTexParameteri(3553, 10241, v91);
          __glPixelStorei(3317, 4);
          v96 = __glCompressedTexImage2D(3553, 0, a1[4], v16, v17, 0, 8 * (v16 >> 2) * (v17 >> 2), a2 + 16);
          __glFlush(v96);
          goto LABEL_179;
        }
        v93 = scMultithreadedLoadingManager::getInstance() + 16;
        ___ZNSt6__ndk17promiseIvEC1Ev(v216);
        ___ZNSt6__ndk17promiseIvE10get_futureEv(&v215, v216);
        v94 = ___Znwm(0x40u);
        v94[2] = &v185;
        v94[3] = &v184;
        v95 = v94;
        v94[4] = &v180;
        v94[5] = &v179;
        *v94 = off_D59860;
        v94[1] = a1;
        v94[6] = &v178;
        v94[7] = &v186;
        v214 = v94;
        if ( scTaskQueue::inRunThread(v93) )
        {
          (*(*v95 + 48LL))(v95);
          ___ZNSt6__ndk17promiseIvE9set_valueEv(v216);
          goto LABEL_173;
        }
        v97 = ___Znwm(0x80u);
        v221 = &v219;
        *(&v220 + 1) = v216;
        *&v220 = v213;
        v219 = off_D50458;
        *(v97 + 8) = 0;
        v98 = (v97 + 8);
        *v97 = off_D7CD50;
        v99 = v220;
        *(v97 + 16) = 0;
        *(v97 + 32) = off_D7A6A8;
        v100 = v97 + 32;
        *(v97 + 48) = 0;
        *(v97 + 56) = 0;
        *(v97 + 40) = 0;
        *(v97 + 64) = off_D50458;
        v101 = v97 + 112;
        v102 = v97;
        *(v97 + 96) = v97 + 64;
        *(v97 + 72) = v99;
        ___ZNSt6__ndk17promiseIvEC1Ev(v97 + 112);
        *(v102 + 15) = 0;
        ___ZNSt6__ndk17promiseIvE10get_futureEv(&v222, v101);
        v103 = *(v102 + 15);
        v104 = v222;
        v222 = 0;
        v223 = v103;
        *(v102 + 15) = v104;
        ___ZNSt6__ndk16futureIvED1Ev(&v223);
        ___ZNSt6__ndk16futureIvED1Ev(&v222);
        if ( &v219 == v221 )
        {
          v105 = (*v221)[4];
        }
        else
        {
          if ( !v221 )
            goto LABEL_162;
          v105 = (*v221)[5];
        }
        v105();
LABEL_162:
        v138 = *(v102 + 15);
        *(v102 + 15) = 0;
        v218 = v102;
        v217 = v100;
        v212 = v138;
        do
          v139 = __ldxr(v98);
        while ( __stxr(v139 + 1, v98) );
        scTaskQueue::insertTask(v93, &v217);
        v140 = v218;
        if ( v218 )
        {
          v141 = v218 + 1;
          do
            v142 = __ldaxr(v141);
          while ( __stlxr(v142 - 1, v141) );
          if ( !v142 )
          {
            (*(*v140 + 16LL))(v140);
            ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v140);
          }
        }
        do
          v143 = __ldaxr(v98);
        while ( __stlxr(v143 - 1, v98) );
        if ( !v143 )
        {
          (*(*v102 + 16LL))(v102);
          ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v102);
        }
        ___ZNSt6__ndk16futureIvED1Ev(&v212);
LABEL_173:
        ___ZNSt6__ndk16futureIvE3getEv(&v215);
        if ( v213 == v214 )
        {
          v144 = *(*v214 + 32LL);
        }
        else
        {
          if ( !v214 )
          {
LABEL_178:
            ___ZNSt6__ndk16futureIvED1Ev(&v215);
            ___ZNSt6__ndk17promiseIvED1Ev(v216);
LABEL_179:
            DebugPerformanceHud::incrementValue(6, 1);
            a1[1] = v180;
            a1[2] = v179;
            return *v5;
          }
          v144 = *(*v214 + 40LL);
        }
        v144();
        goto LABEL_178;
      }
LABEL_47:
      v32 = _stbi_load_from_memory(a2, a3, a1 + 1, a1 + 2, &v161, 0);
      p = v32;
      if ( !v32 )
        return 0;
      v33 = 6407;
      if ( (v161 - 1) <= 3 )
        v33 = switch_table__ZZN7GLImage14updateSubImageEPKhiiiENK3__9clEv_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14020[v161 - 1];
      v158 = 5121;
      v159 = v33;
      if ( v33 == 6407 && *a1 )
      {
        v34 = 3 * a1[1] * a1[2];
        if ( v34 < 1 )
        {
          v33 = 6407;
        }
        else
        {
          v35 = 0;
          v36 = 0;
          while ( 1 )
          {
            v37 = v32[v36 + 1];
            v38 = v32[v36 + 2];
            v39 = v32[v36];
            v36 += 3;
            v32[v35] = (v38 >> 3) & 0x1F | (32 * (v37 >> 2));
            *(p + v35 + 1) = ((v39 << 8) & 0xF800 | (8 * v37) & 0x7FF) >> 8;
            if ( v36 >= v34 )
              break;
            v32 = p;
            v35 += 2;
          }
          v33 = v159;
        }
        v158 = 33635;
      }
      a1[4] = v33;
      *&v152 = a1;
      *(&v152 + 1) = &v156;
      *&v153 = &v185;
      *(&v153 + 1) = &v184;
      *&v154 = &p;
      *(&v154 + 1) = &v159;
      *&v155 = &v158;
      *(&v155 + 1) = &v157;
      if ( OpenGLContext::threadHasOpenGLContext() )
      {
        GLImage::create(unsigned char const*,int,ImageWrap,ImageFilter)::$_5::operator()(&v152);
LABEL_86:
        DebugPerformanceHud::incrementValue(6, 1);
        _stbi_image_free(p);
        return *v5;
      }
      v40 = scMultithreadedLoadingManager::getInstance() + 16;
      ___ZNSt6__ndk17promiseIvEC1Ev(v191);
      ___ZNSt6__ndk17promiseIvE10get_futureEv(&v190, v191);
      v41 = ___Znwm(0x48u);
      v43 = v152;
      v42 = v153;
      v45 = v154;
      v44 = v155;
      v46 = v41;
      *v41 = off_D57AB8;
      *(v41 + 8) = v43;
      *(v41 + 56) = v44;
      *(v41 + 40) = v45;
      *(v41 + 24) = v42;
      v189 = v41;
      if ( scTaskQueue::inRunThread(v40) )
      {
        (*(*v46 + 48LL))(v46);
        ___ZNSt6__ndk17promiseIvE9set_valueEv(v191);
        goto LABEL_80;
      }
      v47 = ___Znwm(0x80u);
      v196 = &v194;
      *&v195 = v188;
      *(&v195 + 1) = v191;
      v194 = off_D436A8;
      *(v47 + 8) = 0;
      v48 = (v47 + 8);
      *v47 = off_D7CD50;
      v49 = v195;
      *(v47 + 16) = 0;
      *(v47 + 32) = off_D7A6A8;
      v50 = v47 + 32;
      *(v47 + 48) = 0;
      *(v47 + 56) = 0;
      *(v47 + 40) = 0;
      *(v47 + 64) = off_D436A8;
      v51 = v47 + 112;
      v52 = v47;
      *(v47 + 96) = v47 + 64;
      *(v47 + 72) = v49;
      ___ZNSt6__ndk17promiseIvEC1Ev(v47 + 112);
      *(v52 + 15) = 0;
      ___ZNSt6__ndk17promiseIvE10get_futureEv(&v197, v51);
      v53 = *(v52 + 15);
      v54 = v197;
      v197 = 0;
      v198 = v53;
      *(v52 + 15) = v54;
      ___ZNSt6__ndk16futureIvED1Ev(&v198);
      ___ZNSt6__ndk16futureIvED1Ev(&v197);
      if ( &v194 == v196 )
      {
        v55 = (*v196)[4];
      }
      else
      {
        if ( !v196 )
          goto LABEL_69;
        v55 = (*v196)[5];
      }
      v55();
LABEL_69:
      v56 = *(v52 + 15);
      *(v52 + 15) = 0;
      v192 = v50;
      v193 = v52;
      v187 = v56;
      do
        v57 = __ldxr(v48);
      while ( __stxr(v57 + 1, v48) );
      scTaskQueue::insertTask(v40, &v192);
      v58 = v193;
      if ( v193 )
      {
        v59 = v193 + 1;
        do
          v60 = __ldaxr(v59);
        while ( __stlxr(v60 - 1, v59) );
        if ( !v60 )
        {
          (*(*v58 + 16LL))(v58);
          ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v58);
        }
      }
      do
        v61 = __ldaxr(v48);
      while ( __stlxr(v61 - 1, v48) );
      if ( !v61 )
      {
        (*(*v52 + 16LL))(v52);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v52);
      }
      ___ZNSt6__ndk16futureIvED1Ev(&v187);
LABEL_80:
      ___ZNSt6__ndk16futureIvE3getEv(&v190);
      if ( v188 == v189 )
      {
        v62 = *(*v189 + 32LL);
      }
      else
      {
        if ( !v189 )
        {
LABEL_85:
          ___ZNSt6__ndk16futureIvED1Ev(&v190);
          ___ZNSt6__ndk17promiseIvED1Ev(v191);
          goto LABEL_86;
        }
        v62 = *(*v189 + 40LL);
      }
      v62();
      goto LABEL_85;
    }
LABEL_29:
    if ( v11 != 171
      || a2[1] != 75
      || a2[2] != 84
      || a2[3] != 88
      || a2[4] != 32
      || a2[5] != 49
      || a2[6] != 49
      || a2[7] != 187
      || a2[8] != 13
      || a2[9] != 10
      || a2[10] != 26
      || a2[11] != 10 )
    {
      goto LABEL_47;
    }
    v19 = bswap32(*(a2 + 3));
    v176 = v19;
    v177 = 28;
    if ( v19 == 16909060 )
    {
      v20 = *(a2 + 7);
      v21 = *(a2 + 9);
      v22 = 56;
      v23 = 57;
      v24 = 58;
      v174 = v21;
      v175 = v20;
      v25 = *(a2 + 10);
      v26 = *(a2 + 12);
      v27 = 59;
      v28 = 52;
      if ( !v25 )
        v25 = 1;
      if ( !v26 )
        v26 = 1;
      v29 = 53;
      v30 = 54;
      v172 = v26;
      v173 = v25;
      v31 = 55;
    }
    else
    {
      v22 = 59;
      v23 = 58;
      v20 = bswap32(*(a2 + 7));
      v21 = bswap32(*(a2 + 9));
      v174 = v21;
      v175 = v20;
      v24 = 57;
      v27 = 56;
      v25 = bswap32(*(a2 + 10));
      v106 = bswap32(*(a2 + 12));
      if ( !v25 )
        v25 = 1;
      if ( !v106 )
        v106 = 1;
      v28 = 55;
      v29 = 54;
      v30 = 53;
      v172 = v106;
      v173 = v25;
      v31 = 52;
    }
    v107 = a2[v28];
    v108 = a2[v31];
    v109 = a2[v30];
    v110 = a2[v29];
    v177 = 56;
    v111 = (a2[v27] << 24) | (a2[v24] << 16) | (a2[v23] << 8) | a2[v22];
    v112 = (v108 << 24) | (v109 << 16) | (v110 << 8) | v107;
    if ( !v111 )
      v111 = 1;
    v177 = 60;
    v170 = v111;
    v171 = v112;
    if ( GLImage::sm_skipMipmapLevelCount < 0 )
    {
      v113 = 0;
    }
    else
    {
      v113 = v111 - 1;
      if ( GLImage::sm_skipMipmapLevelCount <= v113 )
        v113 = GLImage::sm_skipMipmapLevelCount;
    }
    v114 = 60;
    v169 = v113;
    v115 = 61;
    if ( v19 == 16909060 )
      v116 = 63;
    else
      v116 = 60;
    if ( v19 == 16909060 )
    {
      v117 = 62;
    }
    else
    {
      v114 = 63;
      v117 = 61;
    }
    v118 = a2[v116];
    if ( v19 != 16909060 )
      v115 = 62;
    v177 = ((v118 << 24) | (a2[v117] << 16) | (a2[v115] << 8) | a2[v114]) + 64;
    a1[4] = v20;
    a1[1] = v21 >> v113;
    a1[2] = v25 >> v113;
    *&v162 = a1;
    *(&v162 + 1) = &v185;
    *&v163 = &v184;
    *(&v163 + 1) = &v170;
    *&v164 = &v174;
    *(&v164 + 1) = &v173;
    *&v165 = &v186;
    *(&v165 + 1) = &v177;
    *&v166 = &v176;
    *(&v166 + 1) = &v169;
    *&v167 = &v172;
    *(&v167 + 1) = &v171;
    v168 = &v175;
    if ( OpenGLContext::threadHasOpenGLContext() )
    {
      GLImage::create(unsigned char const*,int,ImageWrap,ImageFilter)::$_4::operator()(&v162);
      return *v5;
    }
    v119 = scMultithreadedLoadingManager::getInstance() + 16;
    ___ZNSt6__ndk17promiseIvEC1Ev(v228);
    ___ZNSt6__ndk17promiseIvE10get_futureEv(&v227, v228);
    v120 = ___Znwm(0x70u);
    v121 = v162;
    v122 = v163;
    *v120 = off_D376E0;
    *(v120 + 8) = v121;
    v124 = v164;
    v123 = v165;
    v125 = v168;
    *(v120 + 24) = v122;
    v126 = v120;
    *(v120 + 40) = v124;
    v128 = v166;
    v127 = v167;
    *(v120 + 56) = v123;
    *(v120 + 104) = v125;
    v226 = v120;
    *(v120 + 88) = v127;
    *(v120 + 72) = v128;
    if ( scTaskQueue::inRunThread(v119) )
    {
      (*(*v126 + 48LL))(v126);
      ___ZNSt6__ndk17promiseIvE9set_valueEv(v228);
      goto LABEL_193;
    }
    v129 = ___Znwm(0x80u);
    v233 = &v231;
    *&v232 = v225;
    *(&v232 + 1) = v228;
    v231 = off_D42F98;
    *(v129 + 8) = 0;
    v130 = (v129 + 8);
    *v129 = off_D7CD50;
    v131 = v232;
    *(v129 + 16) = 0;
    *(v129 + 32) = off_D7A6A8;
    v132 = v129 + 32;
    *(v129 + 48) = 0;
    *(v129 + 56) = 0;
    *(v129 + 40) = 0;
    *(v129 + 64) = off_D42F98;
    v133 = v129 + 112;
    v134 = v129;
    *(v129 + 96) = v129 + 64;
    *(v129 + 72) = v131;
    ___ZNSt6__ndk17promiseIvEC1Ev(v129 + 112);
    *(v134 + 15) = 0;
    ___ZNSt6__ndk17promiseIvE10get_futureEv(&v234, v133);
    v135 = *(v134 + 15);
    v136 = v234;
    v234 = 0;
    v235[0] = v135;
    *(v134 + 15) = v136;
    ___ZNSt6__ndk16futureIvED1Ev(v235);
    ___ZNSt6__ndk16futureIvED1Ev(&v234);
    if ( &v231 == v233 )
    {
      v137 = (*v233)[4];
    }
    else
    {
      if ( !v233 )
        goto LABEL_182;
      v137 = (*v233)[5];
    }
    v137();
LABEL_182:
    v145 = *(v134 + 15);
    *(v134 + 15) = 0;
    v229 = v132;
    v230 = v134;
    v224 = v145;
    do
      v146 = __ldxr(v130);
    while ( __stxr(v146 + 1, v130) );
    scTaskQueue::insertTask(v119, &v229);
    v147 = v230;
    if ( v230 )
    {
      v148 = v230 + 1;
      do
        v149 = __ldaxr(v148);
      while ( __stlxr(v149 - 1, v148) );
      if ( !v149 )
      {
        (*(*v147 + 16LL))(v147);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v147);
      }
    }
    do
      v150 = __ldaxr(v130);
    while ( __stlxr(v150 - 1, v130) );
    if ( !v150 )
    {
      (*(*v134 + 16LL))(v134);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v134);
    }
    ___ZNSt6__ndk16futureIvED1Ev(&v224);
LABEL_193:
    ___ZNSt6__ndk16futureIvE3getEv(&v227);
    if ( v225 == v226 )
    {
      v151 = *(*v226 + 32LL);
    }
    else
    {
      if ( !v226 )
      {
LABEL_198:
        ___ZNSt6__ndk16futureIvED1Ev(&v227);
        ___ZNSt6__ndk17promiseIvED1Ev(v228);
        return *v5;
      }
      v151 = *(*v226 + 40LL);
    }
    v151();
    goto LABEL_198;
  }
  if ( a2[44] == 80 && a2[45] == 86 && a2[46] == 82 && a2[47] == 33 )
    goto LABEL_13;
  if ( a3 < 52 )
    goto LABEL_16;
  v11 = *a2;
  if ( v11 != 80 )
    goto LABEL_29;
  if ( a2[1] != 86 || a2[2] != 82 || a2[3] != 3 )
    goto LABEL_16;
LABEL_13:
  v12 = *a2;
  if ( *a2 == 55727696 )
  {
    v13 = (a2 + 28);
    v14 = (a2 + 24);
    v15 = *(a2 + 1) < 2u;
    v12 = *(a2 + 12) + 52;
  }
  else
  {
    v13 = (a2 + 8);
    v14 = (a2 + 4);
    v15 = *(a2 + 6) < 4u;
  }
  v64 = *v13;
  v65 = *v14;
  a1[1] = *v13;
  a1[2] = v65;
  v66 = ___Znam(4 * v64 * v65);
  v183 = v66;
  PVRTDecompressPVRTC_standalone(&a2[v12], v15, v64, v65, v66);
  if ( v15 )
    v67 = 6410;
  else
    v67 = 6408;
  v182 = v67;
  if ( OpenGLContext::threadHasOpenGLContext() )
  {
    v68 = a1[1];
    v69 = a1[2];
    v199[0] = 0;
    v18 = GLImage::createWithFormat(a1, v68, v69, v67, 5121, v66, a4, 1, v199);
    v181 = v18;
    goto LABEL_119;
  }
  v70 = scMultithreadedLoadingManager::getInstance() + 16;
  ___ZNSt6__ndk17promiseIvEC1Ev(v204);
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v203, v204);
  v71 = ___Znwm(0x30u);
  *v71 = off_D31698;
  v71[1] = &v181;
  v71[2] = a1;
  v71[3] = &v182;
  v71[4] = &v183;
  v71[5] = &v185;
  v202 = v71;
  if ( scTaskQueue::inRunThread(v70) )
  {
    (*(*v71 + 48LL))(v71);
    ___ZNSt6__ndk17promiseIvE9set_valueEv(v204);
    goto LABEL_113;
  }
  v72 = ___Znwm(0x80u);
  v209 = &v207;
  *(&v208 + 1) = v204;
  *&v208 = v201;
  v207 = off_D2FB68;
  *(v72 + 8) = 0;
  v73 = (v72 + 8);
  *v72 = off_D7CD50;
  v74 = v208;
  *(v72 + 16) = 0;
  *(v72 + 32) = off_D7A6A8;
  v75 = v72 + 32;
  *(v72 + 48) = 0;
  *(v72 + 56) = 0;
  *(v72 + 40) = 0;
  *(v72 + 64) = off_D2FB68;
  v76 = v72 + 112;
  v77 = v72;
  *(v72 + 96) = v72 + 64;
  *(v72 + 72) = v74;
  ___ZNSt6__ndk17promiseIvEC1Ev(v72 + 112);
  *(v77 + 15) = 0;
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v210, v76);
  v78 = *(v77 + 15);
  v79 = v210;
  v210 = 0;
  v211 = v78;
  *(v77 + 15) = v79;
  ___ZNSt6__ndk16futureIvED1Ev(&v211);
  ___ZNSt6__ndk16futureIvED1Ev(&v210);
  if ( &v207 == v209 )
  {
    v80 = (*v209)[4];
  }
  else
  {
    if ( !v209 )
      goto LABEL_102;
    v80 = (*v209)[5];
  }
  v80();
LABEL_102:
  v81 = *(v77 + 15);
  *(v77 + 15) = 0;
  v206 = v77;
  v205 = v75;
  v200 = v81;
  do
    v82 = __ldxr(v73);
  while ( __stxr(v82 + 1, v73) );
  scTaskQueue::insertTask(v70, &v205);
  v83 = v206;
  if ( v206 )
  {
    v84 = v206 + 1;
    do
      v85 = __ldaxr(v84);
    while ( __stlxr(v85 - 1, v84) );
    if ( !v85 )
    {
      (*(*v83 + 16LL))(v83);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v83);
    }
  }
  do
    v86 = __ldaxr(v73);
  while ( __stlxr(v86 - 1, v73) );
  if ( !v86 )
  {
    (*(*v77 + 16LL))(v77);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v77);
  }
  ___ZNSt6__ndk16futureIvED1Ev(&v200);
LABEL_113:
  ___ZNSt6__ndk16futureIvE3getEv(&v203);
  if ( v201 == v202 )
  {
    v87 = *(*v202 + 32LL);
    goto LABEL_117;
  }
  if ( v202 )
  {
    v87 = *(*v202 + 40LL);
LABEL_117:
    v87();
  }
  ___ZNSt6__ndk16futureIvED1Ev(&v203);
  ___ZNSt6__ndk17promiseIvED1Ev(v204);
  v18 = v181;
LABEL_119:
  v88 = v183;
  v183 = 0;
  if ( v88 )
    ___ZdaPv(v88);
  return v18;
}
// 17E4A0: using guessed type __int64 __fastcall __glFlush(_QWORD);
// 17E4C0: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvE9set_valueEv(_QWORD);
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 17F030: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvED1Ev(_QWORD);
// 17F130: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvE3getEv(_QWORD);
// 17F5C0: using guessed type __int64 __fastcall __glTexParameteri(_QWORD, _QWORD, _QWORD);
// 17FE70: using guessed type __int64 __fastcall __glPixelStorei(_QWORD, _QWORD);
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 180030: using guessed type __int64 __fastcall __glDeleteTextures(_QWORD, _QWORD);
// 181340: using guessed type __int64 __fastcall __glGenTextures(_QWORD, _QWORD);
// 181450: using guessed type __int64 __fastcall __glCompressedTexImage2D(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// 182C20: using guessed type __int64 __fastcall __glBindTexture(_QWORD, _QWORD);
// 58BC38: using guessed type __int64 __fastcall DebugPerformanceHud::addGenID(_QWORD, _QWORD);
// 8AA1C8: using guessed type __int64 __fastcall DebugPerformanceHud::delGenID(_QWORD, _QWORD);
// D2FB68: using guessed type __int64 (__fastcall *off_D2FB68[9])();
// D31698: using guessed type __int64 (__fastcall *off_D31698[9])();
// D376E0: using guessed type __int64 (__fastcall *off_D376E0[9])();
// D42F98: using guessed type __int64 (__fastcall *off_D42F98[9])();
// D436A8: using guessed type __int64 (__fastcall *off_D436A8[9])();
// D50458: using guessed type __int64 (__fastcall *off_D50458[9])();
// D57AB8: using guessed type __int64 (__fastcall *off_D57AB8[9])();
// D59860: using guessed type __int64 (__fastcall *off_D59860[9])();
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();
// DAC4D4: using guessed type unsigned int switch_table__ZZN7GLImage14updateSubImageEPKhiiiENK3__9clEv_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14020[4];
// E00E54: using guessed type _DWORD switch_table__ZNSt6__ndk110__function6__funcIZN7GLImage6createEPKcS4_9ImageWrap11ImageFilterE3__6NS_9allocatorIS7_EEFvvEEclEv_365_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14025[3];
// 11F6790: using guessed type int GLImage::sm_skipMipmapLevelCount;

//----- (0000000000411198) ----------------------------------------------------
__int64 __fastcall GLImage::getTexId(__int64 a1)
{
  return *(a1 + 12);
}

//----- (00000000004139D4) ----------------------------------------------------
const char *__fastcall GLImage::glFormatToString(int a1)
{
  if ( (a1 - 6402) > 8 )
    return "unknown";
  else
    return switch_table__ZN7GLImage16glFormatToStringEi_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14004[a1 - 6402];
}
// D49290: using guessed type char *switch_table__ZN7GLImage16glFormatToStringEi_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14004[9];

//----- (000000000041EBF8) ----------------------------------------------------
char *__fastcall GLImage::create(int *a1, char *a2, char *a3, int a4, int a5)
{
  unsigned int *v5; // x19
  int *v9; // x21
  int *v10; // x20
  char *result; // x0
  char *v12; // x23
  _QWORD *v13; // x0
  char *v14; // x0
  int v15; // w27
  int v16; // w28
  char *v17; // x24
  int v18; // w8
  int v19; // w9
  signed int v20; // w11
  unsigned int v21; // w12
  unsigned int v22; // w13
  unsigned int v23; // w15
  unsigned int v24; // w14
  unsigned int v25; // w13
  unsigned int v26; // w23
  __int64 v27; // x21
  _QWORD *v28; // x20
  unsigned int v29; // w8
  unsigned int v30; // w24
  unsigned int v31; // w22
  unsigned int v32; // w25
  __int64 v33; // x0
  unsigned __int64 *v34; // x23
  __int128 v35; // q0
  __int64 v36; // x24
  __int64 v37; // x22
  std::__shared_weak_count *v38; // x20
  __int64 v39; // x8
  __int64 v40; // x9
  void (*v41)(void); // x8
  int v42; // w8
  __int64 v43; // x3
  int v44; // w9
  char v45; // w9
  __int64 v46; // x1
  __int64 v47; // x8
  unsigned __int64 v48; // x8
  std::__shared_weak_count *v49; // x21
  unsigned __int64 *v50; // x8
  unsigned __int64 v51; // x9
  unsigned __int64 v52; // x8
  void (*v53)(void); // x8
  __int64 v55; // x0
  const char *v56; // [xsp+0h] [xbp-150h]
  const char *v57; // [xsp+8h] [xbp-148h]
  void *v58; // [xsp+10h] [xbp-140h] BYREF
  _QWORD v59[2]; // [xsp+18h] [xbp-138h] BYREF
  int v60; // [xsp+2Ch] [xbp-124h] BYREF
  int v61; // [xsp+30h] [xbp-120h] BYREF
  int v62; // [xsp+34h] [xbp-11Ch] BYREF
  _QWORD v63[2]; // [xsp+38h] [xbp-118h] BYREF
  int v64; // [xsp+4Ch] [xbp-104h] BYREF
  int v65; // [xsp+50h] [xbp-100h] BYREF
  int v66; // [xsp+54h] [xbp-FCh] BYREF
  __int64 v67; // [xsp+58h] [xbp-F8h] BYREF
  _BYTE v68[32]; // [xsp+60h] [xbp-F0h] BYREF
  _BYTE *v69; // [xsp+80h] [xbp-D0h]
  __int64 v70; // [xsp+90h] [xbp-C0h] BYREF
  _BYTE v71[8]; // [xsp+98h] [xbp-B8h] BYREF
  __int64 v72; // [xsp+A0h] [xbp-B0h] BYREF
  unsigned __int64 *v73; // [xsp+A8h] [xbp-A8h]
  __int64 (__fastcall **v74)(); // [xsp+B0h] [xbp-A0h] BYREF
  __int128 v75; // [xsp+B8h] [xbp-98h]
  __int64 (__fastcall ***v76)(); // [xsp+D0h] [xbp-80h]
  __int64 v77; // [xsp+E8h] [xbp-68h] BYREF
  __int64 v78; // [xsp+F0h] [xbp-60h] BYREF

  v65 = a5;
  v66 = a4;
  v5 = (a1 + 3);
  if ( a1[3] )
  {
    __glDeleteTextures(1, v5);
    DebugPerformanceHud::delGenID(0, *v5);
    *v5 = 0;
  }
  String::operator=((a1 + 6), a2);
  v9 = a1 + 1;
  v10 = a1 + 2;
  v64 = 0;
  result = _stbi_load(a2, a1 + 1, a1 + 2, &v64, 0);
  if ( result )
  {
    v12 = result;
    if ( (v64 - 3) >= 2 )
    {
      _stbi_image_free(result);
      String::format(v63, "Images '%s' and '%s' cannot be combined because the former is not RGB or RGBA", v56, v57);
      Debugger::warning();
      v13 = v63;
LABEL_20:
      String::~String(v13);
      return 0;
    }
    v14 = _stbi_load(a3, &v62, &v61, &v60, 0);
    if ( !v14 )
    {
      _stbi_image_free(v12);
      return 0;
    }
    v15 = *v9;
    if ( *v9 != v62 || (v16 = *v10, *v10 != v61) )
    {
      _stbi_image_free(v12);
      String::format(
        v59,
        "Images '%s' (%dx%d) and '%s' (%dx%d) cannot be combined because of different resolutions",
        v56,
        v57,
        v58);
      Debugger::warning();
      v13 = v59;
      goto LABEL_20;
    }
    v17 = v14;
    v58 = ___Znam(4 * v15 * v16);
    if ( v16 >= 1 )
    {
      v18 = 0;
      v19 = 0;
      if ( v15 >= 1 )
        goto LABEL_15;
      while ( ++v18 < v16 )
      {
        if ( v15 >= 1 )
        {
LABEL_15:
          v20 = 0;
          v21 = 4 * v19;
          do
          {
            v22 = v64 * (v19 + v20);
            *(v58 + v21) = v12[v22];
            *(v58 + v21 + 1) = v12[v22 + 1];
            *(v58 + v21 + 2) = v12[v22 + 2];
            v23 = v60 * (v19 + v20);
            v24 = v17[v23];
            v25 = v21 + 3;
            if ( v60 >= 3 )
              v24 = (v17[v23 + 1] + v24 + v17[v23 + 2]) / 3;
            ++v20;
            v21 += 4;
            *(v58 + v25) = v24;
            v15 = *v9;
          }
          while ( v20 < *v9 );
          v16 = *v10;
          v19 += v20;
        }
      }
    }
    v64 = 4;
    _stbi_image_free(v12);
    _stbi_image_free(v17);
    if ( OpenGLContext::threadHasOpenGLContext() )
    {
      if ( (v64 - 1) > 3 )
        v26 = 6407;
      else
        v26 = switch_table__ZZN7GLImage14updateSubImageEPKhiiiENK3__9clEv_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14020[v64 - 1];
      a1[4] = v26;
      v29 = v65 - 1;
      if ( v66 )
        v30 = 33071;
      else
        v30 = 10497;
      if ( v29 > 2 )
      {
        v31 = 9728;
        v32 = 9728;
      }
      else
      {
        v31 = switch_table__ZNSt6__ndk110__function6__funcIZN7GLImage6createEPKcS4_9ImageWrap11ImageFilterE3__6NS_9allocatorIS7_EEFvvEEclEv_365_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14025[v29];
        v32 = 9729;
      }
      __glTexParameteri(3553, 10242, v30);
      __glTexParameteri(3553, 10243, v30);
      __glTexParameteri(3553, 10240, v32);
      __glTexParameteri(3553, 10241, v31);
      __glPixelStorei(3317, 4);
      v42 = v58;
      v43 = *v9;
      if ( v58 )
      {
        if ( v26 - 6407 > 3 )
          LOBYTE(v44) = 1;
        else
          v44 = switch_table__ZZN7GLImage14updateSubImageEPKhiiiENK3__9clEv_367_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14029[v26 - 6407];
        v45 = v44 * v43;
        if ( (v58 & 7) != 0 || (v45 & 7) != 0 )
        {
          if ( (v58 & 3) != 0 || (v45 & 3) != 0 )
          {
            if ( (v45 & 1) == 0 && (v58 & 1) == 0 )
              v46 = 2;
            else
              v46 = 1;
          }
          else
          {
            v46 = 4;
          }
        }
        else
        {
          v46 = 8;
        }
        __glPixelStorei(3317, v46);
        v43 = *v9;
        v42 = v58;
      }
      v55 = GLImage::doGlTexImage2D(3553, 0, v26, v43, *v10, 0, v26, 5121, v42);
      __glFlush(v55);
      goto LABEL_76;
    }
    v27 = scMultithreadedLoadingManager::getInstance() + 16;
    ___ZNSt6__ndk17promiseIvEC1Ev(v71);
    ___ZNSt6__ndk17promiseIvE10get_futureEv(&v70, v71);
    v28 = ___Znwm(0x30u);
    *v28 = off_D62AE0;
    v28[1] = &v64;
    v28[2] = a1;
    v28[3] = &v66;
    v28[4] = &v65;
    v28[5] = &v58;
    v69 = v28;
    if ( scTaskQueue::inRunThread(v27) )
    {
      (*(*v28 + 48LL))(v28);
      ___ZNSt6__ndk17promiseIvE9set_valueEv(v71);
      goto LABEL_62;
    }
    v33 = ___Znwm(0x80u);
    *&v75 = v68;
    *(&v75 + 1) = v71;
    *(v33 + 8) = 0;
    v34 = (v33 + 8);
    *v33 = off_D7CD50;
    v35 = v75;
    *(v33 + 16) = 0;
    *(v33 + 32) = off_D7A6A8;
    v36 = v33 + 32;
    *(v33 + 48) = 0;
    *(v33 + 56) = 0;
    *(v33 + 40) = 0;
    *(v33 + 64) = off_D655E0;
    v37 = v33 + 112;
    v38 = v33;
    *(v33 + 96) = v33 + 64;
    *(v33 + 72) = v35;
    v76 = &v74;
    v74 = off_D655E0;
    ___ZNSt6__ndk17promiseIvEC1Ev(v33 + 112);
    *(v38 + 15) = 0;
    ___ZNSt6__ndk17promiseIvE10get_futureEv(&v77, v37);
    v39 = *(v38 + 15);
    v40 = v77;
    v77 = 0;
    v78 = v39;
    *(v38 + 15) = v40;
    ___ZNSt6__ndk16futureIvED1Ev(&v78);
    ___ZNSt6__ndk16futureIvED1Ev(&v77);
    if ( &v74 == v76 )
    {
      v41 = (*v76)[4];
    }
    else
    {
      if ( !v76 )
        goto LABEL_51;
      v41 = (*v76)[5];
    }
    v41();
LABEL_51:
    v47 = *(v38 + 15);
    *(v38 + 15) = 0;
    v72 = v36;
    v73 = v38;
    v67 = v47;
    do
      v48 = __ldxr(v34);
    while ( __stxr(v48 + 1, v34) );
    scTaskQueue::insertTask(v27, &v72);
    v49 = v73;
    if ( v73 )
    {
      v50 = v73 + 1;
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
      v52 = __ldaxr(v34);
    while ( __stlxr(v52 - 1, v34) );
    if ( !v52 )
    {
      (*(*v38 + 16LL))(v38);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v38);
    }
    ___ZNSt6__ndk16futureIvED1Ev(&v67);
LABEL_62:
    ___ZNSt6__ndk16futureIvE3getEv(&v70);
    if ( v68 == v69 )
    {
      v53 = *(*v69 + 32LL);
    }
    else
    {
      if ( !v69 )
      {
LABEL_67:
        ___ZNSt6__ndk16futureIvED1Ev(&v70);
        ___ZNSt6__ndk17promiseIvED1Ev(v71);
LABEL_76:
        DebugPerformanceHud::incrementValue(6, 1);
        if ( v58 )
          ___ZdaPv(v58);
        return *v5;
      }
      v53 = *(*v69 + 40LL);
    }
    v53();
    goto LABEL_67;
  }
  return result;
}
// 41ECB4: variable 'v56' is possibly undefined
// 41ECB4: variable 'v57' is possibly undefined
// 17E4A0: using guessed type __int64 __fastcall __glFlush(_QWORD);
// 17E4C0: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvE9set_valueEv(_QWORD);
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 17F030: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvED1Ev(_QWORD);
// 17F130: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvE3getEv(_QWORD);
// 17F5C0: using guessed type __int64 __fastcall __glTexParameteri(_QWORD, _QWORD, _QWORD);
// 17FE70: using guessed type __int64 __fastcall __glPixelStorei(_QWORD, _QWORD);
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 180030: using guessed type __int64 __fastcall __glDeleteTextures(_QWORD, _QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// 8AA1C8: using guessed type __int64 __fastcall DebugPerformanceHud::delGenID(_QWORD, _QWORD);
// D62AE0: using guessed type __int64 (__fastcall *off_D62AE0[9])();
// D655E0: using guessed type __int64 (__fastcall *off_D655E0[9])();
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();
// DAC4D4: using guessed type unsigned int switch_table__ZZN7GLImage14updateSubImageEPKhiiiENK3__9clEv_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14020[4];
// DDE828: using guessed type _DWORD switch_table__ZZN7GLImage14updateSubImageEPKhiiiENK3__9clEv_367_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14029[4];
// E00E54: using guessed type _DWORD switch_table__ZNSt6__ndk110__function6__funcIZN7GLImage6createEPKcS4_9ImageWrap11ImageFilterE3__6NS_9allocatorIS7_EEFvvEEclEv_365_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14025[3];

//----- (000000000049D190) ----------------------------------------------------
__int64 __fastcall GLImage::create(_DWORD *a1, int a2, int a3, int a4, __int64 a5, int a6, int a7)
{
  int v13; // w25
  __int64 v14; // x0
  unsigned int v15; // w19
  __int64 v16; // x19
  _QWORD *v17; // x0
  _QWORD *v18; // x21
  __int64 v19; // x0
  unsigned __int64 *v20; // x22
  __int128 v21; // q0
  __int64 v22; // x23
  __int64 v23; // x21
  std::__shared_weak_count *v24; // x20
  __int64 v25; // x8
  __int64 v26; // x9
  void (*v27)(void); // x8
  __int64 v28; // x8
  unsigned __int64 v29; // x8
  std::__shared_weak_count *v30; // x19
  unsigned __int64 *v31; // x8
  unsigned __int64 v32; // x9
  unsigned __int64 v33; // x8
  void (*v34)(void); // x8
  unsigned int v36; // [xsp+10h] [xbp-100h] BYREF
  int v37; // [xsp+14h] [xbp-FCh] BYREF
  int v38; // [xsp+18h] [xbp-F8h] BYREF
  int v39; // [xsp+1Ch] [xbp-F4h] BYREF
  __int64 v40; // [xsp+20h] [xbp-F0h] BYREF
  int v41; // [xsp+2Ch] [xbp-E4h] BYREF
  int v42; // [xsp+30h] [xbp-E0h] BYREF
  _BYTE v43[4]; // [xsp+34h] [xbp-DCh] BYREF
  __int64 v44; // [xsp+38h] [xbp-D8h] BYREF
  _BYTE v45[32]; // [xsp+40h] [xbp-D0h] BYREF
  _BYTE *v46; // [xsp+60h] [xbp-B0h]
  __int64 v47; // [xsp+70h] [xbp-A0h] BYREF
  _BYTE v48[8]; // [xsp+78h] [xbp-98h] BYREF
  __int64 v49; // [xsp+80h] [xbp-90h] BYREF
  unsigned __int64 *v50; // [xsp+88h] [xbp-88h]
  __int64 (__fastcall **v51)(); // [xsp+90h] [xbp-80h] BYREF
  __int128 v52; // [xsp+98h] [xbp-78h]
  __int64 (__fastcall ***v53)(); // [xsp+B0h] [xbp-60h]
  __int64 v54; // [xsp+C0h] [xbp-50h] BYREF
  __int64 v55; // [xsp+C8h] [xbp-48h] BYREF

  v41 = a3;
  v42 = a2;
  v40 = a5;
  v38 = a7;
  v39 = a6;
  if ( (a4 - 1) > 3 )
    v13 = 6407;
  else
    v13 = switch_table__ZZN7GLImage14updateSubImageEPKhiiiENK3__9clEv_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14020[a4 - 1];
  v37 = v13;
  if ( !OpenGLContext::threadHasOpenGLContext() )
  {
    v16 = scMultithreadedLoadingManager::getInstance() + 16;
    ___ZNSt6__ndk17promiseIvEC1Ev(v48);
    ___ZNSt6__ndk17promiseIvE10get_futureEv(&v47, v48);
    v17 = ___Znwm(0x48u);
    *v17 = off_D6BFF0;
    v17[1] = &v36;
    v17[2] = a1;
    v17[3] = &v42;
    v18 = v17;
    v17[4] = &v41;
    v17[5] = &v37;
    v17[6] = &v40;
    v17[7] = &v39;
    v17[8] = &v38;
    v46 = v17;
    if ( scTaskQueue::inRunThread(v16) )
    {
      (*(*v18 + 48LL))(v18);
      ___ZNSt6__ndk17promiseIvE9set_valueEv(v48);
      goto LABEL_24;
    }
    v19 = ___Znwm(0x80u);
    *&v52 = v45;
    *(&v52 + 1) = v48;
    *(v19 + 8) = 0;
    v20 = (v19 + 8);
    *v19 = off_D7CD50;
    v21 = v52;
    *(v19 + 16) = 0;
    *(v19 + 32) = off_D7A6A8;
    v22 = v19 + 32;
    *(v19 + 48) = 0;
    *(v19 + 56) = 0;
    *(v19 + 40) = 0;
    *(v19 + 64) = off_D272B0;
    v23 = v19 + 112;
    v24 = v19;
    *(v19 + 96) = v19 + 64;
    *(v19 + 72) = v21;
    v53 = &v51;
    v51 = off_D272B0;
    ___ZNSt6__ndk17promiseIvEC1Ev(v19 + 112);
    *(v24 + 15) = 0;
    ___ZNSt6__ndk17promiseIvE10get_futureEv(&v54, v23);
    v25 = *(v24 + 15);
    v26 = v54;
    v54 = 0;
    v55 = v25;
    *(v24 + 15) = v26;
    ___ZNSt6__ndk16futureIvED1Ev(&v55);
    ___ZNSt6__ndk16futureIvED1Ev(&v54);
    if ( &v51 == v53 )
    {
      v27 = (*v53)[4];
    }
    else
    {
      if ( !v53 )
        goto LABEL_13;
      v27 = (*v53)[5];
    }
    v27();
LABEL_13:
    v28 = *(v24 + 15);
    *(v24 + 15) = 0;
    v49 = v22;
    v50 = v24;
    v44 = v28;
    do
      v29 = __ldxr(v20);
    while ( __stxr(v29 + 1, v20) );
    scTaskQueue::insertTask(v16, &v49);
    v30 = v50;
    if ( v50 )
    {
      v31 = v50 + 1;
      do
        v32 = __ldaxr(v31);
      while ( __stlxr(v32 - 1, v31) );
      if ( !v32 )
      {
        (*(*v30 + 16LL))(v30);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v30);
      }
    }
    do
      v33 = __ldaxr(v20);
    while ( __stlxr(v33 - 1, v20) );
    if ( !v33 )
    {
      (*(*v24 + 16LL))(v24);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v24);
    }
    ___ZNSt6__ndk16futureIvED1Ev(&v44);
LABEL_24:
    ___ZNSt6__ndk16futureIvE3getEv(&v47);
    if ( v45 == v46 )
    {
      v34 = *(*v46 + 32LL);
    }
    else
    {
      if ( !v46 )
      {
LABEL_29:
        ___ZNSt6__ndk16futureIvED1Ev(&v47);
        ___ZNSt6__ndk17promiseIvED1Ev(v48);
        return v36;
      }
      v34 = *(*v46 + 40LL);
    }
    v34();
    goto LABEL_29;
  }
  v43[0] = 0;
  v14 = GLImage::createWithFormat(a1, a2, a3, v13, 5121, a5, a6, a7, v43);
  v15 = v14;
  v36 = v14;
  __glFlush(v14);
  return v15;
}
// 17E4A0: using guessed type __int64 __fastcall __glFlush(_QWORD);
// 17E4C0: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvE9set_valueEv(_QWORD);
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 17F030: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvED1Ev(_QWORD);
// 17F130: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvE3getEv(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D272B0: using guessed type __int64 (__fastcall *off_D272B0[9])();
// D6BFF0: using guessed type __int64 (__fastcall *off_D6BFF0[9])();
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();
// DAC4D4: using guessed type unsigned int switch_table__ZZN7GLImage14updateSubImageEPKhiiiENK3__9clEv_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14020[4];

//----- (0000000000557C50) ----------------------------------------------------
__int64 __fastcall GLImage::ktxRead32(__int64 a1, __int64 a2, int *a3, int a4)
{
  int v4; // w8
  int v5; // w9
  int v6; // w10
  unsigned int v7; // w10

  v4 = *a3;
  if ( a4 == 16909060 )
  {
    v5 = (*(v4 + a2 + 3) << 24) | (*(v4 + a2 + 2) << 16) | (*(v4 + a2 + 1) << 8);
    v6 = *a3;
  }
  else
  {
    v6 = v4 + 3;
    v5 = (*(a2 + v4) << 24) | (*(v4 + a2 + 1) << 16) | (*(v4 + a2 + 2) << 8);
  }
  v7 = *(a2 + v6);
  *a3 = v4 + 4;
  return v5 | v7;
}

//----- (00000000005C2A08) ----------------------------------------------------
__int64 __fastcall GLImage::createWithFormat(_DWORD *a1, int a2, int a3, int a4, int a5, __int64 a6, int a7, int a8)
{
  _BYTE v9[4]; // [xsp+Ch] [xbp-4h] BYREF

  v9[0] = 0;
  return GLImage::createWithFormat(a1, a2, a3, a4, a5, a6, a7, a8, v9);
}

//----- (00000000005D17DC) ----------------------------------------------------
__int64 __fastcall GLImage::purge(__int64 result)
{
  _DWORD *v1; // x19

  v1 = (result + 12);
  if ( *(result + 12) )
  {
    __glDeleteTextures(1, v1);
    result = DebugPerformanceHud::delGenID(0, *v1);
    *v1 = 0;
  }
  return result;
}
// 180030: using guessed type __int64 __fastcall __glDeleteTextures(_QWORD, _QWORD);
// 8AA1C8: using guessed type __int64 __fastcall DebugPerformanceHud::delGenID(_QWORD, _QWORD);

//----- (00000000005DECDC) ----------------------------------------------------
__int64 __fastcall GLImage::updateSubImage(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6)
{
  return GLImage::updateSubImage(a1, a2, a3, a4, a5, a6, 0x1401u, 0);
}

//----- (00000000005E62CC) ----------------------------------------------------
_DWORD *__fastcall GLImage::createWrapper(_DWORD *result, int a2, int a3, int a4, int a5)
{
  result[3] = a2;
  result[4] = a5;
  result[1] = a3;
  result[2] = a4;
  return result;
}

//----- (00000000005F2E4C) ----------------------------------------------------
void *__fastcall GLImage::loadRawImageFromFile(char *a1, int *a2, int *a3, _DWORD *a4, unsigned int a5)
{
  char *v5; // x22
  int v10; // w0
  void *v11; // x19
  int Size; // w24
  int *v14; // x23
  int v15; // w24
  _BOOL4 v16; // w22
  int v17; // w20
  int v18; // w21
  const char *v19; // [xsp+0h] [xbp-A0h]
  _QWORD v20[2]; // [xsp+8h] [xbp-98h] BYREF
  _QWORD v21[2]; // [xsp+18h] [xbp-88h] BYREF
  _QWORD v22[2]; // [xsp+28h] [xbp-78h] BYREF
  __int64 v23; // [xsp+38h] [xbp-68h] BYREF
  _QWORD v24[2]; // [xsp+40h] [xbp-60h] BYREF
  int v25[4]; // [xsp+50h] [xbp-50h] BYREF
  int v26[2]; // [xsp+60h] [xbp-40h] BYREF
  char *v27; // [xsp+68h] [xbp-38h] BYREF

  v5 = a1;
  String::String(v26, a1);
  v10 = String::indexOf(v26, 35);
  if ( (v10 & 0x80000000) == 0 )
  {
    String::substring(v26, 0, v10, v25);
    String::operator=(v26, v25);
    String::~String(v25);
    if ( v26[1] > 7 )
      v5 = v27;
    else
      v5 = &v27;
  }
  if ( __strstr(v5, ".png") || __strstr(v5, ".jpg") || __strstr(v5, ".jpeg") )
  {
    v11 = _stbi_load(v5, a2, a3, a4, a5);
    if ( !v11 )
    {
      String::format(v24, "GLImage::loadRawImageFromFile Could not load file '%s'", v19);
      Debugger::warning();
      String::~String(v24);
    }
  }
  else if ( __strstr(v5, ".pvr") )
  {
    TitanInputFile::TitanInputFile(&v23, v5);
    if ( (TitanInputFile::isOpen(&v23) & 1) != 0 )
    {
      Size = TitanInputFile::getSize(&v23);
      v14 = ___Znam(Size);
      if ( TitanInputFile::read(&v23) == Size )
      {
        TitanInputFile::close(&v23);
        v15 = *v14;
        if ( *v14 == 55727696 )
        {
          *a2 = v14[7];
          *a3 = v14[6];
          v16 = *(v14 + 1) < 2u;
          v15 = v14[12] + 52;
        }
        else
        {
          *a2 = v14[2];
          *a3 = v14[1];
          v16 = v14[6] < 4;
        }
        *a4 = 4;
        v17 = *a2;
        v18 = *a3;
        v11 = __malloc(4 * v17 * *a3);
        PVRTDecompressPVRTC_standalone(v14 + v15, v16, v17, v18, v11);
        ___ZdaPv(v14);
      }
      else
      {
        ___ZdaPv(v14);
        String::format(v21, "GLImage: error reading file '%s'!", v19);
        Debugger::warning();
        String::~String(v21);
        TitanInputFile::close(&v23);
        v11 = 0;
      }
    }
    else
    {
      String::format(v22, "GLImage: Could not load file '%s'", v19);
      Debugger::warning();
      String::~String(v22);
      v11 = 0;
    }
    TitanInputFile::~TitanInputFile(&v23);
  }
  else
  {
    String::format(
      v20,
      "GLImage::loadRawImageFromFile Could not load file '%s' - only PNG, JPEG and PVR supported",
      v19);
    Debugger::warning();
    String::~String(v20);
    v11 = 0;
  }
  String::~String(v26);
  return v11;
}
// 5F2F44: variable 'v19' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 234D0C: using guessed type __int64 __fastcall TitanInputFile::isOpen(_QWORD);
// 48B7D0: using guessed type _QWORD TitanInputFile::close(TitanInputFile *__hidden this);

//----- (000000000060B954) ----------------------------------------------------
__int64 __fastcall GLImage::bind(__int64 a1)
{
  __glBindTexture(3553, *(a1 + 12));
  return DebugPerformanceHud::incrementValue(3, 1);
}
// 182C20: using guessed type __int64 __fastcall __glBindTexture(_QWORD, _QWORD);

//----- (00000000006186C4) ----------------------------------------------------
__int64 __fastcall GLImage::setFileName(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 24, a2);
}

//----- (000000000061D9FC) ----------------------------------------------------
char *__fastcall GLImage::updateSubImage(__int64 a1, __int64 a2, int a3, int a4, int a5)
{
  char *result; // x0
  __int64 v7; // x20
  __int64 v8; // x0
  __int128 v9; // q0
  __int128 v10; // q1
  __int128 v11; // q2
  __int128 v12; // q3
  __int64 v13; // x19
  __int64 v14; // x0
  unsigned __int64 *v15; // x22
  __int128 v16; // q0
  __int64 v17; // x23
  __int64 v18; // x21
  std::__shared_weak_count *v19; // x19
  __int64 v20; // x8
  __int64 v21; // x9
  void (*v22)(void); // x8
  __int64 v23; // x8
  unsigned __int64 v24; // x8
  std::__shared_weak_count *v25; // x20
  unsigned __int64 *v26; // x8
  unsigned __int64 v27; // x9
  unsigned __int64 v28; // x8
  void (*v29)(void); // x8
  __int128 v30; // [xsp+0h] [xbp-140h] BYREF
  __int128 v31; // [xsp+10h] [xbp-130h]
  __int128 v32; // [xsp+20h] [xbp-120h]
  __int128 v33; // [xsp+30h] [xbp-110h]
  char *v34; // [xsp+40h] [xbp-100h] BYREF
  int v35; // [xsp+4Ch] [xbp-F4h] BYREF
  int v36; // [xsp+50h] [xbp-F0h] BYREF
  int v37; // [xsp+54h] [xbp-ECh] BYREF
  int v38; // [xsp+58h] [xbp-E8h] BYREF
  int v39; // [xsp+5Ch] [xbp-E4h] BYREF
  __int64 v40; // [xsp+60h] [xbp-E0h] BYREF
  __int64 v41; // [xsp+68h] [xbp-D8h] BYREF
  _BYTE v42[32]; // [xsp+70h] [xbp-D0h] BYREF
  _BYTE *v43; // [xsp+90h] [xbp-B0h]
  __int64 v44; // [xsp+A0h] [xbp-A0h] BYREF
  _BYTE v45[8]; // [xsp+A8h] [xbp-98h] BYREF
  __int64 v46; // [xsp+B0h] [xbp-90h] BYREF
  unsigned __int64 *v47; // [xsp+B8h] [xbp-88h]
  __int64 (__fastcall **v48)(); // [xsp+C0h] [xbp-80h] BYREF
  __int128 v49; // [xsp+C8h] [xbp-78h]
  __int64 (__fastcall ***v50)(); // [xsp+E0h] [xbp-60h]
  __int64 v51; // [xsp+F8h] [xbp-48h] BYREF
  __int64 v52; // [xsp+108h] [xbp-38h] BYREF

  v40 = a2;
  v38 = a5;
  v39 = a4;
  result = _stbi_load_from_memory(a2, a3, &v36, &v35, &v37, 0);
  v34 = result;
  if ( result )
  {
    *&v30 = a1;
    *(&v30 + 1) = &v37;
    *&v31 = &v40;
    *(&v31 + 1) = &v36;
    *&v32 = &v39;
    *(&v32 + 1) = &v38;
    *&v33 = &v35;
    *(&v33 + 1) = &v34;
    if ( OpenGLContext::threadHasOpenGLContext() )
    {
      GLImage::updateSubImage(unsigned char const*,int,int,int)::$_9::operator()(&v30);
      return (&PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1);
    }
    v7 = scMultithreadedLoadingManager::getInstance() + 16;
    ___ZNSt6__ndk17promiseIvEC1Ev(v45);
    ___ZNSt6__ndk17promiseIvE10get_futureEv(&v44, v45);
    v8 = ___Znwm(0x48u);
    v10 = v30;
    v9 = v31;
    v12 = v32;
    v11 = v33;
    v13 = v8;
    *v8 = off_D6D148;
    *(v8 + 8) = v10;
    *(v8 + 56) = v11;
    *(v8 + 40) = v12;
    *(v8 + 24) = v9;
    v43 = v8;
    if ( scTaskQueue::inRunThread(v7) )
    {
      (*(*v13 + 48LL))(v13);
      ___ZNSt6__ndk17promiseIvE9set_valueEv(v45);
      goto LABEL_22;
    }
    v14 = ___Znwm(0x80u);
    *&v49 = v42;
    *(&v49 + 1) = v45;
    *(v14 + 8) = 0;
    v15 = (v14 + 8);
    *v14 = off_D7CD50;
    v16 = v49;
    *(v14 + 16) = 0;
    *(v14 + 32) = off_D7A6A8;
    v17 = v14 + 32;
    *(v14 + 48) = 0;
    *(v14 + 56) = 0;
    *(v14 + 40) = 0;
    *(v14 + 64) = off_D531D0;
    v18 = v14 + 112;
    v19 = v14;
    *(v14 + 96) = v14 + 64;
    *(v14 + 72) = v16;
    v50 = &v48;
    v48 = off_D531D0;
    ___ZNSt6__ndk17promiseIvEC1Ev(v14 + 112);
    *(v19 + 15) = 0;
    ___ZNSt6__ndk17promiseIvE10get_futureEv(&v51, v18);
    v20 = *(v19 + 15);
    v21 = v51;
    v51 = 0;
    v52 = v20;
    *(v19 + 15) = v21;
    ___ZNSt6__ndk16futureIvED1Ev(&v52);
    ___ZNSt6__ndk16futureIvED1Ev(&v51);
    if ( &v48 == v50 )
    {
      v22 = (*v50)[4];
    }
    else
    {
      if ( !v50 )
        goto LABEL_11;
      v22 = (*v50)[5];
    }
    v22();
LABEL_11:
    v23 = *(v19 + 15);
    *(v19 + 15) = 0;
    v46 = v17;
    v47 = v19;
    v41 = v23;
    do
      v24 = __ldxr(v15);
    while ( __stxr(v24 + 1, v15) );
    scTaskQueue::insertTask(v7, &v46);
    v25 = v47;
    if ( v47 )
    {
      v26 = v47 + 1;
      do
        v27 = __ldaxr(v26);
      while ( __stlxr(v27 - 1, v26) );
      if ( !v27 )
      {
        (*(*v25 + 16LL))(v25);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v25);
      }
    }
    do
      v28 = __ldaxr(v15);
    while ( __stlxr(v28 - 1, v15) );
    if ( !v28 )
    {
      (*(*v19 + 16LL))(v19);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v19);
    }
    ___ZNSt6__ndk16futureIvED1Ev(&v41);
LABEL_22:
    ___ZNSt6__ndk16futureIvE3getEv(&v44);
    if ( v42 == v43 )
    {
      v29 = *(*v43 + 32LL);
    }
    else
    {
      if ( !v43 )
      {
LABEL_27:
        ___ZNSt6__ndk16futureIvED1Ev(&v44);
        ___ZNSt6__ndk17promiseIvED1Ev(v45);
        return (&PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1);
      }
      v29 = *(*v43 + 40LL);
    }
    v29();
    goto LABEL_27;
  }
  return result;
}
// 0: using guessed type __int64 (__fastcall *PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646)(_QWORD, _QWORD, _QWORD);
// 17E4C0: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvE9set_valueEv(_QWORD);
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 17F030: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvED1Ev(_QWORD);
// 17F130: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvE3getEv(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D531D0: using guessed type __int64 (__fastcall *off_D531D0[9])();
// D6D148: using guessed type __int64 (__fastcall *off_D6D148[9])();
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();

//----- (00000000006B07D4) ----------------------------------------------------
__int64 __fastcall GLImage::getBytesPerPixel(int a1, int a2)
{
  if ( a2 != 5121 )
    return 2;
  if ( a1 > 6409 )
  {
    if ( a1 != 6410 && a1 != 33319 )
      return 1;
    return 2;
  }
  if ( a1 != 6407 )
  {
    if ( a1 == 6408 )
      return 4;
    return 1;
  }
  return 3;
}

//----- (00000000006B31A0) ----------------------------------------------------
__int64 __fastcall GLImage::updateSubImage(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7,
        unsigned int a8)
{
  __int64 v16; // x6
  char v17; // w8
  __int64 v18; // x20
  _QWORD *v19; // x0
  _QWORD *v20; // x21
  __int64 v21; // x0
  unsigned __int64 *v22; // x22
  __int128 v23; // q0
  __int64 v24; // x23
  __int64 v25; // x21
  std::__shared_weak_count *v26; // x19
  __int64 v27; // x8
  __int64 v28; // x9
  void (*v29)(void); // x8
  __int64 v30; // x8
  unsigned __int64 v31; // x8
  std::__shared_weak_count *v32; // x20
  unsigned __int64 *v33; // x8
  unsigned __int64 v34; // x9
  unsigned __int64 v35; // x8
  void (*v36)(void); // x8
  char v38; // w8
  __int64 v39; // x1
  __int64 v41; // x0
  unsigned __int64 v42; // [xsp+8h] [xbp-108h] BYREF
  unsigned __int64 v43; // [xsp+10h] [xbp-100h] BYREF
  unsigned __int64 v44; // [xsp+18h] [xbp-F8h] BYREF
  __int64 v45; // [xsp+20h] [xbp-F0h] BYREF
  __int64 v46; // [xsp+28h] [xbp-E8h] BYREF
  _BYTE v47[32]; // [xsp+30h] [xbp-E0h] BYREF
  _BYTE *v48; // [xsp+50h] [xbp-C0h]
  __int64 v49; // [xsp+60h] [xbp-B0h] BYREF
  _BYTE v50[8]; // [xsp+68h] [xbp-A8h] BYREF
  __int64 v51; // [xsp+70h] [xbp-A0h] BYREF
  unsigned __int64 *v52; // [xsp+78h] [xbp-98h]
  __int64 (__fastcall **v53)(); // [xsp+80h] [xbp-90h] BYREF
  __int128 v54; // [xsp+88h] [xbp-88h]
  __int64 (__fastcall ***v55)(); // [xsp+A0h] [xbp-70h]
  __int64 v56; // [xsp+B8h] [xbp-58h] BYREF
  __int64 v57; // [xsp+C8h] [xbp-48h] BYREF

  v45 = a2;
  v44 = __PAIR64__(a3, a4);
  v43 = __PAIR64__(a5, a6);
  v42 = __PAIR64__(a7, a8);
  if ( !OpenGLContext::threadHasOpenGLContext() )
  {
    v18 = scMultithreadedLoadingManager::getInstance() + 16;
    ___ZNSt6__ndk17promiseIvEC1Ev(v50);
    ___ZNSt6__ndk17promiseIvE10get_futureEv(&v49, v50);
    v19 = ___Znwm(0x48u);
    *v19 = off_D31D78;
    v19[1] = a1;
    v19[2] = &v45;
    v19[3] = &v43 + 4;
    v20 = v19;
    v19[4] = &v42 + 4;
    v19[5] = &v42;
    v19[6] = &v44 + 4;
    v19[7] = &v44;
    v19[8] = &v43;
    v48 = v19;
    if ( scTaskQueue::inRunThread(v18) )
    {
      (*(*v20 + 48LL))(v20);
      ___ZNSt6__ndk17promiseIvE9set_valueEv(v50);
      goto LABEL_26;
    }
    v21 = ___Znwm(0x80u);
    *&v54 = v47;
    *(&v54 + 1) = v50;
    *(v21 + 8) = 0;
    v22 = (v21 + 8);
    *v21 = off_D7CD50;
    v23 = v54;
    *(v21 + 16) = 0;
    *(v21 + 32) = off_D7A6A8;
    v24 = v21 + 32;
    *(v21 + 48) = 0;
    *(v21 + 56) = 0;
    *(v21 + 40) = 0;
    *(v21 + 64) = off_D5D3B0;
    v25 = v21 + 112;
    v26 = v21;
    *(v21 + 96) = v21 + 64;
    *(v21 + 72) = v23;
    v55 = &v53;
    v53 = off_D5D3B0;
    ___ZNSt6__ndk17promiseIvEC1Ev(v21 + 112);
    *(v26 + 15) = 0;
    ___ZNSt6__ndk17promiseIvE10get_futureEv(&v56, v25);
    v27 = *(v26 + 15);
    v28 = v56;
    v56 = 0;
    v57 = v27;
    *(v26 + 15) = v28;
    ___ZNSt6__ndk16futureIvED1Ev(&v57);
    ___ZNSt6__ndk16futureIvED1Ev(&v56);
    if ( &v53 == v55 )
    {
      v29 = (*v55)[4];
    }
    else
    {
      if ( !v55 )
        goto LABEL_15;
      v29 = (*v55)[5];
    }
    v29();
LABEL_15:
    v30 = *(v26 + 15);
    *(v26 + 15) = 0;
    v51 = v24;
    v52 = v26;
    v46 = v30;
    do
      v31 = __ldxr(v22);
    while ( __stxr(v31 + 1, v22) );
    scTaskQueue::insertTask(v18, &v51);
    v32 = v52;
    if ( v52 )
    {
      v33 = v52 + 1;
      do
        v34 = __ldaxr(v33);
      while ( __stlxr(v34 - 1, v33) );
      if ( !v34 )
      {
        (*(*v32 + 16LL))(v32);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v32);
      }
    }
    do
      v35 = __ldaxr(v22);
    while ( __stlxr(v35 - 1, v22) );
    if ( !v35 )
    {
      (*(*v26 + 16LL))(v26);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v26);
    }
    ___ZNSt6__ndk16futureIvED1Ev(&v46);
LABEL_26:
    ___ZNSt6__ndk16futureIvE3getEv(&v49);
    if ( v47 == v48 )
    {
      v36 = *(*v48 + 32LL);
    }
    else
    {
      if ( !v48 )
      {
LABEL_31:
        ___ZNSt6__ndk16futureIvED1Ev(&v49);
        return ___ZNSt6__ndk17promiseIvED1Ev(v50);
      }
      v36 = *(*v48 + 40LL);
    }
    v36();
    goto LABEL_31;
  }
  __glBindTexture(3553, *(a1 + 12));
  DebugPerformanceHud::incrementValue(3, 1);
  v16 = *(a1 + 16);
  if ( a2 )
  {
    if ( a7 == 5121 )
    {
      if ( v16 <= 6409 )
      {
        if ( v16 == 6407 )
        {
          v17 = 3;
LABEL_35:
          v38 = v17 * a5;
          if ( (a2 & 7) != 0 || (v38 & 7) != 0 )
          {
            if ( (a2 & 3) != 0 || (v38 & 3) != 0 )
            {
              if ( (v38 & 1) == 0 && (a2 & 1) == 0 )
                v39 = 2;
              else
                v39 = 1;
            }
            else
            {
              v39 = 4;
            }
          }
          else
          {
            v39 = 8;
          }
          __glPixelStorei(3317, v39);
          v16 = *(a1 + 16);
          goto LABEL_48;
        }
        if ( v16 == 6408 )
        {
          v17 = 4;
          goto LABEL_35;
        }
LABEL_49:
        v17 = 1;
        goto LABEL_35;
      }
      if ( v16 != 6410 && v16 != 33319 )
        goto LABEL_49;
    }
    v17 = 2;
    goto LABEL_35;
  }
LABEL_48:
  __glTexSubImage2D(3553, a8, a3, a4, a5, a6, v16, a7, a2, v42, v43, v44, v45);
  v41 = DebugPerformanceHud::incrementValue(6, 1);
  return __glFlush(v41);
}
// 17E4A0: using guessed type __int64 __fastcall __glFlush(_QWORD);
// 17E4C0: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvE9set_valueEv(_QWORD);
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 17F030: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvED1Ev(_QWORD);
// 17F130: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvE3getEv(_QWORD);
// 17FE70: using guessed type __int64 __fastcall __glPixelStorei(_QWORD, _QWORD);
// 181E40: using guessed type __int64 __fastcall __glTexSubImage2D(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// 182C20: using guessed type __int64 __fastcall __glBindTexture(_QWORD, _QWORD);
// D31D78: using guessed type __int64 (__fastcall *off_D31D78[9])();
// D5D3B0: using guessed type __int64 (__fastcall *off_D5D3B0[9])();
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();

//----- (0000000000705898) ----------------------------------------------------
__int64 __fastcall GLImage::getFileName(__int64 a1)
{
  return a1 + 24;
}

//----- (00000000007BF3A8) ----------------------------------------------------
__int64 __fastcall GLImage::getGLFormat(int a1)
{
  if ( (a1 - 1) > 3 )
    return 6407;
  else
    return switch_table__ZZN7GLImage14updateSubImageEPKhiiiENK3__9clEv_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14020[a1 - 1];
}
// DAC4D4: using guessed type unsigned int switch_table__ZZN7GLImage14updateSubImageEPKhiiiENK3__9clEv_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14020[4];

//----- (000000000085BFA4) ----------------------------------------------------
void __fastcall GLImage::setPixelStorei(__int64 a1, __int64 a2, char a3, int a4, int a5)
{
  char v5; // w8
  char v6; // w8
  __int64 v7; // x1

  if ( !a2 )
    return;
  if ( a5 != 5121 )
    goto LABEL_10;
  if ( a4 > 6409 )
  {
    if ( a4 != 6410 && a4 != 33319 )
    {
LABEL_24:
      v5 = 1;
      goto LABEL_11;
    }
LABEL_10:
    v5 = 2;
    goto LABEL_11;
  }
  if ( a4 != 6407 )
  {
    if ( a4 == 6408 )
    {
      v5 = 4;
      goto LABEL_11;
    }
    goto LABEL_24;
  }
  v5 = 3;
LABEL_11:
  v6 = v5 * a3;
  if ( (a2 & 7) == 0 && (v6 & 7) == 0 )
  {
    v7 = 8;
LABEL_14:
    __glPixelStorei(3317, v7);
    return;
  }
  if ( (a2 & 3) != 0 || (v6 & 3) != 0 )
  {
    if ( (v6 & 1) == 0 && (a2 & 1) == 0 )
      v7 = 2;
    else
      v7 = 1;
    goto LABEL_14;
  }
  __glPixelStorei(3317, 4);
}
// 17FE70: using guessed type __int64 __fastcall __glPixelStorei(_QWORD, _QWORD);

//----- (000000000087980C) ----------------------------------------------------
__int64 __fastcall GLImage::createWithFormat(
        _DWORD *a1,
        int a2,
        int a3,
        int a4,
        int a5,
        __int64 a6,
        int a7,
        int a8,
        _BYTE *a9)
{
  unsigned int *v9; // x19
  __int64 v14; // x21
  __int64 v15; // x0
  __int128 v16; // q0
  __int128 v17; // q2
  int *v18; // x8
  __int128 v19; // q0
  __int128 v20; // q1
  __int128 v21; // q2
  __int64 v22; // x20
  __int64 v23; // x0
  unsigned __int64 *v24; // x23
  __int128 v25; // q0
  __int64 v26; // x25
  __int64 v27; // x22
  std::__shared_weak_count *v28; // x20
  __int64 v29; // x8
  __int64 v30; // x9
  void (*v31)(void); // x8
  __int64 v32; // x8
  unsigned __int64 v33; // x8
  std::__shared_weak_count *v34; // x21
  unsigned __int64 *v35; // x8
  unsigned __int64 v36; // x9
  unsigned __int64 v37; // x8
  void (*v38)(void); // x8
  __int128 v40; // [xsp+0h] [xbp-170h] BYREF
  __int128 v41; // [xsp+10h] [xbp-160h]
  __int128 v42; // [xsp+20h] [xbp-150h]
  __int128 v43; // [xsp+30h] [xbp-140h]
  __int128 v44; // [xsp+40h] [xbp-130h]
  int *v45; // [xsp+50h] [xbp-120h]
  char v46; // [xsp+5Ch] [xbp-114h] BYREF
  char v47; // [xsp+60h] [xbp-110h] BYREF
  int v48; // [xsp+64h] [xbp-10Ch] BYREF
  int v49; // [xsp+68h] [xbp-108h] BYREF
  int v50; // [xsp+6Ch] [xbp-104h] BYREF
  __int64 v51; // [xsp+70h] [xbp-100h] BYREF
  int v52; // [xsp+78h] [xbp-F8h] BYREF
  int v53; // [xsp+7Ch] [xbp-F4h] BYREF
  int v54; // [xsp+80h] [xbp-F0h] BYREF
  int v55; // [xsp+84h] [xbp-ECh] BYREF
  __int64 v56; // [xsp+88h] [xbp-E8h] BYREF
  _BYTE v57[32]; // [xsp+90h] [xbp-E0h] BYREF
  _BYTE *v58; // [xsp+B0h] [xbp-C0h]
  __int64 v59; // [xsp+C0h] [xbp-B0h] BYREF
  _BYTE v60[8]; // [xsp+C8h] [xbp-A8h] BYREF
  __int64 v61; // [xsp+D0h] [xbp-A0h] BYREF
  unsigned __int64 *v62; // [xsp+D8h] [xbp-98h]
  __int64 (__fastcall **v63)(); // [xsp+E0h] [xbp-90h] BYREF
  __int128 v64; // [xsp+E8h] [xbp-88h]
  __int64 (__fastcall ***v65)(); // [xsp+100h] [xbp-70h]
  __int64 v66; // [xsp+118h] [xbp-58h] BYREF
  __int64 v67; // [xsp+128h] [xbp-48h] BYREF

  v54 = a3;
  v55 = a2;
  v52 = a5;
  v53 = a4;
  v51 = a6;
  v49 = a8;
  v50 = a7;
  v9 = a1 + 3;
  if ( a1[3] )
  {
    __glDeleteTextures(1, v9);
    DebugPerformanceHud::delGenID(0, *v9);
    *v9 = 0;
  }
  v48 = a4;
  *a9 = 0;
  a1[1] = a2;
  a1[2] = a3;
  a1[4] = a4;
  *&v41 = &v50;
  *(&v41 + 1) = &v49;
  *&v40 = a1;
  *(&v40 + 1) = &v46;
  *&v42 = &v48;
  *(&v42 + 1) = &v53;
  *&v43 = &v51;
  *(&v43 + 1) = &v55;
  *&v44 = &v52;
  *(&v44 + 1) = &v47;
  v45 = &v54;
  if ( OpenGLContext::threadHasOpenGLContext() )
  {
    GLImage::createWithFormat(int,int,int,int,void const*,ImageWrap,ImageFilter,bool &)::$_8::operator()(&v40);
    if ( !v47 )
      goto LABEL_30;
    return *v9;
  }
  v14 = scMultithreadedLoadingManager::getInstance() + 16;
  ___ZNSt6__ndk17promiseIvEC1Ev(v60);
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v59, v60);
  v15 = ___Znwm(0x60u);
  v16 = v40;
  v17 = v41;
  *v15 = off_D29FE8;
  v18 = v45;
  *(v15 + 8) = v16;
  *(v15 + 24) = v17;
  v19 = v44;
  v20 = v42;
  v21 = v43;
  v22 = v15;
  *(v15 + 88) = v18;
  *(v15 + 72) = v19;
  *(v15 + 40) = v20;
  *(v15 + 56) = v21;
  v58 = v15;
  if ( scTaskQueue::inRunThread(v14) )
  {
    (*(*v22 + 48LL))(v22);
    ___ZNSt6__ndk17promiseIvE9set_valueEv(v60);
    goto LABEL_24;
  }
  v23 = ___Znwm(0x80u);
  *&v64 = v57;
  *(&v64 + 1) = v60;
  *(v23 + 8) = 0;
  v24 = (v23 + 8);
  *v23 = off_D7CD50;
  v25 = v64;
  *(v23 + 16) = 0;
  *(v23 + 32) = off_D7A6A8;
  v26 = v23 + 32;
  *(v23 + 48) = 0;
  *(v23 + 56) = 0;
  *(v23 + 40) = 0;
  *(v23 + 64) = off_D3C0B8;
  v27 = v23 + 112;
  v28 = v23;
  *(v23 + 96) = v23 + 64;
  *(v23 + 72) = v25;
  v65 = &v63;
  v63 = off_D3C0B8;
  ___ZNSt6__ndk17promiseIvEC1Ev(v23 + 112);
  *(v28 + 15) = 0;
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v66, v27);
  v29 = *(v28 + 15);
  v30 = v66;
  v66 = 0;
  v67 = v29;
  *(v28 + 15) = v30;
  ___ZNSt6__ndk16futureIvED1Ev(&v67);
  ___ZNSt6__ndk16futureIvED1Ev(&v66);
  if ( &v63 == v65 )
  {
    v31 = (*v65)[4];
  }
  else
  {
    if ( !v65 )
      goto LABEL_13;
    v31 = (*v65)[5];
  }
  v31();
LABEL_13:
  v32 = *(v28 + 15);
  *(v28 + 15) = 0;
  v61 = v26;
  v62 = v28;
  v56 = v32;
  do
    v33 = __ldxr(v24);
  while ( __stxr(v33 + 1, v24) );
  scTaskQueue::insertTask(v14, &v61);
  v34 = v62;
  if ( v62 )
  {
    v35 = v62 + 1;
    do
      v36 = __ldaxr(v35);
    while ( __stlxr(v36 - 1, v35) );
    if ( !v36 )
    {
      (*(*v34 + 16LL))(v34);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v34);
    }
  }
  do
    v37 = __ldaxr(v24);
  while ( __stlxr(v37 - 1, v24) );
  if ( !v37 )
  {
    (*(*v28 + 16LL))(v28);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v28);
  }
  ___ZNSt6__ndk16futureIvED1Ev(&v56);
LABEL_24:
  ___ZNSt6__ndk16futureIvE3getEv(&v59);
  if ( v57 == v58 )
  {
    v38 = *(*v58 + 32LL);
  }
  else
  {
    if ( !v58 )
      goto LABEL_29;
    v38 = *(*v58 + 40LL);
  }
  v38();
LABEL_29:
  ___ZNSt6__ndk16futureIvED1Ev(&v59);
  ___ZNSt6__ndk17promiseIvED1Ev(v60);
  if ( !v47 )
LABEL_30:
    *a9 = 1;
  return *v9;
}
// 17E4C0: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvE9set_valueEv(_QWORD);
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 17F030: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvED1Ev(_QWORD);
// 17F130: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvE3getEv(_QWORD);
// 180030: using guessed type __int64 __fastcall __glDeleteTextures(_QWORD, _QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// 8AA1C8: using guessed type __int64 __fastcall DebugPerformanceHud::delGenID(_QWORD, _QWORD);
// D29FE8: using guessed type __int64 (__fastcall *off_D29FE8[9])();
// D3C0B8: using guessed type __int64 (__fastcall *off_D3C0B8[9])();
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();

//----- (00000000008F2378) ----------------------------------------------------
// Alternative name is '_ZN7GLImageD1Ev'
void __fastcall GLImage::~GLImage(__int64 a1)
{
  _DWORD *v1; // x20
  __int64 v3; // x0

  v1 = (a1 + 12);
  if ( *(a1 + 12) )
  {
    __glDeleteTextures(1, v1);
    DebugPerformanceHud::delGenID(0, *v1);
    *v1 = 0;
  }
  if ( Stage::sm_pInstance )
    Stage::validateBuckets(Stage::sm_pInstance, a1);
  v3 = String::operator=(a1 + 24, &str_28_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14012);
  *a1 = 0;
  *(a1 + 12) = 0;
  *(a1 + 4) = 0;
  String::~String(v3);
}
// 180030: using guessed type __int64 __fastcall __glDeleteTextures(_QWORD, _QWORD);
// 4613AC: using guessed type __int64 __fastcall Stage::validateBuckets(_QWORD, _QWORD);
// 8AA1C8: using guessed type __int64 __fastcall DebugPerformanceHud::delGenID(_QWORD, _QWORD);
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (0000000000903818) ----------------------------------------------------
__int64 __fastcall GLImage::create(__int64 a1, char *a2, int a3, int a4)
{
  unsigned int *v4; // x19
  __int64 MemoryHandle; // x0
  unsigned __int8 *v8; // x8
  __int64 v9; // x22
  unsigned __int64 v10; // x23
  int IndexOf; // w2
  char *v12; // x1
  _QWORD *v13; // x0
  std::__shared_weak_count *v14; // x25
  unsigned __int64 *v15; // x8
  unsigned __int64 v16; // x9
  void *v17; // x8
  std::__shared_weak_count *v18; // x24
  unsigned __int64 *v19; // x9
  unsigned __int64 v20; // x10
  __int64 v21; // x0
  int v22; // w26
  void **v23; // x0
  unsigned int v24; // w19
  std::__shared_weak_count *v25; // x23
  std::__shared_weak_count *v26; // x22
  __int64 v27; // x0
  int *v28; // x10
  int v29; // w27
  int v30; // w8
  int v31; // w9
  unsigned __int64 *v32; // x8
  unsigned __int64 v33; // x9
  unsigned __int64 *v34; // x8
  unsigned __int64 v35; // x9
  void *v36; // x25
  unsigned __int64 *v37; // x8
  unsigned __int64 v38; // x9
  unsigned __int64 *v39; // x8
  unsigned __int64 v40; // x9
  std::__shared_weak_count *v41; // x24
  unsigned __int64 *v42; // x8
  unsigned __int64 v43; // x9
  std::__shared_weak_count *v44; // x24
  unsigned __int64 *v45; // x8
  unsigned __int64 v46; // x9
  const char *v47; // x0
  FILE *v48; // x0
  FILE *v49; // x21
  __int64 v50; // x21
  __int64 v51; // x0
  __int128 v52; // q0
  __int128 v53; // q1
  __int128 v54; // q2
  __int64 v55; // x20
  __int64 v56; // x0
  unsigned __int64 *v57; // x25
  __int128 v58; // q0
  __int64 v59; // x26
  __int64 v60; // x24
  std::__shared_weak_count *v61; // x20
  __int64 v62; // x8
  __int64 v63; // x9
  void (*v64)(void); // x8
  __int64 v65; // x8
  unsigned __int64 v66; // x8
  std::__shared_weak_count *v67; // x21
  unsigned __int64 *v68; // x8
  unsigned __int64 v69; // x9
  unsigned __int64 v70; // x8
  void (*v71)(void); // x8
  unsigned __int64 *v72; // x8
  unsigned __int64 v73; // x9
  unsigned __int64 *v74; // x8
  unsigned __int64 v75; // x9
  _DWORD *v77; // x22
  _DWORD *v78; // x23
  unsigned __int8 *v79; // x0
  unsigned int v80; // w8
  int v81; // w9
  __int64 v82; // x8
  int v83; // w13
  int v84; // w14
  int v85; // w15
  char *v86; // x11
  int v87; // w8
  __int64 v88; // x10
  int i; // w9
  unsigned __int8 *v90; // x12
  __int16 v91; // w13
  unsigned int v92; // w14
  int v93; // w1
  int v94; // w2
  __int64 v95; // x0
  __int64 v96; // x21
  _QWORD *v97; // x0
  _QWORD *v98; // x22
  __int64 v99; // x0
  unsigned __int64 *v100; // x23
  __int128 v101; // q0
  __int64 v102; // x24
  __int64 v103; // x22
  std::__shared_weak_count *v104; // x20
  __int64 v105; // x8
  __int64 v106; // x9
  void (*v107)(void); // x8
  __int64 v108; // x8
  unsigned __int64 v109; // x8
  std::__shared_weak_count *v110; // x21
  unsigned __int64 *v111; // x8
  unsigned __int64 v112; // x9
  unsigned __int64 v113; // x8
  void (*v114)(void); // x8
  const char *v115; // [xsp+0h] [xbp-2D0h]
  const char *v116; // [xsp+8h] [xbp-2C8h]
  int v117; // [xsp+10h] [xbp-2C0h] BYREF
  unsigned int v118; // [xsp+14h] [xbp-2BCh] BYREF
  void *v119[2]; // [xsp+18h] [xbp-2B8h] BYREF
  void *p; // [xsp+28h] [xbp-2A8h] BYREF
  char v121[4]; // [xsp+30h] [xbp-2A0h] BYREF
  int v122; // [xsp+34h] [xbp-29Ch] BYREF
  __int128 v123; // [xsp+38h] [xbp-298h] BYREF
  __int128 v124; // [xsp+48h] [xbp-288h]
  __int128 v125; // [xsp+58h] [xbp-278h]
  _BYTE v126[4]; // [xsp+68h] [xbp-268h] BYREF
  int v127; // [xsp+6Ch] [xbp-264h]
  const char *v128; // [xsp+70h] [xbp-260h] BYREF
  void (__fastcall **v129)(scMemoryHandle *__hidden); // [xsp+78h] [xbp-258h] BYREF
  unsigned __int64 *v130; // [xsp+88h] [xbp-248h]
  void *v131; // [xsp+90h] [xbp-240h]
  unsigned __int64 *v132; // [xsp+98h] [xbp-238h]
  bool v133; // [xsp+B4h] [xbp-21Ch] BYREF
  __int64 v134; // [xsp+B8h] [xbp-218h]
  __int64 v135; // [xsp+C0h] [xbp-210h]
  __int64 v136; // [xsp+C8h] [xbp-208h] BYREF
  _DWORD v137[4]; // [xsp+D0h] [xbp-200h] BYREF
  int v138[2]; // [xsp+E0h] [xbp-1F0h] BYREF
  char *v139; // [xsp+E8h] [xbp-1E8h] BYREF
  _QWORD ptr[2]; // [xsp+F0h] [xbp-1E0h] BYREF
  void *v141; // [xsp+100h] [xbp-1D0h] BYREF
  int *v142; // [xsp+108h] [xbp-1C8h] BYREF
  _QWORD v143[2]; // [xsp+110h] [xbp-1C0h] BYREF
  __int64 v144; // [xsp+120h] [xbp-1B0h] BYREF
  int v145; // [xsp+12Ch] [xbp-1A4h] BYREF
  int v146; // [xsp+130h] [xbp-1A0h] BYREF
  char v147[4]; // [xsp+134h] [xbp-19Ch] BYREF
  __int64 v148; // [xsp+138h] [xbp-198h] BYREF
  _BYTE v149[32]; // [xsp+140h] [xbp-190h] BYREF
  _BYTE *v150; // [xsp+160h] [xbp-170h]
  __int64 v151; // [xsp+170h] [xbp-160h] BYREF
  char v152[8]; // [xsp+178h] [xbp-158h] BYREF
  __int64 v153; // [xsp+180h] [xbp-150h] BYREF
  unsigned __int64 *v154; // [xsp+188h] [xbp-148h]
  __int64 (__fastcall **v155)(); // [xsp+190h] [xbp-140h] BYREF
  __int128 v156; // [xsp+198h] [xbp-138h]
  __int64 (__fastcall ***v157)(); // [xsp+1B0h] [xbp-120h]
  __int64 v158; // [xsp+1C8h] [xbp-108h] BYREF
  __int64 v159; // [xsp+1D0h] [xbp-100h] BYREF
  __int64 v160; // [xsp+1D8h] [xbp-F8h] BYREF
  _BYTE v161[32]; // [xsp+1E0h] [xbp-F0h] BYREF
  _BYTE *v162; // [xsp+200h] [xbp-D0h]
  __int64 v163; // [xsp+210h] [xbp-C0h] BYREF
  char v164[8]; // [xsp+218h] [xbp-B8h] BYREF
  __int64 v165; // [xsp+220h] [xbp-B0h] BYREF
  unsigned __int64 *v166; // [xsp+228h] [xbp-A8h]
  __int64 (__fastcall **v167)(); // [xsp+230h] [xbp-A0h] BYREF
  __int128 v168; // [xsp+238h] [xbp-98h]
  __int64 (__fastcall ***v169)(); // [xsp+250h] [xbp-80h]
  __int64 v170; // [xsp+260h] [xbp-70h] BYREF
  __int64 v171[3]; // [xsp+268h] [xbp-68h] BYREF

  v146 = a3;
  v145 = a4;
  v4 = (a1 + 12);
  if ( *(a1 + 12) )
  {
    __glDeleteTextures(1, v4);
    DebugPerformanceHud::delGenID(0, *v4);
    *v4 = 0;
  }
  String::operator=(a1 + 24, a2);
  scFile::scFile(&v144, a2, 0);
  if ( (scFile::isOpen(&v144) & 1) != 0 )
  {
    if ( __strstr(a2, ".pvr") )
    {
      MemoryHandle = scFile::getMemoryHandle(&v144);
      v8 = *(MemoryHandle + 24);
      v141 = 0;
      v142 = v8;
      v9 = *(MemoryHandle + 40);
      ptr[0] = v9;
      v10 = scFNV1a64(v8, v9);
      ptr[1] = v10;
      GLImage::getCachePath(a2, v138);
      IndexOf = String::lastIndexOf(v138, 47);
      if ( IndexOf == -1 && (IndexOf = String::lastIndexOf(v138, 92), IndexOf == -1) )
        String::String(v137, &str_28_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14012);
      else
        String::substring(v138, 0, IndexOf, v137);
      Path::mkdir(v137);
      String::~String(v137);
      if ( v138[1] >= 8 )
        v12 = v139;
      else
        v12 = &v139;
      scFile::scFile(&v136, v12, 0);
      if ( (scFile::isOpen(&v136) & 1) != 0
        && scFile::size(&v136) >= 3
        && (v134 = 0, v135 = 0, scFile::read(&v136), !v9)
        && v10 == v135 )
      {
        *(a1 + 4) = scFile::readByte(&v136) << 8;
        *(a1 + 4) |= scFile::readByte(&v136);
        *(a1 + 8) = scFile::readByte(&v136) << 8;
        *(a1 + 8) |= scFile::readByte(&v136);
        v13 = scFile::getMemoryHandle(&v136);
        v14 = v13[2];
        if ( v14 )
        {
          v15 = (v14 + 8);
          do
            v16 = __ldxr(v15);
          while ( __stxr(v16 + 1, v15) );
        }
        v17 = v13[3];
        v18 = v13[4];
        if ( v18 )
        {
          v19 = (v18 + 8);
          do
            v20 = __ldxr(v19);
          while ( __stxr(v20 + 1, v19) );
        }
        v141 = v17;
        v21 = scFile::tell(&v136);
        v22 = 0;
        v141 = v141 + v21;
      }
      else
      {
        v18 = 0;
        v14 = 0;
        v22 = 1;
      }
      scFile::~scFile(&v136);
      String::~String(v138);
      v133 = 0;
      if ( v141 )
      {
        v25 = v18;
        v26 = v14;
        if ( !v22 )
          goto LABEL_67;
      }
      else
      {
        v28 = v142;
        v29 = *v142;
        if ( *v142 == 55727696 )
        {
          v30 = v142[7];
          *(a1 + 4) = v30;
          v31 = v28[6];
          *(a1 + 8) = v31;
          v133 = *(v28 + 1) < 2u;
          v29 = v28[12] + 52;
        }
        else
        {
          v30 = v142[2];
          *(a1 + 4) = v30;
          v31 = v28[1];
          *(a1 + 8) = v31;
          v133 = v28[6] < 4;
        }
        scMemoryHandle::createBuffer(4 * v30 * v31, &v129);
        v26 = v130;
        if ( v130 )
        {
          v32 = v130 + 1;
          do
            v33 = __ldxr(v32);
          while ( __stxr(v33 + 1, v32) );
        }
        if ( v14 )
        {
          v34 = (v14 + 8);
          do
            v35 = __ldaxr(v34);
          while ( __stlxr(v35 - 1, v34) );
          if ( !v35 )
          {
            (*(*v14 + 16LL))(v14);
            ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v14);
          }
        }
        v36 = v131;
        v25 = v132;
        if ( v132 )
        {
          v37 = v132 + 1;
          do
            v38 = __ldxr(v37);
          while ( __stxr(v38 + 1, v37) );
        }
        if ( v18 )
        {
          v39 = (v18 + 8);
          do
            v40 = __ldaxr(v39);
          while ( __stlxr(v40 - 1, v39) );
          if ( !v40 )
          {
            (*(*v18 + 16LL))(v18);
            ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v18);
          }
        }
        v41 = v132;
        v129 = off_D78020;
        if ( v132 )
        {
          v42 = v132 + 1;
          do
            v43 = __ldaxr(v42);
          while ( __stlxr(v43 - 1, v42) );
          if ( !v43 )
          {
            (*(*v41 + 16LL))(v41);
            ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v41);
          }
        }
        v44 = v130;
        if ( v130 )
        {
          v45 = v130 + 1;
          do
            v46 = __ldaxr(v45);
          while ( __stlxr(v46 - 1, v45) );
          if ( !v46 )
          {
            (*(*v44 + 16LL))(v44);
            ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v44);
          }
        }
        v141 = v36;
        PVRTDecompressPVRTC_standalone(v142 + v29, v133, *(a1 + 4), *(a1 + 8), v36);
        if ( !v22 )
        {
LABEL_67:
          *&v123 = a1;
          *(&v123 + 1) = &v146;
          *&v124 = &v145;
          *(&v124 + 1) = &v133;
          *&v125 = &v141;
          *(&v125 + 1) = &v142;
          if ( OpenGLContext::threadHasOpenGLContext() )
          {
            GLImage::create(char const*,ImageWrap,ImageFilter)::$_0::operator()(&v123);
            if ( !v25 )
              goto LABEL_99;
            goto LABEL_95;
          }
          v50 = scMultithreadedLoadingManager::getInstance() + 16;
          ___ZNSt6__ndk17promiseIvEC1Ev(v164);
          ___ZNSt6__ndk17promiseIvE10get_futureEv(&v163, v164);
          v51 = ___Znwm(0x38u);
          v52 = v123;
          v53 = v125;
          v54 = v124;
          v55 = v51;
          *v51 = off_D21B70;
          *(v51 + 8) = v52;
          *(v51 + 24) = v54;
          *(v51 + 40) = v53;
          v162 = v51;
          if ( scTaskQueue::inRunThread(v50) )
          {
            (*(*v55 + 48LL))(v55);
            ___ZNSt6__ndk17promiseIvE9set_valueEv(v164);
            goto LABEL_89;
          }
          v56 = ___Znwm(0x80u);
          v169 = &v167;
          *&v168 = v161;
          *(&v168 + 1) = v164;
          v167 = off_D528D8;
          *(v56 + 8) = 0;
          v57 = (v56 + 8);
          *v56 = off_D7CD50;
          v58 = v168;
          *(v56 + 16) = 0;
          *(v56 + 32) = off_D7A6A8;
          v59 = v56 + 32;
          *(v56 + 48) = 0;
          *(v56 + 56) = 0;
          *(v56 + 40) = 0;
          *(v56 + 64) = off_D528D8;
          v60 = v56 + 112;
          v61 = v56;
          *(v56 + 96) = v56 + 64;
          *(v56 + 72) = v58;
          ___ZNSt6__ndk17promiseIvEC1Ev(v56 + 112);
          *(v61 + 15) = 0;
          ___ZNSt6__ndk17promiseIvE10get_futureEv(&v170, v60);
          v62 = *(v61 + 15);
          v63 = v170;
          v170 = 0;
          v171[0] = v62;
          *(v61 + 15) = v63;
          ___ZNSt6__ndk16futureIvED1Ev(v171);
          ___ZNSt6__ndk16futureIvED1Ev(&v170);
          if ( &v167 == v169 )
          {
            v64 = (*v169)[4];
          }
          else
          {
            if ( !v169 )
              goto LABEL_78;
            v64 = (*v169)[5];
          }
          v64();
LABEL_78:
          v65 = *(v61 + 15);
          *(v61 + 15) = 0;
          v165 = v59;
          v166 = v61;
          v160 = v65;
          do
            v66 = __ldxr(v57);
          while ( __stxr(v66 + 1, v57) );
          scTaskQueue::insertTask(v50, &v165);
          v67 = v166;
          if ( v166 )
          {
            v68 = v166 + 1;
            do
              v69 = __ldaxr(v68);
            while ( __stlxr(v69 - 1, v68) );
            if ( !v69 )
            {
              (*(*v67 + 16LL))(v67);
              ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v67);
            }
          }
          do
            v70 = __ldaxr(v57);
          while ( __stlxr(v70 - 1, v57) );
          if ( !v70 )
          {
            (*(*v61 + 16LL))(v61);
            ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v61);
          }
          ___ZNSt6__ndk16futureIvED1Ev(&v160);
LABEL_89:
          ___ZNSt6__ndk16futureIvE3getEv(&v163);
          if ( v161 == v162 )
          {
            v71 = *(*v162 + 32LL);
          }
          else
          {
            if ( !v162 )
              goto LABEL_94;
            v71 = *(*v162 + 40LL);
          }
          v71();
LABEL_94:
          ___ZNSt6__ndk16futureIvED1Ev(&v163);
          ___ZNSt6__ndk17promiseIvED1Ev(v164);
          if ( !v25 )
          {
LABEL_99:
            if ( v26 )
            {
              v74 = (v26 + 8);
              do
                v75 = __ldaxr(v74);
              while ( __stlxr(v75 - 1, v74) );
              if ( !v75 )
              {
                (*(*v26 + 16LL))(v26);
                ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v26);
              }
            }
            goto LABEL_104;
          }
LABEL_95:
          v72 = (v25 + 8);
          do
            v73 = __ldaxr(v72);
          while ( __stlxr(v73 - 1, v72) );
          if ( !v73 )
          {
            (*(*v25 + 16LL))(v25);
            ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v25);
          }
          goto LABEL_99;
        }
      }
      GLImage::getCachePath(a2, v126);
      if ( v127 >= 8 )
        v47 = v128;
      else
        v47 = &v128;
      v48 = __fopen(v47, "wb");
      if ( v48 )
      {
        v49 = v48;
        __fwrite(ptr, 1u, 0x10u, v48);
        __fputc(*(a1 + 4) >> 8, v49);
        __fputc(*(a1 + 4), v49);
        __fputc(*(a1 + 8) >> 8, v49);
        __fputc(*(a1 + 8), v49);
        __fwrite(v141, 1u, 4 * *(a1 + 4) * *(a1 + 8), v49);
        __fclose(v49);
      }
      String::~String(v126);
      goto LABEL_67;
    }
    if ( __strstr(a2, ".pkm") || __strstr(a2, ".ktx") )
    {
      v27 = scFile::getMemoryHandle(&v144);
      GLImage::create(a1, *(v27 + 24), *(v27 + 40), v146, v145);
LABEL_104:
      v24 = *v4;
      goto LABEL_105;
    }
    v77 = (a1 + 4);
    v78 = (a1 + 8);
    v122 = 0;
    v79 = _stbi_load_from_scfile(&v144, (a1 + 4), (a1 + 8), &v122, 0, v121);
    p = v79;
    if ( v79 )
    {
      if ( (v122 - 1) > 3 )
        v80 = 6407;
      else
        v80 = switch_table__ZZN7GLImage14updateSubImageEPKhiiiENK3__9clEv_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14020[v122 - 1];
      v117 = 5121;
      v118 = v80;
      if ( v80 == 6408 )
      {
        if ( *(a1 + 1) )
        {
          v81 = 4 * *v77 * *v78;
          if ( v81 >= 1 )
          {
            v82 = 0;
            while ( 1 )
            {
              v83 = v79[v82 + 3];
              v84 = v79[v82 + 1];
              v85 = v79[v82 + 2];
              v79[v82] = v83 * v79[v82] / 0xFF;
              *(p + v82 + 1) = v83 * v84 / 0xFFu;
              v86 = p + v82;
              v82 += 4;
              v86[2] = v83 * v85 / 0xFFu;
              if ( v82 >= v81 )
                break;
              v79 = p;
            }
          }
        }
      }
      if ( *a1 && v118 - 6407 <= 1 )
      {
        v87 = *v78 * *v77 * v122;
        if ( v87 >= 1 )
        {
          v88 = 0;
          for ( i = 0; i < v87; i += v122 )
          {
            v90 = p + i;
            v91 = v90[1];
            v92 = v90[2];
            LOWORD(v90) = *v90;
            *(p + v88) = (v92 >> 3) & 0x1F | (32 * (v91 >> 2));
            *(p + v88 + 1) = ((v90 << 8) & 0xF800 | (8 * v91) & 0x7FF) >> 8;
            v88 += 2;
          }
        }
        v117 = 33635;
        v118 = 6407;
      }
      if ( OpenGLContext::threadHasOpenGLContext() )
      {
        v93 = *(a1 + 4);
        v94 = *(a1 + 8);
        v147[0] = 0;
        GLImage::createWithFormat(a1, v93, v94, v118, v117, p, v146, v145, v147);
        DebugPerformanceHud::incrementValue(6, 1);
        _stbi_image_free(p);
        __glFlush(v95);
        goto LABEL_104;
      }
      v96 = scMultithreadedLoadingManager::getInstance() + 16;
      ___ZNSt6__ndk17promiseIvEC1Ev(v152);
      ___ZNSt6__ndk17promiseIvE10get_futureEv(&v151, v152);
      v97 = ___Znwm(0x38u);
      *v97 = off_D31FB8;
      v97[1] = a1;
      v97[2] = &v118;
      v97[3] = &v117;
      v98 = v97;
      v97[4] = &p;
      v97[5] = &v146;
      v97[6] = &v145;
      v150 = v97;
      if ( scTaskQueue::inRunThread(v96) )
      {
        (*(*v98 + 48LL))(v98);
        ___ZNSt6__ndk17promiseIvE9set_valueEv(v152);
        goto LABEL_143;
      }
      v99 = ___Znwm(0x80u);
      *(v99 + 8) = 0;
      v100 = (v99 + 8);
      *v99 = off_D7CD50;
      v157 = &v155;
      *&v156 = v149;
      *(&v156 + 1) = v152;
      v155 = off_D6EA08;
      v101 = v156;
      *(v99 + 16) = 0;
      *(v99 + 32) = off_D7A6A8;
      v102 = v99 + 32;
      *(v99 + 48) = 0;
      *(v99 + 56) = 0;
      *(v99 + 40) = 0;
      *(v99 + 64) = off_D6EA08;
      v103 = v99 + 112;
      v104 = v99;
      *(v99 + 96) = v99 + 64;
      *(v99 + 72) = v101;
      ___ZNSt6__ndk17promiseIvEC1Ev(v99 + 112);
      *(v104 + 15) = 0;
      ___ZNSt6__ndk17promiseIvE10get_futureEv(&v158, v103);
      v105 = *(v104 + 15);
      v106 = v158;
      v158 = 0;
      v159 = v105;
      *(v104 + 15) = v106;
      ___ZNSt6__ndk16futureIvED1Ev(&v159);
      ___ZNSt6__ndk16futureIvED1Ev(&v158);
      if ( &v155 == v157 )
      {
        v107 = (*v157)[4];
      }
      else
      {
        if ( !v157 )
          goto LABEL_132;
        v107 = (*v157)[5];
      }
      v107();
LABEL_132:
      v108 = *(v104 + 15);
      *(v104 + 15) = 0;
      v153 = v102;
      v154 = v104;
      v148 = v108;
      do
        v109 = __ldxr(v100);
      while ( __stxr(v109 + 1, v100) );
      scTaskQueue::insertTask(v96, &v153);
      v110 = v154;
      if ( v154 )
      {
        v111 = v154 + 1;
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
      ___ZNSt6__ndk16futureIvED1Ev(&v148);
LABEL_143:
      ___ZNSt6__ndk16futureIvE3getEv(&v151);
      if ( v149 == v150 )
      {
        v114 = *(*v150 + 32LL);
      }
      else
      {
        if ( !v150 )
        {
LABEL_148:
          ___ZNSt6__ndk16futureIvED1Ev(&v151);
          ___ZNSt6__ndk17promiseIvED1Ev(v152);
          goto LABEL_104;
        }
        v114 = *(*v150 + 40LL);
      }
      v114();
      goto LABEL_148;
    }
    _stbi_failure_reason();
    String::format(v119, "Could not load file '%s': %s\n", v115, v116);
    Debugger::warning();
    v23 = v119;
  }
  else
  {
    String::format(v143, "GLImage: Could not load file '%s'", v115);
    Debugger::warning();
    v23 = v143;
  }
  String::~String(v23);
  v24 = 0;
LABEL_105:
  scFile::~scFile(&v144);
  return v24;
}
// 903A80: variable 'v115' is possibly undefined
// 904104: variable 'v116' is possibly undefined
// 9042AC: variable 'v95' is possibly undefined
// 17E4A0: using guessed type __int64 __fastcall __glFlush(_QWORD);
// 17E4C0: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvE9set_valueEv(_QWORD);
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 17F030: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvED1Ev(_QWORD);
// 17F130: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvE3getEv(_QWORD);
// 180030: using guessed type __int64 __fastcall __glDeleteTextures(_QWORD, _QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// 8AA1C8: using guessed type __int64 __fastcall DebugPerformanceHud::delGenID(_QWORD, _QWORD);
// D21B70: using guessed type __int64 (__fastcall *off_D21B70[9])();
// D31FB8: using guessed type __int64 (__fastcall *off_D31FB8[9])();
// D528D8: using guessed type __int64 (__fastcall *off_D528D8[9])();
// D6EA08: using guessed type __int64 (__fastcall *off_D6EA08[9])();
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();
// DAC4D4: using guessed type unsigned int switch_table__ZZN7GLImage14updateSubImageEPKhiiiENK3__9clEv_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14020[4];

//----- (0000000000911998) ----------------------------------------------------
__int64 __fastcall GLImage::setTexParameters(__int64 a1, int a2, int a3, unsigned int a4)
{
  unsigned int v4; // w21
  unsigned int v6; // w20
  unsigned int v7; // w23
  unsigned int v8; // w22

  if ( a2 )
    v4 = 33071;
  else
    v4 = 10497;
  switch ( a3 )
  {
    case 1:
      v6 = 0;
      v8 = 9729;
      v7 = 9729;
      break;
    case 3:
      v6 = 1;
      v7 = 9729;
      v8 = 9987;
      break;
    case 2:
      v6 = 1;
      v7 = 9729;
      v8 = 9985;
      break;
    default:
      v6 = 0;
      v8 = 9728;
      v7 = 9728;
      break;
  }
  __glTexParameteri(3553, 10242, v4);
  __glTexParameteri(3553, 10243, v4);
  __glTexParameteri(3553, 10240, v7);
  __glTexParameteri(3553, 10241, v8);
  __glPixelStorei(3317, a4);
  return v6;
}
// 17F5C0: using guessed type __int64 __fastcall __glTexParameteri(_QWORD, _QWORD, _QWORD);
// 17FE70: using guessed type __int64 __fastcall __glPixelStorei(_QWORD, _QWORD);

//----- (000000000092F850) ----------------------------------------------------
__int64 __fastcall GLImage::genTexture(__int64 a1)
{
  __glGenTextures(1, a1 + 12);
  DebugPerformanceHud::addGenID(0, *(a1 + 12));
  __glBindTexture(3553, *(a1 + 12));
  return DebugPerformanceHud::incrementValue(3, 1);
}
// 181340: using guessed type __int64 __fastcall __glGenTextures(_QWORD, _QWORD);
// 182C20: using guessed type __int64 __fastcall __glBindTexture(_QWORD, _QWORD);
// 58BC38: using guessed type __int64 __fastcall DebugPerformanceHud::addGenID(_QWORD, _QWORD);

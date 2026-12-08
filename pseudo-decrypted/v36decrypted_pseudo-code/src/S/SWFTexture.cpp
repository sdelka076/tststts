//
// Group: SWFTexture
// Total functions: 13
//

//----- (0000000000510A08) ----------------------------------------------------
__int64 __fastcall SWFTexture::getWidth(__int64 a1)
{
  return *(a1 + 4);
}

//----- (000000000051183C) ----------------------------------------------------
// Alternative name is '_ZN10SWFTextureC1Ev'
__int64 __fastcall SWFTexture::SWFTexture(__int64 a1)
{
  GLImage::GLImage(a1);
  String::String((a1 + 56));
  *(a1 + 72) = 0;
  *(a1 + 40) = 0;
  *(a1 + 48) = 0;
  return String::operator=(a1 + 56, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12552);
}

//----- (00000000006D4D60) ----------------------------------------------------
__int64 __fastcall SWFTexture::load(
        __int64 a1,
        size_t a2,
        char a3,
        unsigned int a4,
        char a5,
        char a6,
        char a7,
        char a8,
        __int64 a9)
{
  int UnsignedChar; // w28
  signed int Short; // w21
  int v16; // w22
  int v17; // w23
  int v18; // w8
  __int64 FileName; // x0
  int v20; // w8
  char v21; // w10
  int v22; // w8
  int v23; // w9
  int v24; // w26
  unsigned int v25; // w10
  unsigned int v26; // w12
  char Mipmap; // w0
  __int64 v28; // x27
  _QWORD *v29; // x0
  _QWORD *v30; // x24
  __int64 v31; // x27
  __int64 v32; // x0
  __int128 v33; // q0
  unsigned __int64 *v34; // x24
  __int64 v35; // x28
  __int64 v36; // x26
  std::__shared_weak_count *v37; // x23
  __int64 v38; // x8
  __int64 v39; // x9
  void (*v40)(void); // x8
  __int64 v41; // x0
  __int128 v42; // q0
  unsigned __int64 *v43; // x23
  __int64 v44; // x28
  __int64 v45; // x26
  std::__shared_weak_count *v46; // x24
  __int64 v47; // x8
  __int64 v48; // x9
  void (*v49)(void); // x8
  __int64 v50; // x8
  unsigned __int64 v51; // x8
  std::__shared_weak_count *v52; // x27
  unsigned __int64 *v53; // x8
  unsigned __int64 v54; // x9
  unsigned __int64 v55; // x8
  void (*v56)(void); // x8
  _BYTE *v57; // x0
  __int64 v58; // x8
  unsigned __int64 v59; // x8
  std::__shared_weak_count *v60; // x27
  unsigned __int64 *v61; // x8
  unsigned __int64 v62; // x9
  unsigned __int64 v63; // x8
  void (*v64)(void); // x8
  unsigned int v65; // w27
  unsigned int v66; // w23
  signed int v67; // w26
  int v68; // w24
  unsigned int v69; // w24
  signed int v70; // w26
  int v71; // w25
  int v73; // [xsp+1Ch] [xbp-2B4h]
  int v74; // [xsp+1Ch] [xbp-2B4h]
  char v75; // [xsp+2Ch] [xbp-2A4h]
  char v76; // [xsp+30h] [xbp-2A0h]
  _QWORD v80[2]; // [xsp+40h] [xbp-290h] BYREF
  _QWORD v81[2]; // [xsp+50h] [xbp-280h] BYREF
  _QWORD v82[2]; // [xsp+60h] [xbp-270h] BYREF
  _QWORD v83[2]; // [xsp+70h] [xbp-260h] BYREF
  _QWORD v84[2]; // [xsp+80h] [xbp-250h] BYREF
  _QWORD v85[2]; // [xsp+90h] [xbp-240h] BYREF
  _QWORD v86[2]; // [xsp+A0h] [xbp-230h] BYREF
  _QWORD v87[2]; // [xsp+B0h] [xbp-220h] BYREF
  _QWORD v88[2]; // [xsp+C0h] [xbp-210h] BYREF
  _QWORD v89[2]; // [xsp+D0h] [xbp-200h] BYREF
  _DWORD v90[4]; // [xsp+E0h] [xbp-1F0h] BYREF
  _DWORD v91[4]; // [xsp+F0h] [xbp-1E0h] BYREF
  int v92[4]; // [xsp+100h] [xbp-1D0h] BYREF
  int v93[4]; // [xsp+110h] [xbp-1C0h] BYREF
  int v94; // [xsp+120h] [xbp-1B0h] BYREF
  int v95; // [xsp+124h] [xbp-1ACh] BYREF
  _BYTE v96[4]; // [xsp+128h] [xbp-1A8h] BYREF
  int v97; // [xsp+12Ch] [xbp-1A4h] BYREF
  int v98; // [xsp+130h] [xbp-1A0h] BYREF
  unsigned int v99; // [xsp+134h] [xbp-19Ch] BYREF
  __int64 v100; // [xsp+138h] [xbp-198h] BYREF
  _BYTE v101[32]; // [xsp+140h] [xbp-190h] BYREF
  _BYTE *v102; // [xsp+160h] [xbp-170h]
  __int64 v103; // [xsp+170h] [xbp-160h] BYREF
  _BYTE v104[8]; // [xsp+178h] [xbp-158h] BYREF
  __int64 v105; // [xsp+180h] [xbp-150h] BYREF
  unsigned __int64 *v106; // [xsp+188h] [xbp-148h]
  __int64 (__fastcall **v107)(); // [xsp+190h] [xbp-140h] BYREF
  __int128 v108; // [xsp+198h] [xbp-138h]
  __int64 (__fastcall ***v109)(); // [xsp+1B0h] [xbp-120h]
  __int64 v110; // [xsp+1C8h] [xbp-108h] BYREF
  __int64 v111; // [xsp+1D0h] [xbp-100h] BYREF
  __int64 v112; // [xsp+1D8h] [xbp-F8h] BYREF
  _QWORD v113[4]; // [xsp+1E0h] [xbp-F0h] BYREF
  _QWORD *v114; // [xsp+200h] [xbp-D0h]
  __int64 v115; // [xsp+210h] [xbp-C0h] BYREF
  _BYTE v116[8]; // [xsp+218h] [xbp-B8h] BYREF
  __int64 v117; // [xsp+220h] [xbp-B0h] BYREF
  unsigned __int64 *v118; // [xsp+228h] [xbp-A8h]
  __int64 (__fastcall **v119)(); // [xsp+230h] [xbp-A0h] BYREF
  __int128 v120; // [xsp+238h] [xbp-98h]
  __int64 (__fastcall ***v121)(); // [xsp+250h] [xbp-80h]
  __int64 v122; // [xsp+260h] [xbp-70h] BYREF
  _QWORD v123[3]; // [xsp+268h] [xbp-68h] BYREF

  UnsignedChar = SupercellSWF::readUnsignedChar(a2);
  Short = SupercellSWF::readShort(a2);
  v16 = SupercellSWF::readShort(a2);
  v17 = 4;
  v99 = 6408;
  v98 = 5121;
  switch ( UnsignedChar )
  {
    case 2:
    case 9:
      v18 = 32819;
      goto LABEL_4;
    case 3:
      v18 = 32820;
LABEL_4:
      v98 = v18;
      goto LABEL_8;
    case 4:
      v99 = 6407;
      v98 = 33635;
      goto LABEL_8;
    case 6:
      v99 = 6410;
LABEL_8:
      v17 = 2;
      break;
    case 10:
      v17 = 1;
      v99 = 6409;
      break;
    default:
      break;
  }
  FileName = SupercellSWF::getFileName(a2);
  GLImage::setFileName(a1, FileName);
  v20 = a4 != 34;
  if ( a4 <= 0x1D && ((1 << a4) & 0x20090000) != 0 )
    v20 = 2;
  v21 = 0;
  v97 = v20;
  v96[0] = 0;
  v95 = Short;
  v94 = v16;
  if ( a4 > 0x1D )
  {
    v22 = v16;
    v23 = Short;
  }
  else
  {
    v22 = v16;
    v23 = Short;
    if ( ((1 << a4) & 0x30010002) != 0 )
    {
      if ( (a5 & 1) == 0 || (a8 & 1) != 0 )
      {
        v22 = v16;
        v23 = Short;
      }
      else
      {
        v23 = Short >> 1;
        v22 = v16 >> 1;
        v95 = Short >> 1;
        v94 = v16 >> 1;
      }
      v21 = a5;
    }
  }
  v24 = *(a1 + 72);
  v75 = v21;
  if ( *(a1 + 72) )
  {
    if ( (a8 & 1) != 0 && *(a1 + 40) != v23 && *(a1 + 44) != v22 )
    {
      *(a1 + 40) = v23;
      *(a1 + 44) = v22;
    }
    if ( (a7 & 1) != 0 )
    {
      if ( *(a1 + 48) != UnsignedChar || *(a1 + 40) != v23 || *(a1 + 44) != v22 )
        goto LABEL_33;
      v25 = *(a1 + 52);
      if ( v25 - 27 <= 2 )
        v25 = switch_table__ZN10SWFTexture4loadEP12SupercellSWFbibbbbRK6String_70_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12553[v25 - 27];
      v26 = a4;
      if ( a4 - 27 <= 2 )
        v26 = switch_table__ZN10SWFTexture4loadEP12SupercellSWFbibbbbRK6String_70_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12553[a4 - 27];
      if ( v25 != v26 )
      {
LABEL_33:
        String::String(v93, a1 + 56);
        String::String(v92, a9);
        if ( *(a1 + 73) )
        {
          String::String(v91, " (cached)");
          String::operator+=(v93, v91);
          String::~String(v91);
        }
        if ( *(a2 + 8) )
        {
          String::String(v90, " (cached)");
          String::operator+=(v92, v90);
          String::~String(v90);
        }
        operator+(v93, " and ", v80);
        operator+(v80, v92, v81);
        operator+(v81, " not in sync. Size ", v82);
        operator+(v82, *(a1 + 40), v83);
        operator+(v83, "/", v84);
        operator+(v84, v95, v85);
        operator+(v85, " x ", v86);
        operator+(v86, *(a1 + 44), v87);
        operator+(v87, "/", v88);
        operator+(v88, v94, v89);
        Debugger::error(v89);
        String::~String(v89);
        String::~String(v88);
        String::~String(v87);
        String::~String(v86);
        String::~String(v85);
        String::~String(v84);
        String::~String(v83);
        String::~String(v82);
        String::~String(v81);
        String::~String(v80);
        String::~String(v92);
        String::~String(v93);
        v23 = v95;
        v22 = v94;
      }
    }
  }
  *(a1 + 40) = v23;
  *(a1 + 44) = v22;
  v76 = UnsignedChar;
  *(a1 + 48) = UnsignedChar;
  *(a1 + 52) = a4;
  if ( (a8 & 1) != 0 )
  {
    if ( !*(a1 + 72) )
    {
      if ( !v24 )
      {
LABEL_101:
        if ( !v96[0] )
          goto LABEL_102;
        goto LABEL_45;
      }
LABEL_43:
      if ( OpenGLContext::threadHasOpenGLContext() )
      {
        GLImage::bind(a1);
        if ( !v96[0] )
          goto LABEL_102;
        goto LABEL_45;
      }
      v31 = scMultithreadedLoadingManager::getInstance() + 16;
      ___ZNSt6__ndk17promiseIvEC1Ev(v116);
      ___ZNSt6__ndk17promiseIvE10get_futureEv(&v115, v116);
      v113[0] = off_D26D48;
      v113[1] = a1;
      v114 = v113;
      if ( scTaskQueue::inRunThread(v31) )
      {
        if ( !v114 )
          std::__throw_bad_function_call();
        (*(*v114 + 48LL))(v114);
        ___ZNSt6__ndk17promiseIvE9set_valueEv(v116);
        goto LABEL_94;
      }
      v74 = v17;
      v41 = ___Znwm(0x80u);
      v121 = &v119;
      *&v120 = v113;
      *(&v120 + 1) = v116;
      v119 = off_D44478;
      v42 = v120;
      *(v41 + 8) = 0;
      v43 = (v41 + 8);
      *v41 = off_D7CD50;
      *(v41 + 16) = 0;
      *(v41 + 32) = off_D7A6A8;
      v44 = v41 + 32;
      *(v41 + 48) = 0;
      *(v41 + 56) = 0;
      *(v41 + 40) = 0;
      *(v41 + 64) = off_D44478;
      v45 = v41 + 112;
      v46 = v41;
      *(v41 + 96) = v41 + 64;
      *(v41 + 72) = v42;
      ___ZNSt6__ndk17promiseIvEC1Ev(v41 + 112);
      *(v46 + 15) = 0;
      ___ZNSt6__ndk17promiseIvE10get_futureEv(&v122, v45);
      v47 = *(v46 + 15);
      v48 = v122;
      v122 = 0;
      v123[0] = v47;
      *(v46 + 15) = v48;
      ___ZNSt6__ndk16futureIvED1Ev(v123);
      ___ZNSt6__ndk16futureIvED1Ev(&v122);
      if ( &v119 == v121 )
      {
        v49 = (*v121)[4];
      }
      else
      {
        if ( !v121 )
          goto LABEL_83;
        v49 = (*v121)[5];
      }
      v49();
LABEL_83:
      v58 = *(v46 + 15);
      *(v46 + 15) = 0;
      v117 = v44;
      v118 = v46;
      v112 = v58;
      do
        v59 = __ldxr(v43);
      while ( __stxr(v59 + 1, v43) );
      scTaskQueue::insertTask(v31, &v117);
      v60 = v118;
      if ( v118 )
      {
        v61 = v118 + 1;
        do
          v62 = __ldaxr(v61);
        while ( __stlxr(v62 - 1, v61) );
        if ( !v62 )
        {
          (*(*v60 + 16LL))(v60);
          ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v60);
        }
      }
      do
        v63 = __ldaxr(v43);
      while ( __stlxr(v63 - 1, v43) );
      if ( !v63 )
      {
        (*(*v46 + 16LL))(v46);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v46);
      }
      ___ZNSt6__ndk16futureIvED1Ev(&v112);
      v17 = v74;
LABEL_94:
      ___ZNSt6__ndk16futureIvE3getEv(&v115);
      if ( v113 == v114 )
      {
        v64 = *(*v114 + 32LL);
      }
      else
      {
        if ( !v114 )
        {
LABEL_99:
          ___ZNSt6__ndk16futureIvED1Ev(&v115);
          v57 = v116;
          goto LABEL_100;
        }
        v64 = *(*v114 + 40LL);
      }
      v64();
      goto LABEL_99;
    }
  }
  else if ( v24 )
  {
    goto LABEL_43;
  }
  if ( !OpenGLContext::threadHasOpenGLContext() )
  {
    v28 = scMultithreadedLoadingManager::getInstance() + 16;
    ___ZNSt6__ndk17promiseIvEC1Ev(v104);
    ___ZNSt6__ndk17promiseIvE10get_futureEv(&v103, v104);
    v29 = ___Znwm(0x40u);
    v29[2] = &v95;
    v29[3] = &v94;
    v30 = v29;
    v29[4] = &v99;
    v29[5] = &v98;
    *v29 = off_D64390;
    v29[1] = a1;
    v29[6] = &v97;
    v29[7] = v96;
    v102 = v29;
    if ( scTaskQueue::inRunThread(v28) )
    {
      (*(*v30 + 48LL))(v30);
      ___ZNSt6__ndk17promiseIvE9set_valueEv(v104);
      goto LABEL_75;
    }
    v73 = v17;
    v32 = ___Znwm(0x80u);
    v109 = &v107;
    *&v108 = v101;
    *(&v108 + 1) = v104;
    v107 = off_D35498;
    v33 = v108;
    *(v32 + 8) = 0;
    v34 = (v32 + 8);
    *v32 = off_D7CD50;
    *(v32 + 16) = 0;
    *(v32 + 32) = off_D7A6A8;
    v35 = v32 + 32;
    *(v32 + 48) = 0;
    *(v32 + 56) = 0;
    *(v32 + 40) = 0;
    *(v32 + 64) = off_D35498;
    v36 = v32 + 112;
    v37 = v32;
    *(v32 + 96) = v32 + 64;
    *(v32 + 72) = v33;
    ___ZNSt6__ndk17promiseIvEC1Ev(v32 + 112);
    *(v37 + 15) = 0;
    ___ZNSt6__ndk17promiseIvE10get_futureEv(&v110, v36);
    v38 = *(v37 + 15);
    v39 = v110;
    v110 = 0;
    v111 = v38;
    *(v37 + 15) = v39;
    ___ZNSt6__ndk16futureIvED1Ev(&v111);
    ___ZNSt6__ndk16futureIvED1Ev(&v110);
    if ( &v107 == v109 )
    {
      v40 = (*v109)[4];
    }
    else
    {
      if ( !v109 )
        goto LABEL_64;
      v40 = (*v109)[5];
    }
    v40();
LABEL_64:
    v50 = *(v37 + 15);
    *(v37 + 15) = 0;
    v105 = v35;
    v106 = v37;
    v100 = v50;
    do
      v51 = __ldxr(v34);
    while ( __stxr(v51 + 1, v34) );
    scTaskQueue::insertTask(v28, &v105);
    v52 = v106;
    if ( v106 )
    {
      v53 = v106 + 1;
      do
        v54 = __ldaxr(v53);
      while ( __stlxr(v54 - 1, v53) );
      if ( !v54 )
      {
        (*(*v52 + 16LL))(v52);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v52);
      }
    }
    do
      v55 = __ldaxr(v34);
    while ( __stlxr(v55 - 1, v34) );
    if ( !v55 )
    {
      (*(*v37 + 16LL))(v37);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v37);
    }
    ___ZNSt6__ndk16futureIvED1Ev(&v100);
    v17 = v73;
LABEL_75:
    ___ZNSt6__ndk16futureIvE3getEv(&v103);
    if ( v101 == v102 )
    {
      v56 = *(*v102 + 32LL);
    }
    else
    {
      if ( !v102 )
      {
LABEL_80:
        ___ZNSt6__ndk16futureIvED1Ev(&v103);
        v57 = v104;
LABEL_100:
        ___ZNSt6__ndk17promiseIvED1Ev(v57);
        goto LABEL_101;
      }
      v56 = *(*v102 + 40LL);
    }
    v56();
    goto LABEL_80;
  }
  GLImage::createWithFormat(a1, v95, v94, v99, v98, 0, 1, v97, v96);
  if ( !v96[0] )
    goto LABEL_102;
LABEL_45:
  if ( (a3 & 1) != 0 )
  {
    Mipmap = 0;
    return Mipmap & 1;
  }
LABEL_102:
  if ( !*(a1 + 72) )
  {
    *(a1 + 72) = 1;
    *(a1 + 73) = *(a2 + 8) != 0;
    String::operator=(a1 + 56, a9);
  }
  if ( *(a2 + 16) && *(a2 + 28) )
  {
    SupercellSWF::cacheByte(a2, v76, 1);
    SupercellSWF::cacheShort(a2, v95, 1);
    SupercellSWF::cacheShort(a2, v94, 1);
  }
  if ( (a6 & 1) == 0 )
    goto LABEL_137;
  v65 = a4 - 27;
  SWFTexture::loadTexture(a1, a2, Short, v16, v75 & ~a8 & 1, 0, v17, v98, 0, a4 - 27 < 3);
  if ( a4 != 16 && a4 != 29 )
  {
    if ( a4 == 19 )
    {
      if ( v17 == 4 )
      {
        v66 = 1;
        do
        {
          if ( Short >> v66 )
            v67 = Short >> v66;
          else
            v67 = 1;
          if ( v16 >> v66 )
            v68 = v16 >> v66;
          else
            v68 = 1;
          GLImage::doGlTexImage2D(3553, v66, v99, v67, v68, 0, v99, v98, 0);
          SWFTexture::loadTexture<int>(a1, a2, v67, v68, v66++, v98, 0, v65 < 3);
        }
        while ( v67 > 1 || v68 > 1 );
      }
      else
      {
        v69 = 1;
        do
        {
          if ( Short >> v69 )
            v70 = Short >> v69;
          else
            v70 = 1;
          if ( v16 >> v69 )
            v71 = v16 >> v69;
          else
            v71 = 1;
          GLImage::doGlTexImage2D(3553, v69, v99, v70, v71, 0, v99, v98, 0);
          if ( v17 == 1 )
            SWFTexture::loadTexture<unsigned char>(a1, a2, v70, v71, v69, v98, 0, v65 < 3);
          else
            SWFTexture::loadTexture<short>(a1, a2, v70, v71, v69, v98, 0, v65 < 3);
          ++v69;
        }
        while ( v70 > 1 || v71 > 1 );
      }
    }
    goto LABEL_137;
  }
  Mipmap = GLImage::generateMipmap();
  if ( (Mipmap & 1) == 0 && (a3 & 1) == 0 )
  {
    __glTexParameteri(3553, 10240, 9729);
    __glTexParameteri(3553, 10241, 9729);
LABEL_137:
    Mipmap = 1;
  }
  return Mipmap & 1;
}
// 6D57F0: conditional instruction was optimized away because w23.4==2
// 17E4C0: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvE9set_valueEv(_QWORD);
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 17F030: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvED1Ev(_QWORD);
// 17F130: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvE3getEv(_QWORD);
// 17F5C0: using guessed type __int64 __fastcall __glTexParameteri(_QWORD, _QWORD, _QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D26D48: using guessed type __int64 (__fastcall *off_D26D48[9])();
// D35498: using guessed type __int64 (__fastcall *off_D35498[9])();
// D44478: using guessed type __int64 (__fastcall *off_D44478[9])();
// D64390: using guessed type __int64 (__fastcall *off_D64390[9])();
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();
// DA00A8: using guessed type unsigned int switch_table__ZN10SWFTexture4loadEP12SupercellSWFbibbbbRK6String_70_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12553[3];

//----- (0000000000720B4C) ----------------------------------------------------
void __fastcall SWFTexture::loadTexture(
        __int64 a1,
        size_t a2,
        unsigned int a3,
        int a4,
        char a5,
        unsigned int a6,
        int a7,
        unsigned int a8,
        char a9,
        char a10)
{
  char v10; // w6
  char v11; // w8
  char v12; // w6
  char v13; // w8
  char v14; // w6
  char v15; // w8

  switch ( a7 )
  {
    case 1:
      v12 = a9 & 1;
      v13 = a10 & 1;
      if ( (a5 & 1) != 0 )
        SWFTexture::loadDownscaledTexture<unsigned char>(a1, a2, a3, a4, a6, a8, v12, v13);
      else
        SWFTexture::loadTexture<unsigned char>(a1, a2, a3, a4, a6, a8, v12, v13);
      break;
    case 2:
      v14 = a9 & 1;
      v15 = a10 & 1;
      if ( (a5 & 1) != 0 )
        SWFTexture::loadDownscaledTexture<short>(a1, a2, a3, a4, a6, a8, v14, v15);
      else
        SWFTexture::loadTexture<short>(a1, a2, a3, a4, a6, a8, v14, v15);
      break;
    case 4:
      v10 = a9 & 1;
      v11 = a10 & 1;
      if ( (a5 & 1) != 0 )
        SWFTexture::loadDownscaledTexture<int>(a1, a2, a3, a4, a6, a8, v10, v11);
      else
        SWFTexture::loadTexture<int>(a1, a2, a3, a4, a6, a8, v10, v11);
      break;
  }
}

//----- (000000000072F3F8) ----------------------------------------------------
__int64 __fastcall SWFTexture::getHeight(__int64 a1)
{
  return *(a1 + 8);
}

//----- (0000000000888800) ----------------------------------------------------
// Alternative name is '_ZN10SWFTextureD1Ev'
void __fastcall SWFTexture::~SWFTexture(__int64 a1)
{
  __int64 v2; // x0

  if ( Stage::sm_pInstance )
    Stage::textureDestructed(Stage::sm_pInstance, a1);
  *(a1 + 72) = 0;
  *(a1 + 40) = 0;
  *(a1 + 48) = 0;
  v2 = String::operator=(a1 + 56, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12552);
  String::~String(v2);
  GLImage::~GLImage(a1);
}
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (00000000008B945C) ----------------------------------------------------
__int64 __fastcall SWFTexture::getTagTypeWithoutTiledInfo(__int64 result)
{
  if ( (result - 27) <= 2 )
    return switch_table__ZN10SWFTexture4loadEP12SupercellSWFbibbbbRK6String_70_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12553[result - 27];
  return result;
}
// DA00A8: using guessed type unsigned int switch_table__ZN10SWFTexture4loadEP12SupercellSWFbibbbbRK6String_70_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12553[3];

//----- (0000000000999178) ----------------------------------------------------
void __fastcall SWFTexture::loadDownscaledTexture<int>(
        __int64 a1,
        size_t a2,
        int a3,
        int a4,
        unsigned int a5,
        unsigned int a6,
        char a7,
        char a8)
{
  int v8; // w9
  int v9; // w8
  int v10; // w9
  int v11; // w26
  int v12; // w8
  int v18; // w27
  int v19; // w8
  unsigned int v20; // w8
  unsigned __int64 v21; // x9
  __int64 v22; // x0
  void *v23; // x23
  int v24; // w25
  int v25; // w28
  char v26; // w8
  int v27; // w22
  signed int v28; // w8
  int v29; // w1
  __int64 Instance; // x0
  signed int v31; // w8
  int v32; // w1
  int v33; // w1
  __int64 v34; // x0
  unsigned int v36; // [xsp+8h] [xbp-A8h] BYREF
  signed int v37; // [xsp+Ch] [xbp-A4h] BYREF
  void *ptr; // [xsp+10h] [xbp-A0h] BYREF
  unsigned int v39; // [xsp+1Ch] [xbp-94h] BYREF
  unsigned int v40; // [xsp+20h] [xbp-90h] BYREF
  unsigned int v41; // [xsp+24h] [xbp-8Ch] BYREF
  __int64 v42; // [xsp+28h] [xbp-88h] BYREF
  void **p_ptr; // [xsp+30h] [xbp-80h]
  signed int *v44; // [xsp+38h] [xbp-78h]
  unsigned int *v45; // [xsp+40h] [xbp-70h]
  unsigned int *v46; // [xsp+48h] [xbp-68h]
  unsigned int *v47; // [xsp+50h] [xbp-60h]
  unsigned int *v48; // [xsp+58h] [xbp-58h]

  if ( a3 >= 0 )
    v8 = a3;
  else
    v8 = a3 + 1;
  v9 = a4 + 15;
  v39 = v8 >> 1;
  if ( a4 >= 0 )
    v10 = a4;
  else
    v10 = a4 + 1;
  if ( a4 >= 0 )
    v9 = a4;
  v11 = v10 >> 1;
  v12 = v9 >> 4;
  if ( ((v10 >> 1) & 7) != 0 )
    v18 = v12 + 1;
  else
    v18 = v12;
  v40 = a6;
  v41 = a5;
  if ( (a8 & 1) != 0 )
  {
    v19 = v18 + 31;
    if ( v18 >= 0 )
      v19 = v18;
    v20 = v18 - (v19 & 0xFFFFFFE0);
    if ( v20 )
      v18 = v18 - v20 + 32;
  }
  v21 = 2 * a3 * v18;
  if ( v21 >> 62 )
    v22 = -1;
  else
    v22 = 4 * v21;
  v23 = ___Znam(v22);
  ptr = v23;
  v37 = 0;
  if ( a4 >= 2 )
  {
    v24 = 2 * v18;
    v25 = v18 - v11;
    v26 = a8;
    v27 = 2 * v18 - a4;
    if ( (v26 & 1) != 0 )
    {
      v28 = 0;
      while ( 1 )
      {
        v36 = v18 - ((v25 + v28) & ~((v25 + v28) >> 31));
        readTile<int>(a2, a3, a4, v24 - ((v27 + 2 * v28) & ~((v27 + 2 * v28) >> 31)), a7 & 1, 2 * v28, v23);
        downscaleTexture<int>(v40, a3, 2 * v36, v23, ptr);
        if ( OpenGLContext::threadHasOpenGLContext() )
        {
          GLImage::updateSubImage(a1, ptr, 0, v37, v39, v36, v40, v41);
          if ( *(a2 + 16) )
            goto LABEL_27;
        }
        else
        {
          Instance = scMultithreadedLoadingManager::getInstance();
          v42 = a1;
          v44 = &v37;
          p_ptr = &ptr;
          v46 = &v36;
          v45 = &v39;
          v48 = &v41;
          v47 = &v40;
          scTaskQueue::run<void SWFTexture::loadDownscaledTexture<int>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1}>(
            Instance + 16,
            &v42);
          if ( *(a2 + 16) )
          {
LABEL_27:
            if ( *(a2 + 28) )
            {
              v29 = v36 * v39;
              if ( (a7 & 1) != 0 )
                SupercellSWF::cacheCompressedIntArray(a2, v29, ptr, 1);
              else
                SupercellSWF::cacheIntArray(a2, v29, ptr, 1);
            }
          }
        }
        v37 += v18;
        v28 = v37;
        if ( v37 >= v11 )
          goto LABEL_45;
      }
    }
    v31 = 0;
    do
    {
      v32 = (v24 - ((v27 + 2 * v31) & ~((v27 + 2 * v31) >> 31))) * a3;
      v36 = v18 - ((v25 + v31) & ~((v25 + v31) >> 31));
      if ( (a7 & 1) != 0 )
        SupercellSWF::readCompressedIntArray(a2, v32, v23);
      else
        SupercellSWF::readIntArray(a2, v32, v23);
      downscaleTexture<int>(v40, a3, 2 * v36, v23, ptr);
      if ( OpenGLContext::threadHasOpenGLContext() )
      {
        GLImage::updateSubImage(a1, ptr, 0, v37, v39, v36, v40, v41);
        if ( *(a2 + 16) )
          goto LABEL_40;
      }
      else
      {
        v34 = scMultithreadedLoadingManager::getInstance();
        v42 = a1;
        v44 = &v37;
        p_ptr = &ptr;
        v46 = &v36;
        v45 = &v39;
        v47 = &v40;
        v48 = &v41;
        scTaskQueue::run<void SWFTexture::loadDownscaledTexture<int>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1}>(
          v34 + 16,
          &v42);
        if ( *(a2 + 16) )
        {
LABEL_40:
          if ( *(a2 + 28) )
          {
            v33 = v36 * v39;
            if ( (a7 & 1) != 0 )
              SupercellSWF::cacheCompressedIntArray(a2, v33, ptr, 1);
            else
              SupercellSWF::cacheIntArray(a2, v33, ptr, 1);
          }
        }
      }
      v37 += v18;
      v31 = v37;
    }
    while ( v37 < v11 );
  }
LABEL_45:
  ___ZdaPv(v23);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000009CBED0) ----------------------------------------------------
void __fastcall SWFTexture::loadTexture<int>(
        __int64 a1,
        size_t a2,
        unsigned int a3,
        int a4,
        unsigned int a5,
        unsigned int a6,
        char a7,
        char a8)
{
  int v11; // w23
  int v14; // w25
  int v15; // w8
  unsigned int v16; // w8
  unsigned __int64 v17; // x9
  __int64 v18; // x0
  void *v19; // x0
  void *v20; // x6
  int v21; // w26
  int v22; // w5
  int v23; // w24
  int v24; // w1
  __int64 Instance; // x0
  signed int v26; // w8
  unsigned int v27; // w8
  int v28; // w23
  __int64 v29; // x0
  unsigned int v30; // [xsp+8h] [xbp-A8h] BYREF
  signed int v31; // [xsp+Ch] [xbp-A4h] BYREF
  void *ptr; // [xsp+10h] [xbp-A0h] BYREF
  unsigned int v33; // [xsp+1Ch] [xbp-94h] BYREF
  unsigned int v34; // [xsp+20h] [xbp-90h] BYREF
  unsigned int v35; // [xsp+24h] [xbp-8Ch] BYREF
  __int64 v36; // [xsp+28h] [xbp-88h] BYREF
  void **p_ptr; // [xsp+30h] [xbp-80h]
  signed int *v38; // [xsp+38h] [xbp-78h]
  unsigned int *v39; // [xsp+40h] [xbp-70h]
  unsigned int *v40; // [xsp+48h] [xbp-68h]
  unsigned int *v41; // [xsp+50h] [xbp-60h]
  unsigned int *v42; // [xsp+58h] [xbp-58h]

  v11 = a3;
  if ( (a4 & 3) != 0 )
    v14 = a4 / 4 + 1;
  else
    v14 = a4 / 4;
  v34 = a5;
  v35 = a3;
  v33 = a6;
  if ( (a8 & 1) != 0 )
  {
    v15 = v14 + 31;
    if ( v14 >= 0 )
      v15 = v14;
    v16 = v14 - (v15 & 0xFFFFFFE0);
    if ( v16 )
      v14 = v14 - v16 + 32;
  }
  v17 = (v14 * a3);
  if ( v17 >> 62 )
    v18 = -1;
  else
    v18 = 4 * v17;
  v19 = ___Znam(v18);
  ptr = v19;
  v31 = 0;
  if ( a4 >= 1 )
  {
    v20 = v19;
    v21 = v14 - a4;
    if ( (a8 & 1) != 0 )
    {
      v22 = 0;
      while ( 1 )
      {
        v23 = v14 - ((v21 + v22) & ~((v21 + v22) >> 31));
        v30 = v23;
        readTile<int>(a2, v11, a4, v23, a7 & 1, v22, v20);
        if ( OpenGLContext::threadHasOpenGLContext() )
        {
          GLImage::updateSubImage(a1, ptr, 0, v31, v35, v30, v33, v34);
          if ( !*(a2 + 16) )
            goto LABEL_23;
        }
        else
        {
          Instance = scMultithreadedLoadingManager::getInstance();
          v38 = &v31;
          v36 = a1;
          p_ptr = &ptr;
          v40 = &v30;
          v41 = &v33;
          v39 = &v35;
          v42 = &v34;
          scTaskQueue::run<void SWFTexture::loadTexture<int>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1}>(
            Instance + 16,
            &v36);
          if ( !*(a2 + 16) )
            goto LABEL_23;
        }
        if ( *(a2 + 28) )
        {
          v24 = v11 * v23;
          if ( (a7 & 1) != 0 )
            SupercellSWF::cacheCompressedIntArray(a2, v24, ptr, 1);
          else
            SupercellSWF::cacheIntArray(a2, v24, ptr, 1);
        }
LABEL_23:
        v31 += v14;
        v22 = v31;
        if ( v31 >= a4 )
          goto LABEL_38;
        v11 = v35;
        v20 = ptr;
      }
    }
    v26 = 0;
    while ( 1 )
    {
      v27 = v14 - ((v21 + v26) & ~((v21 + v26) >> 31));
      v28 = v11 * v27;
      v30 = v27;
      if ( (a7 & 1) != 0 )
      {
        SupercellSWF::readCompressedIntArray(a2, v28, v20);
        if ( OpenGLContext::threadHasOpenGLContext() )
          goto LABEL_33;
      }
      else
      {
        SupercellSWF::readIntArray(a2, v28, v20);
        if ( OpenGLContext::threadHasOpenGLContext() )
        {
LABEL_33:
          GLImage::updateSubImage(a1, ptr, 0, v31, v35, v30, v33, v34);
          if ( !*(a2 + 16) )
            goto LABEL_36;
          goto LABEL_29;
        }
      }
      v29 = scMultithreadedLoadingManager::getInstance();
      v38 = &v31;
      v36 = a1;
      p_ptr = &ptr;
      v39 = &v35;
      v40 = &v30;
      v41 = &v33;
      v42 = &v34;
      scTaskQueue::run<void SWFTexture::loadTexture<int>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1}>(
        v29 + 16,
        &v36);
      if ( !*(a2 + 16) )
        goto LABEL_36;
LABEL_29:
      if ( *(a2 + 28) )
      {
        if ( (a7 & 1) != 0 )
          SupercellSWF::cacheCompressedIntArray(a2, v28, ptr, 1);
        else
          SupercellSWF::cacheIntArray(a2, v28, ptr, 1);
      }
LABEL_36:
      v31 += v14;
      v26 = v31;
      if ( v31 >= a4 )
        break;
      v11 = v35;
      v20 = ptr;
    }
  }
LABEL_38:
  if ( ptr )
    ___ZdaPv(ptr);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000009E72D0) ----------------------------------------------------
void __fastcall SWFTexture::loadTexture<unsigned char>(
        __int64 a1,
        size_t a2,
        unsigned int a3,
        int a4,
        unsigned int a5,
        unsigned int a6,
        char a7,
        char a8)
{
  int v11; // w23
  int v14; // w25
  int v15; // w8
  unsigned int v16; // w8
  void *v17; // x6
  int v18; // w26
  int v19; // w5
  int v20; // w24
  int v21; // w1
  __int64 Instance; // x0
  signed int v23; // w8
  unsigned int v24; // w8
  int v25; // w23
  __int64 v26; // x0
  unsigned int v27; // [xsp+8h] [xbp-A8h] BYREF
  signed int v28; // [xsp+Ch] [xbp-A4h] BYREF
  void *ptr; // [xsp+10h] [xbp-A0h] BYREF
  unsigned int v30; // [xsp+1Ch] [xbp-94h] BYREF
  unsigned int v31; // [xsp+20h] [xbp-90h] BYREF
  unsigned int v32; // [xsp+24h] [xbp-8Ch] BYREF
  __int64 v33; // [xsp+28h] [xbp-88h] BYREF
  void **p_ptr; // [xsp+30h] [xbp-80h]
  signed int *v35; // [xsp+38h] [xbp-78h]
  unsigned int *v36; // [xsp+40h] [xbp-70h]
  unsigned int *v37; // [xsp+48h] [xbp-68h]
  unsigned int *v38; // [xsp+50h] [xbp-60h]
  unsigned int *v39; // [xsp+58h] [xbp-58h]

  v11 = a3;
  if ( (a4 & 3) != 0 )
    v14 = a4 / 4 + 1;
  else
    v14 = a4 / 4;
  v31 = a5;
  v32 = a3;
  v30 = a6;
  if ( (a8 & 1) != 0 )
  {
    v15 = v14 + 31;
    if ( v14 >= 0 )
      v15 = v14;
    v16 = v14 - (v15 & 0xFFFFFFE0);
    if ( v16 )
      v14 = v14 - v16 + 32;
  }
  v17 = ___Znam((v14 * a3));
  ptr = v17;
  v28 = 0;
  if ( a4 <= 0 )
  {
LABEL_36:
    ___ZdaPv(v17);
    return;
  }
  v18 = v14 - a4;
  if ( (a8 & 1) != 0 )
  {
    v19 = 0;
    while ( 1 )
    {
      v20 = v14 - ((v18 + v19) & ~((v18 + v19) >> 31));
      v27 = v20;
      readTile<unsigned char>(a2, v11, a4, v20, a7 & 1, v19, v17);
      if ( OpenGLContext::threadHasOpenGLContext() )
      {
        GLImage::updateSubImage(a1, ptr, 0, v28, v32, v27, v30, v31);
        if ( !*(a2 + 16) )
          goto LABEL_20;
      }
      else
      {
        Instance = scMultithreadedLoadingManager::getInstance();
        v35 = &v28;
        v33 = a1;
        p_ptr = &ptr;
        v37 = &v27;
        v38 = &v30;
        v36 = &v32;
        v39 = &v31;
        scTaskQueue::run<void SWFTexture::loadTexture<unsigned char>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1}>(
          Instance + 16,
          &v33);
        if ( !*(a2 + 16) )
          goto LABEL_20;
      }
      if ( *(a2 + 28) )
      {
        v21 = v11 * v20;
        if ( (a7 & 1) != 0 )
          SupercellSWF::cacheCompressedByteArray(a2, v21, ptr, 1);
        else
          SupercellSWF::cacheByteArray(a2, v21, ptr, 1);
      }
LABEL_20:
      v28 += v14;
      v19 = v28;
      if ( v28 >= a4 )
        goto LABEL_35;
      v11 = v32;
      v17 = ptr;
    }
  }
  v23 = 0;
  while ( 1 )
  {
    v24 = v14 - ((v18 + v23) & ~((v18 + v23) >> 31));
    v25 = v11 * v24;
    v27 = v24;
    if ( (a7 & 1) != 0 )
    {
      SupercellSWF::readCompressedByteArray(a2, v25, v17);
      if ( OpenGLContext::threadHasOpenGLContext() )
        goto LABEL_30;
    }
    else
    {
      SupercellSWF::readByteArray(a2, v25, v17);
      if ( OpenGLContext::threadHasOpenGLContext() )
      {
LABEL_30:
        GLImage::updateSubImage(a1, ptr, 0, v28, v32, v27, v30, v31);
        if ( !*(a2 + 16) )
          goto LABEL_33;
        goto LABEL_26;
      }
    }
    v26 = scMultithreadedLoadingManager::getInstance();
    v35 = &v28;
    v33 = a1;
    p_ptr = &ptr;
    v36 = &v32;
    v37 = &v27;
    v38 = &v30;
    v39 = &v31;
    scTaskQueue::run<void SWFTexture::loadTexture<unsigned char>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1}>(
      v26 + 16,
      &v33);
    if ( !*(a2 + 16) )
      goto LABEL_33;
LABEL_26:
    if ( *(a2 + 28) )
    {
      if ( (a7 & 1) != 0 )
        SupercellSWF::cacheCompressedByteArray(a2, v25, ptr, 1);
      else
        SupercellSWF::cacheByteArray(a2, v25, ptr, 1);
    }
LABEL_33:
    v28 += v14;
    v23 = v28;
    if ( v28 >= a4 )
      break;
    v11 = v32;
    v17 = ptr;
  }
LABEL_35:
  v17 = ptr;
  if ( ptr )
    goto LABEL_36;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000A149CC) ----------------------------------------------------
void __fastcall SWFTexture::loadDownscaledTexture<unsigned char>(
        __int64 a1,
        size_t a2,
        int a3,
        int a4,
        unsigned int a5,
        unsigned int a6,
        char a7,
        char a8)
{
  int v8; // w9
  int v9; // w8
  int v10; // w9
  int v11; // w26
  int v12; // w8
  int v18; // w27
  int v19; // w8
  unsigned int v20; // w8
  void *v21; // x23
  int v22; // w25
  int v23; // w28
  char v24; // w8
  int v25; // w22
  signed int v26; // w8
  int v27; // w1
  __int64 Instance; // x0
  signed int v29; // w8
  int v30; // w1
  int v31; // w1
  __int64 v32; // x0
  unsigned int v34; // [xsp+8h] [xbp-A8h] BYREF
  signed int v35; // [xsp+Ch] [xbp-A4h] BYREF
  void *ptr; // [xsp+10h] [xbp-A0h] BYREF
  unsigned int v37; // [xsp+1Ch] [xbp-94h] BYREF
  unsigned int v38; // [xsp+20h] [xbp-90h] BYREF
  unsigned int v39; // [xsp+24h] [xbp-8Ch] BYREF
  __int64 v40; // [xsp+28h] [xbp-88h] BYREF
  void **p_ptr; // [xsp+30h] [xbp-80h]
  signed int *v42; // [xsp+38h] [xbp-78h]
  unsigned int *v43; // [xsp+40h] [xbp-70h]
  unsigned int *v44; // [xsp+48h] [xbp-68h]
  unsigned int *v45; // [xsp+50h] [xbp-60h]
  unsigned int *v46; // [xsp+58h] [xbp-58h]

  if ( a3 >= 0 )
    v8 = a3;
  else
    v8 = a3 + 1;
  v9 = a4 + 15;
  v37 = v8 >> 1;
  if ( a4 >= 0 )
    v10 = a4;
  else
    v10 = a4 + 1;
  if ( a4 >= 0 )
    v9 = a4;
  v11 = v10 >> 1;
  v12 = v9 >> 4;
  if ( ((v10 >> 1) & 7) != 0 )
    v18 = v12 + 1;
  else
    v18 = v12;
  v38 = a6;
  v39 = a5;
  if ( (a8 & 1) != 0 )
  {
    v19 = v18 + 31;
    if ( v18 >= 0 )
      v19 = v18;
    v20 = v18 - (v19 & 0xFFFFFFE0);
    if ( v20 )
      v18 = v18 - v20 + 32;
  }
  v21 = ___Znam(2 * a3 * v18);
  ptr = v21;
  v35 = 0;
  if ( a4 >= 2 )
  {
    v22 = 2 * v18;
    v23 = v18 - v11;
    v24 = a8;
    v25 = 2 * v18 - a4;
    if ( (v24 & 1) != 0 )
    {
      v26 = 0;
      while ( 1 )
      {
        v34 = v18 - ((v23 + v26) & ~((v23 + v26) >> 31));
        readTile<unsigned char>(a2, a3, a4, v22 - ((v25 + 2 * v26) & ~((v25 + 2 * v26) >> 31)), a7 & 1, 2 * v26, v21);
        downscaleTexture<unsigned char>(v38, a3, 2 * v34, v21, ptr);
        if ( OpenGLContext::threadHasOpenGLContext() )
        {
          GLImage::updateSubImage(a1, ptr, 0, v35, v37, v34, v38, v39);
          if ( *(a2 + 16) )
            goto LABEL_24;
        }
        else
        {
          Instance = scMultithreadedLoadingManager::getInstance();
          v40 = a1;
          v42 = &v35;
          p_ptr = &ptr;
          v44 = &v34;
          v43 = &v37;
          v46 = &v39;
          v45 = &v38;
          scTaskQueue::run<void SWFTexture::loadDownscaledTexture<unsigned char>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1}>(
            Instance + 16,
            &v40);
          if ( *(a2 + 16) )
          {
LABEL_24:
            if ( *(a2 + 28) )
            {
              v27 = v34 * v37;
              if ( (a7 & 1) != 0 )
                SupercellSWF::cacheCompressedByteArray(a2, v27, ptr, 1);
              else
                SupercellSWF::cacheByteArray(a2, v27, ptr, 1);
            }
          }
        }
        v35 += v18;
        v26 = v35;
        if ( v35 >= v11 )
          goto LABEL_42;
      }
    }
    v29 = 0;
    do
    {
      v30 = (v22 - ((v25 + 2 * v29) & ~((v25 + 2 * v29) >> 31))) * a3;
      v34 = v18 - ((v23 + v29) & ~((v23 + v29) >> 31));
      if ( (a7 & 1) != 0 )
        SupercellSWF::readCompressedByteArray(a2, v30, v21);
      else
        SupercellSWF::readByteArray(a2, v30, v21);
      downscaleTexture<unsigned char>(v38, a3, 2 * v34, v21, ptr);
      if ( OpenGLContext::threadHasOpenGLContext() )
      {
        GLImage::updateSubImage(a1, ptr, 0, v35, v37, v34, v38, v39);
        if ( *(a2 + 16) )
          goto LABEL_37;
      }
      else
      {
        v32 = scMultithreadedLoadingManager::getInstance();
        v40 = a1;
        v42 = &v35;
        p_ptr = &ptr;
        v44 = &v34;
        v43 = &v37;
        v45 = &v38;
        v46 = &v39;
        scTaskQueue::run<void SWFTexture::loadDownscaledTexture<unsigned char>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1}>(
          v32 + 16,
          &v40);
        if ( *(a2 + 16) )
        {
LABEL_37:
          if ( *(a2 + 28) )
          {
            v31 = v34 * v37;
            if ( (a7 & 1) != 0 )
              SupercellSWF::cacheCompressedByteArray(a2, v31, ptr, 1);
            else
              SupercellSWF::cacheByteArray(a2, v31, ptr, 1);
          }
        }
      }
      v35 += v18;
      v29 = v35;
    }
    while ( v35 < v11 );
  }
LABEL_42:
  ___ZdaPv(v21);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000A47A8C) ----------------------------------------------------
void __fastcall SWFTexture::loadDownscaledTexture<short>(
        __int64 a1,
        size_t a2,
        int a3,
        int a4,
        unsigned int a5,
        unsigned int a6,
        char a7,
        char a8)
{
  int v8; // w9
  int v9; // w8
  int v10; // w9
  int v11; // w26
  int v12; // w8
  int v18; // w27
  int v19; // w8
  unsigned int v20; // w8
  __int64 v21; // x8
  bool v22; // cf
  __int64 v23; // x8
  __int64 v24; // x0
  void *v25; // x23
  int v26; // w25
  int v27; // w28
  char v28; // w8
  int v29; // w22
  signed int v30; // w8
  int v31; // w1
  __int64 Instance; // x0
  signed int v33; // w8
  int v34; // w1
  int v35; // w1
  __int64 v36; // x0
  unsigned int v38; // [xsp+8h] [xbp-A8h] BYREF
  signed int v39; // [xsp+Ch] [xbp-A4h] BYREF
  void *ptr; // [xsp+10h] [xbp-A0h] BYREF
  unsigned int v41; // [xsp+1Ch] [xbp-94h] BYREF
  unsigned int v42; // [xsp+20h] [xbp-90h] BYREF
  unsigned int v43; // [xsp+24h] [xbp-8Ch] BYREF
  __int64 v44; // [xsp+28h] [xbp-88h] BYREF
  void **p_ptr; // [xsp+30h] [xbp-80h]
  signed int *v46; // [xsp+38h] [xbp-78h]
  unsigned int *v47; // [xsp+40h] [xbp-70h]
  unsigned int *v48; // [xsp+48h] [xbp-68h]
  unsigned int *v49; // [xsp+50h] [xbp-60h]
  unsigned int *v50; // [xsp+58h] [xbp-58h]

  if ( a3 >= 0 )
    v8 = a3;
  else
    v8 = a3 + 1;
  v9 = a4 + 15;
  v41 = v8 >> 1;
  if ( a4 >= 0 )
    v10 = a4;
  else
    v10 = a4 + 1;
  if ( a4 >= 0 )
    v9 = a4;
  v11 = v10 >> 1;
  v12 = v9 >> 4;
  if ( ((v10 >> 1) & 7) != 0 )
    v18 = v12 + 1;
  else
    v18 = v12;
  v42 = a6;
  v43 = a5;
  if ( (a8 & 1) != 0 )
  {
    v19 = v18 + 31;
    if ( v18 >= 0 )
      v19 = v18;
    v20 = v18 - (v19 & 0xFFFFFFE0);
    if ( v20 )
      v18 = v18 - v20 + 32;
  }
  v21 = 2 * a3 * v18;
  v22 = __CFADD__(v21, v21);
  v23 = 2 * v21;
  if ( v22 )
    v24 = -1;
  else
    v24 = v23;
  v25 = ___Znam(v24);
  ptr = v25;
  v39 = 0;
  if ( a4 >= 2 )
  {
    v26 = 2 * v18;
    v27 = v18 - v11;
    v28 = a8;
    v29 = 2 * v18 - a4;
    if ( (v28 & 1) != 0 )
    {
      v30 = 0;
      while ( 1 )
      {
        v38 = v18 - ((v27 + v30) & ~((v27 + v30) >> 31));
        readTile<short>(a2, a3, a4, v26 - ((v29 + 2 * v30) & ~((v29 + 2 * v30) >> 31)), a7 & 1, 2 * v30, v25);
        downscaleTexture<short>(v42, a3, 2 * v38, v25, ptr);
        if ( OpenGLContext::threadHasOpenGLContext() )
        {
          GLImage::updateSubImage(a1, ptr, 0, v39, v41, v38, v42, v43);
          if ( *(a2 + 16) )
            goto LABEL_27;
        }
        else
        {
          Instance = scMultithreadedLoadingManager::getInstance();
          v44 = a1;
          v46 = &v39;
          p_ptr = &ptr;
          v48 = &v38;
          v47 = &v41;
          v50 = &v43;
          v49 = &v42;
          scTaskQueue::run<void SWFTexture::loadDownscaledTexture<short>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1}>(
            Instance + 16,
            &v44);
          if ( *(a2 + 16) )
          {
LABEL_27:
            if ( *(a2 + 28) )
            {
              v31 = v38 * v41;
              if ( (a7 & 1) != 0 )
                SupercellSWF::cacheCompressedShortArray(a2, v31, ptr, 1);
              else
                SupercellSWF::cacheShortArray(a2, v31, ptr, 1);
            }
          }
        }
        v39 += v18;
        v30 = v39;
        if ( v39 >= v11 )
          goto LABEL_45;
      }
    }
    v33 = 0;
    do
    {
      v34 = (v26 - ((v29 + 2 * v33) & ~((v29 + 2 * v33) >> 31))) * a3;
      v38 = v18 - ((v27 + v33) & ~((v27 + v33) >> 31));
      if ( (a7 & 1) != 0 )
        SupercellSWF::readCompressedShortArray(a2, v34, v25);
      else
        SupercellSWF::readShortArray(a2, v34, v25);
      downscaleTexture<short>(v42, a3, 2 * v38, v25, ptr);
      if ( OpenGLContext::threadHasOpenGLContext() )
      {
        GLImage::updateSubImage(a1, ptr, 0, v39, v41, v38, v42, v43);
        if ( *(a2 + 16) )
          goto LABEL_40;
      }
      else
      {
        v36 = scMultithreadedLoadingManager::getInstance();
        v44 = a1;
        v46 = &v39;
        p_ptr = &ptr;
        v48 = &v38;
        v47 = &v41;
        v49 = &v42;
        v50 = &v43;
        scTaskQueue::run<void SWFTexture::loadDownscaledTexture<short>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1}>(
          v36 + 16,
          &v44);
        if ( *(a2 + 16) )
        {
LABEL_40:
          if ( *(a2 + 28) )
          {
            v35 = v38 * v41;
            if ( (a7 & 1) != 0 )
              SupercellSWF::cacheCompressedShortArray(a2, v35, ptr, 1);
            else
              SupercellSWF::cacheShortArray(a2, v35, ptr, 1);
          }
        }
      }
      v39 += v18;
      v33 = v39;
    }
    while ( v39 < v11 );
  }
LABEL_45:
  ___ZdaPv(v25);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000A503D8) ----------------------------------------------------
void __fastcall SWFTexture::loadTexture<short>(
        __int64 a1,
        size_t a2,
        unsigned int a3,
        int a4,
        unsigned int a5,
        unsigned int a6,
        char a7,
        char a8)
{
  int v11; // w23
  int v14; // w25
  int v15; // w8
  unsigned int v16; // w8
  __int64 v17; // x8
  bool v18; // cf
  __int64 v19; // x8
  __int64 v20; // x0
  void *v21; // x0
  void *v22; // x6
  int v23; // w26
  int v24; // w5
  int v25; // w24
  int v26; // w1
  __int64 Instance; // x0
  signed int v28; // w8
  unsigned int v29; // w8
  int v30; // w23
  __int64 v31; // x0
  unsigned int v32; // [xsp+8h] [xbp-A8h] BYREF
  signed int v33; // [xsp+Ch] [xbp-A4h] BYREF
  void *ptr; // [xsp+10h] [xbp-A0h] BYREF
  unsigned int v35; // [xsp+1Ch] [xbp-94h] BYREF
  unsigned int v36; // [xsp+20h] [xbp-90h] BYREF
  unsigned int v37; // [xsp+24h] [xbp-8Ch] BYREF
  __int64 v38; // [xsp+28h] [xbp-88h] BYREF
  void **p_ptr; // [xsp+30h] [xbp-80h]
  signed int *v40; // [xsp+38h] [xbp-78h]
  unsigned int *v41; // [xsp+40h] [xbp-70h]
  unsigned int *v42; // [xsp+48h] [xbp-68h]
  unsigned int *v43; // [xsp+50h] [xbp-60h]
  unsigned int *v44; // [xsp+58h] [xbp-58h]

  v11 = a3;
  if ( (a4 & 3) != 0 )
    v14 = a4 / 4 + 1;
  else
    v14 = a4 / 4;
  v36 = a5;
  v37 = a3;
  v35 = a6;
  if ( (a8 & 1) != 0 )
  {
    v15 = v14 + 31;
    if ( v14 >= 0 )
      v15 = v14;
    v16 = v14 - (v15 & 0xFFFFFFE0);
    if ( v16 )
      v14 = v14 - v16 + 32;
  }
  v17 = (v14 * a3);
  v18 = __CFADD__(v17, v17);
  v19 = 2 * v17;
  if ( v18 )
    v20 = -1;
  else
    v20 = v19;
  v21 = ___Znam(v20);
  ptr = v21;
  v33 = 0;
  if ( a4 >= 1 )
  {
    v22 = v21;
    v23 = v14 - a4;
    if ( (a8 & 1) != 0 )
    {
      v24 = 0;
      while ( 1 )
      {
        v25 = v14 - ((v23 + v24) & ~((v23 + v24) >> 31));
        v32 = v25;
        readTile<short>(a2, v11, a4, v25, a7 & 1, v24, v22);
        if ( OpenGLContext::threadHasOpenGLContext() )
        {
          GLImage::updateSubImage(a1, ptr, 0, v33, v37, v32, v35, v36);
          if ( !*(a2 + 16) )
            goto LABEL_23;
        }
        else
        {
          Instance = scMultithreadedLoadingManager::getInstance();
          v40 = &v33;
          v38 = a1;
          p_ptr = &ptr;
          v42 = &v32;
          v43 = &v35;
          v41 = &v37;
          v44 = &v36;
          scTaskQueue::run<void SWFTexture::loadTexture<short>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1}>(
            Instance + 16,
            &v38);
          if ( !*(a2 + 16) )
            goto LABEL_23;
        }
        if ( *(a2 + 28) )
        {
          v26 = v11 * v25;
          if ( (a7 & 1) != 0 )
            SupercellSWF::cacheCompressedShortArray(a2, v26, ptr, 1);
          else
            SupercellSWF::cacheShortArray(a2, v26, ptr, 1);
        }
LABEL_23:
        v33 += v14;
        v24 = v33;
        if ( v33 >= a4 )
          goto LABEL_38;
        v11 = v37;
        v22 = ptr;
      }
    }
    v28 = 0;
    while ( 1 )
    {
      v29 = v14 - ((v23 + v28) & ~((v23 + v28) >> 31));
      v30 = v11 * v29;
      v32 = v29;
      if ( (a7 & 1) != 0 )
      {
        SupercellSWF::readCompressedShortArray(a2, v30, v22);
        if ( OpenGLContext::threadHasOpenGLContext() )
          goto LABEL_33;
      }
      else
      {
        SupercellSWF::readShortArray(a2, v30, v22);
        if ( OpenGLContext::threadHasOpenGLContext() )
        {
LABEL_33:
          GLImage::updateSubImage(a1, ptr, 0, v33, v37, v32, v35, v36);
          if ( !*(a2 + 16) )
            goto LABEL_36;
          goto LABEL_29;
        }
      }
      v31 = scMultithreadedLoadingManager::getInstance();
      v40 = &v33;
      v38 = a1;
      p_ptr = &ptr;
      v41 = &v37;
      v42 = &v32;
      v43 = &v35;
      v44 = &v36;
      scTaskQueue::run<void SWFTexture::loadTexture<short>(SupercellSWF *,int,int,int,int,bool,bool)::{lambda(void)#1}>(
        v31 + 16,
        &v38);
      if ( !*(a2 + 16) )
        goto LABEL_36;
LABEL_29:
      if ( *(a2 + 28) )
      {
        if ( (a7 & 1) != 0 )
          SupercellSWF::cacheCompressedShortArray(a2, v30, ptr, 1);
        else
          SupercellSWF::cacheShortArray(a2, v30, ptr, 1);
      }
LABEL_36:
      v33 += v14;
      v28 = v33;
      if ( v33 >= a4 )
        break;
      v11 = v37;
      v22 = ptr;
    }
  }
LABEL_38:
  if ( ptr )
    ___ZdaPv(ptr);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//
// Group: Java_com_supercell_titan_GameApp_createGameMain
// Total functions: 1
//

//----- (000000000022B67C) ----------------------------------------------------
__int64 __fastcall _Java_com_supercell_titan_GameApp_createGameMain(
        JNIEnv *a1,
        float a2,
        float a3,
        __int64 a4,
        _jobject *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        unsigned int a10,
        unsigned int a11,
        unsigned int a12,
        int a13,
        __int64 a14,
        _jobject *a15)
{
  __int64 v23; // x22
  DIR *v24; // x0
  DIR *v25; // x28
  _DWORD *v26; // x20
  int v27; // w23
  struct dirent *v28; // x0
  __int64 v29; // x1
  __int64 v30; // x2
  __int64 v31; // x3
  __int64 v32; // x0
  int v33; // w0
  int v34; // w21
  size_t v35; // x0
  __int64 v36; // x9
  signed int v37; // w8
  int v38; // w10
  int v39; // w8
  unsigned int v40; // w11
  int v41; // w8
  bool isSignatureValid; // w20
  bool isEmulator; // w0
  int v44; // w9
  int v45; // w8
  int v46; // w9
  FILE *v47; // x0
  FILE *v48; // x25
  int v49; // w21
  char *v50; // x0
  char *v51; // x20
  size_t v52; // x0
  signed int v53; // w8
  __int64 v54; // x10
  int v55; // w8
  unsigned int v56; // w12
  bool v57; // cc
  FILE *v58; // x0
  FILE *v59; // x20
  char *v60; // x21
  unsigned int v61; // w11
  int v62; // w9
  unsigned int v63; // w10
  int v64; // w9
  unsigned int v65; // w11
  int v66; // w9
  unsigned int v67; // w10
  int v68; // w9
  unsigned int v69; // w11
  int v70; // w9
  unsigned int v71; // w10
  int v72; // w9
  unsigned int v73; // w11
  int v74; // w9
  unsigned int v75; // w10
  int v76; // w9
  unsigned int v77; // w11
  int v78; // w9
  unsigned int v79; // w10
  int v80; // w9
  unsigned int v81; // w11
  int v82; // w9
  unsigned int v83; // w10
  int v84; // w9
  unsigned int v85; // w11
  int v86; // w10
  unsigned int v87; // w11
  int v88; // w8
  int v89; // w8
  unsigned int v90; // w9
  int v91; // w8
  unsigned int v92; // w10
  int v93; // w8
  unsigned int v94; // w9
  int v95; // w8
  unsigned int v96; // w10
  int v97; // w8
  unsigned int v98; // w9
  int v99; // w8
  unsigned int v100; // w10
  int v101; // w8
  unsigned int v102; // w9
  int v103; // w8
  unsigned int v104; // w10
  int v105; // w8
  unsigned int v106; // w9
  int v107; // w8
  unsigned int v108; // w10
  int v109; // w8
  unsigned int v110; // w9
  int v111; // w8
  unsigned int v112; // w10
  int v113; // w8
  unsigned int v114; // w10
  int v115; // w8
  unsigned int v116; // w8
  int v117; // w9
  AAssetManager *v118; // x20
  void *v119; // x20
  char *v120; // x20
  _QWORD *v121; // x0
  int v122; // w0
  char v123; // w20
  int v124; // w22
  void *v125; // x20
  const char *v126; // x0
  bool v127; // w20
  unsigned int v128; // w22
  void *v129; // x20
  const char *v130; // x0
  FILE *v131; // x20
  _BOOL4 v132; // w23
  unsigned int v133; // w22
  void *v134; // x20
  const char *v135; // x0
  FILE *v136; // x20
  _BOOL4 v137; // w23
  unsigned int v138; // w22
  void *v139; // x20
  const char *v140; // x0
  bool v141; // w20
  unsigned int v142; // w22
  int v143; // w8
  __int64 v144; // x20
  __int64 v145; // x19
  __int64 v147; // [xsp+10h] [xbp-7C0h]
  __int64 v148; // [xsp+18h] [xbp-7B8h]
  _BYTE v150[16]; // [xsp+30h] [xbp-7A0h] BYREF
  _DWORD v151[4]; // [xsp+40h] [xbp-790h] BYREF
  _DWORD v152[4]; // [xsp+50h] [xbp-780h] BYREF
  _BYTE v153[16]; // [xsp+60h] [xbp-770h] BYREF
  _DWORD v154[4]; // [xsp+70h] [xbp-760h] BYREF
  int v155[4]; // [xsp+80h] [xbp-750h] BYREF
  char buf[240]; // [xsp+90h] [xbp-740h] BYREF
  char s[16]; // [xsp+190h] [xbp-640h] BYREF
  __int128 v158; // [xsp+1A0h] [xbp-630h]
  __int128 v159; // [xsp+1B0h] [xbp-620h]
  __int128 v160; // [xsp+1C0h] [xbp-610h]
  __int128 v161; // [xsp+1D0h] [xbp-600h]
  __int128 v162; // [xsp+1E0h] [xbp-5F0h]
  __int128 v163; // [xsp+1F0h] [xbp-5E0h]
  __int128 v164; // [xsp+200h] [xbp-5D0h]
  __int128 v165; // [xsp+210h] [xbp-5C0h]
  __int128 v166; // [xsp+220h] [xbp-5B0h]
  __int128 v167; // [xsp+230h] [xbp-5A0h]
  __int128 v168; // [xsp+240h] [xbp-590h]
  __int128 v169; // [xsp+250h] [xbp-580h]
  __int128 v170; // [xsp+260h] [xbp-570h]
  _BYTE v171[31]; // [xsp+270h] [xbp-560h] BYREF
  _BYTE v172[128]; // [xsp+298h] [xbp-538h] BYREF
  _BYTE v173[20]; // [xsp+318h] [xbp-4B8h] BYREF
  char v174[92]; // [xsp+32Ch] [xbp-4A4h] BYREF
  _BYTE v175[16]; // [xsp+388h] [xbp-448h] BYREF
  _BYTE v176[4]; // [xsp+398h] [xbp-438h] BYREF
  int v177; // [xsp+39Ch] [xbp-434h]
  _QWORD *v178; // [xsp+3A0h] [xbp-430h] BYREF
  _BYTE v179[128]; // [xsp+3A8h] [xbp-428h] BYREF
  _BYTE v180[4]; // [xsp+428h] [xbp-3A8h] BYREF
  int v181; // [xsp+42Ch] [xbp-3A4h]
  const char *v182; // [xsp+430h] [xbp-3A0h] BYREF
  char v183[512]; // [xsp+438h] [xbp-398h] BYREF
  _BYTE v184[4]; // [xsp+638h] [xbp-198h] BYREF
  int v185; // [xsp+63Ch] [xbp-194h]
  const char *v186; // [xsp+640h] [xbp-190h] BYREF
  _BYTE v187[4]; // [xsp+648h] [xbp-188h] BYREF
  int v188; // [xsp+64Ch] [xbp-184h]
  const char *v189; // [xsp+650h] [xbp-180h] BYREF
  _BYTE v190[128]; // [xsp+658h] [xbp-178h] BYREF
  _BYTE v191[4]; // [xsp+6D8h] [xbp-F8h] BYREF
  int v192; // [xsp+6DCh] [xbp-F4h]
  const char *v193; // [xsp+6E0h] [xbp-F0h] BYREF
  _BYTE v194[136]; // [xsp+6E8h] [xbp-E8h] BYREF

  g_androidAppStore = a13;
  g_activity = a1->functions->NewGlobalRef(a1, a15);
  ___ZN8safe_jni11SetActivityEP8_jobject(a15);
  if ( (antihack_results2 & 2) != 0 )
  {
    v147 = a7;
    v148 = a6;
    v23 = a8;
    v24 = __opendir("/proc");
    if ( v24 )
    {
      v25 = v24;
      v26 = ____errno(v24);
      v27 = 0;
      while ( 1 )
      {
        while ( 1 )
        {
          while ( 1 )
          {
            while ( 1 )
            {
              *v26 = 0;
              v28 = __readdir(v25);
              if ( v28 )
                break;
              if ( *v26 != 4 )
              {
                __closedir(v25);
                goto LABEL_25;
              }
            }
            if ( (v28->d_name[0] - 48) <= 9 )
            {
              snprintf(s, v29, v30, v31, v28->d_name);
              v32 = __dirfd(v25);
              v33 = ____openat_2(v32, s, 0);
              if ( v33 != -1 )
              {
                v34 = v33;
                __read(v33, buf, 0xFFu);
                __close(v34);
                v35 = ____strlen_chk(buf, 0xFFu);
                if ( v35 )
                  break;
              }
            }
          }
          v36 = 0;
          v37 = 0;
          do
          {
            v38 = buf[v36++];
            v39 = v38 + 16 * v37;
            v40 = (v39 & 0xF0000000) >> 24;
            if ( (v39 & 0xF0000000) == 0 )
              v40 = 0;
            v37 = (v40 ^ v39) & ~(v39 & 0xF0000000);
          }
          while ( v35 > v36 );
          if ( v37 > 105135558 )
            break;
          if ( v37 == 13909479 )
            goto LABEL_21;
          if ( v37 == 51746295 )
            v27 |= 0x20000u;
        }
        if ( v37 == 105135559 )
        {
          v27 |= 0x8000u;
        }
        else if ( v37 == 250153031 || v37 == 181536935 )
        {
LABEL_21:
          v27 |= 0x10000u;
        }
      }
    }
    v27 = 0;
LABEL_25:
    v41 = antihack_results2 | v27;
    a8 = v23;
    a7 = v147;
    a6 = v148;
    antihack_results2 = v41;
  }
  ScreenProperties::setWidth(a10);
  ScreenProperties::setHeight(a11);
  ScreenProperties::setDpiClass(a12);
  ScreenProperties::setXDpi(a2);
  ScreenProperties::setYDpi(a3);
  isSignatureValid = titan::com::supercell::titan::GameApp::isSignatureValid();
  isEmulator = titan::com::supercell::titan::GameApp::isEmulator();
  if ( (antihack_results2 & 2) != 0 )
  {
    if ( isSignatureValid )
      v44 = 0;
    else
      v44 = 0x4000000;
    v45 = antihack_results2 | v44;
    if ( isEmulator )
      v46 = 0x8000000;
    else
      v46 = 0;
    antihack_results2 = v45 | v46;
    antihack_results2 = v45 | v46 | ((__stat("/system/xbin/noxsu", v172) == 0) << 27);
    v47 = __fopen("/proc/self/maps", "r");
    if ( v47 )
    {
      v48 = v47;
      v49 = 0;
      while ( __fgets(s, 255, v48) )
      {
        v50 = ____strrchr_chk(s, 47, 0xFFu);
        if ( !v50 )
          continue;
        v51 = v50;
        v52 = __strlen(v50 + 1);
        if ( v52 == 1 )
          continue;
        v53 = 0;
        v54 = 1;
        do
        {
          v55 = v51[v54] + 16 * v53;
          v56 = (v55 & 0xF0000000) >> 24;
          if ( (v55 & 0xF0000000) == 0 )
            v56 = 0;
          v57 = v52 - 1 > v54++;
          v53 = (v56 ^ v55) & ~(v55 & 0xF0000000);
        }
        while ( v57 );
        if ( v53 > 120437358 )
        {
          if ( v53 > 177958926 )
          {
            if ( v53 > 200042686 )
            {
              if ( v53 != 200042687 )
              {
                if ( v53 == 248388719 )
                  v49 |= 0x4000u;
                continue;
              }
LABEL_70:
              v49 |= 0x200000u;
              continue;
            }
            if ( v53 != 177958927 )
            {
              if ( v53 != 178601019 )
                continue;
LABEL_65:
              v49 |= 0x1000000u;
              continue;
            }
LABEL_62:
            v49 |= 0x400000u;
            continue;
          }
          switch ( v53 )
          {
            case 120437359:
              goto LABEL_36;
            case 130396159:
              goto LABEL_69;
            case 162117583:
              goto LABEL_62;
          }
        }
        else
        {
          if ( v53 <= 73046766 )
          {
            if ( v53 != 23997039 )
            {
              if ( v53 == 46003279 )
              {
                v49 |= 0x800000u;
                continue;
              }
              if ( v53 != 46072911 )
                continue;
              goto LABEL_70;
            }
LABEL_36:
            v49 |= 0x80000u;
            continue;
          }
          if ( v53 <= 97081806 )
          {
            if ( v53 != 73046767 )
            {
              if ( v53 != 84930703 )
                continue;
LABEL_69:
              v49 |= 0x40000u;
              continue;
            }
            goto LABEL_36;
          }
          if ( v53 == 97081807 )
          {
            v49 |= 0x2000000u;
            continue;
          }
          if ( v53 == 98094303 )
            goto LABEL_65;
        }
      }
      __fclose(v48);
    }
    else
    {
      v49 = 0;
    }
    antihack_results2 |= v49;
    v58 = __fopen("/proc/self/cmdline", "r");
    if ( v58 )
    {
      v59 = v58;
      v170 = 0u;
      memset(v171, 0, sizeof(v171));
      v168 = 0u;
      v169 = 0u;
      v166 = 0u;
      v167 = 0u;
      v164 = 0u;
      v165 = 0u;
      v162 = 0u;
      v163 = 0u;
      v160 = 0u;
      v161 = 0u;
      v158 = 0u;
      v159 = 0u;
      *s = 0u;
      v60 = __fgets(s, 255, v58);
      __fclose(v59);
      if ( v60 )
      {
        v61 = (s[0] & 0xF0000000) >> 24;
        if ( (s[0] & 0xF0000000) == 0 )
          v61 = 0;
        v62 = s[1] + 16 * (v61 ^ s[0]);
        v63 = (v62 & 0xF0000000) >> 24;
        if ( (v62 & 0xF0000000) == 0 )
          v63 = 0;
        v64 = s[2] + 16 * (v63 ^ v62);
        v65 = (v64 & 0xF0000000) >> 24;
        if ( (v64 & 0xF0000000) == 0 )
          v65 = 0;
        v66 = s[3] + 16 * (v65 ^ v64);
        v67 = (v66 & 0xF0000000) >> 24;
        if ( (v66 & 0xF0000000) == 0 )
          v67 = 0;
        v68 = s[4] + 16 * (v67 ^ v66);
        v69 = (v68 & 0xF0000000) >> 24;
        if ( (v68 & 0xF0000000) == 0 )
          v69 = 0;
        v70 = s[5] + 16 * (v69 ^ v68);
        v71 = (v70 & 0xF0000000) >> 24;
        if ( (v70 & 0xF0000000) == 0 )
          v71 = 0;
        v72 = s[6] + 16 * (v71 ^ v70);
        v73 = (v72 & 0xF0000000) >> 24;
        if ( (v72 & 0xF0000000) == 0 )
          v73 = 0;
        v74 = s[7] + 16 * (v73 ^ v72);
        v75 = (v74 & 0xF0000000) >> 24;
        if ( (v74 & 0xF0000000) == 0 )
          v75 = 0;
        v76 = s[8] + 16 * (v75 ^ v74);
        v77 = (v76 & 0xF0000000) >> 24;
        if ( (v76 & 0xF0000000) == 0 )
          v77 = 0;
        v78 = s[9] + 16 * (v77 ^ v76);
        v79 = (v78 & 0xF0000000) >> 24;
        if ( (v78 & 0xF0000000) == 0 )
          v79 = 0;
        v80 = s[10] + 16 * (v79 ^ v78);
        v81 = (v80 & 0xF0000000) >> 24;
        if ( (v80 & 0xF0000000) == 0 )
          v81 = 0;
        v82 = s[11] + 16 * (v81 ^ v80);
        v83 = (v82 & 0xF0000000) >> 24;
        if ( (v82 & 0xF0000000) == 0 )
          v83 = 0;
        v84 = s[12] + 16 * (v83 ^ v82);
        v85 = (v84 & 0xF0000000) >> 24;
        if ( (v84 & 0xF0000000) == 0 )
          v85 = 0;
        v86 = s[13] + 16 * (v85 ^ v84);
        v87 = (v86 & 0xF0000000) >> 24;
        if ( (v86 & 0xF0000000) == 0 )
          v87 = 0;
        v88 = v87 ^ v86;
        if ( g_androidAppStore == 34 )
        {
          v89 = s[14] + 16 * v88;
          v90 = (v89 & 0xF0000000) >> 24;
          if ( (v89 & 0xF0000000) == 0 )
            v90 = 0;
          v91 = s[15] + 16 * (v90 ^ v89);
          v92 = (v91 & 0xF0000000) >> 24;
          if ( (v91 & 0xF0000000) == 0 )
            v92 = 0;
          v93 = v158 + 16 * (v92 ^ v91);
          v94 = (v93 & 0xF0000000) >> 24;
          if ( (v93 & 0xF0000000) == 0 )
            v94 = 0;
          v95 = SBYTE1(v158) + 16 * (v94 ^ v93);
          v96 = (v95 & 0xF0000000) >> 24;
          if ( (v95 & 0xF0000000) == 0 )
            v96 = 0;
          v97 = SBYTE2(v158) + 16 * (v96 ^ v95);
          v98 = (v97 & 0xF0000000) >> 24;
          if ( (v97 & 0xF0000000) == 0 )
            v98 = 0;
          v99 = SBYTE3(v158) + 16 * (v98 ^ v97);
          v100 = (v99 & 0xF0000000) >> 24;
          if ( (v99 & 0xF0000000) == 0 )
            v100 = 0;
          v101 = SBYTE4(v158) + 16 * (v100 ^ v99);
          v102 = (v101 & 0xF0000000) >> 24;
          if ( (v101 & 0xF0000000) == 0 )
            v102 = 0;
          v103 = SBYTE5(v158) + 16 * (v102 ^ v101);
          v104 = (v103 & 0xF0000000) >> 24;
          if ( (v103 & 0xF0000000) == 0 )
            v104 = 0;
          v105 = SBYTE6(v158) + 16 * (v104 ^ v103);
          v106 = (v105 & 0xF0000000) >> 24;
          if ( (v105 & 0xF0000000) == 0 )
            v106 = 0;
          v107 = SBYTE7(v158) + 16 * (v106 ^ v105);
          v108 = (v107 & 0xF0000000) >> 24;
          if ( (v107 & 0xF0000000) == 0 )
            v108 = 0;
          v109 = SBYTE8(v158) + 16 * (v108 ^ v107);
          v110 = (v109 & 0xF0000000) >> 24;
          if ( (v109 & 0xF0000000) == 0 )
            v110 = 0;
          v111 = SBYTE9(v158) + 16 * (v110 ^ v109);
          v112 = (v111 & 0xF0000000) >> 24;
          if ( (v111 & 0xF0000000) == 0 )
            v112 = 0;
          v113 = SBYTE10(v158) + 16 * (v112 ^ v111);
          v114 = (v113 & 0xF0000000) >> 24;
          if ( (v113 & 0xF0000000) == 0 )
            v114 = 0;
          v116 = (v114 ^ v113) & ~(v113 & 0xF0000000);
          v117 = 246528846;
        }
        else
        {
          v116 = v88 & ~(v86 & 0xF0000000);
          v117 = 176957486;
        }
        v115 = (v116 != v117) << 9;
      }
      else
      {
        v115 = 512;
      }
    }
    else
    {
      v115 = 0;
    }
    antihack_results2 = (antihack_results2 | v115) ^ 2;
  }
  g_assetManager = a1->functions->NewGlobalRef(a1, a5);
  v118 = __AAssetManager_fromJava(a1, g_assetManager);
  if ( !v118 )
    Debugger::error("AssetManager NULL");
  ResourceManager::setAndroidAssetManager(v118);
  String::String(v155, a1, a6);
  String::String(v154, "/");
  String::operator+=(v155, v154);
  String::~String(v154);
  Path::setRootPath(v155);
  String::String(v153, a1, a7);
  Path::setTmpPath(v153);
  Path::updatePath(v152);
  Path::mkdir(v152);
  String::~String(v152);
  Path::savePath(v151);
  Path::mkdir(v151);
  String::~String(v151);
  String::String(v150, a1, a8);
  Path::setCachePath(v150, a9);
  String::~String(v150);
  if ( (antihack_results1 & 1) != 0 )
  {
    v119 = ___Znam(12);
    qmemcpy(v119, "ro.build.tag", 12);
    String::String(v176, v119, 12);
    ___ZdaPv(v119);
    v120 = ___Znam(9);
    v120[8] = 115;
    *v120 = 0x79656B2D74736574LL;
    String::String(v175, v120, 9);
    ___ZdaPv(v120);
    if ( v177 >= 8 )
      v121 = v178;
    else
      v121 = &v178;
    v122 = ____system_property_get(v121, v174);
    if ( v122 < 0
      || (String::String(v173, v174, v122), v123 = String::contains(v173, v175), String::~String(v173), (v123 & 1) == 0) )
    {
      v124 = 0;
    }
    else
    {
      v124 = 8;
    }
    String::~String(v175);
    String::~String(v176);
    v125 = ___Znam(25);
    qmemcpy(v125, "/system/app/Superuser.apk", 25);
    String::String(v180, v125, 25);
    ___ZdaPv(v125);
    if ( v181 >= 8 )
      v126 = v182;
    else
      v126 = &v182;
    v127 = __stat(v126, v179) == 0;
    String::~String(v180);
    v128 = v124 & 0xFFFFFFEF | (16 * v127);
    v129 = ___Znam(20);
    qmemcpy(v129, "/system/bin/which su", 20);
    String::String(v184, v129, 20);
    ___ZdaPv(v129);
    if ( v185 >= 8 )
      v130 = v186;
    else
      v130 = &v186;
    v131 = __popen(v130, "r");
    if ( v131 )
    {
      v132 = __fgets(v183, 512, v131) != 0;
      __pclose(v131);
      LODWORD(v131) = 32 * v132;
    }
    String::~String(v184);
    v133 = v128 | v131;
    v134 = ___Znam(21);
    qmemcpy(v134, "/system/xbin/which su", 21);
    String::String(v187, v134, 21);
    ___ZdaPv(v134);
    if ( v188 >= 8 )
      v135 = v189;
    else
      v135 = &v189;
    v136 = __popen(v135, "r");
    if ( v136 )
    {
      v137 = __fgets(v183, 512, v136) != 0;
      __pclose(v136);
      LODWORD(v136) = 32 * v137;
    }
    String::~String(v187);
    v138 = v133 | v136;
    v139 = ___Znam(31);
    qmemcpy(v139, "/system/app/SuperSU/SuperSU.apk", 31);
    String::String(v191, v139, 31);
    ___ZdaPv(v139);
    if ( v192 >= 8 )
      v140 = v193;
    else
      v140 = &v193;
    v141 = __stat(v140, v190) == 0;
    String::~String(v191);
    v142 = v138 & 0xFFFFFFBF | (v141 << 6);
    if ( __stat("/sbin/magisk", v194) )
      v143 = (__stat("/sbin/.magisk", v194) == 0) << 7;
    else
      v143 = 128;
    antihack_results1 = (v142 | v143 | antihack_results1) ^ 1;
  }
  if ( !AndroidMain::s_instance )
  {
    v144 = ___Znwm(0xA0u);
    AndroidMain::AndroidMain(v144);
    AndroidMain::s_instance = v144;
  }
  v145 = a1->functions->NewStringUTF(a1, "r6VRV=>.A2=^(6ZW:hv'N$;Qr(/}avPVbF6@;}k[");
  String::~String(v153);
  String::~String(v155);
  return v145;
}
// 22B770: variable 'v29' is possibly undefined
// 22B770: variable 'v30' is possibly undefined
// 22B770: variable 'v31' is possibly undefined
// 17F810: using guessed type __int64 __fastcall ____errno(_QWORD);
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 180970: using guessed type __int64 __fastcall ____openat_2(_QWORD, _QWORD, _QWORD);
// 1817A0: using guessed type __int64 __fastcall ____system_property_get(_QWORD, _QWORD);
// DC35A4: using guessed type int antihack_results2;
// DEA54C: using guessed type int g_androidAppStore;
// DFEFF0: using guessed type int antihack_results1;
// 11F0A20: using guessed type __int64 g_activity;
// 11F63E0: using guessed type __int64 g_assetManager;
// 11FBE58: using guessed type __int64 AndroidMain::s_instance;

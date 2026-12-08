//
// Group: SupercellSWF
// Total functions: 62
//

//----- (00000000001AE648) ----------------------------------------------------
__int64 __fastcall SupercellSWF::getOriginalDisplayObject(__int64 a1, unsigned __int16 a2, __int64 a3)
{
  __int64 v3; // x8
  __int64 v5; // x10
  __int64 v6; // x8
  __int64 v7; // x10
  __int64 v8; // x8
  __int64 v9; // x10
  __int64 v10; // x8
  __int64 v11; // x10
  __int64 v12; // x9
  unsigned __int16 *v13; // x11
  _QWORD v15[2]; // [xsp+0h] [xbp-30h] BYREF
  int v16[4]; // [xsp+10h] [xbp-20h] BYREF

  v3 = *(a1 + 36);
  if ( v3 < 1 )
  {
LABEL_5:
    v6 = *(a1 + 40);
    if ( v6 < 1 )
    {
LABEL_9:
      v8 = *(a1 + 52);
      if ( v8 < 1 )
      {
LABEL_13:
        v10 = *(a1 + 56);
        if ( v10 < 1 )
        {
LABEL_17:
          String::format(v16, "Unable to find DisplayObject id %d, %s", LODWORD(v15[0]), v15[1]);
          if ( a3 )
          {
            String::format(v15, " needed by export name %s");
            String::operator+=(v16, v15);
            String::~String(v15);
          }
          Debugger::error(v16);
          String::~String(v16);
          return 0;
        }
        else
        {
          v11 = *(a1 + 152);
          v12 = 0;
          v13 = (v11 + 8);
          while ( *v13 != a2 )
          {
            ++v12;
            v13 += 8;
            if ( v10 == v12 )
              goto LABEL_17;
          }
          return v11 + 16LL * v12;
        }
      }
      else
      {
        v9 = 0;
        while ( *(*(a1 + 104) + 2 * v9) != a2 )
        {
          if ( v8 == ++v9 )
            goto LABEL_13;
        }
        return *(a1 + 96) + 48LL * v9;
      }
    }
    else
    {
      v7 = 0;
      while ( *(*(a1 + 128) + 2 * v7) != a2 )
      {
        if ( v6 == ++v7 )
          goto LABEL_9;
      }
      return *(a1 + 120) + 72LL * v7;
    }
  }
  else
  {
    v5 = 0;
    while ( *(*(a1 + 144) + 2 * v5) != a2 )
    {
      if ( v3 == ++v5 )
        goto LABEL_5;
    }
    return *(a1 + 136) + 24LL * v5;
  }
}

//----- (00000000001BAFC8) ----------------------------------------------------
size_t __fastcall SupercellSWF::readColorTransform(_QWORD *a1, _BYTE *a2)
{
  __int64 v2; // x8
  char *v5; // x9
  char v6; // w0
  FILE *v7; // x3
  __int64 v8; // x8
  char *v9; // x9
  char v10; // w0
  FILE *v11; // x3
  __int64 v12; // x8
  char *v13; // x9
  char v14; // w0
  FILE *v15; // x3
  __int64 v16; // x8
  char *v17; // x9
  char v18; // w0
  FILE *v19; // x3
  __int64 v20; // x8
  char *v21; // x9
  char v22; // w0
  FILE *v23; // x3
  __int64 v24; // x8
  char *v25; // x9
  char v26; // w0
  FILE *v27; // x3
  __int64 v28; // x8
  unsigned __int8 *v29; // x9
  size_t result; // x0
  FILE *v31; // x3
  _BYTE ptr[4]; // [xsp+Ch] [xbp-34h] BYREF
  _BYTE v33[4]; // [xsp+10h] [xbp-30h] BYREF
  _BYTE v34[4]; // [xsp+14h] [xbp-2Ch] BYREF
  _BYTE v35[4]; // [xsp+18h] [xbp-28h] BYREF
  _BYTE v36[4]; // [xsp+1Ch] [xbp-24h] BYREF
  _BYTE v37[4]; // [xsp+28h] [xbp-18h] BYREF
  _BYTE v38[4]; // [xsp+2Ch] [xbp-14h] BYREF

  v2 = a1[1];
  if ( v2 )
  {
    v5 = *(v2 + 72);
    if ( *(v2 + 64) == v5 )
    {
      v6 = 0;
    }
    else
    {
      v6 = *v5;
      *(v2 + 72) = v5 + 1;
    }
  }
  else
  {
    v6 = (*(**a1 + 16LL))();
  }
  ptr[0] = v6;
  v7 = a1[2];
  if ( v7 && !*(a1 + 28) )
  {
    if ( __fwrite(ptr, 1u, 1u, v7) == 1 )
      ++*(a1 + 6);
    else
      *(a1 + 31) = 1;
  }
  a2[4] = ptr[0];
  v8 = a1[1];
  if ( v8 )
  {
    v9 = *(v8 + 72);
    if ( *(v8 + 64) == v9 )
    {
      v10 = 0;
    }
    else
    {
      v10 = *v9;
      *(v8 + 72) = v9 + 1;
    }
  }
  else
  {
    v10 = (*(**a1 + 16LL))(*a1);
  }
  v33[0] = v10;
  v11 = a1[2];
  if ( v11 && !*(a1 + 28) )
  {
    if ( __fwrite(v33, 1u, 1u, v11) == 1 )
      ++*(a1 + 6);
    else
      *(a1 + 31) = 1;
  }
  a2[5] = v33[0];
  v12 = a1[1];
  if ( v12 )
  {
    v13 = *(v12 + 72);
    if ( *(v12 + 64) == v13 )
    {
      v14 = 0;
    }
    else
    {
      v14 = *v13;
      *(v12 + 72) = v13 + 1;
    }
  }
  else
  {
    v14 = (*(**a1 + 16LL))(*a1);
  }
  v34[0] = v14;
  v15 = a1[2];
  if ( v15 && !*(a1 + 28) )
  {
    if ( __fwrite(v34, 1u, 1u, v15) == 1 )
      ++*(a1 + 6);
    else
      *(a1 + 31) = 1;
  }
  a2[6] = v34[0];
  v16 = a1[1];
  if ( v16 )
  {
    v17 = *(v16 + 72);
    if ( *(v16 + 64) == v17 )
    {
      v18 = 0;
    }
    else
    {
      v18 = *v17;
      *(v16 + 72) = v17 + 1;
    }
  }
  else
  {
    v18 = (*(**a1 + 16LL))(*a1);
  }
  v35[0] = v18;
  v19 = a1[2];
  if ( v19 && !*(a1 + 28) )
  {
    if ( __fwrite(v35, 1u, 1u, v19) == 1 )
      ++*(a1 + 6);
    else
      *(a1 + 31) = 1;
  }
  a2[3] = v35[0];
  v20 = a1[1];
  if ( v20 )
  {
    v21 = *(v20 + 72);
    if ( *(v20 + 64) == v21 )
    {
      v22 = 0;
    }
    else
    {
      v22 = *v21;
      *(v20 + 72) = v21 + 1;
    }
  }
  else
  {
    v22 = (*(**a1 + 16LL))(*a1);
  }
  v36[0] = v22;
  v23 = a1[2];
  if ( v23 && !*(a1 + 28) )
  {
    if ( __fwrite(v36, 1u, 1u, v23) == 1 )
      ++*(a1 + 6);
    else
      *(a1 + 31) = 1;
  }
  *a2 = v36[0];
  v24 = a1[1];
  if ( v24 )
  {
    v25 = *(v24 + 72);
    if ( *(v24 + 64) == v25 )
    {
      v26 = 0;
    }
    else
    {
      v26 = *v25;
      *(v24 + 72) = v25 + 1;
    }
  }
  else
  {
    v26 = (*(**a1 + 16LL))(*a1);
  }
  v37[0] = v26;
  v27 = a1[2];
  if ( v27 && !*(a1 + 28) )
  {
    if ( __fwrite(v37, 1u, 1u, v27) == 1 )
      ++*(a1 + 6);
    else
      *(a1 + 31) = 1;
  }
  a2[1] = v37[0];
  v28 = a1[1];
  if ( v28 )
  {
    v29 = *(v28 + 72);
    if ( *(v28 + 64) == v29 )
    {
      result = 0;
    }
    else
    {
      result = *v29;
      *(v28 + 72) = v29 + 1;
    }
  }
  else
  {
    result = (*(**a1 + 16LL))(*a1);
  }
  v38[0] = result;
  v31 = a1[2];
  if ( v31 && !*(a1 + 28) )
  {
    result = __fwrite(v38, 1u, 1u, v31);
    if ( result == 1 )
      ++*(a1 + 6);
    else
      *(a1 + 31) = 1;
  }
  a2[2] = v38[0];
  return result;
}

//----- (0000000000224068) ----------------------------------------------------
__int64 __fastcall SupercellSWF::cacheCompressedShortArray(__int64 a1, int a2, unsigned __int16 *a3, char a4)
{
  __int64 result; // x0
  _DWORD *v8; // x1

  result = *(a1 + 16);
  if ( result )
  {
    if ( (a4 & 1) != 0 )
      v8 = (a1 + 24);
    else
      v8 = 0;
    result = cacheCompressedArray<short>(result, v8, a2, a3);
    *(a1 + 31) |= result & 1;
  }
  return result;
}

//----- (00000000002250EC) ----------------------------------------------------
_QWORD *__fastcall SupercellSWF::readShortArray(_QWORD *result, int a2, void *ptr)
{
  __int64 v3; // x23
  _QWORD *v5; // x19
  const void *v7; // x1
  unsigned __int64 v8; // x22
  FILE *v9; // x3

  v3 = result[1];
  v5 = result;
  if ( !v3 )
  {
    result = (*(**result + 80LL))();
    v9 = v5[2];
    if ( !v9 )
      return result;
    goto LABEL_5;
  }
  v7 = *(v3 + 72);
  v8 = 2LL * a2;
  if ( *(v3 + 64) - v7 >= v8 )
  {
    result = __memcpy(ptr, v7, 2LL * a2);
    *(v3 + 72) += v8;
  }
  v9 = v5[2];
  if ( v9 )
  {
LABEL_5:
    if ( !*(v5 + 28) )
    {
      result = __fwrite(ptr, 2u, a2, v9);
      if ( result == a2 )
        *(v5 + 6) += 2 * a2;
      else
        *(v5 + 31) = 1;
    }
  }
  return result;
}

//----- (000000000023D2D0) ----------------------------------------------------
size_t __fastcall SupercellSWF::cacheByteArray(size_t result, int a2, void *ptr, char a4)
{
  FILE *v5; // x3
  size_t v7; // x20
  _DWORD *v8; // x21

  v5 = *(result + 16);
  if ( v5 )
  {
    v7 = result;
    if ( (a4 & 1) != 0 )
      v8 = (result + 24);
    else
      v8 = 0;
    result = __fwrite(ptr, 1u, a2, v5);
    if ( result == a2 )
    {
      if ( v8 )
        *v8 += a2;
    }
    else
    {
      *(v7 + 31) = 1;
    }
  }
  return result;
}

//----- (0000000000253338) ----------------------------------------------------
__int64 __fastcall SupercellSWF::getTextureCount(__int64 a1)
{
  return *(a1 + 44);
}

//----- (000000000026086C) ----------------------------------------------------
__int64 __fastcall SupercellSWF::readShort(__int64 a1)
{
  __int64 v1; // x8
  unsigned __int16 *v3; // x9
  unsigned __int16 v4; // w0
  FILE *v5; // x3
  unsigned __int16 ptr; // [xsp+Ch] [xbp-14h] BYREF

  v1 = *(a1 + 8);
  if ( v1 )
  {
    v3 = *(v1 + 72);
    if ( *(v1 + 64) - v3 < 2u )
    {
      v4 = 0;
    }
    else
    {
      v4 = *v3;
      *(v1 + 72) = v3 + 1;
    }
  }
  else
  {
    v4 = (*(**a1 + 24LL))();
  }
  ptr = v4;
  v5 = *(a1 + 16);
  if ( v5 && !*(a1 + 28) )
  {
    if ( __fwrite(&ptr, 1u, 2u, v5) == 2 )
      *(a1 + 24) += 2;
    else
      *(a1 + 31) = 1;
  }
  return ptr;
}

//----- (0000000000263444) ----------------------------------------------------
__int64 __fastcall SupercellSWF::readInt(__int64 a1)
{
  __int64 v1; // x8
  unsigned int *v3; // x9
  unsigned int v4; // w0
  FILE *v5; // x3
  unsigned int ptr; // [xsp+Ch] [xbp-14h] BYREF

  v1 = *(a1 + 8);
  if ( v1 )
  {
    v3 = *(v1 + 72);
    if ( *(v1 + 64) - v3 < 4u )
    {
      v4 = 0;
    }
    else
    {
      v4 = *v3;
      *(v1 + 72) = v3 + 1;
    }
  }
  else
  {
    v4 = (*(**a1 + 32LL))();
  }
  ptr = v4;
  v5 = *(a1 + 16);
  if ( v5 && !*(a1 + 28) )
  {
    if ( __fwrite(&ptr, 1u, 4u, v5) == 4 )
      *(a1 + 24) += 4;
    else
      *(a1 + 31) = 1;
  }
  return ptr;
}

//----- (0000000000287458) ----------------------------------------------------
const void *__fastcall SupercellSWF::readByteArray(_QWORD *a1, unsigned int a2)
{
  size_t v3; // x22
  void *v5; // x0
  __int64 v6; // x23
  const void *v7; // x21
  const void *v8; // x1
  FILE *v9; // x3

  v3 = a2;
  v5 = ___Znam(a2);
  v6 = a1[1];
  v7 = v5;
  if ( !v6 )
  {
    (*(**a1 + 96LL))(*a1, a2, v5);
    v9 = a1[2];
    if ( !v9 )
      return v7;
    goto LABEL_5;
  }
  v8 = *(v6 + 72);
  if ( *(v6 + 64) - v8 >= v3 )
  {
    __memcpy(v5, v8, v3);
    *(v6 + 72) += v3;
  }
  v9 = a1[2];
  if ( v9 )
  {
LABEL_5:
    if ( !*(a1 + 28) )
    {
      if ( __fwrite(v7, 1u, v3, v9) == a2 )
        *(a1 + 6) += a2;
      else
        *(a1 + 31) = 1;
    }
  }
  return v7;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000002B3EA8) ----------------------------------------------------
__int64 __fastcall SupercellSWF::loadInternal(__int64 *a1, char a2, _DWORD *a3, char a4, char a5, char a6, char *a7)
{
  char *v8; // x27
  char *v12; // x1
  int v13; // w26
  const char *v14; // x28
  size_t v15; // x0
  size_t v16; // x27
  char v17; // w22
  char *v18; // x21
  unsigned __int64 v19; // x23
  __int64 v20; // x0
  __int128 v21; // q0
  const char *v22; // x28
  size_t v23; // x0
  size_t v24; // x27
  char *v25; // x21
  unsigned __int64 v26; // x23
  __int64 v27; // x0
  __int128 v28; // q0
  int v29; // w8
  char v30; // w21
  __int64 v31; // x23
  char *v32; // x20
  char v33; // w27
  __int64 *v34; // x22
  char v35; // w0
  __int64 v36; // x8
  __int64 v37; // x26
  __int64 v38; // x0
  char *v39; // x9
  bool v40; // cc
  _QWORD *v41; // x27
  char *v42; // x1
  _QWORD *v43; // x21
  bool v44; // w22
  int Size; // w0
  std::__shared_weak_count *v46; // x21
  unsigned __int64 *v47; // x8
  unsigned __int64 v48; // x9
  std::__shared_weak_count *v49; // x21
  unsigned __int64 *v50; // x8
  unsigned __int64 v51; // x9
  char v52; // w8
  std::__shared_weak_count *v53; // x21
  unsigned __int64 *v54; // x8
  unsigned __int64 v55; // x9
  std::__shared_weak_count *v56; // x21
  unsigned __int64 *v57; // x8
  unsigned __int64 v58; // x9
  const char *v59; // x0
  __int64 v60; // x21
  char *v61; // x1
  int IndexOf; // w2
  const char *v63; // x0
  __int64 v64; // x21
  char v65; // w25
  __int64 *v66; // x23
  char v67; // w0
  __int64 v68; // x8
  char v69; // w0
  _QWORD *v70; // x20
  std::__shared_weak_count *v71; // x21
  unsigned __int64 *v72; // x8
  unsigned __int64 v73; // x9
  std::__shared_weak_count *v74; // x21
  unsigned __int64 *v75; // x8
  unsigned __int64 v76; // x9
  char v77; // w23
  char v78; // w3
  __int64 v79; // x20
  __int64 v80; // x8
  unsigned __int16 *v81; // x9
  unsigned __int16 v82; // w0
  FILE *v83; // x3
  __int64 v84; // x8
  unsigned __int16 *v85; // x9
  unsigned __int16 v86; // w0
  FILE *v87; // x3
  __int64 v88; // x8
  unsigned __int16 *v89; // x9
  unsigned __int16 v90; // w0
  FILE *v91; // x3
  __int64 v92; // x8
  unsigned __int16 *v93; // x9
  unsigned __int16 v94; // w0
  FILE *v95; // x3
  __int64 v96; // x8
  unsigned __int16 *v97; // x9
  unsigned __int16 v98; // w0
  FILE *v99; // x3
  __int64 v100; // x8
  __int64 v101; // x22
  unsigned __int16 *v102; // x9
  unsigned __int16 v103; // w25
  FILE *v104; // x3
  char v105; // w26
  __int64 v106; // x21
  _QWORD *v107; // x0
  _QWORD *v108; // x8
  unsigned __int64 v109; // x12
  _QWORD *v110; // x11
  _OWORD *v111; // x14
  __int64 v112; // x15
  __int64 v113; // x22
  _QWORD *v114; // x0
  _QWORD *v115; // x0
  _QWORD *v116; // x10
  __int64 v117; // x8
  unsigned __int16 *v118; // x9
  unsigned __int16 v119; // w0
  FILE *v120; // x3
  __int64 v121; // x22
  int v122; // w21
  __int64 v123; // x23
  __int64 v124; // x24
  __int64 v125; // x8
  bool v126; // cf
  __int64 v127; // x8
  __int64 v128; // x0
  __int64 v129; // x0
  void *v130; // x2
  unsigned __int64 v131; // x22
  __int64 v132; // x0
  __int64 v133; // x21
  unsigned __int64 v134; // x21
  __int64 v135; // x22
  __int64 v136; // x0
  unsigned __int64 *v137; // x0
  _QWORD *v138; // x25
  __int64 v139; // x21
  unsigned __int64 v140; // x21
  __int64 v141; // x22
  __int64 v142; // x0
  unsigned __int64 *v143; // x0
  _QWORD *v144; // x25
  __int64 v145; // x21
  unsigned __int64 v146; // x22
  __int64 v147; // x0
  unsigned __int64 *v148; // x0
  _QWORD *v149; // x25
  __int64 v150; // x22
  __int64 v151; // x21
  unsigned __int64 v152; // x22
  __int64 v153; // x0
  unsigned __int64 *v154; // x0
  _QWORD *v155; // x25
  __int64 v156; // x22
  __int64 v157; // x21
  char Tags; // w0
  __int64 v159; // x22
  __int64 i; // x24
  __int64 v161; // x21
  __int64 OriginalMovieClip; // x0
  _QWORD *v163; // x22
  std::__shared_weak_count *v164; // x21
  unsigned __int64 *v165; // x8
  unsigned __int64 v166; // x9
  std::__shared_weak_count *v167; // x21
  unsigned __int64 *v168; // x8
  unsigned __int64 v169; // x9
  __int64 v170; // x0
  FILE *v171; // x0
  _QWORD *v172; // x0
  const char *v173; // x0
  __int64 v174; // x21
  __int64 *v175; // x24
  char v176; // w0
  __int64 v177; // x8
  const char *v178; // x22
  FILE *v179; // x0
  FILE *v180; // x24
  size_t v181; // x21
  size_t v182; // x21
  size_t v183; // x21
  const char *v184; // x0
  char *v186; // [xsp+8h] [xbp-398h]
  char v187; // [xsp+14h] [xbp-38Ch]
  char v188; // [xsp+18h] [xbp-388h]
  char v189; // [xsp+18h] [xbp-388h]
  _QWORD v192[2]; // [xsp+28h] [xbp-378h] BYREF
  char v193[4]; // [xsp+3Ch] [xbp-364h] BYREF
  _QWORD v194[2]; // [xsp+40h] [xbp-360h] BYREF
  _QWORD v195[2]; // [xsp+50h] [xbp-350h] BYREF
  int v196[4]; // [xsp+60h] [xbp-340h] BYREF
  _DWORD v197[4]; // [xsp+70h] [xbp-330h] BYREF
  __int64 v198; // [xsp+80h] [xbp-320h] BYREF
  int v199; // [xsp+8Ch] [xbp-314h]
  _OWORD v200[8]; // [xsp+90h] [xbp-310h] BYREF
  _QWORD v201[2]; // [xsp+110h] [xbp-290h] BYREF
  __int64 v202; // [xsp+120h] [xbp-280h] BYREF
  _DWORD v203[4]; // [xsp+128h] [xbp-278h] BYREF
  _QWORD v204[2]; // [xsp+138h] [xbp-268h] BYREF
  __int64 v205; // [xsp+148h] [xbp-258h] BYREF
  size_t v206; // [xsp+150h] [xbp-250h]
  void *v207; // [xsp+158h] [xbp-248h]
  __int128 v208; // [xsp+160h] [xbp-240h] BYREF
  char *v209; // [xsp+170h] [xbp-230h]
  _DWORD v210[4]; // [xsp+178h] [xbp-228h] BYREF
  __int64 v211; // [xsp+188h] [xbp-218h] BYREF
  const char *v212; // [xsp+190h] [xbp-210h] BYREF
  __int64 v213; // [xsp+198h] [xbp-208h] BYREF
  size_t v214; // [xsp+1A0h] [xbp-200h]
  void *v215; // [xsp+1A8h] [xbp-1F8h]
  __int128 v216; // [xsp+1B0h] [xbp-1F0h] BYREF
  _BYTE *v217; // [xsp+1C0h] [xbp-1E0h]
  int v218[4]; // [xsp+1C8h] [xbp-1D8h] BYREF
  _QWORD v219[2]; // [xsp+1D8h] [xbp-1C8h] BYREF
  int v220; // [xsp+1ECh] [xbp-1B4h]
  __int16 v221; // [xsp+1F0h] [xbp-1B0h]
  int v222; // [xsp+1F4h] [xbp-1ACh] BYREF
  _QWORD v223[2]; // [xsp+1F8h] [xbp-1A8h] BYREF
  __int64 v224; // [xsp+208h] [xbp-198h] BYREF
  _BYTE v225[140]; // [xsp+210h] [xbp-190h] BYREF
  int n; // [xsp+29Ch] [xbp-104h]
  __int128 n_4; // [xsp+2A0h] [xbp-100h] BYREF
  char *v228; // [xsp+2B0h] [xbp-F0h]
  __int128 v229; // [xsp+2C0h] [xbp-E0h] BYREF
  _BYTE *v230; // [xsp+2D0h] [xbp-D0h]
  __int64 v231; // [xsp+2E0h] [xbp-C0h] BYREF
  const char *v232; // [xsp+2E8h] [xbp-B8h] BYREF
  __int64 v233; // [xsp+2F0h] [xbp-B0h] BYREF
  char *v234; // [xsp+2F8h] [xbp-A8h] BYREF
  _BYTE v235[16]; // [xsp+300h] [xbp-A0h] BYREF
  _BYTE v236[16]; // [xsp+310h] [xbp-90h] BYREF
  unsigned __int16 ptr[2]; // [xsp+320h] [xbp-80h] BYREF
  unsigned __int16 v238; // [xsp+324h] [xbp-7Ch] BYREF
  unsigned __int16 v239[2]; // [xsp+328h] [xbp-78h] BYREF
  unsigned __int16 v240; // [xsp+32Ch] [xbp-74h] BYREF
  unsigned __int16 v241[2]; // [xsp+330h] [xbp-70h] BYREF
  unsigned __int16 v242; // [xsp+334h] [xbp-6Ch] BYREF
  unsigned __int16 v243[2]; // [xsp+338h] [xbp-68h] BYREF
  int v244[5]; // [xsp+33Ch] [xbp-64h] BYREF

  v8 = a7;
  ResourceManager::getAbsoluteLoadPath(a7, &v233);
  if ( a1[2] )
    Debugger::error("SC m_pCacheOutFile != nullptr");
  if ( *a1 )
    Debugger::error("SC m_pReader != nullptr");
  if ( a1[1] )
    Debugger::error("SC m_pCacheFile != nullptr");
  if ( *(a1 + 31) )
    Debugger::error("SC m_cacheFailure = true");
  String::String(&v231);
  if ( SHIDWORD(v233) >= 8 )
    v12 = v234;
  else
    v12 = &v234;
  v230 = 0;
  v229 = 0u;
  v228 = 0;
  n_4 = 0u;
  n = 0;
  memset(v225, 0, 128);
  scFile::scFile(&v224, v12, 0);
  if ( (scFile::isOpen(&v224) & 1) == 0 )
  {
    operator+("Couldn't open ", &v233, v223);
    Debugger::error(v223);
    String::~String(v223);
  }
  v13 = scFile::size(&v224);
  v222 = v13;
  v221 = 0;
  scFile::read(&v224);
  scFile::read(&v224);
  v220 = 0;
  scFile::seek(&v224);
  v186 = v8;
  v187 = a5;
  if ( !SupercellSWF::sm_cacheLocally )
  {
    v29 = qword_11F02E0;
    if ( qword_11F02E0 )
    {
      v30 = a6;
      v31 = qword_11F02D8;
      v32 = v8;
      v33 = a4;
      if ( !qword_11F02D8 )
        goto LABEL_57;
      v34 = &qword_11F02D8;
      do
      {
        v35 = String::operator<(v31 + 32, a3);
        if ( (v35 & 1) != 0 )
          v36 = 8;
        else
          v36 = 0;
        if ( (v35 & 1) == 0 )
          v34 = v31;
        v31 = *(v31 + v36);
      }
      while ( v31 );
      v32 = v186;
      if ( v34 == &qword_11F02D8 || (String::operator<(a3, (v34 + 4)) & 1) != 0 )
LABEL_57:
        v34 = &qword_11F02D8;
      a6 = v30;
      a5 = v187;
      v29 = v34 != &qword_11F02D8;
      a4 = v33;
      v8 = v32;
    }
    if ( !SupercellSWF::sm_loadFromCache && !v29 )
    {
      v37 = ___Znwm(0x10100u);
      LZMAReader::LZMAReader(v37, &v224, 1, 1);
      *a1 = v37;
      goto LABEL_128;
    }
  }
  v188 = a4;
  String::String(v219);
  SupercellSWF::getCachePath(a3, v218);
  String::operator=(&v231, v218);
  String::~String(v218);
  v213 = 0;
  v214 = 0;
  if ( SHIDWORD(v231) >= 8 )
    v14 = v232;
  else
    v14 = &v232;
  v215 = 0;
  v15 = __strlen(v14);
  if ( v15 >= 0xFFFFFFFFFFFFFFF0LL )
LABEL_322:
    __abort();
  v16 = v15;
  v17 = a6;
  if ( v15 >= 0x17 )
  {
    v19 = (v15 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v18 = ___Znwm(v19);
    v213 = v19 | 1;
    v214 = v16;
    v215 = v18;
    goto LABEL_23;
  }
  v18 = &v213 + 1;
  LOBYTE(v213) = 2 * v15;
  if ( v15 )
LABEL_23:
    __memcpy(v18, v14, v16);
  v18[v16] = 0;
  scFilesystem::getInstance();
  scFilesystem::resolvePath(v20, &v213, &v216);
  if ( (v229 & 1) != 0 )
  {
    *v230 = 0;
    *(&v229 + 1) = 0;
    if ( (v229 & 1) != 0 )
    {
      ___ZdlPv(v230);
      *&v229 = 0;
    }
  }
  else
  {
    LOWORD(v229) = 0;
  }
  v21 = v216;
  v216 = 0u;
  v229 = v21;
  v230 = v217;
  v217 = 0;
  if ( (v213 & 1) != 0 )
    ___ZdlPv(v215);
  String::String(v210, ".info");
  if ( String::endsWith(&v231, ".sc") )
  {
    String::substring(&v231, 0, v231 - 3, v235);
    operator+(v235, v210, &v211);
    String::~String(v235);
  }
  else
  {
    String::String(&v211, &v231);
  }
  String::~String(v210);
  if ( SHIDWORD(v211) >= 8 )
    v22 = v212;
  else
    v22 = &v212;
  v205 = 0;
  v206 = 0;
  v207 = 0;
  v23 = __strlen(v22);
  if ( v23 >= 0xFFFFFFFFFFFFFFF0LL )
    goto LABEL_322;
  v24 = v23;
  if ( v23 >= 0x17 )
  {
    v26 = (v23 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v25 = ___Znwm(v26);
    v205 = v26 | 1;
    v206 = v24;
    v207 = v25;
    a6 = v17;
  }
  else
  {
    v25 = &v205 + 1;
    a6 = v17;
    LOBYTE(v205) = 2 * v23;
    if ( !v23 )
      goto LABEL_42;
  }
  __memcpy(v25, v22, v24);
LABEL_42:
  v25[v24] = 0;
  scFilesystem::getInstance();
  scFilesystem::resolvePath(v27, &v205, &v208);
  v28 = v208;
  v208 = 0u;
  n_4 = v28;
  v228 = v209;
  v209 = 0;
  if ( (v205 & 1) != 0 )
    ___ZdlPv(v207);
  a4 = v188;
  String::String(v203, ".hash");
  if ( String::endsWith(&v233, ".sc") )
  {
    String::substring(&v233, 0, v233 - 3, v236);
    operator+(v236, v203, v204);
    String::~String(v236);
  }
  else
  {
    String::String(v204, &v233);
  }
  String::~String(v203);
  TitanInputFile::TitanInputFile(&v202, v204);
  if ( (TitanInputFile::isOpen(&v202) & 1) != 0 )
  {
    n = TitanInputFile::getSize(&v202);
    TitanInputFile::read(&v202);
    TitanInputFile::close(&v202);
  }
  else
  {
    operator+("Unable to find ", v204, v201);
    Debugger::warning();
    String::~String(v201);
  }
  TitanInputFile::~TitanInputFile(&v202);
  String::~String(v204);
  v38 = ___Znwm(0x50u);
  *v38 = off_D78020;
  v39 = v232;
  v40 = SHIDWORD(v231) < 8;
  v41 = v38;
  *(v38 + 8) = 0u;
  *(v38 + 24) = 0u;
  if ( v40 )
    v42 = &v232;
  else
    v42 = v39;
  *(v38 + 33) = 0u;
  *(v38 + 56) = 0;
  v43 = (v38 + 56);
  *(v38 + 64) = 0;
  *(v38 + 72) = 0;
  if ( (BufferedReadFile::open(v38, v42) & 1) != 0 && *v43 )
  {
    memset(v200, 0, sizeof(v200));
    v199 = 0;
    TitanInputFile::TitanInputFile(&v198, &v211);
    v44 = 0;
    if ( (TitanInputFile::isOpen(&v198) & 1) != 0 )
    {
      Size = TitanInputFile::getSize(&v198);
      if ( Size >= n + 5 )
      {
        TitanInputFile::read(&v198);
        v44 = TitanInputFile::read(&v198) != 0;
        TitanInputFile::read(&v198);
      }
      else
      {
        v44 = 0;
      }
    }
    TitanInputFile::~TitanInputFile(&v198);
    v52 = v44 ^ v188;
    a4 = v188;
    if ( (v52 & 1) == 0 && !__memcmp(v225, v200, n) && v199 == v13 )
    {
      a4 = 0;
      goto LABEL_127;
    }
    *v43 = 0;
    v43[1] = 0;
    v43[2] = 0;
    v53 = v41[4];
    *v41 = off_D78020;
    if ( v53 )
    {
      v54 = (v53 + 8);
      do
        v55 = __ldaxr(v54);
      while ( __stlxr(v55 - 1, v54) );
      if ( !v55 )
      {
        (*(*v53 + 16LL))(v53);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v53);
      }
    }
    v56 = v41[2];
    if ( v56 )
    {
      v57 = (v56 + 8);
      do
        v58 = __ldaxr(v57);
      while ( __stlxr(v58 - 1, v57) );
      if ( !v58 )
      {
        (*(*v56 + 16LL))(v56);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v56);
      }
    }
    ___ZdlPv(v41);
    if ( (n_4 & 1) != 0 )
      v59 = v228;
    else
      v59 = &n_4 + 1;
    __remove(v59);
  }
  else
  {
    *v43 = 0;
    v43[1] = 0;
    v43[2] = 0;
    v46 = v41[4];
    *v41 = off_D78020;
    if ( v46 )
    {
      v47 = (v46 + 8);
      do
        v48 = __ldaxr(v47);
      while ( __stlxr(v48 - 1, v47) );
      if ( !v48 )
      {
        (*(*v46 + 16LL))(v46);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v46);
      }
    }
    v49 = v41[2];
    if ( v49 )
    {
      v50 = (v49 + 8);
      do
        v51 = __ldaxr(v50);
      while ( __stlxr(v51 - 1, v50) );
      if ( !v51 )
      {
        (*(*v49 + 16LL))(v49);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v49);
      }
    }
    ___ZdlPv(v41);
  }
  v60 = ___Znwm(0x10100u);
  LZMAReader::LZMAReader(v60, &v224, 1, 1);
  *a1 = v60;
  if ( !SupercellSWF::sm_cacheLocally )
  {
    if ( !qword_11F02E0 )
      goto LABEL_126;
    v64 = qword_11F02D8;
    if ( !qword_11F02D8 )
      goto LABEL_126;
    v65 = a6;
    v66 = &qword_11F02D8;
    do
    {
      v67 = String::operator<(v64 + 32, a3);
      if ( (v67 & 1) != 0 )
        v68 = 8;
      else
        v68 = 0;
      if ( (v67 & 1) == 0 )
        v66 = v64;
      v64 = *(v64 + v68);
    }
    while ( v64 );
    if ( v66 == &qword_11F02D8 )
    {
      v41 = 0;
      a6 = v65;
      goto LABEL_127;
    }
    v69 = String::operator<(a3, (v66 + 4));
    a6 = v65;
    if ( (v69 & 1) != 0 )
    {
LABEL_126:
      v41 = 0;
      goto LABEL_127;
    }
  }
  if ( (v229 & 1) != 0 )
    v61 = v230;
  else
    v61 = &v229 + 1;
  String::String(v196, v61);
  IndexOf = String::lastIndexOf(v196, 47);
  if ( IndexOf == -1 && (IndexOf = String::lastIndexOf(v196, 92), IndexOf == -1) )
    String::String(v197, &str_37_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12608);
  else
    String::substring(v196, 0, IndexOf, v197);
  Path::mkdir(v197);
  String::~String(v197);
  String::~String(v196);
  if ( (v229 & 1) != 0 )
    v63 = v230;
  else
    v63 = &v229 + 1;
  v41 = 0;
  a1[2] = __fopen(v63, "wb");
  *(a1 + 6) = 0;
LABEL_127:
  a1[1] = v41;
  String::~String(&v211);
  String::~String(v219);
  v8 = v186;
  a5 = v187;
  v37 = *a1;
  if ( !*a1 )
    goto LABEL_144;
LABEL_128:
  if ( ((*(*v37 + 112LL))(v37) & 1) == 0 )
  {
LABEL_144:
    v189 = a4;
    if ( (a5 & 1) != 0 )
    {
      v78 = a6 & 1;
      v77 = 1;
      v79 = a3;
      if ( (SupercellSWF::loadTags(a1, a2 & 1, a4 & 1, v78, 1, v8, &v233) & 1) != 0 )
        goto LABEL_267;
    }
    else
    {
      v80 = a1[1];
      if ( v80 )
      {
        v81 = *(v80 + 72);
        if ( *(v80 + 64) - v81 < 2u )
        {
          v82 = 0;
        }
        else
        {
          v82 = *v81;
          *(v80 + 72) = v81 + 1;
        }
      }
      else
      {
        v82 = (*(**a1 + 24LL))(*a1);
      }
      ptr[0] = v82;
      v83 = a1[2];
      if ( v83 && !*(a1 + 28) )
      {
        if ( __fwrite(ptr, 1u, 2u, v83) == 2 )
          *(a1 + 6) += 2;
        else
          *(a1 + 31) = 1;
      }
      v84 = a1[1];
      *(a1 + 9) = ptr[0];
      if ( v84 )
      {
        v85 = *(v84 + 72);
        if ( *(v84 + 64) - v85 < 2u )
        {
          v86 = 0;
        }
        else
        {
          v86 = *v85;
          *(v84 + 72) = v85 + 1;
        }
      }
      else
      {
        v86 = (*(**a1 + 24LL))(*a1);
      }
      v238 = v86;
      v87 = a1[2];
      if ( v87 && !*(a1 + 28) )
      {
        if ( __fwrite(&v238, 1u, 2u, v87) == 2 )
          *(a1 + 6) += 2;
        else
          *(a1 + 31) = 1;
      }
      v88 = a1[1];
      *(a1 + 10) = v238;
      if ( v88 )
      {
        v89 = *(v88 + 72);
        if ( *(v88 + 64) - v89 < 2u )
        {
          v90 = 0;
        }
        else
        {
          v90 = *v89;
          *(v88 + 72) = v89 + 1;
        }
      }
      else
      {
        v90 = (*(**a1 + 24LL))(*a1);
      }
      v239[0] = v90;
      v91 = a1[2];
      if ( v91 && !*(a1 + 28) )
      {
        if ( __fwrite(v239, 1u, 2u, v91) == 2 )
          *(a1 + 6) += 2;
        else
          *(a1 + 31) = 1;
      }
      v92 = a1[1];
      *(a1 + 11) = v239[0];
      if ( v92 )
      {
        v93 = *(v92 + 72);
        if ( *(v92 + 64) - v93 < 2u )
        {
          v94 = 0;
        }
        else
        {
          v94 = *v93;
          *(v92 + 72) = v93 + 1;
        }
      }
      else
      {
        v94 = (*(**a1 + 24LL))(*a1);
      }
      v240 = v94;
      v95 = a1[2];
      if ( v95 && !*(a1 + 28) )
      {
        if ( __fwrite(&v240, 1u, 2u, v95) == 2 )
          *(a1 + 6) += 2;
        else
          *(a1 + 31) = 1;
      }
      v96 = a1[1];
      *(a1 + 13) = v240;
      if ( v96 )
      {
        v97 = *(v96 + 72);
        if ( *(v96 + 64) - v97 < 2u )
        {
          v98 = 0;
        }
        else
        {
          v98 = *v97;
          *(v96 + 72) = v97 + 1;
        }
      }
      else
      {
        v98 = (*(**a1 + 24LL))(*a1);
      }
      v241[0] = v98;
      v99 = a1[2];
      if ( v99 )
      {
        if ( !*(a1 + 28) )
        {
          if ( __fwrite(v241, 1u, 2u, v99) == 2 )
            *(a1 + 6) += 2;
          else
            *(a1 + 31) = 1;
        }
        v98 = v241[0];
      }
      v100 = a1[1];
      v101 = v98;
      if ( v100 )
      {
        v102 = *(v100 + 72);
        if ( *(v100 + 64) - v102 < 2u )
        {
          v103 = 0;
        }
        else
        {
          v103 = *v102;
          *(v100 + 72) = v102 + 1;
        }
      }
      else
      {
        v103 = (*(**a1 + 24LL))(*a1);
      }
      v242 = v103;
      v104 = a1[2];
      if ( v104 )
      {
        if ( !*(a1 + 28) )
        {
          if ( __fwrite(&v242, 1u, 2u, v104) == 2 )
            *(a1 + 6) += 2;
          else
            *(a1 + 31) = 1;
        }
        v103 = v242;
      }
      v105 = a6;
      v106 = *a1[28];
      *v106 = v101;
      *(v106 + 4) = v103;
      v107 = ___Znam(24LL * v101 + 8);
      *v107 = v101;
      v108 = v107 + 1;
      if ( v101 )
      {
        v109 = (24 * v101 - 24) / 0x18uLL + 1;
        v110 = v107 + 1;
        if ( v109 < 2 )
          goto LABEL_325;
        v110 = &v108[3 * (v109 & 0x1FFFFFFFFFFFFFFELL)];
        v111 = v107 + 3;
        v112 = v109 & 0x1FFFFFFFFFFFFFFELL;
        do
        {
          *(v111 - 1) = xmmword_B99510;
          *v111 = xmmword_B998F0;
          v111[1] = xmmword_B99DF0;
          v112 -= 2;
          v111 += 3;
        }
        while ( v112 );
        if ( v109 != (v109 & 0x1FFFFFFFFFFFFFFELL) )
        {
LABEL_325:
          do
          {
            *v110 = xmmword_B99510;
            v110[2] = 0;
            v110 += 3;
          }
          while ( v110 != &v108[3 * v101] );
        }
      }
      *(v106 + 16) = v108;
      v113 = 7LL * v103;
      v114 = ___Znam(v113 + 8);
      *v114 = v103;
      v115 = v114 + 1;
      if ( v103 )
      {
        v116 = v115;
        do
        {
          *v116 = -1;
          *(v116 + 2) = 0;
          *(v116 + 6) = 0;
          v116 = (v116 + 7);
        }
        while ( v116 != (v115 + v113) );
      }
      *(v106 + 24) = v115;
      SupercellSWF::skip(a1, 5);
      v117 = a1[1];
      if ( v117 )
      {
        v118 = *(v117 + 72);
        if ( *(v117 + 64) - v118 < 2u )
        {
          v119 = 0;
        }
        else
        {
          v119 = *v118;
          *(v117 + 72) = v118 + 1;
        }
      }
      else
      {
        v119 = (*(**a1 + 24LL))(*a1);
      }
      v243[0] = v119;
      v120 = a1[2];
      if ( v120 && !*(a1 + 28) )
      {
        if ( __fwrite(v243, 1u, 2u, v120) == 2 )
          *(a1 + 6) += 2;
        else
          *(a1 + 31) = 1;
      }
      v121 = *(a1 + 9);
      v122 = v243[0];
      v123 = *(a1 + 10) + v121;
      v124 = v123 + *(a1 + 13);
      v125 = v124 + v243[0];
      v126 = __CFADD__(v125, v125);
      v127 = 2 * v125;
      if ( v126 )
        v128 = -1;
      else
        v128 = v127;
      *(a1 + 12) = v243[0];
      v129 = ___Znam(v128);
      a1[18] = v129;
      v130 = (v129 + 2LL * v124);
      a1[16] = v129 + 2 * v121;
      a1[13] = v129 + 2LL * v123;
      a1[20] = v130;
      SupercellSWF::readShortArray(a1, v122, v130);
      v131 = *(a1 + 12);
      if ( v131 >> 61 )
        v132 = -1;
      else
        v132 = 8 * v131;
      a1[21] = ___Znam(v132);
      if ( v131 >= 1 )
      {
        v133 = 0;
        do
        {
          v244[0] = 0;
          *(a1[21] + 8 * v133++) = SupercellSWF::readAscii(a1, v244, 0);
        }
        while ( v131 != v133 );
      }
      v134 = *(a1 + 9);
      v135 = 24 * v134;
      if ( !is_mul_ok(v134, 0x18u) || 24 * v134 >= 0xFFFFFFFFFFFFFFF8LL )
        v136 = -1;
      else
        v136 = v135 + 8;
      v137 = ___Znam(v136);
      *v137 = v134;
      v138 = v137 + 1;
      if ( v134 )
      {
        v139 = (v137 + 1);
        do
        {
          ShapeOriginal::ShapeOriginal(v139);
          v135 -= 24;
          v139 += 24;
        }
        while ( v135 );
      }
      v140 = *(a1 + 10);
      a1[17] = v138;
      v141 = 72 * v140;
      if ( !is_mul_ok(v140, 0x48u) || 72 * v140 >= 0xFFFFFFFFFFFFFFF8LL )
        v142 = -1;
      else
        v142 = v141 + 8;
      v143 = ___Znam(v142);
      *v143 = v140;
      v144 = v143 + 1;
      if ( v140 )
      {
        v145 = (v143 + 1);
        do
        {
          MovieClipOriginal::MovieClipOriginal(v145);
          v141 -= 72;
          v145 += 72;
        }
        while ( v141 );
      }
      v146 = *(a1 + 13);
      a1[15] = v144;
      if ( is_mul_ok(v146, 0x30u) )
        v147 = (48 * v146) | 8;
      else
        v147 = -1;
      v148 = ___Znam(v147);
      *v148 = v146;
      v149 = v148 + 1;
      if ( v146 )
      {
        v150 = 48 * v146;
        v151 = (v148 + 1);
        do
        {
          TextFieldOriginal::TextFieldOriginal(v151);
          v150 -= 48;
          v151 += 48;
        }
        while ( v150 );
      }
      v152 = *(a1 + 11);
      a1[12] = v149;
      if ( is_mul_ok(v152, 0x50u) )
        v153 = (80 * v152) | 8;
      else
        v153 = -1;
      v154 = ___Znam(v153);
      *v154 = v152;
      v155 = v154 + 1;
      if ( v152 )
      {
        v156 = 80 * v152;
        v157 = (v154 + 1);
        do
        {
          SWFTexture::SWFTexture(v157);
          v156 -= 80;
          v157 += 80;
        }
        while ( v156 );
      }
      a1[14] = v155;
      Tags = SupercellSWF::loadTags(a1, a2 & 1, v189 & 1, v105 & 1, 0, v8, &v233);
      v79 = a3;
      if ( (Tags & 1) != 0 )
      {
        v159 = *(a1 + 12);
        if ( v159 < 1 )
        {
          v77 = 1;
          v163 = a1[1];
          if ( !v163 )
            goto LABEL_279;
          goto LABEL_268;
        }
        v77 = Tags;
        for ( i = 0; i != v159; ++i )
        {
          v161 = *(a1[21] + 8 * i);
          OriginalMovieClip = SupercellSWF::getOriginalMovieClip(a1, *(a1[20] + 2 * i), v161);
          *(OriginalMovieClip + 8) = v161;
        }
LABEL_267:
        v163 = a1[1];
        if ( !v163 )
          goto LABEL_279;
LABEL_268:
        v164 = v163[4];
        v163[7] = 0;
        v163[8] = 0;
        v163[9] = 0;
        *v163 = off_D78020;
        if ( v164 )
        {
          v165 = (v164 + 8);
          do
            v166 = __ldaxr(v165);
          while ( __stlxr(v166 - 1, v165) );
          if ( !v166 )
          {
            (*(*v164 + 16LL))(v164);
            ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v164);
          }
        }
        v167 = v163[2];
        if ( v167 )
        {
          v168 = (v167 + 8);
          do
            v169 = __ldaxr(v168);
          while ( __stlxr(v169 - 1, v168) );
          if ( !v169 )
          {
            (*(*v167 + 16LL))(v167);
            ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v167);
          }
        }
        ___ZdlPv(v163);
LABEL_279:
        v170 = *a1;
        a1[1] = 0;
        if ( v170 )
          (*(*v170 + 8LL))(v170);
        *a1 = 0;
        if ( !SupercellSWF::sm_cacheLocally )
        {
          if ( !qword_11F02E0 )
            goto LABEL_311;
          v174 = qword_11F02D8;
          if ( !qword_11F02D8 )
            goto LABEL_311;
          v175 = &qword_11F02D8;
          do
          {
            v176 = String::operator<(v174 + 32, v79);
            if ( (v176 & 1) != 0 )
              v177 = 8;
            else
              v177 = 0;
            if ( (v176 & 1) == 0 )
              v175 = v174;
            v174 = *(v174 + v177);
          }
          while ( v174 );
          if ( v175 == &qword_11F02D8 || (String::operator<(v79, (v175 + 4)) & 1) != 0 )
            goto LABEL_311;
        }
        v171 = a1[2];
        if ( !v171 )
          goto LABEL_311;
        __fclose(v171);
        if ( *(a1 + 31) )
        {
          operator+("Failed to cache ", v79, v195);
          Debugger::warning();
          v172 = v195;
        }
        else
        {
          if ( (v77 & 1) == 0 )
          {
LABEL_311:
            a1[2] = 0;
            *(a1 + 31) = 0;
            goto LABEL_312;
          }
          if ( (n_4 & 1) != 0 )
            v178 = v228;
          else
            v178 = &n_4 + 1;
          v179 = __fopen(v178, "wb");
          if ( v179 )
          {
            v180 = v179;
            v181 = __fwrite(v225, 1u, n, v179);
            v193[0] = v189 & 1;
            v182 = __fwrite(v193, 1u, 1u, v180) + v181;
            v183 = v182 + __fwrite(&v222, 4u, 1u, v180);
            __fclose(v180);
            if ( v183 != n + 2LL )
            {
              __remove(v178);
              if ( (v229 & 1) != 0 )
                v184 = v230;
              else
                v184 = &v229 + 1;
              __remove(v184);
              operator+("Failed to write sc .info file for ", v79, v192);
              Debugger::warning();
              String::~String(v192);
            }
            goto LABEL_311;
          }
          operator+("Failed to create sc .info file for ", v79, v194);
          Debugger::warning();
          v172 = v194;
        }
        String::~String(v172);
        if ( (v229 & 1) != 0 )
          v173 = v230;
        else
          v173 = &v229 + 1;
        __remove(v173);
        goto LABEL_311;
      }
    }
    v77 = 0;
    *(a1 + 31) = 1;
    goto LABEL_267;
  }
  if ( *a1 )
    (*(**a1 + 8LL))(*a1);
  v70 = a1[1];
  *a1 = 0;
  if ( v70 )
  {
    v71 = v70[4];
    v70[7] = 0;
    v70[8] = 0;
    v70[9] = 0;
    *v70 = off_D78020;
    if ( v71 )
    {
      v72 = (v71 + 8);
      do
        v73 = __ldaxr(v72);
      while ( __stlxr(v73 - 1, v72) );
      if ( !v73 )
      {
        (*(*v71 + 16LL))(v71);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v71);
      }
    }
    v74 = v70[2];
    if ( v74 )
    {
      v75 = (v74 + 8);
      do
        v76 = __ldaxr(v75);
      while ( __stlxr(v76 - 1, v75) );
      if ( !v76 )
      {
        (*(*v74 + 16LL))(v74);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v74);
      }
    }
    ___ZdlPv(v70);
  }
  v77 = 0;
  a1[1] = 0;
LABEL_312:
  scFile::~scFile(&v224);
  if ( (n_4 & 1) != 0 )
    ___ZdlPv(v228);
  if ( (v229 & 1) != 0 )
    ___ZdlPv(v230);
  String::~String(&v231);
  String::~String(&v233);
  return v77 & 1;
}
// 2B4144: conditional instruction was optimized away because %var_1B4.4==0
// 2B4178: conditional instruction was optimized away because %var_1B4.4==0
// 2B4498: conditional instruction was optimized away because w25.4==1
// 2B4300: variable 'v20' is possibly undefined
// 2B4464: variable 'v27' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 234D0C: using guessed type __int64 __fastcall TitanInputFile::isOpen(_QWORD);
// 48B7D0: using guessed type _QWORD TitanInputFile::close(TitanInputFile *__hidden this);
// B99510: using guessed type __int128 xmmword_B99510;
// B998F0: using guessed type __int128 xmmword_B998F0;
// B99DF0: using guessed type __int128 xmmword_B99DF0;
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);
// 11EE910: using guessed type char SupercellSWF::sm_loadFromCache;
// 11EFF70: using guessed type char SupercellSWF::sm_cacheLocally;
// 11F02D8: using guessed type __int64 qword_11F02D8;
// 11F02E0: using guessed type __int64 qword_11F02E0;

//----- (0000000000317874) ----------------------------------------------------
__int64 __fastcall SupercellSWF::load(__int64 a1, char *a2, char a3, _DWORD *a4, char a5, __int64 a6, char a7)
{
  char Internal; // w0
  char v14; // w24
  _BYTE v16[16]; // [xsp+0h] [xbp-60h] BYREF
  int v17[4]; // [xsp+10h] [xbp-50h] BYREF
  int v18[4]; // [xsp+20h] [xbp-40h] BYREF

  String::operator=(a1 + 64, a6);
  String::operator=(a1 + 80, a4);
  Internal = SupercellSWF::loadInternal(a1, a3 & 1, a4, a5 & 1, 0, a7 & 1, a2);
  v14 = 0;
  if ( (Internal & 1) != 0 )
  {
    if ( *(a1 + 30) )
    {
      String::String(v18);
      if ( *(a1 + 32) )
      {
        String::operator=(v18, a1 + 240);
      }
      else
      {
        String::substring(a2, 0, *a2 - 3, v16);
        operator+(v16, "_tex.sc", v17);
        String::operator=(v18, v17);
        String::~String(v17);
        String::~String(v16);
      }
      v14 = SupercellSWF::loadInternal(a1, a3 & 1, v18, a5 & 1, 1, a7 & 1, v18);
      String::~String(v18);
    }
    else
    {
      v14 = 1;
    }
  }
  return v14 & 1;
}

//----- (000000000035500C) ----------------------------------------------------
size_t __fastcall SupercellSWF::cacheInt(size_t result, int a2, char a3)
{
  FILE *v3; // x3
  size_t v4; // x19
  _DWORD *v5; // x20
  int ptr; // [xsp+Ch] [xbp-14h] BYREF

  ptr = a2;
  v3 = *(result + 16);
  if ( v3 )
  {
    v4 = result;
    if ( (a3 & 1) != 0 )
      v5 = (result + 24);
    else
      v5 = 0;
    result = __fwrite(&ptr, 4u, 1u, v3);
    if ( result == 1 )
    {
      if ( v5 )
        *v5 += 4;
    }
    else
    {
      *(v4 + 31) = 1;
    }
  }
  return result;
}

//----- (00000000003553A0) ----------------------------------------------------
__int64 SupercellSWF::isExportNameUsed()
{
  return 0;
}

//----- (000000000035D0A8) ----------------------------------------------------
__int64 __fastcall SupercellSWF::getExportNameAt(__int64 a1, int a2)
{
  return *(*(a1 + 168) + 8LL * a2);
}

//----- (000000000038CAF0) ----------------------------------------------------
__int64 __fastcall SupercellSWF::read3Bytes(_QWORD *a1)
{
  __int64 v1; // x8
  char *v3; // x9
  char v4; // w10
  unsigned int v5; // w20
  FILE *v6; // x3
  FILE *v7; // x3
  __int64 v8; // x8
  int v9; // w20
  char *v10; // x9
  char v11; // w0
  FILE *v12; // x3
  __int64 v13; // x8
  unsigned __int8 v14; // w21
  char *v15; // x9
  char v16; // w0
  FILE *v17; // x3
  unsigned int v18; // w20
  _BYTE v20[4]; // [xsp+0h] [xbp-30h] BYREF
  _BYTE v21[4]; // [xsp+4h] [xbp-2Ch] BYREF
  _BYTE ptr[4]; // [xsp+8h] [xbp-28h] BYREF
  _BYTE v23[4]; // [xsp+Ch] [xbp-24h] BYREF
  _BYTE v24[4]; // [xsp+18h] [xbp-18h] BYREF
  _BYTE v25[4]; // [xsp+1Ch] [xbp-14h] BYREF

  v1 = a1[1];
  if ( !v1 )
  {
    v5 = (*(**a1 + 40LL))();
    v6 = a1[2];
    if ( !v6 )
      return v5;
    goto LABEL_5;
  }
  v3 = *(v1 + 72);
  if ( *(v1 + 64) == v3 )
  {
    v4 = 0;
  }
  else
  {
    v4 = *v3;
    *(v1 + 72) = v3 + 1;
  }
  v23[0] = v4;
  v7 = a1[2];
  if ( v7 && !*(a1 + 28) )
  {
    if ( __fwrite(v23, 1u, 1u, v7) == 1 )
      ++*(a1 + 6);
    else
      *(a1 + 31) = 1;
  }
  v8 = a1[1];
  v9 = v23[0];
  if ( v8 )
  {
    v10 = *(v8 + 72);
    if ( *(v8 + 64) == v10 )
    {
      v11 = 0;
    }
    else
    {
      v11 = *v10;
      *(v8 + 72) = v10 + 1;
    }
  }
  else
  {
    v11 = (*(**a1 + 16LL))(*a1);
  }
  v24[0] = v11;
  v12 = a1[2];
  if ( v12 && !*(a1 + 28) )
  {
    if ( __fwrite(v24, 1u, 1u, v12) == 1 )
      ++*(a1 + 6);
    else
      *(a1 + 31) = 1;
  }
  v13 = a1[1];
  v14 = v24[0];
  if ( v13 )
  {
    v15 = *(v13 + 72);
    if ( *(v13 + 64) == v15 )
    {
      v16 = 0;
    }
    else
    {
      v16 = *v15;
      *(v13 + 72) = v15 + 1;
    }
  }
  else
  {
    v16 = (*(**a1 + 16LL))(*a1);
  }
  v25[0] = v16;
  v17 = a1[2];
  v18 = v9 & 0xFFFF00FF | (v14 << 8);
  if ( v17 && !*(a1 + 28) )
  {
    if ( __fwrite(v25, 1u, 1u, v17) == 1 )
      ++*(a1 + 6);
    else
      *(a1 + 31) = 1;
  }
  v5 = v18 & 0xFF00FFFF | (v25[0] << 16);
  v6 = a1[2];
  if ( v6 )
  {
LABEL_5:
    if ( !*(a1 + 28) )
    {
      v21[0] = BYTE1(v5);
      ptr[0] = v5;
      v20[0] = BYTE2(v5);
      if ( __fwrite(ptr, 1u, 1u, v6) == 1 )
        ++*(a1 + 6);
      else
        *(a1 + 31) = 1;
      if ( __fwrite(v21, 1u, 1u, a1[2]) == 1 )
        ++*(a1 + 6);
      else
        *(a1 + 31) = 1;
      if ( __fwrite(v20, 1u, 1u, a1[2]) == 1 )
        ++*(a1 + 6);
      else
        *(a1 + 31) = 1;
    }
  }
  return v5;
}

//----- (000000000039ABAC) ----------------------------------------------------
__int64 __fastcall SupercellSWF::hasExportName(__int64 a1, __int64 a2)
{
  const char *v2; // x19
  __int64 v3; // x20
  const char **i; // x21
  _QWORD v6[2]; // [xsp+0h] [xbp-30h] BYREF

  v2 = (a2 + 8);
  if ( *(a2 + 4) > 7 )
  {
    v2 = *v2;
    if ( !v2 )
    {
      operator+("hasExportName: Invalid export name: nullptr, fileName ", a1 + 80, v6);
      Debugger::error(v6);
      String::~String(v6);
      return 0;
    }
  }
  v3 = *(a1 + 48);
  if ( v3 < 1 )
    return 0;
  for ( i = *(a1 + 168); __strcmp(v2, *i); ++i )
  {
    if ( !--v3 )
      return 0;
  }
  return 1;
}

//----- (00000000003A4728) ----------------------------------------------------
size_t __fastcall SupercellSWF::cacheByte(size_t result, char a2, char a3)
{
  FILE *v3; // x3
  size_t v4; // x19
  _DWORD *v5; // x20
  _BYTE ptr[4]; // [xsp+Ch] [xbp-14h] BYREF

  ptr[0] = a2;
  v3 = *(result + 16);
  if ( v3 )
  {
    v4 = result;
    if ( (a3 & 1) != 0 )
      v5 = (result + 24);
    else
      v5 = 0;
    result = __fwrite(ptr, 1u, 1u, v3);
    if ( result == 1 )
    {
      if ( v5 )
        ++*v5;
    }
    else
    {
      *(v4 + 31) = 1;
    }
  }
  return result;
}

//----- (000000000040AF84) ----------------------------------------------------
void *__fastcall SupercellSWF::readAscii(_QWORD *a1, int *a2, void *ptr)
{
  __int64 v3; // x8
  unsigned __int8 *v7; // x9
  unsigned __int8 v8; // w0
  FILE *v9; // x3
  size_t v10; // x22
  __int64 v11; // x23
  const void *v12; // x1
  FILE *v13; // x3
  _BYTE ptra[4]; // [xsp+Ch] [xbp-24h] BYREF

  v3 = a1[1];
  if ( v3 )
  {
    v7 = *(v3 + 72);
    if ( *(v3 + 64) == v7 )
    {
      v8 = 0;
    }
    else
    {
      v8 = *v7;
      *(v3 + 72) = v7 + 1;
    }
  }
  else
  {
    v8 = (*(**a1 + 16LL))();
  }
  ptra[0] = v8;
  v9 = a1[2];
  if ( v9 )
  {
    if ( !*(a1 + 28) )
    {
      if ( __fwrite(ptra, 1u, 1u, v9) == 1 )
        ++*(a1 + 6);
      else
        *(a1 + 31) = 1;
    }
    v8 = ptra[0];
  }
  v10 = v8;
  *a2 = v8;
  if ( v8 != 255 )
  {
    if ( ptr )
    {
      v11 = a1[1];
      if ( v11 )
        goto LABEL_15;
    }
    else
    {
      ptr = ___Znam(v8 + 1);
      v11 = a1[1];
      if ( v11 )
      {
LABEL_15:
        v12 = *(v11 + 72);
        if ( *(v11 + 64) - v12 >= v10 )
        {
          __memcpy(ptr, v12, v10);
          *(v11 + 72) += v10;
        }
        v13 = a1[2];
        if ( !v13 )
          goto LABEL_26;
        goto LABEL_18;
      }
    }
    (*(**a1 + 96LL))(*a1, v10, ptr);
    v13 = a1[2];
    if ( !v13 )
    {
LABEL_26:
      *(ptr + *a2) = 0;
      return ptr;
    }
LABEL_18:
    if ( !*(a1 + 28) )
    {
      if ( __fwrite(ptr, 1u, v10, v13) == v10 )
        *(a1 + 6) += v10;
      else
        *(a1 + 31) = 1;
    }
    goto LABEL_26;
  }
  ptr = 0;
  *a2 = -1;
  return ptr;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000041A0B0) ----------------------------------------------------
__int64 __fastcall SupercellSWF::createMovieClip(__int64 a1, char *a2)
{
  __int64 v3; // x21
  __int64 v5; // x22
  __int64 v6; // x23
  const char **v7; // x0
  __int64 MovieClip; // x22
  __int64 OriginalMovieClip; // x0
  const String *v11; // x2
  const char *v12; // [xsp+0h] [xbp-70h] BYREF
  const char *v13; // [xsp+8h] [xbp-68h]
  _QWORD v14[2]; // [xsp+10h] [xbp-60h] BYREF
  _QWORD v15[2]; // [xsp+20h] [xbp-50h] BYREF
  _QWORD v16[2]; // [xsp+30h] [xbp-40h] BYREF

  if ( !a2 )
  {
    operator+("Invalid export name: nullptr, fileName ", a1 + 80, v16);
    Debugger::error(v16);
    v7 = v16;
    goto LABEL_11;
  }
  v3 = *(a1 + 48);
  if ( v3 < 1 )
  {
LABEL_6:
    if ( ResourceManager::sm_debugInvalidSCResourceFile && ResourceManager::sm_debugInvalidSCResourceExportName )
    {
      String::format(v15, "Unable to create MovieClip, export name %s, file name %s", v12, v13);
      Debugger::warning();
      String::~String(v15);
      if ( (ResourceManager::isResourceLoaded(&ResourceManager::sm_debugInvalidSCResourceFile) & 1) != 0 )
      {
        MovieClip = ResourceManager::getMovieClip(
                      &ResourceManager::sm_debugInvalidSCResourceFile,
                      &ResourceManager::sm_debugInvalidSCResourceExportName,
                      v11);
        if ( MovieClip )
        {
          String::format(v14, "ERROR: %s - %s", v12, v13);
          MovieClip::setText(MovieClip, "Text", v14);
          String::~String(v14);
        }
        return MovieClip;
      }
      return 0;
    }
    String::format(&v12, "Unable to find MovieClip with export name: %s, %s");
    Debugger::error(&v12);
    v7 = &v12;
LABEL_11:
    String::~String(v7);
    return 0;
  }
  v5 = *(a1 + 168);
  v6 = 0;
  while ( __strcmp(a2, *(v5 + 8 * v6)) )
  {
    if ( v3 == ++v6 )
      goto LABEL_6;
  }
  OriginalMovieClip = SupercellSWF::getOriginalMovieClip(a1, *(*(a1 + 160) + 2LL * v6), a2);
  return MovieClipOriginal::clone(OriginalMovieClip, a1, *(OriginalMovieClip + 64));
}
// 41A22C: variable 'v11' is possibly undefined
// 2520F0: using guessed type __int64 __fastcall MovieClipOriginal::clone(_QWORD, _QWORD, _QWORD);
// 362C1C: using guessed type _QWORD ResourceManager::getMovieClip(ResourceManager *__hidden this, const String *, const String *);
// 11F3790: using guessed type int ResourceManager::sm_debugInvalidSCResourceExportName;
// 11F7190: using guessed type int ResourceManager::sm_debugInvalidSCResourceFile;

//----- (00000000004207D0) ----------------------------------------------------
bool __fastcall SupercellSWF::isCacheIndividualFile(char *a1)
{
  __int64 v1; // x21
  __int64 *v2; // x20
  char v3; // w0
  __int64 v4; // x8
  _BYTE v6[16]; // [xsp+0h] [xbp-40h] BYREF

  if ( !qword_11F02E0 )
    return 0;
  String::String(v6, a1);
  v1 = qword_11F02D8;
  if ( !qword_11F02D8 )
    goto LABEL_12;
  v2 = &qword_11F02D8;
  do
  {
    v3 = String::operator<(v1 + 32, v6);
    if ( (v3 & 1) != 0 )
      v4 = 8;
    else
      v4 = 0;
    if ( (v3 & 1) == 0 )
      v2 = v1;
    v1 = *(v1 + v4);
  }
  while ( v1 );
  if ( v2 == &qword_11F02D8 || (String::operator<(v6, (v2 + 4)) & 1) != 0 )
LABEL_12:
    v2 = &qword_11F02D8;
  String::~String(v6);
  return v2 != &qword_11F02D8;
}
// 11F02D8: using guessed type __int64 qword_11F02D8;
// 11F02E0: using guessed type __int64 qword_11F02E0;

//----- (000000000044FDA0) ----------------------------------------------------
__int64 __fastcall SupercellSWF::cacheCompressedByteArray(__int64 a1, int a2, unsigned __int8 *a3, char a4)
{
  __int64 result; // x0
  _DWORD *v8; // x1

  result = *(a1 + 16);
  if ( result )
  {
    if ( (a4 & 1) != 0 )
      v8 = (a1 + 24);
    else
      v8 = 0;
    result = cacheCompressedArray<unsigned char>(result, v8, a2, a3);
    *(a1 + 31) |= result & 1;
  }
  return result;
}

//----- (000000000045A588) ----------------------------------------------------
__int64 __fastcall SupercellSWF::getOriginalMovieClip(__int64 a1, unsigned __int16 a2, __int64 a3)
{
  __int64 v3; // x8
  __int64 v5; // x10
  const char *v7[2]; // [xsp+0h] [xbp-30h] BYREF
  int v8[4]; // [xsp+10h] [xbp-20h] BYREF

  v3 = *(a1 + 40);
  if ( v3 < 1 )
  {
LABEL_5:
    String::format(v8, "Unable to find some MovieClip id from %s", v7[0]);
    if ( a3 )
    {
      String::format(v7, " needed by export name %s");
      String::operator+=(v8, v7);
      String::~String(v7);
    }
    Debugger::error(v8);
    String::~String(v8);
    return 0;
  }
  else
  {
    v5 = 0;
    while ( *(*(a1 + 128) + 2 * v5) != a2 )
    {
      if ( v3 == ++v5 )
        goto LABEL_5;
    }
    return *(a1 + 120) + 72LL * v5;
  }
}

//----- (0000000000461820) ----------------------------------------------------
__int64 __fastcall SupercellSWF::isHalfScalePossible(__int64 a1)
{
  return *(a1 + 29);
}

//----- (0000000000461828) ----------------------------------------------------
void __usercall SupercellSWF::getModifiedPath(char *a1@<X1>, _DWORD *a2@<X2>, _QWORD *a3@<X8>)
{
  _BYTE v6[16]; // [xsp+0h] [xbp-30h] BYREF

  if ( String::endsWith(a1, ".sc") )
  {
    String::substring(a1, 0, *a1 - 3, v6);
    operator+(v6, a2, a3);
    String::~String(v6);
  }
  else
  {
    String::String(a3, a1);
  }
}

//----- (0000000000473DC8) ----------------------------------------------------
bool __fastcall SupercellSWF::isCacheIndividualFile(__int64 a1)
{
  __int64 v1; // x22
  __int64 *v3; // x21
  char v4; // w0
  __int64 v5; // x8

  if ( !qword_11F02E0 )
    return 0;
  v1 = qword_11F02D8;
  if ( !qword_11F02D8 )
    goto LABEL_12;
  v3 = &qword_11F02D8;
  do
  {
    v4 = String::operator<(v1 + 32, a1);
    if ( (v4 & 1) != 0 )
      v5 = 8;
    else
      v5 = 0;
    if ( (v4 & 1) == 0 )
      v3 = v1;
    v1 = *(v1 + v5);
  }
  while ( v1 );
  if ( v3 == &qword_11F02D8 || (String::operator<(a1, (v3 + 4)) & 1) != 0 )
LABEL_12:
    v3 = &qword_11F02D8;
  return v3 != &qword_11F02D8;
}
// 11F02D8: using guessed type __int64 qword_11F02D8;
// 11F02E0: using guessed type __int64 qword_11F02E0;

//----- (00000000005116C0) ----------------------------------------------------
void *__fastcall SupercellSWF::readAscii(_QWORD *a1)
{
  int v2; // [xsp+Ch] [xbp-4h] BYREF

  v2 = 0;
  return SupercellSWF::readAscii(a1, &v2, 0);
}

//----- (000000000055382C) ----------------------------------------------------
__int64 *__fastcall SupercellSWF::addCacheIndividualFile(__int64 a1)
{
  return std::__tree<String>::__emplace_unique_key_args<String,String const&>(
           &SupercellSWF::sm_individuallyCachedFiles,
           a1,
           a1);
}
// 11F02D0: using guessed type __int64 SupercellSWF::sm_individuallyCachedFiles;

//----- (000000000055D5C0) ----------------------------------------------------
void __fastcall SupercellSWF::clearMovieClipPool(__int64 a1)
{
  void *v1; // x20

  v1 = *(a1 + 184);
  if ( v1 )
  {
    SWFMovieClipCache::~SWFMovieClipCache(*(a1 + 184));
    ___ZdlPv(v1);
  }
  *(a1 + 184) = 0;
}

//----- (000000000056B42C) ----------------------------------------------------
__int64 __fastcall SupercellSWF::readBool(__int64 a1)
{
  __int64 v1; // x8
  char *v3; // x9
  char v4; // w10
  char v5; // w20
  FILE *v6; // x3
  FILE *v7; // x3
  _BYTE ptr[4]; // [xsp+8h] [xbp-18h] BYREF
  _BYTE v10[4]; // [xsp+Ch] [xbp-14h] BYREF

  v1 = *(a1 + 8);
  if ( !v1 )
  {
    v5 = (*(**a1 + 48LL))();
    v6 = *(a1 + 16);
    if ( !v6 )
      return v5 & 1;
    goto LABEL_5;
  }
  v3 = *(v1 + 72);
  if ( *(v1 + 64) == v3 )
  {
    v4 = 0;
  }
  else
  {
    v4 = *v3;
    *(v1 + 72) = v3 + 1;
  }
  v10[0] = v4;
  v7 = *(a1 + 16);
  if ( v7 && !*(a1 + 28) )
  {
    if ( __fwrite(v10, 1u, 1u, v7) == 1 )
      ++*(a1 + 24);
    else
      *(a1 + 31) = 1;
  }
  v5 = v10[0] == 1;
  v6 = *(a1 + 16);
  if ( v6 )
  {
LABEL_5:
    if ( !*(a1 + 28) )
    {
      ptr[0] = v5 & 1;
      if ( __fwrite(ptr, 1u, 1u, v6) == 1 )
        ++*(a1 + 24);
      else
        *(a1 + 31) = 1;
    }
  }
  return v5 & 1;
}

//----- (000000000058E084) ----------------------------------------------------
__int64 __fastcall SupercellSWF::hasExportName(__int64 a1, char *a2)
{
  __int64 v2; // x20
  const char **i; // x21
  _QWORD v6[2]; // [xsp+0h] [xbp-30h] BYREF

  if ( !a2 )
  {
    operator+("hasExportName: Invalid export name: nullptr, fileName ", a1 + 80, v6);
    Debugger::error(v6);
    String::~String(v6);
    return 0;
  }
  v2 = *(a1 + 48);
  if ( v2 < 1 )
    return 0;
  for ( i = *(a1 + 168); __strcmp(a2, *i); ++i )
  {
    if ( !--v2 )
      return 0;
  }
  return 1;
}

//----- (0000000000591D64) ----------------------------------------------------
__int64 __fastcall SupercellSWF::readUnsignedChar(__int64 a1)
{
  __int64 v1; // x8
  char *v3; // x9
  char v4; // w0
  FILE *v5; // x3
  _BYTE ptr[4]; // [xsp+Ch] [xbp-14h] BYREF

  v1 = *(a1 + 8);
  if ( v1 )
  {
    v3 = *(v1 + 72);
    if ( *(v1 + 64) == v3 )
    {
      v4 = 0;
    }
    else
    {
      v4 = *v3;
      *(v1 + 72) = v3 + 1;
    }
  }
  else
  {
    v4 = (*(**a1 + 16LL))();
  }
  ptr[0] = v4;
  v5 = *(a1 + 16);
  if ( v5 && !*(a1 + 28) )
  {
    if ( __fwrite(ptr, 1u, 1u, v5) == 1 )
      ++*(a1 + 24);
    else
      *(a1 + 31) = 1;
  }
  return ptr[0];
}

//----- (0000000000597094) ----------------------------------------------------
__int64 __fastcall SupercellSWF::getExportNameCount(__int64 a1)
{
  return *(a1 + 48);
}

//----- (00000000005E1E88) ----------------------------------------------------
__int64 __fastcall SupercellSWF::readCompressedShortArray(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // x8
  unsigned int *v7; // x9
  __int64 result; // x0
  FILE *v9; // x3
  __int64 v10; // x8
  __int64 v11; // x12
  unsigned __int16 *v12; // x9
  unsigned __int16 *v13; // x10
  int v14; // w13
  int v15; // t1
  unsigned int v16; // w14
  unsigned int v17; // t1
  unsigned __int64 v18; // x16
  __int64 v19; // x17
  __int64 v20; // x15
  int16x8_t v21; // q0
  int16x8_t *v22; // x17
  int v23; // w13
  __int64 v24; // x15
  int ptr; // [xsp+Ch] [xbp-24h] BYREF

  v3 = *(a1 + 8);
  if ( v3 )
  {
    v7 = *(v3 + 72);
    if ( *(v3 + 64) - v7 < 4u )
    {
      result = 0;
    }
    else
    {
      result = *v7;
      *(v3 + 72) = v7 + 1;
    }
  }
  else
  {
    result = (*(**a1 + 32LL))();
  }
  ptr = result;
  v9 = *(a1 + 16);
  if ( v9 && !*(a1 + 28) )
  {
    result = __fwrite(&ptr, 1u, 4u, v9);
    if ( result == 4 )
    {
      *(a1 + 24) += 4;
      if ( a2 >= 1 )
        goto LABEL_9;
    }
    else
    {
      *(a1 + 31) = 1;
      if ( a2 >= 1 )
        goto LABEL_9;
    }
  }
  else if ( a2 >= 1 )
  {
LABEL_9:
    v10 = *(a1 + 8);
    LODWORD(v11) = 0;
    v12 = *(v10 + 64);
    v13 = *(v10 + 72);
    if ( v12 != v13 )
      goto LABEL_14;
LABEL_13:
    v14 = 0;
    while ( 1 )
    {
      if ( (v12 - v13) < 2 )
      {
        v16 = 0;
        if ( !v14 )
          goto LABEL_11;
      }
      else
      {
        v17 = *v13++;
        v16 = v17;
        *(v10 + 72) = v13;
        if ( !v14 )
          goto LABEL_11;
      }
      v18 = (v14 - 1) + 1LL;
      v19 = v11;
      if ( v18 < 0x10 )
        break;
      v20 = v18 & 0x1FFFFFFF0LL;
      v21 = vdupq_n_s16(v16);
      v11 = (v18 & 0x1FFFFFFF0LL) + v11;
      v22 = (a3 + 16 + 2 * v19);
      result = v18 & 0x1FFFFFFF0LL;
      do
      {
        v22[-1] = v21;
        *v22 = v21;
        result -= 16;
        v22 += 2;
      }
      while ( result );
      if ( v18 != v20 )
        goto LABEL_24;
LABEL_11:
      if ( v11 >= a2 )
        return result;
      if ( v12 == v13 )
        goto LABEL_13;
LABEL_14:
      v15 = *v13;
      v13 = (v13 + 1);
      v14 = v15;
      *(v10 + 72) = v13;
    }
    LODWORD(v20) = 0;
    v11 = v11;
LABEL_24:
    v23 = v14 - v20;
    v24 = v11;
    do
    {
      LODWORD(v11) = v24 + 1;
      --v23;
      *(a3 + 2 * v24++) = v16;
    }
    while ( v23 );
    goto LABEL_11;
  }
  return result;
}

//----- (00000000006053AC) ----------------------------------------------------
__int64 __fastcall SupercellSWF::getTexture(__int64 a1, int a2)
{
  return *(a1 + 112) + 80LL * a2;
}

//----- (0000000000621320) ----------------------------------------------------
float __fastcall SupercellSWF::readMatrix2x3_2(_QWORD *a1, float *a2)
{
  __int64 v2; // x8
  int *v5; // x9
  int v6; // w0
  FILE *v7; // x3
  __int64 v8; // x8
  int *v9; // x9
  int v10; // w0
  FILE *v11; // x3
  __int64 v12; // x8
  int *v13; // x9
  int v14; // w0
  FILE *v15; // x3
  __int64 v16; // x8
  int *v17; // x9
  int v18; // w0
  FILE *v19; // x3
  __int64 v20; // x8
  int *v21; // x9
  int v22; // w0
  FILE *v23; // x3
  __int64 v24; // x8
  int *v25; // x9
  int v26; // w0
  FILE *v27; // x3
  float result; // s0
  int v29; // [xsp+0h] [xbp-30h] BYREF
  int ptr; // [xsp+4h] [xbp-2Ch] BYREF
  int v31; // [xsp+8h] [xbp-28h] BYREF
  int v32; // [xsp+Ch] [xbp-24h] BYREF
  int v33; // [xsp+18h] [xbp-18h] BYREF
  int v34; // [xsp+1Ch] [xbp-14h] BYREF

  v2 = a1[1];
  if ( v2 )
  {
    v5 = *(v2 + 72);
    if ( *(v2 + 64) - v5 < 4u )
    {
      v6 = 0;
    }
    else
    {
      v6 = *v5;
      *(v2 + 72) = v5 + 1;
    }
  }
  else
  {
    v6 = (*(**a1 + 32LL))();
  }
  v29 = v6;
  v7 = a1[2];
  if ( v7 && !*(a1 + 28) )
  {
    if ( __fwrite(&v29, 1u, 4u, v7) == 4 )
      *(a1 + 6) += 4;
    else
      *(a1 + 31) = 1;
  }
  *a2 = v29 * 0.000015259;
  v8 = a1[1];
  if ( v8 )
  {
    v9 = *(v8 + 72);
    if ( *(v8 + 64) - v9 < 4u )
    {
      v10 = 0;
    }
    else
    {
      v10 = *v9;
      *(v8 + 72) = v9 + 1;
    }
  }
  else
  {
    v10 = (*(**a1 + 32LL))(*a1);
  }
  ptr = v10;
  v11 = a1[2];
  if ( v11 && !*(a1 + 28) )
  {
    if ( __fwrite(&ptr, 1u, 4u, v11) == 4 )
      *(a1 + 6) += 4;
    else
      *(a1 + 31) = 1;
  }
  a2[1] = ptr * 0.000015259;
  v12 = a1[1];
  if ( v12 )
  {
    v13 = *(v12 + 72);
    if ( *(v12 + 64) - v13 < 4u )
    {
      v14 = 0;
    }
    else
    {
      v14 = *v13;
      *(v12 + 72) = v13 + 1;
    }
  }
  else
  {
    v14 = (*(**a1 + 32LL))(*a1);
  }
  v31 = v14;
  v15 = a1[2];
  if ( v15 && !*(a1 + 28) )
  {
    if ( __fwrite(&v31, 1u, 4u, v15) == 4 )
      *(a1 + 6) += 4;
    else
      *(a1 + 31) = 1;
  }
  a2[2] = v31 * 0.000015259;
  v16 = a1[1];
  if ( v16 )
  {
    v17 = *(v16 + 72);
    if ( *(v16 + 64) - v17 < 4u )
    {
      v18 = 0;
    }
    else
    {
      v18 = *v17;
      *(v16 + 72) = v17 + 1;
    }
  }
  else
  {
    v18 = (*(**a1 + 32LL))(*a1);
  }
  v32 = v18;
  v19 = a1[2];
  if ( v19 && !*(a1 + 28) )
  {
    if ( __fwrite(&v32, 1u, 4u, v19) == 4 )
      *(a1 + 6) += 4;
    else
      *(a1 + 31) = 1;
  }
  a2[3] = v32 * 0.000015259;
  v20 = a1[1];
  if ( v20 )
  {
    v21 = *(v20 + 72);
    if ( *(v20 + 64) - v21 < 4u )
    {
      v22 = 0;
    }
    else
    {
      v22 = *v21;
      *(v20 + 72) = v21 + 1;
    }
  }
  else
  {
    v22 = (*(**a1 + 32LL))(*a1);
  }
  v33 = v22;
  v23 = a1[2];
  if ( v23 && !*(a1 + 28) )
  {
    if ( __fwrite(&v33, 1u, 4u, v23) == 4 )
      *(a1 + 6) += 4;
    else
      *(a1 + 31) = 1;
  }
  a2[4] = v33 * 0.05;
  v24 = a1[1];
  if ( v24 )
  {
    v25 = *(v24 + 72);
    if ( *(v24 + 64) - v25 < 4u )
    {
      v26 = 0;
    }
    else
    {
      v26 = *v25;
      *(v24 + 72) = v25 + 1;
    }
  }
  else
  {
    v26 = (*(**a1 + 32LL))(*a1);
  }
  v34 = v26;
  v27 = a1[2];
  if ( v27 && !*(a1 + 28) )
  {
    if ( __fwrite(&v34, 1u, 4u, v27) == 4 )
      *(a1 + 6) += 4;
    else
      *(a1 + 31) = 1;
  }
  result = v34 * 0.05;
  a2[5] = result;
  return result;
}

//----- (000000000063215C) ----------------------------------------------------
__int64 __fastcall SupercellSWF::getMovieClipFromPool(__int64 a1, char *a2)
{
  __int64 *v2; // x21
  char v6[4]; // [xsp+Ch] [xbp-14h] BYREF

  v6[0] = 0;
  v2 = *(a1 + 184);
  if ( !v2 )
  {
    v2 = ___Znwm(0x18u);
    SWFMovieClipCache::SWFMovieClipCache(v2, a1);
    *(a1 + 184) = v2;
  }
  return SWFMovieClipCache::get(v2, a2, v6);
}

//----- (000000000065BD18) ----------------------------------------------------
float __fastcall SupercellSWF::readTwip(__int64 a1)
{
  __int64 v1; // x8
  int *v3; // x9
  int v4; // w0
  FILE *v5; // x3
  int ptr; // [xsp+Ch] [xbp-14h] BYREF

  v1 = *(a1 + 8);
  if ( v1 )
  {
    v3 = *(v1 + 72);
    if ( *(v1 + 64) - v3 < 4u )
    {
      v4 = 0;
    }
    else
    {
      v4 = *v3;
      *(v1 + 72) = v3 + 1;
    }
  }
  else
  {
    v4 = (*(**a1 + 32LL))();
  }
  ptr = v4;
  v5 = *(a1 + 16);
  if ( v5 && !*(a1 + 28) )
  {
    if ( __fwrite(&ptr, 1u, 4u, v5) == 4 )
      *(a1 + 24) += 4;
    else
      *(a1 + 31) = 1;
  }
  return ptr * 0.05;
}

//----- (0000000000663F20) ----------------------------------------------------
void __fastcall SupercellSWF::putToMovieClipPool(__int64 a1, __int64 a2, __int64 a3)
{
  char *v3; // x1
  char *v4; // x8
  char *v5; // t1
  _QWORD *v6; // x22
  char *v8; // x21

  v5 = *(a2 + 8);
  v3 = (a2 + 8);
  v4 = v5;
  v6 = *(a1 + 184);
  if ( *(v3 - 1) >= 8 )
    v8 = v4;
  else
    v8 = v3;
  if ( !v6 )
  {
    v6 = ___Znwm(0x18u);
    SWFMovieClipCache::SWFMovieClipCache(v6, a1);
    *(a1 + 184) = v6;
  }
  SWFMovieClipCache::put(v6, v8, a3);
}

//----- (0000000000673580) ----------------------------------------------------
__int64 __fastcall SupercellSWF::getFileName(__int64 a1)
{
  return a1 + 80;
}

//----- (000000000068CDA4) ----------------------------------------------------
size_t __fastcall SupercellSWF::cacheShortArray(size_t result, int a2, void *ptr, char a4)
{
  FILE *v5; // x3
  size_t v7; // x20
  _DWORD *v8; // x21

  v5 = *(result + 16);
  if ( v5 )
  {
    v7 = result;
    if ( (a4 & 1) != 0 )
      v8 = (result + 24);
    else
      v8 = 0;
    result = __fwrite(ptr, 2u, a2, v5);
    if ( result == a2 )
    {
      if ( v8 )
        *v8 += 2 * a2;
    }
    else
    {
      *(v7 + 31) = 1;
    }
  }
  return result;
}

//----- (0000000000690AE8) ----------------------------------------------------
void __usercall SupercellSWF::getCachePath(_DWORD *a1@<X0>, _QWORD *a2@<X8>)
{
  _DWORD v4[4]; // [xsp+0h] [xbp-60h] BYREF
  _QWORD v5[2]; // [xsp+10h] [xbp-50h] BYREF
  _DWORD v6[4]; // [xsp+20h] [xbp-40h] BYREF
  _QWORD v7[2]; // [xsp+30h] [xbp-30h] BYREF
  _QWORD v8[2]; // [xsp+40h] [xbp-20h] BYREF

  String::String(v6, "cache:");
  String::String(v4, "swfcache/");
  if ( String::endsWith(v4, "/") || String::startsWith(a1, "/") )
  {
    operator+(v4, a1, v5);
  }
  else if ( v4[0] )
  {
    operator+(v4, "/", v8);
    operator+(v8, a1, v5);
    String::~String(v8);
  }
  else
  {
    String::String(v5, a1);
  }
  if ( String::endsWith(v6, "/") || String::startsWith(v5, "/") )
  {
    operator+(v6, v5, a2);
  }
  else if ( v6[0] )
  {
    operator+(v6, "/", v7);
    operator+(v7, v5, a2);
    String::~String(v7);
  }
  else
  {
    String::String(a2, v5);
  }
  String::~String(v5);
  String::~String(v4);
  String::~String(v6);
}

//----- (00000000006A6280) ----------------------------------------------------
// Alternative name is '_ZN12SupercellSWFD1Ev'
void __fastcall SupercellSWF::~SupercellSWF(__int64 *a1)
{
  void *v2; // x0
  void *v3; // x20
  __int64 v4; // x0
  __int64 v5; // x8
  __int64 v6; // x9
  void *v7; // x20
  __int64 v8; // x21
  __int64 v9; // x22
  __int64 v10; // x20
  __int64 v11; // x8
  __int64 v12; // x21
  __int64 v13; // x9
  void *v14; // x20
  __int64 v15; // x21
  __int64 v16; // x22
  __int64 v17; // x8
  __int64 v18; // x9
  void *v19; // x20
  __int64 v20; // x21
  __int64 v21; // x22
  __int64 v22; // x8
  __int64 v23; // x9
  void *v24; // x20
  __int64 v25; // x21
  __int64 v26; // x22
  __int64 v27; // x8
  __int64 v28; // x9
  void *v29; // x20
  __int64 v30; // x21
  __int64 v31; // x22
  __int64 v32; // x20
  _QWORD *v33; // x0
  void *v34; // x8
  void *v35; // x0
  __int64 v36; // x21
  void **v37; // x25
  __int64 i; // x22
  void *v39; // x20
  void *v40; // x20
  int v41; // w8
  _QWORD *v42; // x26
  __int64 j; // x21
  _QWORD *v44; // x20
  __int64 v45; // x8
  __int64 v46; // x8
  __int64 v47; // x0
  void *v48; // x0

  v2 = a1[18];
  if ( v2 )
    ___ZdaPv(v2);
  a1[20] = 0;
  v3 = a1[23];
  a1[18] = 0;
  a1[13] = 0;
  a1[16] = 0;
  if ( v3 )
  {
    SWFMovieClipCache::~SWFMovieClipCache(v3);
    ___ZdlPv(v3);
  }
  v4 = *a1;
  a1[23] = 0;
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  *a1 = 0;
  v5 = a1[14];
  if ( v5 )
  {
    v7 = (v5 - 8);
    v6 = *(v5 - 8);
    if ( v6 )
    {
      v8 = 80 * v6;
      v9 = v5 - 80;
      do
      {
        SWFTexture::~SWFTexture(v9 + v8);
        v8 -= 80;
      }
      while ( v8 );
    }
    ___ZdaPv(v7);
  }
  v10 = *(a1 + 10);
  v11 = a1[15];
  a1[14] = 0;
  if ( v10 >= 1 )
  {
    v12 = 72 * v10 - 72;
    do
    {
      --v10;
      MovieClipOriginal::destructOriginal(v11 + v12);
      v11 = a1[15];
      v12 -= 72;
    }
    while ( v10 > 0 );
  }
  if ( v11 )
  {
    v14 = (v11 - 8);
    v13 = *(v11 - 8);
    if ( v13 )
    {
      v15 = 72 * v13;
      v16 = v11 - 72;
      do
      {
        MovieClipOriginal::~MovieClipOriginal(v16 + v15);
        v15 -= 72;
      }
      while ( v15 );
    }
    ___ZdaPv(v14);
  }
  v17 = a1[17];
  a1[15] = 0;
  if ( v17 )
  {
    v19 = (v17 - 8);
    v18 = *(v17 - 8);
    if ( v18 )
    {
      v20 = 24 * v18;
      v21 = v17 - 24;
      do
      {
        ShapeOriginal::~ShapeOriginal(v21 + v20);
        v20 -= 24;
      }
      while ( v20 );
    }
    ___ZdaPv(v19);
  }
  v22 = a1[12];
  a1[17] = 0;
  if ( v22 )
  {
    v24 = (v22 - 8);
    v23 = *(v22 - 8);
    if ( v23 )
    {
      v25 = 48 * v23;
      v26 = v22 - 48;
      do
      {
        TextFieldOriginal::~TextFieldOriginal(v26 + v25);
        v25 -= 48;
      }
      while ( v25 );
    }
    ___ZdaPv(v24);
  }
  v27 = a1[19];
  a1[12] = 0;
  if ( v27 )
  {
    v29 = (v27 - 8);
    v28 = *(v27 - 8);
    if ( v28 )
    {
      v30 = 16 * v28;
      v31 = v27 - 16;
      do
      {
        MovieClipModifierOriginal::~MovieClipModifierOriginal((v31 + v30));
        v30 -= 16;
      }
      while ( v30 );
    }
    ___ZdaPv(v29);
  }
  v32 = *(a1 + 12);
  a1[19] = 0;
  if ( v32 > 0 )
  {
    v33 = a1[21];
    while ( 1 )
    {
      v34 = v33[--v32];
      if ( v34 )
        goto LABEL_40;
      while ( 1 )
      {
        v33[v32] = 0;
        v33 = a1[21];
        v34 = v33[v32];
        if ( !v34 )
          break;
LABEL_40:
        ___ZdaPv(v34);
        v33 = a1[21];
      }
      if ( v32 < 1 )
        goto LABEL_42;
    }
  }
  v33 = a1[21];
LABEL_42:
  if ( v33 )
    ___ZdaPv(v33);
  v35 = a1[22];
  a1[21] = 0;
  if ( v35 )
    ___ZdaPv(v35);
  v36 = *(a1 + 55);
  v37 = (a1 + 26);
  a1[22] = 0;
  if ( v36 >= 1 )
  {
    for ( i = 0; i != v36; ++i )
    {
      v39 = *(*v37 + i);
      if ( v39 )
      {
        String::~String(*(*v37 + i));
        ___ZdlPv(v39);
      }
    }
  }
  v40 = a1[25];
  if ( v40 )
  {
    SupercellSWF::~SupercellSWF(a1[25]);
    ___ZdlPv(v40);
  }
  v41 = *(a1 + 59);
  v42 = a1 + 28;
  a1[25] = 0;
  if ( v41 >= 1 )
  {
    for ( j = 0; j < v41; ++j )
    {
      v44 = *(*v42 + 8 * j);
      if ( v44 )
      {
        v45 = v44[2];
        if ( v45 )
          ___ZdaPv((v45 - 8));
        v46 = v44[3];
        v44[2] = 0;
        if ( v46 )
          ___ZdaPv((v46 - 8));
        ___ZdlPv(v44);
        v41 = *(a1 + 59);
      }
    }
  }
  a1[13] = 0;
  a1[18] = 0;
  a1[16] = 0;
  a1[24] = 0;
  String::operator=((a1 + 8), &str_37_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12608);
  String::operator=((a1 + 10), &str_37_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12608);
  a1[12] = 0;
  a1[17] = 0;
  a1[25] = 0;
  *(a1 + 55) = 0;
  *(a1 + 59) = 0;
  a1[32] = 0;
  *(a1 + 16) = 0;
  *(a1 + 44) = 0;
  *(a1 + 36) = 0;
  *(a1 + 13) = 0;
  *a1 = 0u;
  *(a1 + 1) = 0u;
  a1[14] = 0;
  a1[15] = 0;
  *(a1 + 10) = 0u;
  *(a1 + 11) = 0u;
  v47 = String::operator=((a1 + 30), &str_37_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12608);
  a1[19] = 0;
  *(a1 + 14) = 0;
  String::~String(v47);
  v48 = a1[28];
  if ( v48 )
    ___ZdaPv(v48);
  *v42 = 0;
  a1[29] = 0;
  if ( *v37 )
    ___ZdaPv(*v37);
  *v37 = 0;
  a1[27] = 0;
  String::~String((a1 + 10));
  String::~String((a1 + 8));
}

//----- (00000000006EF49C) ----------------------------------------------------
__int64 __fastcall SupercellSWF::getMovieClipFromPool(__int64 a1, __int64 a2, char *a3)
{
  char *v3; // x1
  char *v4; // x8
  char *v5; // t1
  __int64 *v6; // x22
  char *v8; // x21

  v5 = *(a2 + 8);
  v3 = (a2 + 8);
  v4 = v5;
  v6 = *(a1 + 184);
  if ( *(v3 - 1) >= 8 )
    v8 = v4;
  else
    v8 = v3;
  if ( !v6 )
  {
    v6 = ___Znwm(0x18u);
    SWFMovieClipCache::SWFMovieClipCache(v6, a1);
    *(a1 + 184) = v6;
  }
  return SWFMovieClipCache::get(v6, v8, a3);
}

//----- (00000000006FCC30) ----------------------------------------------------
// Alternative name is '_ZN12SupercellSWFC1Ev'
void __fastcall SupercellSWF::SupercellSWF(__int64 a1)
{
  __int64 v1; // x20
  __int64 v3; // x0
  int v4; // w22
  __int64 v5; // x20
  int v6; // w23
  __int64 v7; // x0
  unsigned __int64 v8; // x0
  __int64 *v9; // x8
  __int64 v10; // x9
  unsigned __int64 v11; // x21
  __int64 v12; // x11
  int v13; // w9
  _QWORD *v14; // x10
  __int64 v15; // x9
  bool v16; // cc
  __int64 v17; // x10
  _OWORD *v18; // x14
  __int64 *v19; // x13
  __int128 *v20; // x8
  __int64 v21; // x15
  __int128 v22; // q0
  __int128 v23; // q1
  __int64 v24; // t1
  __int64 v25; // x8

  v1 = a1 + 64;
  String::String((a1 + 64));
  String::String((a1 + 80));
  *(a1 + 208) = 0u;
  *(a1 + 224) = 0u;
  String::String((a1 + 240));
  *(a1 + 104) = 0;
  *(a1 + 144) = 0;
  *(a1 + 128) = 0;
  *(a1 + 192) = 0;
  String::operator=(v1, &str_37_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12608);
  String::operator=(a1 + 80, &str_37_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12608);
  *(a1 + 96) = 0;
  *(a1 + 136) = 0;
  *(a1 + 200) = 0;
  *(a1 + 220) = 0;
  *(a1 + 236) = 0;
  *(a1 + 256) = 0;
  *a1 = 0u;
  *(a1 + 16) = 0u;
  *(a1 + 32) = 0;
  *(a1 + 44) = 0;
  *(a1 + 36) = 0;
  *(a1 + 52) = 0;
  *(a1 + 112) = 0;
  *(a1 + 120) = 0;
  *(a1 + 160) = 0u;
  *(a1 + 176) = 0u;
  String::operator=(a1 + 240, &str_37_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12608);
  *(a1 + 152) = 0;
  *(a1 + 56) = 0;
  v3 = ___Znwm(0x28u);
  *v3 = 0;
  *(v3 + 16) = 0;
  *(v3 + 24) = 0;
  *(v3 + 32) = a1;
  *(v3 + 8) = 0;
  v4 = *(a1 + 236);
  v5 = v3;
  if ( v4 != *(a1 + 232) )
    goto LABEL_22;
  v6 = 2 * v4 ? 2 * v4 : 5;
  if ( v4 >= v6 )
    goto LABEL_22;
  if ( v6 >> 61 )
    v7 = -1;
  else
    v7 = 8LL * v6;
  v8 = ___Znam(v7);
  v9 = *(a1 + 224);
  v10 = (v4 - 1);
  v11 = v8;
  if ( v4 >= 1 )
  {
    v12 = v10 + 1;
    if ( (v10 + 1) >= 4 )
    {
      v15 = 8 * v10 + 8;
      if ( v8 >= v9 + v15 || (v16 = v8 + v15 > v9, v13 = v4, v14 = v8, !v16) )
      {
        v17 = v12 & 0x1FFFFFFFCLL;
        v18 = (v8 + 16);
        v13 = v4 - (v12 & 0xFFFFFFFC);
        v19 = &v9[v17];
        v14 = (v8 + v17 * 8);
        v20 = (v9 + 2);
        v21 = v12 & 0x1FFFFFFFCLL;
        do
        {
          v22 = *(v20 - 1);
          v23 = *v20;
          v21 -= 4;
          v20 += 2;
          *(v18 - 1) = v22;
          *v18 = v23;
          v18 += 2;
        }
        while ( v21 );
        v9 = v19;
        if ( v12 == (v12 & 0x1FFFFFFFCLL) )
          goto LABEL_18;
      }
    }
    else
    {
      v13 = v4;
      v14 = v8;
    }
    do
    {
      v24 = *v9++;
      --v13;
      *v14++ = v24;
    }
    while ( v13 > 0 );
LABEL_18:
    v9 = *(a1 + 224);
  }
  if ( v9 )
  {
    ___ZdaPv(v9);
    v4 = *(a1 + 236);
  }
  *(a1 + 224) = v11;
  *(a1 + 232) = v6;
LABEL_22:
  v25 = *(a1 + 224);
  *(a1 + 236) = v4 + 1;
  *(v25 + 8LL * v4) = v5;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000071EDA0) ----------------------------------------------------
__int64 __fastcall SupercellSWF::getResourceManagerFileName(__int64 a1)
{
  return a1 + 64;
}

//----- (0000000000728A08) ----------------------------------------------------
float __fastcall SupercellSWF::readMatrix2x3(_QWORD *a1, float *a2)
{
  __int64 v2; // x8
  int *v5; // x9
  int v6; // w0
  FILE *v7; // x3
  __int64 v8; // x8
  int *v9; // x9
  int v10; // w0
  FILE *v11; // x3
  __int64 v12; // x8
  int *v13; // x9
  int v14; // w0
  FILE *v15; // x3
  __int64 v16; // x8
  int *v17; // x9
  int v18; // w0
  FILE *v19; // x3
  __int64 v20; // x8
  int *v21; // x9
  int v22; // w0
  FILE *v23; // x3
  __int64 v24; // x8
  int *v25; // x9
  int v26; // w0
  FILE *v27; // x3
  float result; // s0
  int v29; // [xsp+0h] [xbp-30h] BYREF
  int ptr; // [xsp+4h] [xbp-2Ch] BYREF
  int v31; // [xsp+8h] [xbp-28h] BYREF
  int v32; // [xsp+Ch] [xbp-24h] BYREF
  int v33; // [xsp+18h] [xbp-18h] BYREF
  int v34; // [xsp+1Ch] [xbp-14h] BYREF

  v2 = a1[1];
  if ( v2 )
  {
    v5 = *(v2 + 72);
    if ( *(v2 + 64) - v5 < 4u )
    {
      v6 = 0;
    }
    else
    {
      v6 = *v5;
      *(v2 + 72) = v5 + 1;
    }
  }
  else
  {
    v6 = (*(**a1 + 32LL))();
  }
  v29 = v6;
  v7 = a1[2];
  if ( v7 && !*(a1 + 28) )
  {
    if ( __fwrite(&v29, 1u, 4u, v7) == 4 )
      *(a1 + 6) += 4;
    else
      *(a1 + 31) = 1;
  }
  *a2 = v29 * 0.00097656;
  v8 = a1[1];
  if ( v8 )
  {
    v9 = *(v8 + 72);
    if ( *(v8 + 64) - v9 < 4u )
    {
      v10 = 0;
    }
    else
    {
      v10 = *v9;
      *(v8 + 72) = v9 + 1;
    }
  }
  else
  {
    v10 = (*(**a1 + 32LL))(*a1);
  }
  ptr = v10;
  v11 = a1[2];
  if ( v11 && !*(a1 + 28) )
  {
    if ( __fwrite(&ptr, 1u, 4u, v11) == 4 )
      *(a1 + 6) += 4;
    else
      *(a1 + 31) = 1;
  }
  a2[1] = ptr * 0.00097656;
  v12 = a1[1];
  if ( v12 )
  {
    v13 = *(v12 + 72);
    if ( *(v12 + 64) - v13 < 4u )
    {
      v14 = 0;
    }
    else
    {
      v14 = *v13;
      *(v12 + 72) = v13 + 1;
    }
  }
  else
  {
    v14 = (*(**a1 + 32LL))(*a1);
  }
  v31 = v14;
  v15 = a1[2];
  if ( v15 && !*(a1 + 28) )
  {
    if ( __fwrite(&v31, 1u, 4u, v15) == 4 )
      *(a1 + 6) += 4;
    else
      *(a1 + 31) = 1;
  }
  a2[2] = v31 * 0.00097656;
  v16 = a1[1];
  if ( v16 )
  {
    v17 = *(v16 + 72);
    if ( *(v16 + 64) - v17 < 4u )
    {
      v18 = 0;
    }
    else
    {
      v18 = *v17;
      *(v16 + 72) = v17 + 1;
    }
  }
  else
  {
    v18 = (*(**a1 + 32LL))(*a1);
  }
  v32 = v18;
  v19 = a1[2];
  if ( v19 && !*(a1 + 28) )
  {
    if ( __fwrite(&v32, 1u, 4u, v19) == 4 )
      *(a1 + 6) += 4;
    else
      *(a1 + 31) = 1;
  }
  a2[3] = v32 * 0.00097656;
  v20 = a1[1];
  if ( v20 )
  {
    v21 = *(v20 + 72);
    if ( *(v20 + 64) - v21 < 4u )
    {
      v22 = 0;
    }
    else
    {
      v22 = *v21;
      *(v20 + 72) = v21 + 1;
    }
  }
  else
  {
    v22 = (*(**a1 + 32LL))(*a1);
  }
  v33 = v22;
  v23 = a1[2];
  if ( v23 && !*(a1 + 28) )
  {
    if ( __fwrite(&v33, 1u, 4u, v23) == 4 )
      *(a1 + 6) += 4;
    else
      *(a1 + 31) = 1;
  }
  a2[4] = v33 * 0.05;
  v24 = a1[1];
  if ( v24 )
  {
    v25 = *(v24 + 72);
    if ( *(v24 + 64) - v25 < 4u )
    {
      v26 = 0;
    }
    else
    {
      v26 = *v25;
      *(v24 + 72) = v25 + 1;
    }
  }
  else
  {
    v26 = (*(**a1 + 32LL))(*a1);
  }
  v34 = v26;
  v27 = a1[2];
  if ( v27 && !*(a1 + 28) )
  {
    if ( __fwrite(&v34, 1u, 4u, v27) == 4 )
      *(a1 + 6) += 4;
    else
      *(a1 + 31) = 1;
  }
  result = v34 * 0.05;
  a2[5] = result;
  return result;
}

//----- (00000000007719F8) ----------------------------------------------------
void *__fastcall SupercellSWF::readShortArray(_QWORD *a1, int a2)
{
  __int64 v4; // x0
  void *v5; // x21

  if ( __CFADD__(a2, a2) )
    v4 = -1;
  else
    v4 = 2LL * a2;
  v5 = ___Znam(v4);
  SupercellSWF::readShortArray(a1, a2, v5);
  return v5;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000007CB02C) ----------------------------------------------------
_QWORD *__fastcall SupercellSWF::readIntArray(_QWORD *result, int a2, void *ptr)
{
  __int64 v3; // x23
  _QWORD *v5; // x19
  const void *v7; // x1
  unsigned __int64 v8; // x22
  FILE *v9; // x3

  v3 = result[1];
  v5 = result;
  if ( !v3 )
  {
    result = (*(**result + 72LL))();
    v9 = v5[2];
    if ( !v9 )
      return result;
    goto LABEL_5;
  }
  v7 = *(v3 + 72);
  v8 = 4LL * a2;
  if ( *(v3 + 64) - v7 >= v8 )
  {
    result = __memcpy(ptr, v7, 4LL * a2);
    *(v3 + 72) += v8;
  }
  v9 = v5[2];
  if ( v9 )
  {
LABEL_5:
    if ( !*(v5 + 28) )
    {
      result = __fwrite(ptr, 4u, a2, v9);
      if ( result == a2 )
        *(v5 + 6) += 4 * a2;
      else
        *(v5 + 31) = 1;
    }
  }
  return result;
}

//----- (00000000007E0788) ----------------------------------------------------
size_t __fastcall SupercellSWF::writeToCache(__int64 a1, void *ptr, int a3, int a4, char a5)
{
  _DWORD *v8; // x22
  size_t result; // x0

  if ( (a5 & 1) != 0 )
    v8 = (a1 + 24);
  else
    v8 = 0;
  result = __fwrite(ptr, a3, a4, *(a1 + 16));
  if ( result == a4 )
  {
    if ( v8 )
      *v8 += a4 * a3;
  }
  else
  {
    *(a1 + 31) = 1;
  }
  return result;
}

//----- (00000000007FF2FC) ----------------------------------------------------
__int64 __fastcall SupercellSWF::getMovieClipFromPool(__int64 a1, __int64 a2)
{
  char *v2; // x1
  char *v3; // x8
  char *v4; // t1
  __int64 *v5; // x21
  char *v6; // x20
  char v9[4]; // [xsp+Ch] [xbp-14h] BYREF

  v9[0] = 0;
  v4 = *(a2 + 8);
  v2 = (a2 + 8);
  v3 = v4;
  v5 = *(a1 + 184);
  if ( *(v2 - 1) >= 8 )
    v6 = v3;
  else
    v6 = v2;
  if ( !v5 )
  {
    v5 = ___Znwm(0x18u);
    SWFMovieClipCache::SWFMovieClipCache(v5, a1);
    *(a1 + 184) = v5;
  }
  return SWFMovieClipCache::get(v5, v6, v9);
}

//----- (000000000086EB38) ----------------------------------------------------
__int64 __fastcall SupercellSWF::readCompressedIntArray(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // x8
  unsigned int *v7; // x9
  __int64 result; // x0
  FILE *v9; // x3
  __int64 v10; // x8
  __int64 v11; // x12
  unsigned int *v12; // x9
  unsigned int *v13; // x10
  int v14; // w13
  int v15; // t1
  unsigned int v16; // w14
  unsigned int v17; // t1
  unsigned __int64 v18; // x16
  __int64 v19; // x17
  __int64 v20; // x15
  int32x4_t v21; // q0
  int32x4_t *v22; // x17
  int v23; // w13
  __int64 v24; // x15
  int ptr; // [xsp+Ch] [xbp-24h] BYREF

  v3 = *(a1 + 8);
  if ( v3 )
  {
    v7 = *(v3 + 72);
    if ( *(v3 + 64) - v7 < 4u )
    {
      result = 0;
    }
    else
    {
      result = *v7;
      *(v3 + 72) = v7 + 1;
    }
  }
  else
  {
    result = (*(**a1 + 32LL))();
  }
  ptr = result;
  v9 = *(a1 + 16);
  if ( v9 && !*(a1 + 28) )
  {
    result = __fwrite(&ptr, 1u, 4u, v9);
    if ( result == 4 )
    {
      *(a1 + 24) += 4;
      if ( a2 >= 1 )
        goto LABEL_9;
    }
    else
    {
      *(a1 + 31) = 1;
      if ( a2 >= 1 )
        goto LABEL_9;
    }
  }
  else if ( a2 >= 1 )
  {
LABEL_9:
    v10 = *(a1 + 8);
    LODWORD(v11) = 0;
    v12 = *(v10 + 64);
    v13 = *(v10 + 72);
    if ( v12 != v13 )
      goto LABEL_14;
LABEL_13:
    v14 = 0;
    while ( 1 )
    {
      if ( (v12 - v13) < 4 )
      {
        v16 = 0;
        if ( !v14 )
          goto LABEL_11;
      }
      else
      {
        v17 = *v13++;
        v16 = v17;
        *(v10 + 72) = v13;
        if ( !v14 )
          goto LABEL_11;
      }
      v18 = (v14 - 1) + 1LL;
      v19 = v11;
      if ( v18 < 8 )
        break;
      v20 = v18 & 0x1FFFFFFF8LL;
      v21 = vdupq_n_s32(v16);
      v11 = (v18 & 0x1FFFFFFF8LL) + v11;
      v22 = (a3 + 16 + 4 * v19);
      result = v18 & 0x1FFFFFFF8LL;
      do
      {
        v22[-1] = v21;
        *v22 = v21;
        result -= 8;
        v22 += 2;
      }
      while ( result );
      if ( v18 != v20 )
        goto LABEL_24;
LABEL_11:
      if ( v11 >= a2 )
        return result;
      if ( v12 == v13 )
        goto LABEL_13;
LABEL_14:
      v15 = *v13;
      v13 = (v13 + 1);
      v14 = v15;
      *(v10 + 72) = v13;
    }
    LODWORD(v20) = 0;
    v11 = v11;
LABEL_24:
    v23 = v14 - v20;
    v24 = v11;
    do
    {
      LODWORD(v11) = v24 + 1;
      --v23;
      *(a3 + 4 * v24++) = v16;
    }
    while ( v23 );
    goto LABEL_11;
  }
  return result;
}

//----- (000000000088D328) ----------------------------------------------------
size_t __fastcall SupercellSWF::skip(size_t result, int a2)
{
  _QWORD *v2; // x19
  int v3; // w20
  int v4; // w21
  __int64 v5; // x8
  unsigned int *v6; // x9
  FILE *v7; // x3
  __int64 v8; // x8
  unsigned __int8 *v9; // x9
  FILE *v10; // x3
  int ptr; // [xsp+8h] [xbp-28h] BYREF
  _BYTE v12[4]; // [xsp+Ch] [xbp-24h] BYREF

  v2 = result;
  v3 = a2 & 3;
  if ( a2 >= 4 )
  {
    v4 = a2 >> 2;
    v5 = *(result + 8);
    if ( v5 )
      goto LABEL_7;
LABEL_9:
    result = (*(**v2 + 32LL))(*v2);
    while ( 1 )
    {
      ptr = result;
      v7 = v2[2];
      --v4;
      if ( v7 && !*(v2 + 28) )
      {
        result = __fwrite(&ptr, 1u, 4u, v7);
        if ( result == 4 )
          *(v2 + 6) += 4;
        else
          *(v2 + 31) = 1;
      }
      if ( v4 <= 0 )
        break;
      v5 = v2[1];
      if ( !v5 )
        goto LABEL_9;
LABEL_7:
      v6 = *(v5 + 72);
      if ( *(v5 + 64) - v6 < 4u )
      {
        result = 0;
      }
      else
      {
        result = *v6;
        *(v5 + 72) = v6 + 1;
      }
    }
  }
  if ( v3 )
  {
    v8 = v2[1];
    if ( v8 )
      goto LABEL_21;
LABEL_23:
    result = (*(**v2 + 16LL))(*v2);
    while ( 1 )
    {
      v12[0] = result;
      v10 = v2[2];
      --v3;
      if ( !v10 || *(v2 + 28) )
        goto LABEL_19;
      result = __fwrite(v12, 1u, 1u, v10);
      if ( result != 1 )
        break;
      ++*(v2 + 6);
      if ( v3 <= 0 )
        return result;
LABEL_20:
      v8 = v2[1];
      if ( !v8 )
        goto LABEL_23;
LABEL_21:
      v9 = *(v8 + 72);
      if ( *(v8 + 64) == v9 )
      {
        result = 0;
      }
      else
      {
        result = *v9;
        *(v8 + 72) = v9 + 1;
      }
    }
    *(v2 + 31) = 1;
LABEL_19:
    if ( v3 <= 0 )
      return result;
    goto LABEL_20;
  }
  return result;
}

//----- (00000000008A2B00) ----------------------------------------------------
__int64 __fastcall SupercellSWF::loadTags(_QWORD *a1, char a2, int a3, char a4, char a5, char *a6, __int64 a7)
{
  __int64 v7; // x22
  _QWORD *v9; // x20
  _BOOL4 v11; // w8
  int v12; // w24
  int v13; // w26
  FILE *v14; // x3
  __int64 v15; // x24
  __int64 v16; // x8
  unsigned __int8 *v17; // x9
  unsigned __int8 v18; // w21
  unsigned __int8 v19; // t1
  __int64 v20; // x8
  int *v21; // x9
  int v22; // w25
  FILE *v23; // x3
  FILE *v24; // x3
  int v25; // w23
  float *v26; // x1
  __int64 v27; // x8
  unsigned __int16 *v28; // x9
  unsigned __int16 v29; // w0
  unsigned __int16 v30; // t1
  __int64 v31; // x23
  int v32; // w24
  int v33; // w8
  __int64 v34; // x0
  _QWORD *v35; // x0
  _QWORD *v36; // x21
  __int64 v37; // x24
  __int64 v38; // x23
  unsigned __int8 v39; // w0
  unsigned __int8 v40; // w25
  unsigned int v41; // w3
  __int64 v42; // x0
  char v43; // w8
  FILE *v44; // x0
  __int64 v45; // x25
  FILE *v46; // x3
  char v47; // w0
  __int64 v48; // x8
  int *v49; // x9
  int v50; // w0
  _QWORD *v51; // x21
  char *v52; // x21
  char *v53; // x21
  FILE *v54; // x3
  __int64 v55; // x8
  unsigned __int16 *v56; // x9
  unsigned __int16 v57; // w0
  unsigned __int16 v58; // t1
  __int64 v59; // x8
  __int64 v60; // x24
  unsigned __int16 *v61; // x9
  unsigned __int16 v62; // w21
  FILE *v63; // x3
  int v64; // w26
  __int64 v65; // x0
  int v66; // w23
  _QWORD *v67; // x25
  _QWORD *v68; // x0
  unsigned __int64 v69; // x10
  _QWORD *v70; // x8
  _OWORD *v71; // x12
  __int64 v72; // x13
  __int64 v73; // x24
  __int64 v74; // x21
  _QWORD *v75; // x0
  _QWORD *v76; // x0
  _QWORD *v77; // x9
  int v78; // w24
  __int64 v79; // x0
  unsigned __int64 v80; // x0
  __int64 *v81; // x8
  __int64 v82; // x9
  unsigned __int64 v83; // x21
  __int64 v84; // x11
  int v85; // w9
  _QWORD *v86; // x10
  __int64 v87; // x9
  bool v88; // cc
  __int64 v89; // x10
  _OWORD *v90; // x14
  __int64 *v91; // x13
  __int128 *v92; // x8
  __int64 v93; // x15
  __int128 v94; // q0
  __int128 v95; // q1
  __int64 v96; // t1
  __int64 v97; // x8
  _QWORD *v98; // x0
  unsigned int v99; // w19
  const char *v101; // [xsp+0h] [xbp-290h]
  const char *v102; // [xsp+8h] [xbp-288h]
  _QWORD *v105; // [xsp+58h] [xbp-238h]
  int v106; // [xsp+60h] [xbp-230h]
  unsigned __int8 v107; // [xsp+64h] [xbp-22Ch]
  __int64 v108; // [xsp+68h] [xbp-228h]
  int v109; // [xsp+70h] [xbp-220h]
  int v110; // [xsp+7Ch] [xbp-214h]
  char v111; // [xsp+80h] [xbp-210h]
  unsigned __int8 v112; // [xsp+84h] [xbp-20Ch]
  bool v115; // [xsp+94h] [xbp-1FCh]
  char v116; // [xsp+98h] [xbp-1F8h]
  int v118; // [xsp+A0h] [xbp-1F0h]
  int v119; // [xsp+A4h] [xbp-1ECh]
  __int64 v120; // [xsp+A8h] [xbp-1E8h]
  __int64 v121; // [xsp+B0h] [xbp-1E0h]
  _DWORD *v122; // [xsp+B8h] [xbp-1D8h]
  _QWORD v123[2]; // [xsp+C0h] [xbp-1D0h] BYREF
  _QWORD v124[2]; // [xsp+D0h] [xbp-1C0h] BYREF
  _QWORD v125[2]; // [xsp+E0h] [xbp-1B0h] BYREF
  _QWORD v126[2]; // [xsp+F0h] [xbp-1A0h] BYREF
  _QWORD v127[2]; // [xsp+100h] [xbp-190h] BYREF
  _QWORD v128[2]; // [xsp+110h] [xbp-180h] BYREF
  _QWORD v129[2]; // [xsp+120h] [xbp-170h] BYREF
  _BYTE v130[16]; // [xsp+130h] [xbp-160h] BYREF
  _QWORD v131[2]; // [xsp+140h] [xbp-150h] BYREF
  _QWORD v132[2]; // [xsp+150h] [xbp-140h] BYREF
  _BYTE v133[16]; // [xsp+160h] [xbp-130h] BYREF
  _QWORD v134[2]; // [xsp+170h] [xbp-120h] BYREF
  _QWORD v135[2]; // [xsp+180h] [xbp-110h] BYREF
  int v136[4]; // [xsp+190h] [xbp-100h] BYREF
  int v137[4]; // [xsp+1A0h] [xbp-F0h] BYREF
  _QWORD v138[2]; // [xsp+1B0h] [xbp-E0h] BYREF
  _QWORD v139[2]; // [xsp+1C0h] [xbp-D0h] BYREF
  _QWORD v140[2]; // [xsp+1D0h] [xbp-C0h] BYREF
  _QWORD v141[2]; // [xsp+1E0h] [xbp-B0h] BYREF
  int v142[4]; // [xsp+1F0h] [xbp-A0h] BYREF
  int v143[4]; // [xsp+200h] [xbp-90h] BYREF
  unsigned __int8 ptr[4]; // [xsp+210h] [xbp-80h] BYREF
  int v145; // [xsp+214h] [xbp-7Ch] BYREF
  int v146; // [xsp+218h] [xbp-78h] BYREF
  int v147; // [xsp+21Ch] [xbp-74h] BYREF
  unsigned __int16 v148[2]; // [xsp+220h] [xbp-70h] BYREF
  char v149[4]; // [xsp+224h] [xbp-6Ch] BYREF
  int v150; // [xsp+228h] [xbp-68h] BYREF
  int v151; // [xsp+22Ch] [xbp-64h] BYREF
  unsigned __int16 v152[2]; // [xsp+230h] [xbp-60h] BYREF
  unsigned __int16 v153[6]; // [xsp+234h] [xbp-5Ch] BYREF

  v7 = *a1[28];
  v9 = *(v7 + 16);
  v105 = *(v7 + 24);
  String::String(v143, "_lowres");
  String::String(v142, "_highres");
  v108 = v7;
  if ( *(a1 + 30) )
  {
    v11 = *(a1 + 29) != 0;
    v119 = v11 & (a3 ^ 1);
    v112 = v11 & a3;
    if ( *(a1 + 32) )
      v115 = *(a1 + 33) == 0;
    else
      v115 = 0;
  }
  else
  {
    v115 = 0;
    v119 = 0;
    v112 = 0;
  }
  v122 = a1 + 10;
  v106 = a3 ^ 1;
  v107 = a3;
  v12 = 0;
  v120 = 0;
  v118 = 0;
  v110 = 0;
  v116 = 1;
LABEL_7:
  v13 = 0;
  v109 = 0;
LABEL_9:
  while ( 2 )
  {
    v121 = v12;
    v14 = a1[2];
    if ( v14 )
    {
LABEL_10:
      v15 = *(a1 + 6);
      v16 = a1[1];
      if ( !v16 )
        goto LABEL_61;
LABEL_11:
      v17 = *(v16 + 72);
      if ( *(v16 + 64) == v17 )
      {
        v18 = 0;
        ptr[0] = 0;
        if ( !v14 )
          goto LABEL_20;
      }
      else
      {
        v19 = *v17;
        v18 = *v17;
        *(v16 + 72) = v17 + 1;
        ptr[0] = v19;
        if ( !v14 )
          goto LABEL_20;
      }
LABEL_13:
      if ( !*(a1 + 28) )
      {
        if ( __fwrite(ptr, 1u, 1u, v14) == 1 )
          ++*(a1 + 6);
        else
          *(a1 + 31) = 1;
      }
      v18 = ptr[0];
      goto LABEL_20;
    }
    while ( 1 )
    {
LABEL_60:
      v15 = 0;
      v16 = a1[1];
      if ( v16 )
        goto LABEL_11;
LABEL_61:
      v39 = (*(**a1 + 16LL))(*a1);
      v14 = a1[2];
      v18 = v39;
      ptr[0] = v39;
      if ( v14 )
        goto LABEL_13;
LABEL_20:
      v20 = a1[1];
      if ( v20 )
      {
        v21 = *(v20 + 72);
        if ( *(v20 + 64) - v21 < 4u )
        {
          v22 = 0;
        }
        else
        {
          v22 = *v21;
          *(v20 + 72) = v21 + 1;
        }
      }
      else
      {
        v22 = (*(**a1 + 32LL))(*a1);
      }
      v145 = v22;
      v23 = a1[2];
      if ( v23 )
      {
        if ( !*(a1 + 28) )
        {
          if ( __fwrite(&v145, 1u, 4u, v23) == 4 )
            *(a1 + 6) += 4;
          else
            *(a1 + 31) = 1;
        }
        v22 = v145;
      }
      if ( v22 < 0 )
        break;
      v24 = a1[2];
      if ( !v24 )
        goto LABEL_36;
LABEL_33:
      v25 = *(a1 + 6);
      if ( v18 <= 0x2Cu )
        goto LABEL_37;
LABEL_44:
      String::format(v125, "Encountered unknown tag %d, %s", v101, v102);
      Debugger::error(v125);
      String::~String(v125);
      if ( v22 < 1 )
      {
        v12 = v121;
        goto LABEL_9;
      }
      SupercellSWF::skip(a1, v22);
      v14 = a1[2];
      if ( v14 )
        goto LABEL_10;
    }
    String::valueOf(v18, v138);
    operator+("Negative tag length. Tag ", v138, v139);
    operator+(v139, ", ", v140);
    operator+(v140, v122, v141);
    Debugger::error(v141);
    String::~String(v141);
    String::~String(v140);
    String::~String(v139);
    String::~String(v138);
    v24 = a1[2];
    if ( v24 )
      goto LABEL_33;
LABEL_36:
    v25 = 0;
LABEL_37:
    v26 = &v9[3 * v13];
    switch ( v18 )
    {
      case 0u:
        if ( (a4 & 1) != 0 && (a5 & 1) != 0 && HIDWORD(v120) != *(a1 + 11) )
        {
          String::format(v124, "Texture count in .sc and _tex.sc doesn't match: %s", v101);
          Debugger::error(v124);
          v98 = v124;
          goto LABEL_193;
        }
        if ( (a5 & 1) == 0
          && (v13 != *v108 || v109 != *(v108 + 4) || v118 != *(a1 + 10) || v110 != *(a1 + 9) || v120 != *(a1 + 13)) )
        {
          operator+("Didn't load whole .sc properly. ", v122, v123);
          Debugger::error(v123);
          v98 = v123;
LABEL_193:
          String::~String(v98);
        }
        v99 = 1;
        goto LABEL_195;
      case 1u:
      case 0x10u:
      case 0x1Cu:
      case 0x1Du:
      case 0x22u:
        v40 = v112;
        goto LABEL_73;
      case 2u:
      case 0x12u:
        if ( v110 >= *(a1 + 9) )
        {
          operator+("Trying to load too many shapes from ", v122, v128);
          Debugger::error(v128);
          String::~String(v128);
        }
        v12 = v121;
        *(a1[18] + 2LL * v110) = ShapeOriginal::load(a1[17] + 24LL * v110, a1, v18);
        ++v110;
        continue;
      case 3u:
      case 0xAu:
      case 0xCu:
      case 0xEu:
      case 0x23u:
        if ( v118 >= *(a1 + 10) )
        {
          operator+("Trying to load too many MovieClips from ", v122, v127);
          Debugger::error(v127);
          String::~String(v127);
        }
        v12 = v121;
        *(a1[16] + 2LL * v118) = MovieClipOriginal::load(a1[15] + 72LL * v118, a1, v18);
        ++v118;
        continue;
      case 7u:
      case 0xFu:
      case 0x14u:
      case 0x15u:
      case 0x19u:
      case 0x21u:
      case 0x2Bu:
      case 0x2Cu:
        if ( v120 >= *(a1 + 13) )
        {
          operator+("Trying to load too many TextFields from ", v122, v126);
          Debugger::error(v126);
          String::~String(v126);
        }
        v12 = v121;
        *(a1[13] + 2LL * v120) = TextFieldOriginal::load(a1[12] + 48LL * v120, a1, v18);
        LODWORD(v120) = v120 + 1;
        continue;
      case 8u:
        SupercellSWF::readMatrix2x3(a1, v26);
        goto LABEL_111;
      case 9u:
        SupercellSWF::readColorTransform(a1, v105 + 7 * v109);
        v12 = v121;
        ++v109;
        continue;
      case 0xDu:
        Debugger::error("TAG_TIMELINE_INDEXES no longer in use");
        v48 = a1[1];
        if ( v48 )
        {
          v49 = *(v48 + 72);
          if ( *(v48 + 64) - v49 < 4u )
          {
            v50 = 0;
          }
          else
          {
            v50 = *v49;
            *(v48 + 72) = v49 + 1;
          }
        }
        else
        {
          v50 = (*(**a1 + 32LL))(*a1);
        }
        v151 = v50;
        v12 = v121;
        v54 = a1[2];
        if ( v54 && !*(a1 + 28) )
        {
          if ( __fwrite(&v151, 1u, 4u, v54) == 4 )
            *(a1 + 6) += 4;
          else
            *(a1 + 31) = 1;
        }
        SupercellSWF::skip(a1, v151);
        continue;
      case 0x13u:
      case 0x18u:
      case 0x1Bu:
        v40 = 0;
LABEL_73:
        if ( SHIDWORD(v120) >= *(a1 + 11) )
        {
          operator+("Trying to load too many textures from ", v122, v129);
          Debugger::error(v129);
          String::~String(v129);
        }
        v41 = v18;
        if ( !SupercellSWF::sm_supportMipmaps )
        {
          if ( v18 == 16 )
          {
            v41 = 1;
          }
          else if ( v18 == 29 )
          {
            v41 = 28;
          }
          else
          {
            v41 = v18;
          }
        }
        v42 = a1[14] + 80LL * SHIDWORD(v120);
        v43 = v119 & (v40 ^ 1) | a2;
        if ( !a1[2] || ((v40 ^ 1) & 1) != 0 )
        {
          v47 = SWFTexture::load(v42, a1, v43 & 1, v41, v40 & 1, v116 & 1, a4 & 1, v115, a7);
          v12 = v121;
          HIDWORD(v120) += v47 & 1;
          if ( (v47 & 1) == 0 )
            goto LABEL_196;
          continue;
        }
        *(a1 + 28) = 1;
        v111 = SWFTexture::load(v42, a1, v43 & 1, v41, 1, v116 & 1, a4 & 1, v115, a7);
        v44 = a1[2];
        v45 = *(a1 + 6);
        *(a1 + 28) = 0;
        __fseek(v44, v15, 0);
        v149[0] = SWFTexture::getTagTypeWithoutTiledInfo(v18);
        v46 = a1[2];
        if ( v46 )
        {
          if ( __fwrite(v149, 1u, 1u, v46) != 1 )
            *(a1 + 31) = 1;
          v46 = a1[2];
        }
        v12 = v121;
        v150 = v45 - v25;
        if ( v46 && __fwrite(&v150, 4u, 1u, v46) != 1 )
          *(a1 + 31) = 1;
        __fseek(a1[2], v45, 0);
        HIDWORD(v120) += v111 & 1;
        if ( (v111 & 1) != 0 )
          continue;
LABEL_196:
        v99 = 0;
LABEL_195:
        String::~String(v142);
        String::~String(v143);
        return v99;
      case 0x17u:
        *(a1 + 29) = 1;
        v12 = v121;
        v119 |= v106;
        v112 = v107;
        continue;
      case 0x1Au:
        v12 = v121;
        v116 = 0;
        *(a1 + 30) = 1;
        continue;
      case 0x1Eu:
        *(a1 + 32) = 1;
        String::substring(a6, 0, *a6 - 3, v133);
        operator+(v133, v142, v134);
        operator+(v134, "_tex.sc", v135);
        String::~String(v134);
        String::~String(v133);
        String::substring(a6, 0, *a6 - 3, v130);
        operator+(v130, v143, v131);
        operator+(v131, "_tex.sc", v132);
        String::~String(v131);
        String::~String(v130);
        *(a1 + 29) = 1;
        v119 |= v106;
        if ( SupercellSWF::sm_useOnlyLowresAssets )
        {
          v51 = v132;
          if ( ResourceManager::doesFileExist(v132, 1) )
            goto LABEL_116;
        }
        if ( ResourceManager::doesFileExist(v135, 1) )
        {
          v51 = v135;
          *(a1 + 33) = 1;
        }
        else
        {
          v51 = v132;
LABEL_116:
          v115 = 1;
        }
        v12 = v121;
        String::operator=((a1 + 30), v51);
        String::~String(v132);
        String::~String(v135);
        v112 = v107;
        continue;
      case 0x20u:
        v146 = 0;
        v52 = SupercellSWF::readAscii(a1, &v146, 0);
        String::String(v137, v52);
        String::operator=(v142, v137);
        String::~String(v137);
        if ( v52 )
          ___ZdaPv(v52);
        v147 = 0;
        v53 = SupercellSWF::readAscii(a1, &v147, 0);
        String::String(v136, v53);
        String::operator=(v143, v136);
        String::~String(v136);
        v12 = v121;
        if ( v53 )
          ___ZdaPv(v53);
        continue;
      case 0x24u:
        SupercellSWF::readMatrix2x3_2(a1, v26);
LABEL_111:
        v12 = v121;
        ++v13;
        continue;
      case 0x25u:
        v27 = a1[1];
        if ( v27 )
        {
          v28 = *(v27 + 72);
          if ( *(v27 + 64) - v28 < 2u )
          {
            v29 = 0;
            v152[0] = 0;
            if ( !v24 )
              goto LABEL_53;
          }
          else
          {
            v30 = *v28;
            v29 = *v28;
            *(v27 + 72) = v28 + 1;
            v152[0] = v30;
            if ( !v24 )
              goto LABEL_53;
          }
        }
        else
        {
          v29 = (*(**a1 + 24LL))(*a1, v26);
          v24 = a1[2];
          v152[0] = v29;
          if ( !v24 )
            goto LABEL_53;
        }
        if ( !*(a1 + 28) )
        {
          if ( __fwrite(v152, 1u, 2u, v24) == 2 )
            *(a1 + 6) += 2;
          else
            *(a1 + 31) = 1;
        }
        v29 = v152[0];
LABEL_53:
        v31 = v29;
        v32 = v29;
        v33 = v29;
        if ( v29 >> 60 )
          v34 = -1;
        else
          v34 = (16LL * v29) | 8;
        *(a1 + 14) = v33;
        v35 = ___Znam(v34);
        *v35 = v31;
        v36 = v35 + 1;
        if ( v32 )
        {
          v37 = 16 * v31;
          v38 = (v35 + 1);
          do
          {
            MovieClipModifierOriginal::MovieClipModifierOriginal(v38);
            v37 -= 16;
            v38 += 16;
          }
          while ( v37 );
        }
        a1[19] = v36;
        v14 = a1[2];
        if ( !v14 )
          goto LABEL_60;
        goto LABEL_10;
      case 0x26u:
      case 0x27u:
      case 0x28u:
        MovieClipModifierOriginal::load(a1[19] + 16 * v121++, a1, v18);
        v14 = a1[2];
        if ( !v14 )
          goto LABEL_60;
        goto LABEL_10;
      case 0x2Au:
        v55 = a1[1];
        if ( v55 )
        {
          v56 = *(v55 + 72);
          if ( *(v55 + 64) - v56 < 2u )
          {
            v57 = 0;
            v153[0] = 0;
            if ( !v24 )
              goto LABEL_137;
          }
          else
          {
            v58 = *v56;
            v57 = *v56;
            *(v55 + 72) = v56 + 1;
            v153[0] = v58;
            if ( !v24 )
              goto LABEL_137;
          }
        }
        else
        {
          v57 = (*(**a1 + 24LL))(*a1, v26);
          v24 = a1[2];
          v153[0] = v57;
          if ( !v24 )
            goto LABEL_137;
        }
        if ( !*(a1 + 28) )
        {
          if ( __fwrite(v153, 1u, 2u, v24) == 2 )
            *(a1 + 6) += 2;
          else
            *(a1 + 31) = 1;
          v57 = v153[0];
        }
LABEL_137:
        v59 = a1[1];
        v60 = v57;
        if ( v59 )
        {
          v61 = *(v59 + 72);
          if ( *(v59 + 64) - v61 < 2u )
          {
            v62 = 0;
          }
          else
          {
            v62 = *v61;
            *(v59 + 72) = v61 + 1;
          }
        }
        else
        {
          v62 = (*(**a1 + 24LL))(*a1, v26);
        }
        v148[0] = v62;
        v63 = a1[2];
        if ( v63 )
        {
          if ( !*(a1 + 28) )
          {
            if ( __fwrite(v148, 1u, 2u, v63) == 2 )
              *(a1 + 6) += 2;
            else
              *(a1 + 31) = 1;
          }
          v62 = v148[0];
        }
        v64 = v62;
        v65 = ___Znwm(0x28u);
        v66 = *(a1 + 59);
        *(v65 + 24) = 0;
        *(v65 + 32) = a1;
        *(v65 + 16) = 0;
        v67 = (v65 + 16);
        *v65 = v60;
        *(v65 + 4) = v62;
        v108 = v65;
        *(v65 + 8) = v66;
        v68 = ___Znam(24LL * v60 + 8);
        *v68 = v60;
        v9 = v68 + 1;
        if ( v60 )
        {
          v69 = (24 * v60 - 24) / 0x18uLL + 1;
          v70 = v68 + 1;
          if ( v69 < 2 )
            goto LABEL_199;
          v70 = &v9[3 * (v69 & 0x1FFFFFFFFFFFFFFELL)];
          v71 = v68 + 3;
          v72 = v69 & 0x1FFFFFFFFFFFFFFELL;
          do
          {
            *(v71 - 1) = xmmword_B99510;
            *v71 = xmmword_B998F0;
            v71[1] = xmmword_B99DF0;
            v72 -= 2;
            v71 += 3;
          }
          while ( v72 );
          if ( v69 != (v69 & 0x1FFFFFFFFFFFFFFELL) )
          {
LABEL_199:
            do
            {
              *v70 = xmmword_B99510;
              v70[2] = 0;
              v70 += 3;
            }
            while ( v70 != &v9[3 * v60] );
          }
        }
        v73 = v62;
        v74 = 7LL * v62;
        *v67 = v9;
        v75 = ___Znam(v74 + 8);
        *v75 = v73;
        v76 = v75 + 1;
        if ( v64 )
        {
          v12 = v121;
          v77 = v76;
          do
          {
            *v77 = -1;
            *(v77 + 2) = 0;
            *(v77 + 6) = 0;
            v77 = (v77 + 7);
          }
          while ( v77 != (v76 + v74) );
          v9 = *v67;
          v66 = *(a1 + 59);
        }
        else
        {
          v12 = v121;
        }
        v105 = v76;
        *(v108 + 24) = v76;
        if ( v66 != *(a1 + 58) )
          goto LABEL_181;
        if ( 2 * v66 )
          v78 = 2 * v66;
        else
          v78 = 5;
        if ( v66 >= v78 )
          goto LABEL_180;
        if ( v78 >> 61 )
          v79 = -1;
        else
          v79 = 8LL * v78;
        v80 = ___Znam(v79);
        v81 = a1[28];
        v82 = (v66 - 1);
        v83 = v80;
        if ( v66 < 1 )
          goto LABEL_177;
        v84 = v82 + 1;
        if ( (v82 + 1) >= 4 )
        {
          v87 = v82;
          if ( v80 >= &v81[v87 + 1] || (v88 = v80 + v87 * 8 + 8 > v81, v85 = v66, v86 = v80, !v88) )
          {
            v89 = v84 & 0x1FFFFFFFCLL;
            v90 = (v80 + 16);
            v85 = v66 - (v84 & 0xFFFFFFFC);
            v91 = &v81[v89];
            v86 = (v80 + v89 * 8);
            v92 = (v81 + 2);
            v93 = v84 & 0x1FFFFFFFCLL;
            do
            {
              v94 = *(v92 - 1);
              v95 = *v92;
              v93 -= 4;
              v92 += 2;
              *(v90 - 1) = v94;
              *v90 = v95;
              v90 += 2;
            }
            while ( v93 );
            v81 = v91;
            if ( v84 == (v84 & 0x1FFFFFFFCLL) )
            {
LABEL_176:
              v81 = a1[28];
LABEL_177:
              if ( v81 )
              {
                ___ZdaPv(v81);
                v66 = *(a1 + 59);
              }
              a1[28] = v83;
              *(a1 + 58) = v78;
LABEL_180:
              v12 = v121;
LABEL_181:
              v97 = a1[28];
              *(a1 + 59) = v66 + 1;
              *(v97 + 8LL * v66) = v108;
              goto LABEL_7;
            }
          }
        }
        else
        {
          v85 = v66;
          v86 = v80;
        }
        do
        {
          v96 = *v81++;
          --v85;
          *v86++ = v96;
        }
        while ( v85 > 0 );
        goto LABEL_176;
      default:
        goto LABEL_44;
    }
  }
}
// 8A2E90: variable 'v101' is possibly undefined
// 8A2E90: variable 'v102' is possibly undefined
// 8A3684: variable 'v26' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// B99510: using guessed type __int128 xmmword_B99510;
// B998F0: using guessed type __int128 xmmword_B998F0;
// B99DF0: using guessed type __int128 xmmword_B99DF0;
// E0D9D0: using guessed type char SupercellSWF::sm_supportMipmaps;
// 11F6D40: using guessed type char SupercellSWF::sm_useOnlyLowresAssets;

//----- (00000000008C61E0) ----------------------------------------------------
__int64 __fastcall SupercellSWF::readCompressedByteArray(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // x8
  unsigned int *v7; // x9
  __int64 result; // x0
  FILE *v9; // x3
  int v10; // w23
  __int64 v11; // x8
  unsigned __int8 *v12; // x9
  unsigned __int8 *v13; // x10
  size_t v14; // x22
  int v15; // w1
  unsigned __int8 *v16; // x9
  unsigned int v17; // t1
  int v18; // w8
  int64x2_t v19; // q0
  int64x2_t v20; // q1
  int v21; // w9
  int v22; // w8
  int64x2_t v23; // [xsp+0h] [xbp-40h]
  int ptr; // [xsp+1Ch] [xbp-24h] BYREF

  v3 = *(a1 + 8);
  if ( v3 )
  {
    v7 = *(v3 + 72);
    if ( *(v3 + 64) - v7 < 4u )
    {
      result = 0;
    }
    else
    {
      result = *v7;
      *(v3 + 72) = v7 + 1;
    }
  }
  else
  {
    result = (*(**a1 + 32LL))();
  }
  ptr = result;
  v9 = *(a1 + 16);
  if ( v9 && !*(a1 + 28) )
  {
    result = __fwrite(&ptr, 1u, 4u, v9);
    if ( result == 4 )
    {
      *(a1 + 24) += 4;
      if ( a2 >= 1 )
        goto LABEL_9;
    }
    else
    {
      *(a1 + 31) = 1;
      if ( a2 >= 1 )
        goto LABEL_9;
    }
  }
  else if ( a2 >= 1 )
  {
LABEL_9:
    v10 = 0;
    v23 = vdupq_n_s64(1u);
    while ( 1 )
    {
      v11 = *(a1 + 8);
      v13 = *(v11 + 64);
      v12 = *(v11 + 72);
      if ( v13 == v12 )
        break;
      v17 = *v12;
      v16 = v12 + 1;
      v14 = v17;
      *(v11 + 72) = v16;
      if ( v13 == v16 )
        goto LABEL_16;
      v15 = *v16;
      *(v11 + 72) = v16 + 1;
      if ( !v14 )
        goto LABEL_10;
LABEL_17:
      result = __memset((a3 + v10), v15, v14);
      if ( v14 >= 4 )
      {
        v18 = v14 & 0xFC;
        v19 = 0u;
        v20 = v10;
        v21 = v18;
        do
        {
          v20 = vaddq_s64(v20, v23);
          v21 -= 4;
          v19 = vaddq_s64(v19, v23);
        }
        while ( v21 );
        v10 = vaddvq_s64(vaddq_s64(v19, v20));
        if ( v18 == v14 )
          goto LABEL_10;
      }
      else
      {
        v18 = 0;
      }
      v22 = v14 - v18;
      do
      {
        --v22;
        ++v10;
      }
      while ( v22 );
LABEL_10:
      if ( v10 >= a2 )
        return result;
    }
    v14 = 0;
LABEL_16:
    v15 = 0;
    if ( !v14 )
      goto LABEL_10;
    goto LABEL_17;
  }
  return result;
}

//----- (00000000008CD708) ----------------------------------------------------
__int64 __fastcall SupercellSWF::cacheCompressedIntArray(__int64 a1, int a2, int *a3, char a4)
{
  __int64 result; // x0
  _DWORD *v8; // x1

  result = *(a1 + 16);
  if ( result )
  {
    if ( (a4 & 1) != 0 )
      v8 = (a1 + 24);
    else
      v8 = 0;
    result = cacheCompressedArray<int>(result, v8, a2, a3);
    *(a1 + 31) |= result & 1;
  }
  return result;
}

//----- (00000000008E6230) ----------------------------------------------------
__int64 __fastcall SupercellSWF::readFontName(__int64 a1)
{
  __int64 v2; // x21
  __int64 v3; // x22
  __int64 v4; // x20
  int v5; // w22
  int v6; // w23
  __int64 v7; // x0
  unsigned __int64 v8; // x0
  __int64 *v9; // x8
  __int64 v10; // x9
  unsigned __int64 v11; // x21
  __int64 v12; // x11
  int v13; // w9
  _QWORD *v14; // x10
  __int64 v15; // x9
  bool v16; // cc
  __int64 v17; // x10
  _OWORD *v18; // x14
  __int64 *v19; // x13
  __int128 *v20; // x8
  __int64 v21; // x15
  __int128 v22; // q0
  __int128 v23; // q1
  __int64 v24; // t1
  __int64 v25; // x8
  _BYTE v27[20]; // [xsp+8h] [xbp-148h] BYREF
  int v28; // [xsp+1Ch] [xbp-134h] BYREF
  char ptr[256]; // [xsp+20h] [xbp-130h] BYREF

  v28 = 0;
  if ( SupercellSWF::readAscii(a1, &v28, ptr) )
  {
    String::String(v27, ptr, v28);
    v2 = *(a1 + 220);
    if ( v2 >= 1 )
    {
      v3 = 0;
      do
      {
        v4 = *(*(a1 + 208) + 8 * v3);
        if ( String::equals(v4, v27) )
          goto LABEL_29;
      }
      while ( v2 != ++v3 );
    }
    v4 = ___Znwm(0x10u);
    String::String(v4, v27);
    v5 = *(a1 + 220);
    if ( v5 != *(a1 + 216) || (2 * v5 ? (v6 = 2 * v5) : (v6 = 5), v5 >= v6) )
    {
LABEL_28:
      v25 = *(a1 + 208);
      *(a1 + 220) = v5 + 1;
      *(v25 + 8LL * v5) = v4;
LABEL_29:
      String::~String(v27);
      return v4;
    }
    if ( v6 >> 61 )
      v7 = -1;
    else
      v7 = 8LL * v6;
    v8 = ___Znam(v7);
    v9 = *(a1 + 208);
    v10 = (v5 - 1);
    v11 = v8;
    if ( v5 < 1 )
    {
LABEL_25:
      if ( v9 )
      {
        ___ZdaPv(v9);
        v5 = *(a1 + 220);
      }
      *(a1 + 208) = v11;
      *(a1 + 216) = v6;
      goto LABEL_28;
    }
    v12 = v10 + 1;
    if ( (v10 + 1) >= 4 )
    {
      v15 = 8 * v10 + 8;
      if ( v8 >= v9 + v15 || (v16 = v8 + v15 > v9, v13 = v5, v14 = v8, !v16) )
      {
        v17 = v12 & 0x1FFFFFFFCLL;
        v18 = (v8 + 16);
        v13 = v5 - (v12 & 0xFFFFFFFC);
        v19 = &v9[v17];
        v14 = (v8 + v17 * 8);
        v20 = (v9 + 2);
        v21 = v12 & 0x1FFFFFFFCLL;
        do
        {
          v22 = *(v20 - 1);
          v23 = *v20;
          v21 -= 4;
          v20 += 2;
          *(v18 - 1) = v22;
          *v18 = v23;
          v18 += 2;
        }
        while ( v21 );
        v9 = v19;
        if ( v12 == (v12 & 0x1FFFFFFFCLL) )
          goto LABEL_24;
      }
    }
    else
    {
      v13 = v5;
      v14 = v8;
    }
    do
    {
      v24 = *v9++;
      --v13;
      *v14++ = v24;
    }
    while ( v13 > 0 );
LABEL_24:
    v9 = *(a1 + 208);
    goto LABEL_25;
  }
  return 0;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000008EC890) ----------------------------------------------------
__int64 __fastcall SupercellSWF::getMovieClipFromPool(__int64 a1, char *a2, char *a3)
{
  __int64 *v3; // x22

  v3 = *(a1 + 184);
  if ( !v3 )
  {
    v3 = ___Znwm(0x18u);
    SWFMovieClipCache::SWFMovieClipCache(v3, a1);
    *(a1 + 184) = v3;
  }
  return SWFMovieClipCache::get(v3, a2, a3);
}

//----- (0000000000928744) ----------------------------------------------------
void __fastcall SupercellSWF::putToMovieClipPool(__int64 a1, char *a2, __int64 a3)
{
  _QWORD *v3; // x22

  v3 = *(a1 + 184);
  if ( !v3 )
  {
    v3 = ___Znwm(0x18u);
    SWFMovieClipCache::SWFMovieClipCache(v3, a1);
    *(a1 + 184) = v3;
  }
  SWFMovieClipCache::put(v3, a2, a3);
}

//----- (0000000000929C84) ----------------------------------------------------
size_t __fastcall SupercellSWF::cacheIntArray(size_t result, int a2, void *ptr, char a4)
{
  FILE *v5; // x3
  size_t v7; // x20
  _DWORD *v8; // x21

  v5 = *(result + 16);
  if ( v5 )
  {
    v7 = result;
    if ( (a4 & 1) != 0 )
      v8 = (result + 24);
    else
      v8 = 0;
    result = __fwrite(ptr, 4u, a2, v5);
    if ( result == a2 )
    {
      if ( v8 )
        *v8 += 4 * a2;
    }
    else
    {
      *(v7 + 31) = 1;
    }
  }
  return result;
}

//----- (000000000092CBFC) ----------------------------------------------------
size_t __fastcall SupercellSWF::cacheShort(size_t result, __int16 a2, char a3)
{
  FILE *v3; // x3
  size_t v4; // x19
  _DWORD *v5; // x20
  __int16 ptr; // [xsp+Ch] [xbp-14h] BYREF

  ptr = a2;
  v3 = *(result + 16);
  if ( v3 )
  {
    v4 = result;
    if ( (a3 & 1) != 0 )
      v5 = (result + 24);
    else
      v5 = 0;
    result = __fwrite(&ptr, 2u, 1u, v3);
    if ( result == 1 )
    {
      if ( v5 )
        *v5 += 2;
    }
    else
    {
      *(v4 + 31) = 1;
    }
  }
  return result;
}

//----- (00000000009658B4) ----------------------------------------------------
_QWORD *__fastcall SupercellSWF::readByteArray(_QWORD *result, int a2, void *ptr)
{
  __int64 v3; // x23
  _QWORD *v5; // x19
  const void *v7; // x1
  FILE *v8; // x3

  v3 = result[1];
  v5 = result;
  if ( !v3 )
  {
    result = (*(**result + 96LL))();
    v8 = v5[2];
    if ( !v8 )
      return result;
    goto LABEL_5;
  }
  v7 = *(v3 + 72);
  if ( *(v3 + 64) - v7 >= a2 )
  {
    result = __memcpy(ptr, v7, a2);
    *(v3 + 72) += a2;
  }
  v8 = v5[2];
  if ( v8 )
  {
LABEL_5:
    if ( !*(v5 + 28) )
    {
      result = __fwrite(ptr, 1u, a2, v8);
      if ( result == a2 )
        *(v5 + 6) += a2;
      else
        *(v5 + 31) = 1;
    }
  }
  return result;
}

//----- (0000000000972488) ----------------------------------------------------
void *__fastcall SupercellSWF::readIntArray(_QWORD *a1, int a2)
{
  __int64 v4; // x0
  void *v5; // x21

  if ( a2 >> 62 )
    v4 = -1;
  else
    v4 = 4LL * a2;
  v5 = ___Znam(v4);
  SupercellSWF::readIntArray(a1, a2, v5);
  return v5;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

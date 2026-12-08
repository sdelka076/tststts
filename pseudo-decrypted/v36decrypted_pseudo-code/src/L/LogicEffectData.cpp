//
// Group: LogicEffectData
// Total functions: 31
//

//----- (00000000001A260C) ----------------------------------------------------
__int64 __fastcall LogicEffectData::parseLayer(__int64 a1, __int64 a2)
{
  __int64 CSVRow; // x0
  __int64 Table; // x0
  _QWORD v7[3]; // [xsp+8h] [xbp-38h] BYREF

  v7[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( String::equalsIgnoreCase(a1, "GroundLow") )
    return 0;
  if ( String::equalsIgnoreCase(a1, "GroundHigh") )
    return 1;
  if ( String::equalsIgnoreCase(a1, "GroundTop") )
    return 3;
  if ( String::equalsIgnoreCase(a1, "Object") )
    return 4;
  if ( !String::equalsIgnoreCase(a1, "Above") )
  {
    CSVRow = LogicData::getCSVRow(a2);
    Table = CSVRow::getTable(CSVRow);
    CSVTable::getFileName(Table);
    LogicData::getName(a2);
    String::format(v7, "Invalid layer '%s' in %s, %s");
    Debugger::warning();
    String::~String(v7);
    return 0;
  }
  return 5;
}

//----- (00000000001C8368) ----------------------------------------------------
__int64 __fastcall LogicEffectData::destruct(__int64 a1)
{
  __int64 result; // x0

  LogicData::destruct(a1);
  *(a1 + 192) = 0;
  *(a1 + 184) = 0;
  result = String::operator=(a1 + 200, &str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10804);
  *(a1 + 194) = 0;
  *(a1 + 100) = 0;
  *(a1 + 116) = 0;
  *(a1 + 148) = 0;
  *(a1 + 172) = 0;
  *(a1 + 164) = 0;
  *(a1 + 180) = 0;
  return result;
}

//----- (00000000001CCEA8) ----------------------------------------------------
void *__fastcall LogicEffectData::getExportName(__int64 a1, int a2)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicEffectData::sm_columnIndexExportName, a2);
}
// DF566C: using guessed type int LogicEffectData::sm_columnIndexExportName;

//----- (000000000021A160) ----------------------------------------------------
__int64 __fastcall LogicEffectData::getRenderableType(__int64 a1, int a2)
{
  return *(*(a1 + 104) + 4LL * a2);
}

//----- (0000000000230928) ----------------------------------------------------
void *__fastcall LogicEffectData::getTextParentInstanceName(__int64 a1, int a2)
{
  return LogicData::getValueAt(a1, LogicEffectData::sm_columnIndexTextParentInstanceName, a2);
}
// DFFFD8: using guessed type __int16 aKatakanaUff9eU[26];
// E004CC: using guessed type int LogicEffectData::sm_columnIndexTextParentInstanceName;

//----- (00000000002A1718) ----------------------------------------------------
__int64 __fastcall LogicEffectData::getEffectZ(__int64 a1)
{
  return LogicData::getIntegerValueAt(a1, LogicEffectData::sm_columnIndexZ);
}
// 10585D0: using guessed type int LogicEffectData::sm_columnIndexZ;

//----- (00000000002AACA8) ----------------------------------------------------
bool __fastcall LogicEffectData::getGroundBasis(__int64 a1, int a2)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicEffectData::sm_columnIndexGroundBasis, a2);
}
// DC28E8: using guessed type int LogicEffectData::sm_columnIndexGroundBasis;

//----- (00000000002B25C0) ----------------------------------------------------
float __fastcall LogicEffectData::getRenderableScale(__int64 a1, int a2)
{
  return *(*(a1 + 120) + 4LL * a2);
}

//----- (00000000002BB8E4) ----------------------------------------------------
void *__fastcall LogicEffectData::getParticleEmitterName(__int64 a1, int a2)
{
  return LogicData::getValueAt(a1, LogicEffectData::sm_columnIndexParticleEmitterName, a2);
}
// DF157C: using guessed type int LogicEffectData::sm_columnIndexParticleEmitterName;

//----- (0000000000316530) ----------------------------------------------------
__int64 __fastcall LogicEffectData::getLoop(__int64 a1)
{
  return *(a1 + 194);
}

//----- (00000000003219D8) ----------------------------------------------------
__int64 __fastcall LogicEffectData::getShakeScreenOwn(__int64 a1)
{
  return *(a1 + 184);
}

//----- (000000000039C878) ----------------------------------------------------
__int64 __fastcall LogicEffectData::getLayer(__int64 a1, int a2)
{
  return *(*(a1 + 88) + 4LL * a2);
}

//----- (0000000000448B88) ----------------------------------------------------
__int64 __fastcall LogicEffectData::getChinaReplacement(__int64 a1)
{
  return *(a1 + 176);
}

//----- (0000000000528FCC) ----------------------------------------------------
__int64 __fastcall LogicEffectData::getShakeScreenOthers(__int64 a1)
{
  return *(a1 + 188);
}

//----- (00000000005716D0) ----------------------------------------------------
__int64 __fastcall LogicEffectData::isFollowParentAngle(__int64 a1)
{
  return *(a1 + 193);
}

//----- (00000000005EE168) ----------------------------------------------------
void __fastcall LogicEffectData::createReferences(__int64 a1)
{
  __int64 Table; // x0
  void *ValueAt; // x0
  _DWORD *v4; // x22
  unsigned int ArraySizeAt; // w0
  __int64 v6; // x20
  __int64 v7; // x0
  unsigned __int64 v8; // x0
  int v9; // w9
  __int128 *v10; // x8
  unsigned __int64 v11; // x21
  __int64 v12; // x10
  __int64 v13; // x12
  int *v14; // x10
  _DWORD *v15; // x11
  __int64 v16; // x10
  bool v17; // cc
  __int64 v18; // x11
  _OWORD *v19; // x14
  __int128 *v20; // x15
  __int64 v21; // x16
  __int128 v22; // q0
  __int128 v23; // q1
  int v24; // t1
  __int64 v25; // x0
  unsigned __int64 v26; // x0
  int v27; // w9
  __int128 *v28; // x8
  unsigned __int64 v29; // x21
  __int64 v30; // x10
  __int64 v31; // x12
  int *v32; // x10
  _DWORD *v33; // x11
  __int64 v34; // x10
  __int64 v35; // x11
  _OWORD *v36; // x14
  __int128 *v37; // x15
  __int64 v38; // x16
  __int128 v39; // q0
  __int128 v40; // q1
  int v41; // t1
  __int64 v42; // x0
  unsigned __int64 v43; // x0
  int v44; // w9
  __int128 *v45; // x8
  unsigned __int64 v46; // x21
  __int64 v47; // x10
  __int64 v48; // x12
  int *v49; // x10
  _DWORD *v50; // x11
  __int64 v51; // x10
  __int64 v52; // x11
  _OWORD *v53; // x14
  __int128 *v54; // x15
  __int64 v55; // x16
  __int128 v56; // q0
  __int128 v57; // q1
  int v58; // t1
  __int64 v59; // x0
  unsigned __int64 v60; // x0
  int v61; // w9
  __int64 *v62; // x8
  unsigned __int64 v63; // x21
  __int64 v64; // x10
  __int64 v65; // x11
  _QWORD *v66; // x10
  __int64 v67; // x10
  __int64 v68; // x10
  _OWORD *v69; // x14
  __int64 *v70; // x13
  __int128 *v71; // x8
  __int64 v72; // x15
  __int128 v73; // q0
  __int128 v74; // q1
  __int64 v75; // t1
  __int64 v76; // x0
  unsigned __int64 v77; // x0
  int v78; // w9
  __int64 *v79; // x8
  unsigned __int64 v80; // x21
  __int64 v81; // x10
  __int64 v82; // x11
  _QWORD *v83; // x10
  __int64 v84; // x10
  __int64 v85; // x10
  _OWORD *v86; // x14
  __int64 *v87; // x13
  __int128 *v88; // x8
  __int64 v89; // x15
  __int128 v90; // q0
  __int128 v91; // q1
  __int64 v92; // t1
  int v93; // w21
  _DWORD *v94; // x28
  __int64 v95; // x8
  void *v96; // x0
  int v97; // w0
  int v98; // w23
  int v99; // w26
  int v100; // w25
  __int64 v101; // x0
  unsigned __int64 v102; // x0
  __int128 *v103; // x8
  __int64 v104; // x9
  unsigned __int64 v105; // x27
  __int64 v106; // x11
  int *v107; // x9
  _DWORD *v108; // x10
  __int64 v109; // x9
  __int64 v110; // x10
  _OWORD *v111; // x13
  __int128 *v112; // x14
  __int64 v113; // x15
  __int128 v114; // q0
  __int128 v115; // q1
  int v116; // t1
  __int64 v117; // x8
  void *v118; // x26
  int v119; // w25
  _QWORD *EffectByName; // x26
  void *v121; // x0
  int v122; // w23
  __int64 v123; // x24
  _DWORD *v124; // x20
  _DWORD *v125; // x28
  int v126; // w22
  __int64 v127; // x0
  unsigned __int64 v128; // x0
  __int128 *v129; // x8
  __int64 v130; // x9
  unsigned __int64 v131; // x27
  __int64 v132; // x11
  int *v133; // x9
  _DWORD *v134; // x10
  __int64 v135; // x9
  __int64 v136; // x10
  _OWORD *v137; // x13
  __int128 *v138; // x14
  __int64 v139; // x15
  __int128 v140; // q0
  __int128 v141; // q1
  int v142; // t1
  __int64 v143; // x8
  int IntegerValueAt; // w0
  int v145; // w25
  int v146; // w9
  float v147; // s8
  int v148; // w23
  __int64 v149; // x0
  unsigned __int64 v150; // x0
  __int128 *v151; // x8
  __int64 v152; // x13
  unsigned __int64 v153; // x27
  __int64 v154; // x11
  int v155; // w9
  int *v156; // x10
  _DWORD *v157; // x12
  __int64 v158; // x12
  _OWORD *v159; // x14
  __int128 *v160; // x15
  __int64 v161; // x16
  __int128 v162; // q0
  __int128 v163; // q1
  int v164; // t1
  __int64 v165; // x8
  int v166; // w25
  int v167; // w23
  __int64 v168; // x0
  unsigned __int64 v169; // x0
  __int64 *v170; // x8
  __int64 v171; // x9
  unsigned __int64 v172; // x27
  __int64 v173; // x11
  int v174; // w9
  _QWORD *v175; // x10
  __int64 v176; // x9
  __int64 v177; // x10
  _OWORD *v178; // x14
  __int64 *v179; // x13
  __int128 *v180; // x8
  __int64 v181; // x15
  __int128 v182; // q0
  __int128 v183; // q1
  __int64 v184; // t1
  __int64 v185; // x8
  void *v186; // x0
  _QWORD *SoundByName; // x0
  int v188; // w25
  _QWORD *v189; // x26
  int v190; // w23
  __int64 v191; // x0
  unsigned __int64 v192; // x0
  __int64 *v193; // x8
  __int64 v194; // x9
  unsigned __int64 v195; // x27
  __int64 v196; // x11
  int v197; // w9
  _QWORD *v198; // x10
  __int64 v199; // x9
  __int64 v200; // x10
  _OWORD *v201; // x14
  __int64 *v202; // x13
  __int128 *v203; // x8
  __int64 v204; // x15
  __int128 v205; // q0
  __int128 v206; // q1
  __int64 v207; // t1
  void *v208; // x0
  _QWORD *v209; // x0
  _QWORD *v210; // x9
  __int64 v211; // x8
  void *v212; // x0
  _QWORD *v213; // x0
  unsigned __int64 StatusReg; // [xsp+0h] [xbp-80h]
  _QWORD v215[3]; // [xsp+8h] [xbp-78h] BYREF

  StatusReg = _ReadStatusReg(TPIDR_EL0);
  v215[2] = *(StatusReg + 40);
  LogicData::createReferences(a1);
  if ( !CSVRow::getRowOffset(*(a1 + 8)) )
  {
    Table = CSVRow::getTable(*(a1 + 8));
    LogicEffectData::resetStatics(Table);
  }
  *(a1 + 192) = LogicData::getBooleanValueAt(a1, LogicEffectData::sm_columnIndexFollowParent);
  *(a1 + 193) = LogicData::getBooleanValueAt(a1, LogicEffectData::sm_columnIndexFollowParentAngle);
  ValueAt = LogicData::getValueAt(a1, LogicEffectData::sm_columnIndexFollowBone);
  String::operator=(a1 + 200, ValueAt);
  *(a1 + 194) = LogicData::getBooleanValueAt(a1, LogicEffectData::sm_columnIndexLoop);
  *(a1 + 184) = LogicData::getIntegerValueAt(a1, LogicEffectData::sm_columnIndexShakeScreenOwn);
  *(a1 + 188) = LogicData::getIntegerValueAt(a1, LogicEffectData::sm_columnIndexShakeScreenOthers);
  *(a1 + 100) = 0;
  *(a1 + 116) = 0;
  *(a1 + 132) = 0;
  *(a1 + 148) = 0;
  *(a1 + 164) = 0;
  v4 = &unk_DEA000;
  ArraySizeAt = CSVRow::getArraySizeAt(*(a1 + 8), LogicEffectData::sm_columnIndexType);
  v6 = ArraySizeAt;
  if ( *(a1 + 96) < ArraySizeAt )
  {
    if ( ArraySizeAt >> 62 )
      v7 = -1;
    else
      v7 = 4LL * ArraySizeAt;
    v8 = ___Znam(v7);
    v9 = *(a1 + 100);
    v10 = *(a1 + 88);
    v11 = v8;
    v12 = (v9 - 1);
    if ( v9 < 1 )
      goto LABEL_16;
    v13 = v12 + 1;
    if ( (v12 + 1) >= 8 )
    {
      v16 = 4 * v12 + 4;
      if ( v8 >= v10 + v16 || (v17 = v8 + v16 > v10, v14 = *(a1 + 88), v15 = v8, !v17) )
      {
        v18 = 4 * (v13 & 0x1FFFFFFF8LL);
        v19 = (v8 + 16);
        v9 -= v13 & 0xFFFFFFF8;
        v14 = (v10 + v18);
        v15 = (v8 + v18);
        v20 = v10 + 1;
        v21 = v13 & 0x1FFFFFFF8LL;
        do
        {
          v22 = *(v20 - 1);
          v23 = *v20;
          v21 -= 8;
          v20 += 2;
          *(v19 - 1) = v22;
          *v19 = v23;
          v19 += 2;
        }
        while ( v21 );
        if ( v13 == (v13 & 0x1FFFFFFF8LL) )
          goto LABEL_16;
      }
    }
    else
    {
      v14 = *(a1 + 88);
      v15 = v8;
    }
    do
    {
      v24 = *v14++;
      --v9;
      *v15++ = v24;
    }
    while ( v9 > 0 );
LABEL_16:
    if ( v10 )
      ___ZdaPv(v10);
    *(a1 + 88) = v11;
    *(a1 + 96) = v6;
  }
  if ( *(a1 + 112) >= v6 )
    goto LABEL_35;
  if ( v6 >> 62 )
    v25 = -1;
  else
    v25 = 4LL * v6;
  v26 = ___Znam(v25);
  v27 = *(a1 + 116);
  v28 = *(a1 + 104);
  v29 = v26;
  v30 = (v27 - 1);
  if ( v27 >= 1 )
  {
    v31 = v30 + 1;
    if ( (v30 + 1) >= 8 )
    {
      v34 = 4 * v30 + 4;
      if ( v26 >= v28 + v34 || (v17 = v26 + v34 > v28, v32 = *(a1 + 104), v33 = v26, !v17) )
      {
        v35 = 4 * (v31 & 0x1FFFFFFF8LL);
        v36 = (v26 + 16);
        v27 -= v31 & 0xFFFFFFF8;
        v32 = (v28 + v35);
        v33 = (v26 + v35);
        v37 = v28 + 1;
        v38 = v31 & 0x1FFFFFFF8LL;
        do
        {
          v39 = *(v37 - 1);
          v40 = *v37;
          v38 -= 8;
          v37 += 2;
          *(v36 - 1) = v39;
          *v36 = v40;
          v36 += 2;
        }
        while ( v38 );
        if ( v31 == (v31 & 0x1FFFFFFF8LL) )
          goto LABEL_32;
      }
    }
    else
    {
      v32 = *(a1 + 104);
      v33 = v26;
    }
    do
    {
      v41 = *v32++;
      --v27;
      *v33++ = v41;
    }
    while ( v27 > 0 );
  }
LABEL_32:
  if ( v28 )
    ___ZdaPv(v28);
  *(a1 + 104) = v29;
  *(a1 + 112) = v6;
LABEL_35:
  if ( *(a1 + 128) >= v6 )
    goto LABEL_51;
  if ( v6 >> 62 )
    v42 = -1;
  else
    v42 = 4LL * v6;
  v43 = ___Znam(v42);
  v44 = *(a1 + 132);
  v45 = *(a1 + 120);
  v46 = v43;
  v47 = (v44 - 1);
  if ( v44 >= 1 )
  {
    v48 = v47 + 1;
    if ( (v47 + 1) >= 8 )
    {
      v51 = 4 * v47 + 4;
      if ( v43 >= v45 + v51 || (v17 = v43 + v51 > v45, v49 = *(a1 + 120), v50 = v43, !v17) )
      {
        v52 = 4 * (v48 & 0x1FFFFFFF8LL);
        v53 = (v43 + 16);
        v44 -= v48 & 0xFFFFFFF8;
        v49 = (v45 + v52);
        v50 = (v43 + v52);
        v54 = v45 + 1;
        v55 = v48 & 0x1FFFFFFF8LL;
        do
        {
          v56 = *(v54 - 1);
          v57 = *v54;
          v55 -= 8;
          v54 += 2;
          *(v53 - 1) = v56;
          *v53 = v57;
          v53 += 2;
        }
        while ( v55 );
        if ( v48 == (v48 & 0x1FFFFFFF8LL) )
          goto LABEL_48;
      }
    }
    else
    {
      v49 = *(a1 + 120);
      v50 = v43;
    }
    do
    {
      v58 = *v49++;
      --v44;
      *v50++ = v58;
    }
    while ( v44 > 0 );
  }
LABEL_48:
  if ( v45 )
    ___ZdaPv(v45);
  *(a1 + 120) = v46;
  *(a1 + 128) = v6;
LABEL_51:
  if ( *(a1 + 144) >= v6 )
    goto LABEL_68;
  if ( v6 >> 61 )
    v59 = -1;
  else
    v59 = 8LL * v6;
  v60 = ___Znam(v59);
  v61 = *(a1 + 148);
  v62 = *(a1 + 136);
  v63 = v60;
  v64 = (v61 - 1);
  if ( v61 >= 1 )
  {
    v65 = v64 + 1;
    if ( (v64 + 1) >= 4 )
    {
      v67 = 8 * v64 + 8;
      if ( v60 >= v62 + v67 || (v17 = v60 + v67 > v62, v66 = v60, !v17) )
      {
        v68 = v65 & 0x1FFFFFFFCLL;
        v69 = (v60 + 16);
        v61 -= v65 & 0xFFFFFFFC;
        v70 = &v62[v68];
        v66 = (v60 + v68 * 8);
        v71 = (v62 + 2);
        v72 = v65 & 0x1FFFFFFFCLL;
        do
        {
          v73 = *(v71 - 1);
          v74 = *v71;
          v72 -= 4;
          v71 += 2;
          *(v69 - 1) = v73;
          *v69 = v74;
          v69 += 2;
        }
        while ( v72 );
        v62 = v70;
        if ( v65 == (v65 & 0x1FFFFFFFCLL) )
          goto LABEL_64;
      }
    }
    else
    {
      v66 = v60;
    }
    do
    {
      v75 = *v62++;
      --v61;
      *v66++ = v75;
    }
    while ( v61 > 0 );
LABEL_64:
    v62 = *(a1 + 136);
  }
  if ( v62 )
    ___ZdaPv(v62);
  *(a1 + 136) = v63;
  *(a1 + 144) = v6;
LABEL_68:
  if ( *(a1 + 160) >= v6 )
    goto LABEL_85;
  if ( v6 >> 61 )
    v76 = -1;
  else
    v76 = 8LL * v6;
  v77 = ___Znam(v76);
  v78 = *(a1 + 164);
  v79 = *(a1 + 152);
  v80 = v77;
  v81 = (v78 - 1);
  if ( v78 >= 1 )
  {
    v82 = v81 + 1;
    if ( (v81 + 1) >= 4 )
    {
      v84 = 8 * v81 + 8;
      if ( v77 >= v79 + v84 || (v17 = v77 + v84 > v79, v83 = v77, !v17) )
      {
        v85 = v82 & 0x1FFFFFFFCLL;
        v86 = (v77 + 16);
        v78 -= v82 & 0xFFFFFFFC;
        v87 = &v79[v85];
        v83 = (v77 + v85 * 8);
        v88 = (v79 + 2);
        v89 = v82 & 0x1FFFFFFFCLL;
        do
        {
          v90 = *(v88 - 1);
          v91 = *v88;
          v89 -= 4;
          v88 += 2;
          *(v86 - 1) = v90;
          *v86 = v91;
          v86 += 2;
        }
        while ( v89 );
        v79 = v87;
        if ( v82 == (v82 & 0x1FFFFFFFCLL) )
          goto LABEL_81;
      }
    }
    else
    {
      v83 = v77;
    }
    do
    {
      v92 = *v79++;
      --v78;
      *v83++ = v92;
    }
    while ( v78 > 0 );
LABEL_81:
    v79 = *(a1 + 152);
  }
  if ( v79 )
    ___ZdaPv(v79);
  *(a1 + 152) = v80;
  *(a1 + 160) = v6;
LABEL_85:
  if ( v6 >= 1 )
  {
    v93 = 0;
    v94 = &unk_DC1000;
    do
    {
      v96 = LogicData::getValueAt(a1, v94[529], v93);
      v97 = LogicEffectData::parseLayer(v96, a1);
      v98 = *(a1 + 100);
      v99 = v97;
      if ( v98 != *(a1 + 96) )
        goto LABEL_109;
      v100 = 2 * v98 ? 2 * v98 : 5;
      if ( v98 >= v100 )
        goto LABEL_109;
      if ( v100 >> 62 )
        v101 = -1;
      else
        v101 = 4LL * v100;
      v102 = ___Znam(v101);
      v103 = *(a1 + 88);
      v104 = (v98 - 1);
      v105 = v102;
      if ( v98 >= 1 )
      {
        v106 = v104 + 1;
        if ( (v104 + 1) >= 8 )
        {
          v109 = 4 * v104;
          if ( v102 >= v103 + v109 + 4 || (v17 = v102 + v109 + 4 > v103, v107 = *(a1 + 88), v108 = v102, !v17) )
          {
            v110 = 4 * (v106 & 0x1FFFFFFF8LL);
            v111 = (v102 + 16);
            v98 -= v106 & 0xFFFFFFF8;
            v107 = (v103 + v110);
            v108 = (v102 + v110);
            v112 = v103 + 1;
            v113 = v106 & 0x1FFFFFFF8LL;
            do
            {
              v114 = *(v112 - 1);
              v115 = *v112;
              v113 -= 8;
              v112 += 2;
              *(v111 - 1) = v114;
              *v111 = v115;
              v111 += 2;
            }
            while ( v113 );
            if ( v106 == (v106 & 0x1FFFFFFF8LL) )
              goto LABEL_106;
          }
        }
        else
        {
          v107 = *(a1 + 88);
          v108 = v102;
        }
        do
        {
          v116 = *v107++;
          --v98;
          *v108++ = v116;
        }
        while ( v98 > 0 );
      }
LABEL_106:
      if ( v103 )
        ___ZdaPv(v103);
      v98 = *(a1 + 100);
      *(a1 + 88) = v105;
      *(a1 + 96) = v100;
LABEL_109:
      v117 = *(a1 + 88);
      *(a1 + 100) = v98 + 1;
      *(v117 + 4LL * v98) = v99;
      v118 = LogicData::getValueAt(a1, v4[826], v93);
      if ( String::equalsIgnoreCase(v118, "Filter") )
      {
        v119 = 0;
        EffectByName = 0;
      }
      else if ( String::equalsIgnoreCase(v118, "SWF") )
      {
        EffectByName = 0;
        v119 = 1;
      }
      else if ( String::equalsIgnoreCase(v118, "ParticleEmitter") )
      {
        EffectByName = 0;
        v119 = 2;
      }
      else
      {
        if ( String::equalsIgnoreCase(v118, "Effect") )
        {
          v121 = LogicData::getValueAt(a1, LogicEffectData::sm_columnIndexEffect, v93);
          EffectByName = LogicDataTables::getEffectByName(v121, a1);
        }
        else
        {
          EffectByName = 0;
        }
        v119 = 3;
      }
      v122 = *(a1 + 116);
      if ( v122 == *(a1 + 112) )
      {
        v123 = v6;
        v124 = v94;
        v125 = v4;
        if ( 2 * v122 )
          v126 = 2 * v122;
        else
          v126 = 5;
        if ( v122 < v126 )
        {
          if ( v126 >> 62 )
            v127 = -1;
          else
            v127 = 4LL * v126;
          v128 = ___Znam(v127);
          v129 = *(a1 + 104);
          v130 = (v122 - 1);
          v131 = v128;
          if ( v122 >= 1 )
          {
            v132 = v130 + 1;
            if ( (v130 + 1) < 8 )
            {
              v133 = *(a1 + 104);
              v134 = v128;
              goto LABEL_135;
            }
            v135 = 4 * v130;
            if ( v128 < v129 + v135 + 4 )
            {
              v17 = v128 + v135 + 4 > v129;
              v133 = *(a1 + 104);
              v134 = v128;
              if ( v17 )
                goto LABEL_211;
            }
            v136 = 4 * (v132 & 0x1FFFFFFF8LL);
            v137 = (v128 + 16);
            v122 -= v132 & 0xFFFFFFF8;
            v133 = (v129 + v136);
            v134 = (v128 + v136);
            v138 = v129 + 1;
            v139 = v132 & 0x1FFFFFFF8LL;
            do
            {
              v140 = *(v138 - 1);
              v141 = *v138;
              v139 -= 8;
              v138 += 2;
              *(v137 - 1) = v140;
              *v137 = v141;
              v137 += 2;
            }
            while ( v139 );
            if ( v132 != (v132 & 0x1FFFFFFF8LL) )
            {
LABEL_211:
              do
              {
LABEL_135:
                v142 = *v133++;
                --v122;
                *v134++ = v142;
              }
              while ( v122 > 0 );
            }
          }
          if ( v129 )
            ___ZdaPv(v129);
          v122 = *(a1 + 116);
          *(a1 + 104) = v131;
          *(a1 + 112) = v126;
        }
        v4 = v125;
        v94 = v124;
        v6 = v123;
      }
      v143 = *(a1 + 104);
      *(a1 + 116) = v122 + 1;
      *(v143 + 4LL * v122) = v119;
      IntegerValueAt = LogicData::getIntegerValueAt(a1, LogicEffectData::sm_columnIndexScale, v93);
      v145 = *(a1 + 132);
      if ( IntegerValueAt )
        v146 = IntegerValueAt;
      else
        v146 = 100;
      v147 = v146 * 0.01;
      if ( v145 == *(a1 + 128) )
      {
        v148 = 2 * v145 ? 2 * v145 : 5;
        if ( v145 < v148 )
        {
          if ( v148 >> 62 )
            v149 = -1;
          else
            v149 = 4LL * v148;
          v150 = ___Znam(v149);
          v151 = *(a1 + 120);
          v152 = (v145 - 1);
          v153 = v150;
          if ( v145 >= 1 )
          {
            v154 = v152 + 1;
            v155 = v145;
            v156 = *(a1 + 120);
            v157 = v150;
            if ( (v152 + 1) < 8 )
              goto LABEL_212;
            if ( v150 < v151 + 4 * v152 + 4 )
            {
              v155 = v145;
              v156 = *(a1 + 120);
              v157 = v150;
              if ( v150 + 4 * v152 + 4 > v151 )
                goto LABEL_212;
            }
            v158 = 4 * (v154 & 0x1FFFFFFF8LL);
            v159 = (v150 + 16);
            v155 = v145 - (v154 & 0xFFFFFFF8);
            v156 = (v151 + v158);
            v157 = (v150 + v158);
            v160 = v151 + 1;
            v161 = v154 & 0x1FFFFFFF8LL;
            do
            {
              v162 = *(v160 - 1);
              v163 = *v160;
              v161 -= 8;
              v160 += 2;
              *(v159 - 1) = v162;
              *v159 = v163;
              v159 += 2;
            }
            while ( v161 );
            if ( v154 != (v154 & 0x1FFFFFFF8LL) )
            {
LABEL_212:
              do
              {
                v164 = *v156++;
                --v155;
                *v157++ = v164;
              }
              while ( v155 > 0 );
            }
          }
          if ( v151 )
          {
            ___ZdaPv(v151);
            v145 = *(a1 + 132);
          }
          *(a1 + 120) = v153;
          *(a1 + 128) = v148;
        }
      }
      v165 = *(a1 + 120);
      *(a1 + 132) = v145 + 1;
      *(v165 + 4LL * v145) = v147;
      v166 = *(a1 + 164);
      if ( v166 == *(a1 + 160) )
      {
        v167 = 2 * v166 ? 2 * v166 : 5;
        if ( v166 < v167 )
        {
          if ( v167 >> 61 )
            v168 = -1;
          else
            v168 = 8LL * v167;
          v169 = ___Znam(v168);
          v170 = *(a1 + 152);
          v171 = (v166 - 1);
          v172 = v169;
          if ( v166 >= 1 )
          {
            v173 = v171 + 1;
            if ( (v171 + 1) < 4 )
            {
              v174 = v166;
              v175 = v169;
              goto LABEL_178;
            }
            v176 = v171;
            if ( v169 < &v170[v176 + 1] )
            {
              v17 = v169 + v176 * 8 + 8 > v170;
              v174 = v166;
              v175 = v169;
              if ( v17 )
                goto LABEL_213;
            }
            v177 = v173 & 0x1FFFFFFFCLL;
            v178 = (v169 + 16);
            v174 = v166 - (v173 & 0xFFFFFFFC);
            v179 = &v170[v177];
            v175 = (v169 + v177 * 8);
            v180 = (v170 + 2);
            v181 = v173 & 0x1FFFFFFFCLL;
            do
            {
              v182 = *(v180 - 1);
              v183 = *v180;
              v181 -= 4;
              v180 += 2;
              *(v178 - 1) = v182;
              *v178 = v183;
              v178 += 2;
            }
            while ( v181 );
            v170 = v179;
            if ( v173 != (v173 & 0x1FFFFFFFCLL) )
            {
LABEL_213:
              do
              {
LABEL_178:
                v184 = *v170++;
                --v174;
                *v175++ = v184;
              }
              while ( v174 > 0 );
            }
            v170 = *(a1 + 152);
          }
          if ( v170 )
          {
            ___ZdaPv(v170);
            v166 = *(a1 + 164);
          }
          *(a1 + 152) = v172;
          *(a1 + 160) = v167;
        }
      }
      v185 = *(a1 + 152);
      *(a1 + 164) = v166 + 1;
      *(v185 + 8LL * v166) = EffectByName;
      v186 = LogicData::getValueAt(a1, LogicEffectData::sm_columnIndexSound, v93);
      SoundByName = LogicDataTables::getSoundByName(v186, a1);
      v188 = *(a1 + 148);
      v189 = SoundByName;
      if ( v188 == *(a1 + 144) )
      {
        v190 = 2 * v188 ? 2 * v188 : 5;
        if ( v188 < v190 )
        {
          if ( v190 >> 61 )
            v191 = -1;
          else
            v191 = 8LL * v190;
          v192 = ___Znam(v191);
          v193 = *(a1 + 136);
          v194 = (v188 - 1);
          v195 = v192;
          if ( v188 >= 1 )
          {
            v196 = v194 + 1;
            if ( (v194 + 1) < 4 )
            {
              v197 = v188;
              v198 = v192;
              goto LABEL_199;
            }
            v199 = v194;
            if ( v192 < &v193[v199 + 1] )
            {
              v17 = v192 + v199 * 8 + 8 > v193;
              v197 = v188;
              v198 = v192;
              if ( v17 )
                goto LABEL_214;
            }
            v200 = v196 & 0x1FFFFFFFCLL;
            v201 = (v192 + 16);
            v197 = v188 - (v196 & 0xFFFFFFFC);
            v202 = &v193[v200];
            v198 = (v192 + v200 * 8);
            v203 = (v193 + 2);
            v204 = v196 & 0x1FFFFFFFCLL;
            do
            {
              v205 = *(v203 - 1);
              v206 = *v203;
              v204 -= 4;
              v203 += 2;
              *(v201 - 1) = v205;
              *v201 = v206;
              v201 += 2;
            }
            while ( v204 );
            v193 = v202;
            if ( v196 != (v196 & 0x1FFFFFFFCLL) )
            {
LABEL_214:
              do
              {
LABEL_199:
                v207 = *v193++;
                --v197;
                *v198++ = v207;
              }
              while ( v197 > 0 );
            }
            v193 = *(a1 + 136);
          }
          if ( v193 )
          {
            ___ZdaPv(v193);
            v188 = *(a1 + 148);
          }
          *(a1 + 136) = v195;
          *(a1 + 144) = v190;
        }
      }
      v95 = *(a1 + 136);
      ++v93;
      *(a1 + 148) = v188 + 1;
      *(v95 + 8LL * v188) = v189;
    }
    while ( v93 != v6 );
  }
  v208 = CSVRow::getValueAt(*(a1 + 8), LogicEffectData::sm_columnIndexEnemyVersion);
  v209 = LogicDataTables::getEffectByName(v208, a1);
  if ( v209 )
    v210 = v209;
  else
    v210 = a1;
  v211 = *(a1 + 8);
  *(a1 + 168) = v210;
  v212 = CSVRow::getValueAt(v211, LogicEffectData::sm_columnIndexChinaReplacement);
  v213 = LogicDataTables::getEffectByName(v212, a1);
  *(a1 + 176) = v213;
  if ( v213 )
  {
    LogicData::getName(a1);
    String::format(v215, "Found %s", StatusReg);
    String::~String(v215);
  }
  else
  {
    *(a1 + 176) = a1;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// D98A76: using guessed type unsigned __int16 index1[5216];
// D9BC78: using guessed type int LogicEffectData::sm_columnIndexFollowParentAngle;
// DC4854: using guessed type int LogicEffectData::sm_columnIndexFollowParent;
// DDD338: using guessed type int LogicEffectData::sm_columnIndexEffect;
// DEACE8: using guessed type int LogicEffectData::sm_columnIndexType;
// DFD758: using guessed type int LogicEffectData::sm_columnIndexScale;
// DFF86C: using guessed type int LogicEffectData::sm_columnIndexChinaReplacement;
// E0196E: using guessed type unsigned __int16 decomp_index2[7648];
// E05828: using guessed type int LogicEffectData::sm_columnIndexLoop;
// E05E04: using guessed type _DWORD comp_data[1464];
// E07CB4: using guessed type int LogicEffectData::sm_columnIndexShakeScreenOwn;
// E1DC78: using guessed type int LogicEffectData::sm_columnIndexShakeScreenOthers;
// E22140: using guessed type int LogicEffectData::sm_columnIndexFollowBone;
// E22298: using guessed type int LogicEffectData::sm_columnIndexSound;
// 1082880: using guessed type int LogicEffectData::sm_columnIndexEnemyVersion;

//----- (000000000061B3A4) ----------------------------------------------------
__int64 __fastcall LogicEffectData::getEffect(__int64 a1, int a2)
{
  return *(*(a1 + 152) + 8LL * a2);
}

//----- (0000000000622A6C) ----------------------------------------------------
void __fastcall LogicEffectData::resetStatics(__int64 a1)
{
  _BYTE v2[16]; // [xsp+8h] [xbp-1A8h] BYREF
  _BYTE v3[16]; // [xsp+18h] [xbp-198h] BYREF
  _BYTE v4[16]; // [xsp+28h] [xbp-188h] BYREF
  _BYTE v5[16]; // [xsp+38h] [xbp-178h] BYREF
  _BYTE v6[16]; // [xsp+48h] [xbp-168h] BYREF
  _BYTE v7[16]; // [xsp+58h] [xbp-158h] BYREF
  _BYTE v8[16]; // [xsp+68h] [xbp-148h] BYREF
  _BYTE v9[16]; // [xsp+78h] [xbp-138h] BYREF
  _BYTE v10[16]; // [xsp+88h] [xbp-128h] BYREF
  _BYTE v11[16]; // [xsp+98h] [xbp-118h] BYREF
  _BYTE v12[16]; // [xsp+A8h] [xbp-108h] BYREF
  _BYTE v13[16]; // [xsp+B8h] [xbp-F8h] BYREF
  _BYTE v14[16]; // [xsp+C8h] [xbp-E8h] BYREF
  _BYTE v15[16]; // [xsp+D8h] [xbp-D8h] BYREF
  _BYTE v16[16]; // [xsp+E8h] [xbp-C8h] BYREF
  _BYTE v17[16]; // [xsp+F8h] [xbp-B8h] BYREF
  _BYTE v18[16]; // [xsp+108h] [xbp-A8h] BYREF
  _BYTE v19[16]; // [xsp+118h] [xbp-98h] BYREF
  _BYTE v20[16]; // [xsp+128h] [xbp-88h] BYREF
  _BYTE v21[16]; // [xsp+138h] [xbp-78h] BYREF
  _BYTE v22[16]; // [xsp+148h] [xbp-68h] BYREF
  _BYTE v23[16]; // [xsp+158h] [xbp-58h] BYREF
  _BYTE v24[16]; // [xsp+168h] [xbp-48h] BYREF
  _BYTE v25[16]; // [xsp+178h] [xbp-38h] BYREF
  __int64 v26; // [xsp+188h] [xbp-28h]

  v26 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v25, "FlashWidth");
  LogicEffectData::sm_columnIndexFlashWidth = CSVTable::getColumnIndexByName(a1, v25);
  String::~String(v25);
  if ( CSVTable::getColumnType(a1, LogicEffectData::sm_columnIndexFlashWidth) != 1 )
    Debugger::error(&str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10804);
  String::String(v24, "EffectZ");
  LogicEffectData::sm_columnIndexZ = CSVTable::getColumnIndexByName(a1, v24);
  String::~String(v24);
  if ( CSVTable::getColumnType(a1, LogicEffectData::sm_columnIndexZ) != 1 )
    Debugger::error(&str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10804);
  String::String(v23, "FileName");
  LogicEffectData::sm_columnIndexFileName = CSVTable::getColumnIndexByName(a1, v23);
  String::~String(v23);
  if ( CSVTable::getColumnType(a1, LogicEffectData::sm_columnIndexFileName) )
    Debugger::error(&str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10804);
  String::String(v22, "ExportName");
  LogicEffectData::sm_columnIndexExportName = CSVTable::getColumnIndexByName(a1, v22);
  String::~String(v22);
  if ( CSVTable::getColumnType(a1, LogicEffectData::sm_columnIndexExportName) )
    Debugger::error(&str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10804);
  String::String(v21, "Loop");
  LogicEffectData::sm_columnIndexLoop = CSVTable::getColumnIndexByName(a1, v21);
  String::~String(v21);
  if ( CSVTable::getColumnType(a1, LogicEffectData::sm_columnIndexLoop) != 2 )
    Debugger::error(&str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10804);
  String::String(v20, "Layer");
  LogicEffectData::sm_columnIndexLayer = CSVTable::getColumnIndexByName(a1, v20);
  String::~String(v20);
  if ( CSVTable::getColumnType(a1, LogicEffectData::sm_columnIndexLayer) )
    Debugger::error(&str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10804);
  String::String(v19, "GroundBasis");
  LogicEffectData::sm_columnIndexGroundBasis = CSVTable::getColumnIndexByName(a1, v19);
  String::~String(v19);
  if ( CSVTable::getColumnType(a1, LogicEffectData::sm_columnIndexGroundBasis) != 2 )
    Debugger::error(&str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10804);
  String::String(v18, "Sound");
  LogicEffectData::sm_columnIndexSound = CSVTable::getColumnIndexByName(a1, v18);
  String::~String(v18);
  if ( CSVTable::getColumnType(a1, LogicEffectData::sm_columnIndexSound) )
    Debugger::error(&str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10804);
  String::String(v17, "FollowParent");
  LogicEffectData::sm_columnIndexFollowParent = CSVTable::getColumnIndexByName(a1, v17);
  String::~String(v17);
  if ( CSVTable::getColumnType(a1, LogicEffectData::sm_columnIndexFollowParent) != 2 )
    Debugger::error(&str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10804);
  String::String(v16, "FollowParentAngle");
  LogicEffectData::sm_columnIndexFollowParentAngle = CSVTable::getColumnIndexByName(a1, v16);
  String::~String(v16);
  if ( CSVTable::getColumnType(a1, LogicEffectData::sm_columnIndexFollowParentAngle) != 2 )
    Debugger::error(&str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10804);
  String::String(v15, "FollowBone");
  LogicEffectData::sm_columnIndexFollowBone = CSVTable::getColumnIndexByName(a1, v15);
  String::~String(v15);
  if ( CSVTable::getColumnType(a1, LogicEffectData::sm_columnIndexFollowBone) )
    Debugger::error(&str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10804);
  String::String(v14, "Scale");
  LogicEffectData::sm_columnIndexScale = CSVTable::getColumnIndexByName(a1, v14);
  String::~String(v14);
  if ( CSVTable::getColumnType(a1, LogicEffectData::sm_columnIndexScale) != 1 )
    Debugger::error(&str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10804);
  String::String(v13, "Time");
  LogicEffectData::sm_columnIndexTime = CSVTable::getColumnIndexByName(a1, v13);
  String::~String(v13);
  if ( CSVTable::getColumnType(a1, LogicEffectData::sm_columnIndexTime) != 1 )
    Debugger::error(&str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10804);
  String::String(v12, "OwnScreenShake");
  LogicEffectData::sm_columnIndexShakeScreenOwn = CSVTable::getColumnIndexByName(a1, v12);
  String::~String(v12);
  if ( CSVTable::getColumnType(a1, LogicEffectData::sm_columnIndexShakeScreenOwn) != 1 )
    Debugger::error(&str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10804);
  String::String(v11, "OthersScreenShake");
  LogicEffectData::sm_columnIndexShakeScreenOthers = CSVTable::getColumnIndexByName(a1, v11);
  String::~String(v11);
  if ( CSVTable::getColumnType(a1, LogicEffectData::sm_columnIndexShakeScreenOthers) != 1 )
    Debugger::error(&str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10804);
  String::String(v10, "Type");
  LogicEffectData::sm_columnIndexType = CSVTable::getColumnIndexByName(a1, v10);
  String::~String(v10);
  if ( CSVTable::getColumnType(a1, LogicEffectData::sm_columnIndexType) )
    Debugger::error(&str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10804);
  String::String(v9, "ParticleEmitterName");
  LogicEffectData::sm_columnIndexParticleEmitterName = CSVTable::getColumnIndexByName(a1, v9);
  String::~String(v9);
  if ( CSVTable::getColumnType(a1, LogicEffectData::sm_columnIndexParticleEmitterName) )
    Debugger::error(&str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10804);
  String::String(v8, "FlashColor");
  LogicEffectData::sm_columnIndexFlashColor = CSVTable::getColumnIndexByName(a1, v8);
  String::~String(v8);
  if ( CSVTable::getColumnType(a1, LogicEffectData::sm_columnIndexFlashColor) != 1 )
    Debugger::error(&str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10804);
  String::String(v7, "FlashDuration");
  LogicEffectData::sm_columnIndexFlashDuration = CSVTable::getColumnIndexByName(a1, v7);
  String::~String(v7);
  if ( CSVTable::getColumnType(a1, LogicEffectData::sm_columnIndexFlashDuration) != 1 )
    Debugger::error(&str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10804);
  String::String(v6, "TextInstanceName");
  LogicEffectData::sm_columnIndexTextInstanceName = CSVTable::getColumnIndexByName(a1, v6);
  String::~String(v6);
  if ( CSVTable::getColumnType(a1, LogicEffectData::sm_columnIndexTextInstanceName) )
    Debugger::error(&str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10804);
  String::String(v5, "TextParentInstanceName");
  LogicEffectData::sm_columnIndexTextParentInstanceName = CSVTable::getColumnIndexByName(a1, v5);
  String::~String(v5);
  if ( CSVTable::getColumnType(a1, LogicEffectData::sm_columnIndexTextParentInstanceName) )
    Debugger::error(&str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10804);
  String::String(v4, "Effect");
  LogicEffectData::sm_columnIndexEffect = CSVTable::getColumnIndexByName(a1, v4);
  String::~String(v4);
  if ( CSVTable::getColumnType(a1, LogicEffectData::sm_columnIndexEffect) )
    Debugger::error(&str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10804);
  String::String(v3, "EnemyVersion");
  LogicEffectData::sm_columnIndexEnemyVersion = CSVTable::getColumnIndexByName(a1, v3);
  String::~String(v3);
  if ( CSVTable::getColumnType(a1, LogicEffectData::sm_columnIndexEnemyVersion) )
    Debugger::error(&str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10804);
  String::String(v2, "ChinaReplacement");
  LogicEffectData::sm_columnIndexChinaReplacement = CSVTable::getColumnIndexByName(a1, v2);
  String::~String(v2);
  if ( CSVTable::getColumnType(a1, LogicEffectData::sm_columnIndexChinaReplacement) )
    Debugger::error(&str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10804);
}
// D98A76: using guessed type unsigned __int16 index1[5216];
// D9BC78: using guessed type int LogicEffectData::sm_columnIndexFollowParentAngle;
// DB20D8: using guessed type int LogicEffectData::sm_columnIndexFlashColor;
// DC1844: using guessed type int LogicEffectData::sm_columnIndexLayer;
// DC28E8: using guessed type int LogicEffectData::sm_columnIndexGroundBasis;
// DC3DD8: using guessed type int LogicEffectData::sm_columnIndexTextInstanceName;
// DC4854: using guessed type int LogicEffectData::sm_columnIndexFollowParent;
// DDD338: using guessed type int LogicEffectData::sm_columnIndexEffect;
// DEACE8: using guessed type int LogicEffectData::sm_columnIndexType;
// DF157C: using guessed type int LogicEffectData::sm_columnIndexParticleEmitterName;
// DF566C: using guessed type int LogicEffectData::sm_columnIndexExportName;
// DFD758: using guessed type int LogicEffectData::sm_columnIndexScale;
// DFF86C: using guessed type int LogicEffectData::sm_columnIndexChinaReplacement;
// DFFFD8: using guessed type __int16 aKatakanaUff9eU[26];
// E004CC: using guessed type int LogicEffectData::sm_columnIndexTextParentInstanceName;
// E0196E: using guessed type unsigned __int16 decomp_index2[7648];
// E05828: using guessed type int LogicEffectData::sm_columnIndexLoop;
// E05E04: using guessed type _DWORD comp_data[1464];
// E07CB4: using guessed type int LogicEffectData::sm_columnIndexShakeScreenOwn;
// E0F1CC: using guessed type int LogicEffectData::sm_columnIndexTime;
// E1D170: using guessed type int LogicEffectData::sm_columnIndexFlashDuration;
// E1DC78: using guessed type int LogicEffectData::sm_columnIndexShakeScreenOthers;
// E22140: using guessed type int LogicEffectData::sm_columnIndexFollowBone;
// E22298: using guessed type int LogicEffectData::sm_columnIndexSound;
// 10585D0: using guessed type int LogicEffectData::sm_columnIndexZ;
// 1068E0C: using guessed type _BYTE lzham::CLZDecompBase::m_lzx_position_base[512];
// 1069FC8: using guessed type int LogicEffectData::sm_columnIndexFlashWidth;
// 1082880: using guessed type int LogicEffectData::sm_columnIndexEnemyVersion;
// 1087AEC: using guessed type int LogicEffectData::sm_columnIndexFileName;

//----- (0000000000653670) ----------------------------------------------------
__int64 __fastcall LogicEffectData::getSound(__int64 a1, int a2)
{
  return *(*(a1 + 136) + 8LL * a2);
}

//----- (000000000068D7D4) ----------------------------------------------------
void *__fastcall LogicEffectData::getTextInstanceName(__int64 a1, int a2)
{
  return LogicData::getValueAt(a1, LogicEffectData::sm_columnIndexTextInstanceName, a2);
}
// DC3DD8: using guessed type int LogicEffectData::sm_columnIndexTextInstanceName;

//----- (0000000000713C68) ----------------------------------------------------
__int64 __fastcall LogicEffectData::getFlashWidth(__int64 a1, int a2)
{
  return LogicData::getIntegerValueAt(a1, LogicEffectData::sm_columnIndexFlashWidth, a2);
}
// 1068E0C: using guessed type _BYTE lzham::CLZDecompBase::m_lzx_position_base[512];
// 1069FC8: using guessed type int LogicEffectData::sm_columnIndexFlashWidth;

//----- (00000000007B4428) ----------------------------------------------------
__int64 __fastcall LogicEffectData::getRenderableTime(__int64 a1, int a2)
{
  return LogicData::getIntegerValueAt(a1, LogicEffectData::sm_columnIndexTime, a2);
}
// E0F1CC: using guessed type int LogicEffectData::sm_columnIndexTime;

//----- (00000000007B7500) ----------------------------------------------------
void *__fastcall LogicEffectData::getFileName(__int64 a1, int a2)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicEffectData::sm_columnIndexFileName, a2);
}
// 1087AEC: using guessed type int LogicEffectData::sm_columnIndexFileName;

//----- (00000000007C35C0) ----------------------------------------------------
void *__fastcall LogicEffectData::getRenderableTypeName(__int64 a1, int a2)
{
  return LogicData::getValueAt(a1, LogicEffectData::sm_columnIndexType, a2);
}
// DEACE8: using guessed type int LogicEffectData::sm_columnIndexType;

//----- (00000000007FF960) ----------------------------------------------------
__int64 __fastcall LogicEffectData::getEnemyVersion(__int64 a1)
{
  return *(a1 + 168);
}

//----- (0000000000864144) ----------------------------------------------------
// Alternative name is '_ZN15LogicEffectDataC1EP6CSVRowP14LogicDataTable'
__int64 __fastcall LogicEffectData::LogicEffectData(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // x0

  LogicData::LogicData(a1, a2, a3);
  *a1 = off_D26190;
  *(a1 + 88) = 0u;
  *(a1 + 104) = 0u;
  *(a1 + 120) = 0u;
  *(a1 + 136) = 0u;
  *(a1 + 152) = 0u;
  String::String((a1 + 200));
  *(a1 + 192) = 0;
  *(a1 + 184) = 0;
  result = String::operator=(a1 + 200, &str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10804);
  *(a1 + 194) = 0;
  *(a1 + 100) = 0;
  *(a1 + 116) = 0;
  *(a1 + 148) = 0;
  *(a1 + 172) = 0;
  *(a1 + 164) = 0;
  *(a1 + 180) = 0;
  return result;
}
// D26190: using guessed type void (__fastcall *off_D26190[2])(LogicEffectData *__hidden this);

//----- (000000000087E1AC) ----------------------------------------------------
__int64 __fastcall LogicEffectData::isFollowParent(__int64 a1)
{
  return *(a1 + 192);
}

//----- (00000000008A80A4) ----------------------------------------------------
__int64 __fastcall LogicEffectData::getRenderableCount(__int64 a1)
{
  return *(a1 + 100);
}

//----- (000000000093C8DC) ----------------------------------------------------
__int64 __fastcall LogicEffectData::getFollowBone(__int64 a1)
{
  return a1 + 200;
}

//----- (00000000009F316C) ----------------------------------------------------
void __fastcall LogicEffectData::~LogicEffectData(_QWORD *a1)
{
  void *v2; // x0
  void *v3; // x0
  void *v4; // x0
  void *v5; // x0
  void *v6; // x0

  *a1 = off_D26190;
  String::~String((a1 + 25));
  v2 = a1[19];
  if ( v2 )
    ___ZdaPv(v2);
  a1[19] = 0;
  a1[20] = 0;
  v3 = a1[17];
  if ( v3 )
    ___ZdaPv(v3);
  a1[17] = 0;
  a1[18] = 0;
  v4 = a1[15];
  if ( v4 )
    ___ZdaPv(v4);
  a1[15] = 0;
  a1[16] = 0;
  v5 = a1[13];
  if ( v5 )
    ___ZdaPv(v5);
  a1[13] = 0;
  a1[14] = 0;
  v6 = a1[11];
  if ( v6 )
    ___ZdaPv(v6);
  a1[11] = 0;
  a1[12] = 0;
  *a1 = off_D3EBF0;
  String::~String((a1 + 8));
  String::~String((a1 + 6));
}
// D26190: using guessed type void (__fastcall *off_D26190[2])(LogicEffectData *__hidden this);
// D3EBF0: using guessed type void (__fastcall *off_D3EBF0[2])(LogicData *__hidden this);

//----- (0000000000A067C8) ----------------------------------------------------
void __fastcall LogicEffectData::~LogicEffectData(_QWORD *a1)
{
  LogicEffectData::~LogicEffectData(a1);
  ___ZdlPv(a1);
}

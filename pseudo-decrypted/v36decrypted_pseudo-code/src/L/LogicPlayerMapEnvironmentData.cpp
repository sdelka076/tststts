//
// Group: LogicPlayerMapEnvironmentData
// Total functions: 19
//

//----- (00000000001AD9D4) ----------------------------------------------------
__int64 __fastcall LogicPlayerMapEnvironmentData::getLocationThemeForVariation(__int64 a1, int a2)
{
  __int64 v2; // x8
  __int64 v5; // x21

  v2 = *(a1 + 96);
  if ( *(v2 + 12) < 1 )
    return 0;
  v5 = 0;
  while ( LogicGameModeVariationData::getVariation(*(*v2 + 8 * v5)) != a2 )
  {
    v2 = *(a1 + 96);
    if ( ++v5 >= *(v2 + 12) )
      return 0;
  }
  return *(**(a1 + 88) + 8 * v5);
}

//----- (00000000001B5894) ----------------------------------------------------
void *__fastcall LogicPlayerMapEnvironmentData::getMapTemplateForVariation(__int64 a1, int a2)
{
  __int64 v2; // x8
  __int64 v5; // x20

  v2 = *(a1 + 96);
  if ( *(v2 + 12) < 1 )
    return &LogicPlayerMapEnvironmentData::EMPTY_STRING;
  v5 = 0;
  while ( LogicGameModeVariationData::getVariation(*(*v2 + 8 * v5)) != a2 )
  {
    v2 = *(a1 + 96);
    if ( ++v5 >= *(v2 + 12) )
      return &LogicPlayerMapEnvironmentData::EMPTY_STRING;
  }
  return CSVRow::getValueAt(*(a1 + 8), LogicPlayerMapEnvironmentData::sm_columnIndexMapTemplates, v5);
}
// DFFFD8: using guessed type __int16 aKatakanaUff9eU[26];
// E0072C: using guessed type int LogicPlayerMapEnvironmentData::sm_columnIndexMapTemplates;

//----- (0000000000289FE8) ----------------------------------------------------
__int64 __fastcall LogicPlayerMapEnvironmentData::getLocationThemeData(__int64 a1, int a2)
{
  return *(**(a1 + 88) + 8LL * a2);
}

//----- (00000000002B7F48) ----------------------------------------------------
__int64 __fastcall LogicPlayerMapEnvironmentData::isGameModeVariationAvailable(int a1)
{
  __int64 Table; // x20
  unsigned int v3; // w21
  __int64 v4; // x0
  __int64 v5; // x8
  __int64 v6; // x22
  __int64 v7; // x23

  Table = LogicDataTables::getTable(54);
  if ( (*(*Table + 32LL))(Table) < 1 )
    return 0;
  v3 = 0;
  while ( 1 )
  {
    v4 = (*(*Table + 40LL))(Table, v3);
    if ( *(v4 + 104) )
    {
      v5 = *(v4 + 96);
      v6 = v4;
      if ( *(v5 + 12) >= 1 )
        break;
    }
LABEL_3:
    if ( ++v3 >= (*(*Table + 32LL))(Table) )
      return 0;
  }
  v7 = 0;
  while ( LogicGameModeVariationData::getVariation(*(*v5 + 8 * v7)) != a1 )
  {
    v5 = *(v6 + 96);
    if ( ++v7 >= *(v5 + 12) )
      goto LABEL_3;
  }
  return 1;
}

//----- (00000000002C9CDC) ----------------------------------------------------
void __fastcall LogicPlayerMapEnvironmentData::createReferences(__int64 a1)
{
  __int64 Table; // x0
  int ArraySizeAt; // w20
  _QWORD *v4; // x0
  __int64 v5; // x22
  _QWORD *v6; // x21
  _QWORD *v7; // x21
  int v8; // w21
  __int64 *v9; // x8
  void *ValueAt; // x0
  __int64 v11; // x27
  _QWORD *GameModeVariationByName; // x0
  int v13; // w28
  _QWORD *v14; // x22
  int v15; // w24
  __int64 v16; // x0
  unsigned __int64 v17; // x0
  __int64 *v18; // x8
  __int64 v19; // x9
  unsigned __int64 v20; // x23
  __int64 v21; // x11
  int v22; // w9
  _QWORD *v23; // x10
  __int64 v24; // x9
  bool v25; // cc
  __int64 v26; // x10
  _OWORD *v27; // x14
  __int64 *v28; // x13
  __int128 *v29; // x8
  __int64 v30; // x15
  __int128 v31; // q0
  __int128 v32; // q1
  __int64 v33; // t1
  __int64 *v34; // x8
  void *v35; // x0
  __int64 v36; // x27
  _QWORD *LocationThemeByName; // x0
  int v38; // w28
  _QWORD *v39; // x22
  int v40; // w24
  __int64 v41; // x0
  unsigned __int64 v42; // x0
  __int64 *v43; // x8
  __int64 v44; // x9
  unsigned __int64 v45; // x23
  __int64 v46; // x11
  int v47; // w9
  _QWORD *v48; // x10
  __int64 v49; // x9
  __int64 v50; // x10
  _OWORD *v51; // x14
  __int64 *v52; // x13
  __int128 *v53; // x8
  __int64 v54; // x15
  __int128 v55; // q0
  __int128 v56; // q1
  __int64 v57; // t1

  LogicData::createReferences(a1);
  if ( !CSVRow::getRowOffset(*(a1 + 8)) )
  {
    Table = CSVRow::getTable(*(a1 + 8));
    LogicPlayerMapEnvironmentData::resetStatics(Table);
  }
  *(a1 + 104) = !CSVRow::getBooleanValueAt(*(a1 + 8), LogicPlayerMapEnvironmentData::sm_columnIndexDisabled);
  ArraySizeAt = CSVRow::getArraySizeAt(*(a1 + 8), LogicPlayerMapEnvironmentData::sm_columnIndexGameModeVariations);
  if ( ArraySizeAt <= 0 )
    Debugger::error(&str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11281);
  if ( ArraySizeAt != CSVRow::getArraySizeAt(*(a1 + 8), LogicPlayerMapEnvironmentData::sm_columnIndexLocationThemes) )
    Debugger::error(&str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11281);
  if ( ArraySizeAt != CSVRow::getArraySizeAt(*(a1 + 8), LogicPlayerMapEnvironmentData::sm_columnIndexMapTemplates) )
    Debugger::error(&str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11281);
  v4 = ___Znwm(0x10u);
  if ( ArraySizeAt >> 61 )
    v5 = -1;
  else
    v5 = 8LL * ArraySizeAt;
  v6 = v4;
  *v4 = 0;
  v4[1] = 0;
  *(v4 + 2) = ArraySizeAt;
  *v4 = ___Znam(v5);
  *(a1 + 96) = v6;
  v7 = ___Znwm(0x10u);
  *v7 = 0;
  v7[1] = 0;
  *(v7 + 2) = ArraySizeAt;
  *v7 = ___Znam(v5);
  *(a1 + 88) = v7;
  if ( ArraySizeAt >= 1 )
  {
    v8 = 0;
    while ( 1 )
    {
      ValueAt = CSVRow::getValueAt(*(a1 + 8), LogicPlayerMapEnvironmentData::sm_columnIndexGameModeVariations, v8);
      v11 = *(a1 + 96);
      GameModeVariationByName = LogicDataTables::getGameModeVariationByName(ValueAt, a1);
      v13 = *(v11 + 12);
      v14 = GameModeVariationByName;
      if ( v13 != *(v11 + 8) )
        goto LABEL_37;
      v15 = 2 * v13 ? 2 * v13 : 5;
      if ( v13 >= v15 )
        goto LABEL_37;
      v16 = v15 >> 61 ? -1LL : 8LL * v15;
      v17 = ___Znam(v16);
      v18 = *v11;
      v19 = (v13 - 1);
      v20 = v17;
      if ( v13 >= 1 )
        break;
LABEL_34:
      if ( v18 )
      {
        ___ZdaPv(v18);
        v13 = *(v11 + 12);
      }
      *v11 = v20;
      *(v11 + 8) = v15;
LABEL_37:
      v34 = *v11;
      *(v11 + 12) = v13 + 1;
      v34[v13] = v14;
      v35 = CSVRow::getValueAt(*(a1 + 8), LogicPlayerMapEnvironmentData::sm_columnIndexLocationThemes, v8);
      v36 = *(a1 + 88);
      LocationThemeByName = LogicDataTables::getLocationThemeByName(v35, a1);
      v38 = *(v36 + 12);
      v39 = LocationThemeByName;
      if ( v38 != *(v36 + 8) )
        goto LABEL_15;
      v40 = 2 * v38 ? 2 * v38 : 5;
      if ( v38 >= v40 )
        goto LABEL_15;
      if ( v40 >> 61 )
        v41 = -1;
      else
        v41 = 8LL * v40;
      v42 = ___Znam(v41);
      v43 = *v36;
      v44 = (v38 - 1);
      v45 = v42;
      if ( v38 >= 1 )
      {
        v46 = v44 + 1;
        if ( (v44 + 1) < 4 )
        {
          v47 = v38;
          v48 = v42;
          goto LABEL_53;
        }
        v49 = v44;
        if ( v42 < &v43[v49 + 1] )
        {
          v25 = v42 + v49 * 8 + 8 > v43;
          v47 = v38;
          v48 = v42;
          if ( v25 )
            goto LABEL_59;
        }
        v50 = v46 & 0x1FFFFFFFCLL;
        v51 = (v42 + 16);
        v47 = v38 - (v46 & 0xFFFFFFFC);
        v52 = &v43[v50];
        v48 = (v42 + v50 * 8);
        v53 = (v43 + 2);
        v54 = v46 & 0x1FFFFFFFCLL;
        do
        {
          v55 = *(v53 - 1);
          v56 = *v53;
          v54 -= 4;
          v53 += 2;
          *(v51 - 1) = v55;
          *v51 = v56;
          v51 += 2;
        }
        while ( v54 );
        v43 = v52;
        if ( v46 != (v46 & 0x1FFFFFFFCLL) )
        {
LABEL_59:
          do
          {
LABEL_53:
            v57 = *v43++;
            --v47;
            *v48++ = v57;
          }
          while ( v47 > 0 );
        }
        v43 = *v36;
      }
      if ( v43 )
      {
        ___ZdaPv(v43);
        v38 = *(v36 + 12);
      }
      *v36 = v45;
      *(v36 + 8) = v40;
LABEL_15:
      v9 = *v36;
      ++v8;
      *(v36 + 12) = v38 + 1;
      v9[v38] = v39;
      if ( v8 == ArraySizeAt )
        return;
    }
    v21 = v19 + 1;
    if ( (v19 + 1) >= 4 )
    {
      v24 = v19;
      if ( v17 >= &v18[v24 + 1] || (v25 = v17 + v24 * 8 + 8 > v18, v22 = v13, v23 = v17, !v25) )
      {
        v26 = v21 & 0x1FFFFFFFCLL;
        v27 = (v17 + 16);
        v22 = v13 - (v21 & 0xFFFFFFFC);
        v28 = &v18[v26];
        v23 = (v17 + v26 * 8);
        v29 = (v18 + 2);
        v30 = v21 & 0x1FFFFFFFCLL;
        do
        {
          v31 = *(v29 - 1);
          v32 = *v29;
          v30 -= 4;
          v29 += 2;
          *(v27 - 1) = v31;
          *v27 = v32;
          v27 += 2;
        }
        while ( v30 );
        v18 = v28;
        if ( v21 == (v21 & 0x1FFFFFFFCLL) )
          goto LABEL_33;
      }
    }
    else
    {
      v22 = v13;
      v23 = v17;
    }
    do
    {
      v33 = *v18++;
      --v22;
      *v23++ = v33;
    }
    while ( v22 > 0 );
LABEL_33:
    v18 = *v11;
    goto LABEL_34;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// DFFFD8: using guessed type __int16 aKatakanaUff9eU[26];
// E0072C: using guessed type int LogicPlayerMapEnvironmentData::sm_columnIndexMapTemplates;
// E0BBAC: using guessed type int LogicPlayerMapEnvironmentData::sm_columnIndexGameModeVariations;
// E213BC: using guessed type int LogicPlayerMapEnvironmentData::sm_columnIndexDisabled;
// 11E0AD8: using guessed type unsigned __int8 index0[4352];
// 11E1FFC: using guessed type int LogicPlayerMapEnvironmentData::sm_columnIndexLocationThemes;

//----- (000000000035D0FC) ----------------------------------------------------
unsigned __int64 *LogicPlayerMapEnvironmentData::createAllAvailableGMVsList()
{
  unsigned __int64 *v0; // x0
  __int64 Table; // x19
  unsigned __int64 v2; // x26
  unsigned __int64 v3; // x22
  void *v4; // x24
  unsigned __int64 v5; // x21
  unsigned __int64 v6; // x20
  int v7; // w27
  int v8; // w25
  unsigned int v9; // w23
  void *v10; // x10
  unsigned __int64 v11; // x12
  unsigned __int64 v12; // x13
  unsigned __int64 v13; // x14
  unsigned __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x8
  __int64 v17; // x11
  unsigned __int64 *v18; // x15
  __int64 v19; // x28
  __int64 v20; // x26
  __int64 v21; // x23
  __int64 v22; // x9
  int v23; // w19
  __int64 v24; // x0
  __int64 v25; // x22
  __int64 v26; // x8
  __int64 v27; // x10
  __int64 v28; // x8
  __int64 *v29; // x8
  _QWORD *v30; // x9
  __int64 v31; // t1
  unsigned __int64 v32; // x20
  __int64 v33; // x9
  _OWORD *v34; // x12
  __int128 *v35; // x13
  __int64 v36; // x14
  __int128 v37; // q0
  __int128 v38; // q1
  __int64 v40; // [xsp+8h] [xbp-88h]
  unsigned int v41; // [xsp+14h] [xbp-7Ch]
  unsigned __int64 v42; // [xsp+18h] [xbp-78h]
  unsigned __int64 v43; // [xsp+20h] [xbp-70h]
  void *v44; // [xsp+28h] [xbp-68h]
  unsigned __int64 v45; // [xsp+30h] [xbp-60h]
  unsigned __int64 *v46; // [xsp+38h] [xbp-58h]

  v0 = ___Znwm(0x10u);
  *v0 = 0;
  v0[1] = 0;
  v46 = v0;
  Table = LogicDataTables::getTable(54);
  if ( (*(*Table + 32LL))(Table) >= 1 )
  {
    v2 = 0;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    v8 = 0;
    v9 = 0;
    v44 = 0;
    v45 = 0;
    v42 = 0;
    v43 = 0;
    v40 = Table;
    while ( 1 )
    {
      v15 = (*(*Table + 40LL))(Table, v9);
      v41 = v9;
      if ( *(v15 + 104) )
      {
        v16 = *(v15 + 96);
        v17 = v15;
        if ( *(v16 + 12) >= 1 )
          break;
      }
      v10 = v44;
      v11 = v45;
      v13 = v42;
      v12 = v43;
      v14 = v2;
LABEL_4:
      Table = v40;
      v42 = v13;
      v43 = v12;
      v44 = v10;
      v45 = v11;
      v2 = v14;
      v9 = v41 + 1;
      if ( (v41 + 1) >= (*(*v40 + 32LL))(v40) )
        return v46;
    }
    v11 = v45;
    v18 = v46;
    v12 = v43;
    v10 = v44;
    v13 = v42;
    v19 = 0;
    v14 = v2;
    while ( 1 )
    {
      v20 = v8;
      v21 = *(*v16 + 8 * v19);
      v22 = v8;
      if ( v8 >= 1 )
      {
        do
        {
          if ( *(v3 + 8 * v22 - 8) == v21 )
          {
            v10 = v14;
            v12 = v11;
            v13 = v3;
            goto LABEL_9;
          }
          --v22;
        }
        while ( v22 >= 1 );
        v10 = v14;
        v12 = v11;
        v13 = v3;
        v4 = v14;
        v5 = v11;
        v6 = v3;
      }
      if ( v8 == v7 )
      {
        v23 = 2 * v7 ? 2 * v7 : 5;
        if ( v7 < v23 )
          break;
      }
      v23 = v7;
LABEL_32:
      *(v18 + 3) = ++v8;
      *(v13 + 8 * v20) = v21;
      v16 = *(v17 + 96);
      v7 = v23;
LABEL_9:
      ++v19;
      v4 = v10;
      v5 = v12;
      v6 = v13;
      if ( v19 >= *(v16 + 12) )
        goto LABEL_4;
    }
    if ( v23 >> 61 )
      v24 = -1;
    else
      v24 = 8LL * v23;
    v25 = v17;
    v14 = ___Znam(v24);
    v26 = (v7 - 1);
    if ( v7 < 1 )
    {
      v18 = v46;
      v17 = v25;
      if ( !v6 )
        goto LABEL_30;
      goto LABEL_29;
    }
    v27 = v26 + 1;
    if ( (v26 + 1) >= 4 && ((v28 = 8 * v26, v14 >= v6 + v28 + 8) || v5 >= v14 + v28 + 8) )
    {
      v18 = v46;
      v33 = 8 * (v27 & 0x1FFFFFFFCLL);
      v34 = (v14 + 16);
      v7 -= v27 & 0xFFFFFFFC;
      v29 = (v6 + v33);
      v30 = (v14 + v33);
      v35 = (v6 + 16);
      v36 = v27 & 0x1FFFFFFFCLL;
      do
      {
        v37 = *(v35 - 1);
        v38 = *v35;
        v36 -= 4;
        v35 += 2;
        *(v34 - 1) = v37;
        *v34 = v38;
        v34 += 2;
      }
      while ( v36 );
      v17 = v25;
      if ( v27 == (v27 & 0x1FFFFFFFCLL) )
      {
LABEL_28:
        v4 = *v18;
        if ( !*v18 )
        {
LABEL_30:
          v11 = v14;
          v3 = v14;
          v10 = v14;
          v12 = v14;
          v13 = v14;
          *v18 = v14;
          *(v18 + 2) = v23;
          goto LABEL_32;
        }
LABEL_29:
        v32 = v14;
        ___ZdaPv(v4);
        v18 = v46;
        v17 = v25;
        v14 = v32;
        goto LABEL_30;
      }
    }
    else
    {
      v18 = v46;
      v29 = v6;
      v30 = v14;
      v17 = v25;
    }
    do
    {
      v31 = *v29++;
      --v7;
      *v30++ = v31;
    }
    while ( v7 > 0 );
    goto LABEL_28;
  }
  return v46;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000397A04) ----------------------------------------------------
__int64 __fastcall LogicPlayerMapEnvironmentData::findFirstLocationThemeForGameModeVariation(int a1)
{
  __int64 Table; // x20
  unsigned int v3; // w21
  __int64 result; // x0
  __int64 v5; // x0
  __int64 v6; // x8
  __int64 v7; // x22
  __int64 v8; // x23

  Table = LogicDataTables::getTable(54);
  if ( (*(*Table + 32LL))(Table) < 1 )
    return 0;
  v3 = 0;
  while ( 1 )
  {
    v5 = (*(*Table + 40LL))(Table, v3);
    if ( *(v5 + 104) )
    {
      v6 = *(v5 + 96);
      v7 = v5;
      if ( *(v6 + 12) >= 1 )
      {
        v8 = 0;
        while ( LogicGameModeVariationData::getVariation(*(*v6 + 8 * v8)) != a1 )
        {
          v6 = *(v7 + 96);
          if ( ++v8 >= *(v6 + 12) )
            goto LABEL_4;
        }
        result = *(**(v7 + 88) + 8 * v8);
        if ( result )
          return result;
      }
    }
LABEL_4:
    if ( ++v3 >= (*(*Table + 32LL))(Table) )
      return 0;
  }
}

//----- (00000000003B3400) ----------------------------------------------------
void __fastcall LogicPlayerMapEnvironmentData::destruct(__int64 a1)
{
  void **v2; // x20
  void **v3; // x20

  LogicData::destruct(a1);
  v2 = *(a1 + 88);
  if ( v2 )
  {
    if ( *v2 )
      ___ZdaPv(*v2);
    ___ZdlPv(v2);
  }
  v3 = *(a1 + 96);
  *(a1 + 88) = 0;
  if ( v3 )
  {
    if ( *v3 )
      ___ZdaPv(*v3);
    ___ZdlPv(v3);
  }
  *(a1 + 88) = 0;
  *(a1 + 96) = 0;
  *(a1 + 104) = 0;
}

//----- (0000000000419CD0) ----------------------------------------------------
// Alternative name is '_ZN29LogicPlayerMapEnvironmentDataC1EP6CSVRowP14LogicDataTable'
__int64 __fastcall LogicPlayerMapEnvironmentData::LogicPlayerMapEnvironmentData(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // x0

  result = LogicData::LogicData(a1, a2, a3);
  *(a1 + 88) = 0;
  *(a1 + 96) = 0;
  *a1 = off_D388C8;
  *(a1 + 104) = 0;
  return result;
}
// D388C8: using guessed type void (__fastcall *off_D388C8[2])(LogicData *__hidden this);

//----- (00000000005396F4) ----------------------------------------------------
void *__fastcall LogicPlayerMapEnvironmentData::getMapTemplate(__int64 a1, int a2)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicPlayerMapEnvironmentData::sm_columnIndexMapTemplates, a2);
}
// E0072C: using guessed type int LogicPlayerMapEnvironmentData::sm_columnIndexMapTemplates;

//----- (000000000053E434) ----------------------------------------------------
__int64 __fastcall LogicPlayerMapEnvironmentData::isSupportedGameModeVariation(__int64 a1, int a2)
{
  __int64 v2; // x8
  __int64 v5; // x21

  if ( !*(a1 + 104) )
    return 0;
  v2 = *(a1 + 96);
  if ( *(v2 + 12) < 1 )
    return 0;
  v5 = 0;
  while ( LogicGameModeVariationData::getVariation(*(*v2 + 8 * v5)) != a2 )
  {
    v2 = *(a1 + 96);
    if ( ++v5 >= *(v2 + 12) )
      return 0;
  }
  return 1;
}

//----- (000000000055DCE0) ----------------------------------------------------
bool __fastcall LogicPlayerMapEnvironmentData::isValidForGameModeVariation(__int64 a1, int a2)
{
  __int64 v2; // x8
  __int64 v5; // x21
  int Variation; // w0
  __int64 v7; // x9
  __int64 v8; // x21
  __int64 v9; // x8
  __int64 v10; // x22
  _DWORD *ValueAt; // x21

  if ( !*(a1 + 104) )
    return 0;
  v2 = *(a1 + 96);
  if ( *(v2 + 12) < 1 )
    return 0;
  v5 = 0;
  while ( 1 )
  {
    Variation = LogicGameModeVariationData::getVariation(*(*v2 + 8 * v5));
    v2 = *(a1 + 96);
    v7 = *(v2 + 12);
    if ( Variation == a2 )
      break;
    if ( ++v5 >= v7 )
      return 0;
  }
  if ( v7 < 1 )
    return 0;
  v8 = 0;
  while ( LogicGameModeVariationData::getVariation(*(*v2 + 8 * v8)) != a2 )
  {
    v2 = *(a1 + 96);
    if ( ++v8 >= *(v2 + 12) )
      return 0;
  }
  if ( !*(**(a1 + 88) + 8 * v8) )
    return 0;
  v9 = *(a1 + 96);
  if ( *(v9 + 12) < 1 )
  {
    ValueAt = &LogicPlayerMapEnvironmentData::EMPTY_STRING;
  }
  else
  {
    v10 = 0;
    ValueAt = &LogicPlayerMapEnvironmentData::EMPTY_STRING;
    while ( LogicGameModeVariationData::getVariation(*(*v9 + 8 * v10)) != a2 )
    {
      v9 = *(a1 + 96);
      if ( ++v10 >= *(v9 + 12) )
        return *ValueAt != 0;
    }
    ValueAt = CSVRow::getValueAt(*(a1 + 8), LogicPlayerMapEnvironmentData::sm_columnIndexMapTemplates, v10);
  }
  return *ValueAt != 0;
}
// DFFFD8: using guessed type __int16 aKatakanaUff9eU[26];
// E0072C: using guessed type int LogicPlayerMapEnvironmentData::sm_columnIndexMapTemplates;

//----- (00000000005F35FC) ----------------------------------------------------
__int64 __fastcall LogicPlayerMapEnvironmentData::getGameModeVariationCount(__int64 a1)
{
  return *(*(a1 + 96) + 12LL);
}

//----- (0000000000658F94) ----------------------------------------------------
__int64 __fastcall LogicPlayerMapEnvironmentData::getLocationThemeForGMV(__int64 a1, __int64 a2)
{
  __int64 *v2; // x9
  __int64 v3; // x8
  __int64 v4; // x9
  __int64 v5; // x10

  v2 = *(a1 + 96);
  v3 = *(v2 + 3);
  if ( v3 < 1 )
    return 0;
  v4 = *v2;
  v5 = 0;
  while ( *(v4 + 8 * v5) != a2 )
  {
    if ( ++v5 >= v3 )
      return 0;
  }
  return *(**(a1 + 88) + 8 * v5);
}

//----- (0000000000660930) ----------------------------------------------------
void *__fastcall LogicPlayerMapEnvironmentData::getMapTemplateForForGMV(__int64 a1, __int64 a2)
{
  __int64 *v2; // x9
  __int64 v3; // x8
  __int64 v4; // x9
  __int64 v5; // x2

  v2 = *(a1 + 96);
  v3 = *(v2 + 3);
  if ( v3 < 1 )
    return &LogicPlayerMapEnvironmentData::EMPTY_STRING;
  v4 = *v2;
  v5 = 0;
  while ( *(v4 + 8 * v5) != a2 )
  {
    if ( ++v5 >= v3 )
      return &LogicPlayerMapEnvironmentData::EMPTY_STRING;
  }
  return CSVRow::getValueAt(*(a1 + 8), LogicPlayerMapEnvironmentData::sm_columnIndexMapTemplates, v5);
}
// DFFFD8: using guessed type __int16 aKatakanaUff9eU[26];
// E0072C: using guessed type int LogicPlayerMapEnvironmentData::sm_columnIndexMapTemplates;

//----- (000000000068BF1C) ----------------------------------------------------
unsigned __int64 *__fastcall LogicPlayerMapEnvironmentData::createAllAvailableEnvironmentsForGMVList(__int64 a1)
{
  unsigned __int64 *v1; // x0
  __int64 Table; // x19
  unsigned __int64 v3; // x25
  unsigned __int64 v4; // x23
  unsigned __int64 v5; // x20
  unsigned __int64 v6; // x22
  int v7; // w28
  int v8; // w26
  unsigned int v9; // w21
  unsigned __int64 v10; // x10
  unsigned __int64 v11; // x12
  unsigned __int64 v12; // x13
  void *v13; // x14
  unsigned __int64 v14; // x15
  __int64 v15; // x0
  __int64 v16; // x8
  __int64 v17; // x24
  __int64 v18; // x11
  __int64 v19; // x27
  __int64 v20; // x19
  __int64 v21; // x9
  int v22; // w21
  __int64 v23; // x0
  unsigned __int64 v24; // x23
  void *v25; // x20
  unsigned __int64 v26; // x0
  __int64 v27; // x8
  __int64 v28; // x10
  __int64 v29; // x8
  __int64 *v30; // x8
  _QWORD *v31; // x9
  __int64 v32; // t1
  void *v33; // x0
  __int64 v34; // x9
  _OWORD *v35; // x12
  __int128 *v36; // x13
  __int64 v37; // x14
  __int128 v38; // q0
  __int128 v39; // q1
  __int64 v41; // [xsp+8h] [xbp-98h]
  unsigned int v43; // [xsp+1Ch] [xbp-84h]
  unsigned __int64 v44; // [xsp+20h] [xbp-80h]
  void *v45; // [xsp+28h] [xbp-78h]
  unsigned __int64 v46; // [xsp+30h] [xbp-70h]
  unsigned __int64 v47; // [xsp+38h] [xbp-68h]
  unsigned __int64 v48; // [xsp+40h] [xbp-60h]
  unsigned __int64 *v49; // [xsp+48h] [xbp-58h]

  v1 = ___Znwm(0x10u);
  *v1 = 0;
  v1[1] = 0;
  v49 = v1;
  Table = LogicDataTables::getTable(54);
  if ( (*(*Table + 32LL))(Table) >= 1 )
  {
    v3 = 0;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    v8 = 0;
    v9 = 0;
    v47 = 0;
    v48 = 0;
    v45 = 0;
    v46 = 0;
    v44 = 0;
    v41 = Table;
    while ( 1 )
    {
      v15 = (*(*Table + 40LL))(Table, v9);
      v43 = v9;
      if ( *(v15 + 104) )
      {
        v16 = *(v15 + 96);
        v17 = v15;
        if ( *(v16 + 12) >= 1 )
          break;
      }
      v10 = v47;
      v11 = v48;
      v13 = v45;
      v12 = v46;
      v14 = v44;
LABEL_4:
      Table = v41;
      v44 = v14;
      v45 = v13;
      v46 = v12;
      v47 = v10;
      v48 = v11;
      v9 = v43 + 1;
      if ( (v43 + 1) >= (*(*v41 + 32LL))(v41) )
        return v49;
    }
    v18 = a1;
    v10 = v47;
    v11 = v48;
    v13 = v45;
    v12 = v46;
    v14 = v44;
    v19 = 0;
    while ( *(*v16 + 8 * v19) != v18 )
    {
LABEL_9:
      if ( ++v19 >= *(v16 + 12) )
        goto LABEL_4;
    }
    v20 = v8;
    v21 = v8;
    if ( v8 >= 1 )
    {
      do
      {
        if ( *(v4 + 8 * v21 - 8) == v17 )
        {
          v10 = v3;
          v12 = v11;
          v5 = v4;
          v13 = v3;
          v14 = v11;
          v6 = v4;
          goto LABEL_9;
        }
        --v21;
      }
      while ( v21 >= 1 );
      v10 = v3;
      v12 = v11;
      v5 = v4;
      v13 = v3;
      v14 = v11;
      v6 = v4;
    }
    if ( v8 != v7 || (2 * v7 ? (v22 = 2 * v7) : (v22 = 5), v7 >= v22) )
    {
      v22 = v7;
      goto LABEL_33;
    }
    if ( v22 >> 61 )
      v23 = -1;
    else
      v23 = 8LL * v22;
    v24 = v14;
    v25 = v13;
    v26 = ___Znam(v23);
    v27 = (v7 - 1);
    v3 = v26;
    if ( v7 < 1 )
    {
      v18 = a1;
      v33 = v25;
      if ( !v6 )
        goto LABEL_31;
      goto LABEL_30;
    }
    v28 = v27 + 1;
    if ( (v27 + 1) >= 4 && ((v29 = 8 * v27, v26 >= v6 + v29 + 8) || v24 >= v26 + v29 + 8) )
    {
      v34 = 8 * (v28 & 0x1FFFFFFFCLL);
      v35 = (v26 + 16);
      v7 -= v28 & 0xFFFFFFFC;
      v30 = (v6 + v34);
      v31 = (v26 + v34);
      v36 = (v6 + 16);
      v37 = v28 & 0x1FFFFFFFCLL;
      do
      {
        v38 = *(v36 - 1);
        v39 = *v36;
        v37 -= 4;
        v36 += 2;
        *(v35 - 1) = v38;
        *v35 = v39;
        v35 += 2;
      }
      while ( v37 );
      v18 = a1;
      if ( v28 == (v28 & 0x1FFFFFFFCLL) )
      {
LABEL_29:
        v33 = *v49;
        if ( !*v49 )
        {
LABEL_31:
          v11 = v3;
          v4 = v3;
          v10 = v3;
          v12 = v3;
          v5 = v3;
          *v49 = v3;
          *(v49 + 2) = v22;
LABEL_33:
          ++v8;
          v13 = v10;
          v14 = v12;
          *(v49 + 3) = v8;
          *(v5 + 8 * v20) = v17;
          v16 = *(v17 + 96);
          v6 = v5;
          v7 = v22;
          goto LABEL_9;
        }
LABEL_30:
        ___ZdaPv(v33);
        v18 = a1;
        goto LABEL_31;
      }
    }
    else
    {
      v18 = a1;
      v30 = v6;
      v31 = v26;
    }
    do
    {
      v32 = *v30++;
      --v7;
      *v31++ = v32;
    }
    while ( v7 > 0 );
    goto LABEL_29;
  }
  return v49;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000085B734) ----------------------------------------------------
void __fastcall LogicPlayerMapEnvironmentData::resetStatics(__int64 a1)
{
  _BYTE v2[16]; // [xsp+8h] [xbp-68h] BYREF
  _BYTE v3[16]; // [xsp+18h] [xbp-58h] BYREF
  _BYTE v4[16]; // [xsp+28h] [xbp-48h] BYREF
  _BYTE v5[16]; // [xsp+38h] [xbp-38h] BYREF
  __int64 v6; // [xsp+48h] [xbp-28h]

  v6 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v5, "Disabled");
  LogicPlayerMapEnvironmentData::sm_columnIndexDisabled = CSVTable::getColumnIndexByName(a1, v5);
  String::~String(v5);
  if ( CSVTable::getColumnType(a1, LogicPlayerMapEnvironmentData::sm_columnIndexDisabled) != 2 )
    Debugger::error(&str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11281);
  String::String(v4, "GameModeVariations");
  LogicPlayerMapEnvironmentData::sm_columnIndexGameModeVariations = CSVTable::getColumnIndexByName(a1, v4);
  String::~String(v4);
  if ( CSVTable::getColumnType(a1, LogicPlayerMapEnvironmentData::sm_columnIndexGameModeVariations) )
    Debugger::error(&str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11281);
  String::String(v3, "LocationThemes");
  LogicPlayerMapEnvironmentData::sm_columnIndexLocationThemes = CSVTable::getColumnIndexByName(a1, v3);
  String::~String(v3);
  if ( CSVTable::getColumnType(a1, LogicPlayerMapEnvironmentData::sm_columnIndexLocationThemes) )
    Debugger::error(&str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11281);
  String::String(v2, "MapTemplates");
  LogicPlayerMapEnvironmentData::sm_columnIndexMapTemplates = CSVTable::getColumnIndexByName(a1, v2);
  String::~String(v2);
  if ( CSVTable::getColumnType(a1, LogicPlayerMapEnvironmentData::sm_columnIndexMapTemplates) )
    Debugger::error(&str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11281);
}
// DFFFD8: using guessed type __int16 aKatakanaUff9eU[26];
// E0072C: using guessed type int LogicPlayerMapEnvironmentData::sm_columnIndexMapTemplates;
// E0BBAC: using guessed type int LogicPlayerMapEnvironmentData::sm_columnIndexGameModeVariations;
// E213BC: using guessed type int LogicPlayerMapEnvironmentData::sm_columnIndexDisabled;
// 11E0AD8: using guessed type unsigned __int8 index0[4352];
// 11E1FFC: using guessed type int LogicPlayerMapEnvironmentData::sm_columnIndexLocationThemes;

//----- (00000000008F8638) ----------------------------------------------------
__int64 __fastcall LogicPlayerMapEnvironmentData::getGameModeVariationData(__int64 a1, int a2)
{
  return *(**(a1 + 96) + 8LL * a2);
}

//----- (0000000000A13994) ----------------------------------------------------
void __fastcall LogicPlayerMapEnvironmentData::~LogicPlayerMapEnvironmentData(_QWORD *a1)
{
  *a1 = off_D3EBF0;
  String::~String((a1 + 8));
  String::~String((a1 + 6));
  ___ZdlPv(a1);
}
// D3EBF0: using guessed type void (__fastcall *off_D3EBF0[2])(LogicData *__hidden this);

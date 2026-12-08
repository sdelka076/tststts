//
// Group: LogicMapLoader
// Total functions: 20
//

//----- (00000000001A4F28) ----------------------------------------------------
__int64 __fastcall LogicMapLoader::getNumTileCodes(__int64 a1, unsigned int a2)
{
  __int64 v2; // x8
  int32x4_t *v3; // x9
  __int64 v4; // x10
  __int64 result; // x0
  int32x4_t v6; // q0
  int32x4_t *v7; // x11
  int32x4_t v8; // q1
  unsigned __int64 v9; // x12
  int32x4_t v10; // q2
  int32x4_t v11; // q3
  int32x4_t v12; // q4
  __int32 v13; // w11

  v2 = *(a1 + 20);
  if ( v2 < 1 )
    return 0;
  v3 = *(a1 + 8);
  if ( v2 > 7 )
  {
    v4 = v2 & 0x7FFFFFF8;
    v6 = vdupq_n_s32(a2);
    v7 = v3 + 1;
    v8 = 0u;
    v9 = v2 & 0xFFFFFFFFFFFFFFF8LL;
    v10 = 0u;
    do
    {
      v11 = v7[-1];
      v12 = *v7;
      v9 -= 8LL;
      v7 += 2;
      v8 = vsubq_s32(v8, vceqq_s32(v11, v6));
      v10 = vsubq_s32(v10, vceqq_s32(v12, v6));
    }
    while ( v9 );
    result = vaddvq_s32(vaddq_s32(v10, v8));
    if ( v4 == v2 )
      return result;
  }
  else
  {
    v4 = 0;
    LODWORD(result) = 0;
  }
  do
  {
    v13 = v3->n128_i32[v4++];
    if ( v13 == a2 )
      result = (result + 1);
    else
      result = result;
  }
  while ( v4 < v2 );
  return result;
}
// 1A4F54: mask 0xFFFFFFFFFFFFFFF8 is shortened because x8.8 <= 0x7FFFFFFF

//----- (0000000000259BA4) ----------------------------------------------------
__int64 __fastcall LogicMapLoader::populateMetaData(__int64 result, _DWORD *a2)
{
  __int64 v2; // x20
  __int64 v3; // x19
  __int64 JSONArray; // x21
  int v5; // w22
  __int64 v6; // x8
  __int64 JSONObject; // x25
  _DWORD *v8; // x24
  __int64 v9; // x8
  _QWORD *v10; // x9
  _DWORD *v11; // x19
  char *v12; // x0
  int v13; // w26
  int v14; // w19
  __int64 v15; // x0
  unsigned __int64 v16; // x0
  __int64 *v17; // x8
  __int64 v18; // x9
  unsigned __int64 v19; // x25
  __int64 v20; // x11
  int v21; // w9
  _QWORD *v22; // x10
  __int64 v23; // x9
  bool v24; // cc
  __int64 v25; // x10
  _OWORD *v26; // x14
  __int64 *v27; // x13
  __int128 *v28; // x8
  __int64 v29; // x15
  __int128 v30; // q0
  __int128 v31; // q1
  __int64 v32; // t1
  int v33; // [xsp+0h] [xbp-90h]
  __int64 v34; // [xsp+8h] [xbp-88h]
  __int64 v35; // [xsp+18h] [xbp-78h] BYREF
  char *v36; // [xsp+20h] [xbp-70h] BYREF
  _BYTE v37[16]; // [xsp+28h] [xbp-68h] BYREF
  __int64 v38; // [xsp+38h] [xbp-58h]

  v38 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *a2 )
  {
    v2 = result;
    v3 = LogicJSONParser::parseJSONObject(a2);
    String::String(v37, "data");
    v34 = v3;
    JSONArray = LogicJSONObject::getJSONArray(v3, v37);
    String::~String(v37);
    if ( !JSONArray )
      Debugger::error("Unable to read field 'data' in map metadata");
    result = LogicJSONArray::size(JSONArray);
    if ( result >= 1 )
    {
      v5 = 0;
      while ( 1 )
      {
        JSONObject = LogicJSONArray::getJSONObject(JSONArray, v5);
        v8 = ___Znwm(0xCu);
        LogicTileMetadata::LogicTileMetadata(v8, JSONObject);
        v9 = *(v2 + 36);
        if ( v9 < 1 )
        {
LABEL_14:
          v11 = 0;
        }
        else
        {
          v10 = *(v2 + 24);
          while ( 1 )
          {
            v11 = *v10;
            if ( **v10 == *v8 && v11[1] == v8[1] )
              break;
            --v9;
            ++v10;
            if ( !v9 )
              goto LABEL_14;
          }
        }
        String::format(&v35, "Tried to add metadata for the same tile multiple times! (%d,%d)", v33, v34);
        if ( v11 )
        {
          if ( SHIDWORD(v35) >= 8 )
            v12 = v36;
          else
            v12 = &v36;
          Debugger::error(v12);
        }
        String::~String(&v35);
        v13 = *(v2 + 36);
        if ( v13 != *(v2 + 32) )
          goto LABEL_7;
        v14 = 2 * v13 ? 2 * v13 : 5;
        if ( v13 >= v14 )
          goto LABEL_7;
        v15 = v14 >> 61 ? -1LL : 8LL * v14;
        v16 = ___Znam(v15);
        v17 = *(v2 + 24);
        v18 = (v13 - 1);
        v19 = v16;
        if ( v13 >= 1 )
          break;
LABEL_38:
        if ( v17 )
        {
          ___ZdaPv(v17);
          v13 = *(v2 + 36);
        }
        *(v2 + 24) = v19;
        *(v2 + 32) = v14;
LABEL_7:
        v6 = *(v2 + 24);
        *(v2 + 36) = v13 + 1;
        *(v6 + 8LL * v13) = v8;
        ++v5;
        result = LogicJSONArray::size(JSONArray);
        if ( v5 >= result )
          goto LABEL_40;
      }
      v20 = v18 + 1;
      if ( (v18 + 1) >= 4 )
      {
        v23 = v18;
        if ( v16 >= &v17[v23 + 1] || (v24 = v16 + v23 * 8 + 8 > v17, v21 = v13, v22 = v16, !v24) )
        {
          v25 = v20 & 0x1FFFFFFFCLL;
          v26 = (v16 + 16);
          v21 = v13 - (v20 & 0xFFFFFFFC);
          v27 = &v17[v25];
          v22 = (v16 + v25 * 8);
          v28 = (v17 + 2);
          v29 = v20 & 0x1FFFFFFFCLL;
          do
          {
            v30 = *(v28 - 1);
            v31 = *v28;
            v29 -= 4;
            v28 += 2;
            *(v26 - 1) = v30;
            *v26 = v31;
            v26 += 2;
          }
          while ( v29 );
          v17 = v27;
          if ( v20 == (v20 & 0x1FFFFFFFCLL) )
            goto LABEL_37;
        }
      }
      else
      {
        v21 = v13;
        v22 = v16;
      }
      do
      {
        v32 = *v17++;
        --v21;
        *v22++ = v32;
      }
      while ( v21 > 0 );
LABEL_37:
      v17 = *(v2 + 24);
      goto LABEL_38;
    }
LABEL_40:
    if ( v34 )
    {
      (*(*v34 + 16LL))(v34);
      return (*(*v34 + 8LL))(v34);
    }
  }
  return result;
}
// 259CF4: variable 'v33' is possibly undefined
// 259CF4: variable 'v34' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000025CBDC) ----------------------------------------------------
_DWORD *__fastcall LogicMapLoader::getTileMetadata(__int64 a1, int a2, int a3)
{
  __int64 v3; // x8
  __int64 v4; // x9
  __int64 v5; // x10
  _DWORD *result; // x0

  v3 = *(a1 + 36);
  if ( v3 < 1 )
    return 0;
  v4 = *(a1 + 24);
  v5 = 0;
  while ( 1 )
  {
    result = *(v4 + 8 * v5);
    if ( *result == a2 && result[1] == a3 )
      break;
    if ( ++v5 >= v3 )
      return 0;
  }
  return result;
}

//----- (00000000002BDD2C) ----------------------------------------------------
__int64 __fastcall LogicMapLoader::get(int *a1, int a2, int a3)
{
  int v6; // w8

  if ( a2 < 0 || a3 < 0 || (v6 = *a1, *a1 <= a2) || a1[1] <= a3 )
  {
    Debugger::error(&str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9731);
    v6 = *a1;
  }
  return *(*(a1 + 1) + 4LL * (a2 + v6 * a3));
}

//----- (00000000002C5E98) ----------------------------------------------------
__int64 __fastcall LogicMapLoader::getLogicTileData(int *a1, int a2, int a3)
{
  int v6; // w8
  int v7; // w22
  __int64 Table; // x19
  unsigned int v9; // w20
  __int64 v10; // x21

  if ( a2 < 0 || a3 < 0 || (v6 = *a1, *a1 <= a2) || a1[1] <= a3 )
  {
    Debugger::error(&str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9731);
    v6 = *a1;
  }
  v7 = *(*(a1 + 1) + 4LL * (a2 + v6 * a3));
  Table = LogicDataTables::getTable(27);
  if ( (*(*Table + 32LL))(Table) < 1 )
    return LogicDataTables::getOpenTileData();
  v9 = 0;
  while ( 1 )
  {
    v10 = (*(*Table + 40LL))(Table, v9);
    if ( LogicTileData::getTileCode(v10) == v7 )
      break;
    if ( ++v9 >= (*(*Table + 32LL))(Table) )
      return LogicDataTables::getOpenTileData();
  }
  return v10;
}

//----- (0000000000316914) ----------------------------------------------------
__int64 __fastcall LogicMapLoader::dynamicCodeToTileData(__int64 a1, int a2)
{
  __int64 v3; // x20
  unsigned int v4; // w21
  __int64 v5; // x22

  v3 = LogicDataTables::getTable(27);
  if ( (*(*v3 + 32LL))(v3) < 1 )
    return LogicDataTables::getOpenTileData();
  v4 = 0;
  while ( 1 )
  {
    v5 = (*(*v3 + 40LL))(v3, v4);
    if ( LogicTileData::getDynamicCode(v5) == a2 )
      break;
    if ( ++v4 >= (*(*v3 + 32LL))(v3) )
      return LogicDataTables::getOpenTileData();
  }
  return v5;
}
// 19067C: using guessed type __int64 ZN15LogicDataTables15getOpenTileDataEv(void);
// 96FC34: using guessed type __int64 __fastcall ZN15LogicDataTables8getTableEi(_QWORD);

//----- (00000000003912BC) ----------------------------------------------------
// Alternative name is '_ZN14LogicMapLoaderC1EP11LogicRandomRK6String'
void __fastcall LogicMapLoader::LogicMapLoader(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 Table; // x2
  __int64 v6; // x1

  *(a1 + 40) = 0;
  *(a1 + 8) = 0u;
  *(a1 + 24) = 0u;
  *a1 = -1;
  *(a1 + 20) = 0;
  *(a1 + 48) = 0;
  Table = LogicDataTables::getTable(19);
  LogicMapLoader::initWithMapFromDataTable(a1, v6, Table, a3);
}
// 39130C: variable 'v6' is possibly undefined

//----- (00000000003F6844) ----------------------------------------------------
__int64 __fastcall LogicMapLoader::replaceTileCodes(__int64 result, unsigned int a2, int a3)
{
  __int64 v3; // x8
  __int64 v4; // x9
  __int64 v5; // x10
  int32x2_t v6; // d0
  __int64 v7; // x11
  __int64 v8; // x12
  int32x2_t v9; // d1
  unsigned __int64 v10; // d2
  unsigned __int64 v11; // d1
  __int64 v12; // x8
  _DWORD *v13; // x9

  v3 = *(result + 20);
  if ( v3 < 1 )
    return result;
  v4 = *(result + 8);
  if ( v3 <= 3 )
  {
    v5 = 0;
LABEL_15:
    v12 = v3 - v5;
    v13 = (v4 + 4 * v5);
    do
    {
      if ( *v13 == a2 )
        *v13 = a3;
      --v12;
      ++v13;
    }
    while ( v12 );
    return result;
  }
  v5 = v3 & 0x7FFFFFFC;
  v6.n64_u64[0] = vdup_n_s32(a2).n64_u64[0];
  v7 = v4 + 8;
  v8 = v3 & 0xFFFFFFFC;
  do
  {
    v9.n64_u64[0] = *v7;
    v10 = vceq_s32(*(v7 - 8), v6).n64_u64[0];
    if ( (v10 & 1) != 0 )
      *(v7 - 8) = a3;
    if ( (v10 & 0x100000000LL) != 0 )
      *(v7 - 4) = a3;
    v11 = vceq_s32(v9, v6).n64_u64[0];
    if ( (v11 & 1) != 0 )
      *v7 = a3;
    if ( (v11 & 0x100000000LL) != 0 )
      *(v7 + 4) = a3;
    v8 -= 4;
    v7 += 16;
  }
  while ( v8 );
  if ( v5 != v3 )
    goto LABEL_15;
  return result;
}
// 3F6864: mask 0xFFFFFFFC is shortened because x8.8 <= 0x7FFFFFFF

//----- (000000000042CF0C) ----------------------------------------------------
void __fastcall LogicMapLoader::set(int *a1, int a2, int a3, int a4)
{
  int v8; // w8

  if ( a2 < 0 || a3 < 0 || (v8 = *a1, *a1 <= a2) || a1[1] <= a3 )
  {
    Debugger::error(&str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9731);
    v8 = *a1;
  }
  *(*(a1 + 1) + 4LL * (a2 + v8 * a3)) = a4;
}

//----- (00000000004587A4) ----------------------------------------------------
__int64 __fastcall LogicMapLoader::getTileIndex(__int64 a1, int a2, int a3, int *a4)
{
  __int64 v4; // x27
  __int64 v7; // x28
  unsigned __int64 v8; // x20
  char *v9; // x26
  char *v10; // x22
  int v11; // w21
  int v12; // w19
  char *v13; // x25
  __int64 v14; // x0
  unsigned __int64 v15; // x0
  __int64 v16; // x12
  __int64 v17; // x10
  int v18; // w8
  int *v19; // x9
  _DWORD *v20; // x11
  __int64 v21; // x11
  _OWORD *v22; // x13
  __int128 *v23; // x14
  __int64 v24; // x15
  __int128 v25; // q0
  __int128 v26; // q1
  int v27; // t1
  int v28; // w0
  unsigned int v29; // w19

  v4 = *(a1 + 20);
  if ( v4 < 1 )
    return -1;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  do
  {
    if ( *(*(a1 + 8) + 4 * v7) == a2 )
    {
      if ( v11 == v12 )
      {
        if ( 2 * v11 )
          v12 = 2 * v11;
        else
          v12 = 5;
        if ( v11 < v12 )
        {
          if ( v12 >> 62 )
            v14 = -1;
          else
            v14 = 4LL * v12;
          v15 = ___Znam(v14);
          v16 = (v11 - 1);
          v13 = v15;
          if ( v11 >= 1 )
          {
            v17 = v16 + 1;
            v18 = v11;
            v19 = v9;
            v20 = v15;
            if ( (v16 + 1) < 8 )
              goto LABEL_39;
            if ( v15 < &v9[4 * v16 + 4] )
            {
              v18 = v11;
              v19 = v9;
              v20 = v15;
              if ( v8 < v15 + 4 * v16 + 4 )
                goto LABEL_39;
            }
            v21 = 4 * (v17 & 0x1FFFFFFF8LL);
            v22 = (v15 + 16);
            v18 = v11 - (v17 & 0xFFFFFFF8);
            v19 = &v9[v21];
            v20 = (v15 + v21);
            v23 = (v9 + 16);
            v24 = v17 & 0x1FFFFFFF8LL;
            do
            {
              v25 = *(v23 - 1);
              v26 = *v23;
              v24 -= 8;
              v23 += 2;
              *(v22 - 1) = v25;
              *v22 = v26;
              v22 += 2;
            }
            while ( v24 );
            if ( v17 != (v17 & 0x1FFFFFFF8LL) )
            {
LABEL_39:
              do
              {
                v27 = *v19++;
                --v18;
                *v20++ = v27;
              }
              while ( v18 > 0 );
            }
          }
          if ( v9 )
            ___ZdaPv(v10);
          v8 = v13;
          v9 = v13;
          goto LABEL_5;
        }
        v12 = v11;
      }
      v13 = v10;
LABEL_5:
      *&v9[4 * v11++] = v7;
      v10 = v13;
    }
    ++v7;
  }
  while ( v7 != v4 );
  v28 = a3;
  if ( !v11 )
    goto LABEL_30;
  if ( a3 == -1 )
  {
    v28 = LogicRandom::rand(a4, v11);
    goto LABEL_34;
  }
  if ( v11 > a3 )
  {
LABEL_34:
    v29 = *&v9[4 * v28];
    goto LABEL_35;
  }
LABEL_30:
  v29 = -1;
  if ( !v9 )
    return v29;
LABEL_35:
  ___ZdaPv(v10);
  return v29;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000541374) ----------------------------------------------------
// Alternative name is '_ZN14LogicMapLoaderC1EPK6Stringi'
void __fastcall LogicMapLoader::LogicMapLoader(__int64 a1, int *a2, int a3)
{
  void **v4; // x21
  int v7; // w0
  int v8; // w23
  int v9; // w0
  int v10; // w22
  int v11; // w23
  int v12; // w23
  int v13; // w0
  int v14; // w22
  int v15; // w24
  int v16; // w22
  char *v17; // x0
  int v18; // w25
  int v19; // w24
  __int64 v20; // x8
  int v21; // w0
  int v22; // w26
  int v23; // w23
  __int64 v24; // x0
  unsigned __int64 v25; // x0
  __int128 *v26; // x8
  __int64 v27; // x9
  unsigned __int64 v28; // x27
  __int64 v29; // x11
  int *v30; // x9
  _DWORD *v31; // x10
  __int64 v32; // x9
  bool v33; // cc
  __int64 v34; // x10
  _OWORD *v35; // x13
  __int128 *v36; // x14
  __int64 v37; // x15
  __int128 v38; // q0
  __int128 v39; // q1
  int v40; // t1
  int v41; // w25
  char *v42; // x0
  int v43; // w21
  int v44; // w0
  int v45; // [xsp+0h] [xbp-F0h]
  char *v46; // [xsp+8h] [xbp-E8h]
  int v47; // [xsp+10h] [xbp-E0h]
  int v48; // [xsp+14h] [xbp-DCh]
  _DWORD v49[4]; // [xsp+18h] [xbp-D8h] BYREF
  _DWORD v50[4]; // [xsp+28h] [xbp-C8h] BYREF
  __int64 v51; // [xsp+38h] [xbp-B8h] BYREF
  char *v52; // [xsp+40h] [xbp-B0h] BYREF
  _QWORD v53[2]; // [xsp+48h] [xbp-A8h] BYREF
  _QWORD v54[2]; // [xsp+58h] [xbp-98h] BYREF
  char v55[16]; // [xsp+68h] [xbp-88h] BYREF
  _QWORD v56[2]; // [xsp+78h] [xbp-78h] BYREF
  char v57[16]; // [xsp+88h] [xbp-68h] BYREF
  __int64 v58; // [xsp+98h] [xbp-58h]

  v58 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *(a1 + 8) = 0u;
  v4 = (a1 + 8);
  *(a1 + 24) = 0u;
  *a1 = -1;
  *(a1 + 20) = 0;
  *(a1 + 40) = 0;
  *(a1 + 48) = 0;
  v7 = String::indexOf(a2, 10, 0);
  if ( v7 <= 0 )
  {
    v17 = "Failed to load map data: version not found";
LABEL_41:
    Debugger::error(v17);
    return;
  }
  v8 = v7 + 1;
  v9 = String::indexOf(a2, 10, v7 + 1);
  if ( v9 <= v8 )
  {
    v17 = "Failed to load map data: tile width not found";
    goto LABEL_41;
  }
  v10 = v9;
  String::substring(a2, v8, v9, v57);
  v11 = LogicStringUtil::convertToInt(v57);
  String::~String(v57);
  if ( v11 <= 0 )
  {
    String::format(v56, "Failed to load map data: invalid tile width %d", v45);
    Debugger::error(v56);
    String::~String(v56);
    return;
  }
  *a1 = v11;
  v12 = v10 + 1;
  v13 = String::indexOf(a2, 10, v10 + 1);
  if ( v13 <= v10 + 1 )
  {
    v17 = "Failed to load map data: tile height not found";
    goto LABEL_41;
  }
  v14 = v13;
  String::substring(a2, v12, v13, v55);
  v15 = LogicStringUtil::convertToInt(v55);
  String::~String(v55);
  if ( v15 <= 0 )
  {
    String::format(v54, "Failed to load map data: invalid tile height %d", v45);
    Debugger::error(v54);
    String::~String(v54);
    return;
  }
  v16 = v14 + 1;
  v47 = a3;
  *(a1 + 4) = v15;
  v46 = &v52;
  do
  {
    if ( *a1 >= 1 )
    {
      v18 = 0;
      while ( 1 )
      {
        if ( v16 >= *a2 )
        {
          String::format(v53, "Failed to load map data: unexpected end of tile data at [%d, %d]", v45, v46);
          Debugger::error(v53);
          String::~String(v53);
          return;
        }
        v21 = String::charAt(a2, v16);
        v19 = *(a1 + 20);
        v22 = v21;
        if ( v19 == *(a1 + 16) )
        {
          v23 = 2 * v19 ? 2 * v19 : 5;
          if ( v19 < v23 )
            break;
        }
LABEL_13:
        v20 = *(a1 + 8);
        *(a1 + 20) = v19 + 1;
        ++v18;
        *(v20 + 4LL * v19) = v22;
        ++v16;
        if ( v18 >= *a1 )
          goto LABEL_34;
      }
      if ( v23 >> 62 )
        v24 = -1;
      else
        v24 = 4LL * v23;
      v25 = ___Znam(v24);
      v26 = *v4;
      v27 = (v19 - 1);
      v28 = v25;
      if ( v19 >= 1 )
      {
        v29 = v27 + 1;
        if ( (v27 + 1) >= 8 )
        {
          v32 = 4 * v27;
          if ( v25 >= v26 + v32 + 4 || (v33 = v25 + v32 + 4 > v26, v30 = *v4, v31 = v25, !v33) )
          {
            v34 = 4 * (v29 & 0x1FFFFFFF8LL);
            v35 = (v25 + 16);
            v19 -= v29 & 0xFFFFFFF8;
            v30 = (v26 + v34);
            v31 = (v25 + v34);
            v36 = v26 + 1;
            v37 = v29 & 0x1FFFFFFF8LL;
            do
            {
              v38 = *(v36 - 1);
              v39 = *v36;
              v37 -= 8;
              v36 += 2;
              *(v35 - 1) = v38;
              *v35 = v39;
              v35 += 2;
            }
            while ( v37 );
            if ( v29 == (v29 & 0x1FFFFFFF8LL) )
              goto LABEL_32;
          }
        }
        else
        {
          v30 = *v4;
          v31 = v25;
        }
        do
        {
          v40 = *v30++;
          --v19;
          *v31++ = v40;
        }
        while ( v19 > 0 );
      }
LABEL_32:
      if ( v26 )
        ___ZdaPv(v26);
      v19 = *(a1 + 20);
      *(a1 + 8) = v28;
      *(a1 + 16) = v23;
      goto LABEL_13;
    }
LABEL_34:
    v41 = String::charAt(a2, v16);
    String::charAt(a2, v16);
    String::format(
      &v51,
      "Failed to load map data: unexpected character %d at the end of row %d. expecting %d",
      v45,
      v46,
      v47);
    if ( v41 != 10 )
    {
      if ( SHIDWORD(v51) >= 8 )
        v42 = v52;
      else
        v42 = v46;
      Debugger::error(v42);
    }
    String::~String(&v51);
    ++v16;
  }
  while ( v48 + 1 < *(a1 + 4) );
  if ( v47 == 11 && v16 < *a2 && String::charAt(a2, v16) == 123 )
  {
    v43 = String::indexOf(a2, 10, v16);
    String::substring(a2, v16, v43, v50);
    LogicMapLoader::populateMetaData(a1, v50);
    v16 = v43 + 1;
    String::~String(v50);
  }
  if ( v16 < *a2 && String::charAt(a2, v16) == 77 )
  {
    v44 = String::indexOf(a2, 10, v16);
    String::substring(a2, v16, v44, v49);
    LogicMapLoader::parseModifiers(a1, v49);
    String::~String(v49);
  }
  *(a1 + 48) = 1;
}
// 5414D8: variable 'v48' is possibly undefined
// 541670: variable 'v45' is possibly undefined
// 541670: variable 'v46' is possibly undefined
// 541670: variable 'v47' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000639CC8) ----------------------------------------------------
__int64 LogicMapLoader::saveMapToString()
{
  return 0;
}

//----- (000000000065C544) ----------------------------------------------------
void __fastcall LogicMapLoader::parseModifiers(__int64 a1, _DWORD *a2)
{
  __int64 v4; // x19
  _QWORD *v5; // x0
  __int64 v6; // x8
  _QWORD *v7; // x21
  unsigned __int64 v8; // x8
  __int64 v9; // x0
  __int64 v10; // x24
  int v11; // w27
  __int64 v12; // x8
  unsigned __int64 v13; // x9
  int v14; // w0
  unsigned __int64 *v15; // x26
  int v16; // w21
  __int64 v17; // x9
  int v19; // w28
  __int64 v20; // x0
  unsigned __int64 v21; // x0
  __int128 *v22; // x8
  __int64 v23; // x9
  unsigned __int64 v24; // x22
  __int64 v25; // x11
  int *v26; // x9
  _DWORD *v27; // x10
  __int64 v28; // x9
  bool v29; // cc
  __int64 v30; // x10
  _OWORD *v31; // x13
  __int128 *v32; // x14
  __int64 v33; // x15
  __int128 v34; // q0
  __int128 v35; // q1
  int v36; // t1
  __int64 v37; // x8
  __int64 v38; // x9
  void *v39; // x20
  __int64 v40; // x21
  __int64 v41; // x22
  _BYTE v42[16]; // [xsp+8h] [xbp-68h] BYREF
  __int64 v43; // [xsp+18h] [xbp-58h]

  v43 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *a2 )
  {
    String::String(v42, " ");
    v4 = LogicStringUtil::split(a2, v42, 0);
    String::~String(v42);
    if ( *(v4 + 12) < 1 )
    {
      if ( !v4 )
        return;
    }
    else if ( String::equals(*v4, "M") && *(v4 + 12) >= 2 )
    {
      v5 = ___Znwm(0x10u);
      v6 = *(v4 + 12);
      v7 = v5;
      *v5 = 0;
      v5[1] = 0;
      v8 = v6 - 1;
      *(v5 + 2) = v8;
      v9 = v8 >> 62 ? -1LL : 4 * v8;
      *v7 = ___Znam(v9);
      *(a1 + 40) = v7;
      if ( *(v4 + 12) >= 2 )
      {
        v10 = 1;
        while ( 1 )
        {
          v14 = LogicStringUtil::convertToInt((*v4 + 16 * v10));
          if ( v14 < 1 )
            goto LABEL_14;
          v15 = *(a1 + 40);
          v16 = v14;
          v11 = *(v15 + 3);
          v12 = v11;
          v17 = v11;
          while ( v17 >= 1 )
          {
            if ( *(*v15 + 4 * v17-- - 4) == v14 )
              goto LABEL_14;
          }
          if ( v11 == *(v15 + 2) )
          {
            v19 = 2 * v11 ? 2 * v11 : 5;
            if ( v11 < v19 )
              break;
          }
LABEL_13:
          v13 = *v15;
          *(v15 + 3) = v11 + 1;
          *(v13 + 4 * v12) = v16;
LABEL_14:
          if ( ++v10 >= *(v4 + 12) )
            goto LABEL_40;
        }
        if ( v19 >> 62 )
          v20 = -1;
        else
          v20 = 4LL * v19;
        v21 = ___Znam(v20);
        v22 = *v15;
        v23 = (v11 - 1);
        v24 = v21;
        if ( v11 >= 1 )
        {
          v25 = v23 + 1;
          if ( (v23 + 1) >= 8 )
          {
            v28 = 4 * v23;
            if ( v21 >= v22 + v28 + 4 || (v29 = v21 + v28 + 4 > v22, v26 = *v15, v27 = v21, !v29) )
            {
              v30 = 4 * (v25 & 0x1FFFFFFF8LL);
              v31 = (v21 + 16);
              v11 -= v25 & 0xFFFFFFF8;
              v26 = (v22 + v30);
              v27 = (v21 + v30);
              v32 = v22 + 1;
              v33 = v25 & 0x1FFFFFFF8LL;
              do
              {
                v34 = *(v32 - 1);
                v35 = *v32;
                v33 -= 8;
                v32 += 2;
                *(v31 - 1) = v34;
                *v31 = v35;
                v31 += 2;
              }
              while ( v33 );
              if ( v25 == (v25 & 0x1FFFFFFF8LL) )
                goto LABEL_38;
            }
          }
          else
          {
            v26 = *v15;
            v27 = v21;
          }
          do
          {
            v36 = *v26++;
            --v11;
            *v27++ = v36;
          }
          while ( v11 > 0 );
        }
LABEL_38:
        if ( v22 )
          ___ZdaPv(v22);
        v11 = *(v15 + 3);
        *v15 = v24;
        *(v15 + 2) = v19;
        v12 = v11;
        goto LABEL_13;
      }
    }
LABEL_40:
    v37 = *v4;
    if ( *v4 )
    {
      v39 = (v37 - 8);
      v38 = *(v37 - 8);
      if ( v38 )
      {
        v40 = 16 * v38;
        v41 = v37 - 16;
        do
        {
          String::~String(v41 + v40);
          v40 -= 16;
        }
        while ( v40 );
      }
      ___ZdaPv(v39);
    }
    ___ZdlPv(v4);
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000006FD608) ----------------------------------------------------
// Alternative name is '_ZN14LogicMapLoaderC1EP11LogicRandomRK6StringPK14LogicDataTable'
void __fastcall LogicMapLoader::LogicMapLoader(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  *(a1 + 40) = 0;
  *(a1 + 8) = 0u;
  *(a1 + 24) = 0u;
  *a1 = -1;
  *(a1 + 20) = 0;
  *(a1 + 48) = 0;
  if ( !a4 )
    Debugger::error(&str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9731);
  LogicMapLoader::initWithMapFromDataTable(a1, a2, a4, a3);
}
// 6FD66C: variable 'a2' is possibly undefined

//----- (0000000000719A68) ----------------------------------------------------
__int64 __fastcall LogicMapLoader::hasTileCode(__int64 a1, int a2)
{
  __int64 v2; // x8
  __int64 v3; // x10

  v2 = *(a1 + 20);
  if ( v2 < 1 )
    return 0;
  v3 = 0;
  while ( *(*(a1 + 8) + 4 * v3) != a2 )
  {
    if ( ++v3 >= v2 )
      return 0;
  }
  return 1;
}

//----- (0000000000761B88) ----------------------------------------------------
void __fastcall LogicMapLoader::initWithMapFromDataTable(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v7; // w0
  int v8; // w23
  int v9; // w24
  unsigned int v10; // w22
  __int64 v11; // x0
  __int64 CSVRow; // x0
  void *ValueAt; // x0
  bool v14; // w0
  int v15; // w8
  __int64 v16; // x20
  __int64 v17; // x0
  __int64 *v18; // x21
  int v19; // w22
  int *v20; // x9
  void *v21; // x0
  int v22; // w8
  __int64 v23; // x23
  int v24; // w8
  int v25; // w1
  void *v26; // x0
  int *v27; // x9
  int v28; // w8
  int v29; // w10
  __int64 v30; // x26
  int v31; // w21
  int *v32; // x22
  int v33; // w28
  __int64 v34; // x8
  int v35; // w0
  int v36; // w23
  int v37; // w25
  __int64 v38; // x0
  unsigned __int64 v39; // x0
  __int128 *v40; // x8
  __int64 v41; // x9
  unsigned __int64 v42; // x24
  __int64 v43; // x11
  int *v44; // x9
  _DWORD *v45; // x10
  __int64 v46; // x9
  bool v47; // cc
  __int64 v48; // x10
  _OWORD *v49; // x13
  __int128 *v50; // x14
  __int64 v51; // x15
  __int128 v52; // q0
  __int128 v53; // q1
  int v54; // t1
  int *v55; // x8
  __int64 v56; // x9
  int *v57; // x19
  __int64 v58; // x21
  int *v59; // x22
  _BYTE v60[16]; // [xsp+8h] [xbp-C8h] BYREF
  _BYTE v61[16]; // [xsp+18h] [xbp-B8h] BYREF
  int v62[4]; // [xsp+28h] [xbp-A8h] BYREF
  _BYTE v63[16]; // [xsp+38h] [xbp-98h] BYREF
  _BYTE v64[16]; // [xsp+48h] [xbp-88h] BYREF
  int v65[4]; // [xsp+58h] [xbp-78h] BYREF
  _QWORD v66[3]; // [xsp+68h] [xbp-68h] BYREF

  v66[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v7 = (*(*a3 + 32LL))(a3);
  if ( v7 < 1 )
    return;
  v8 = v7;
  v9 = -1;
  do
  {
    v10 = v9 + 1;
    v11 = (*(*a3 + 40LL))(a3, (v9 + 1));
    CSVRow = LogicData::getCSVRow(v11);
    ValueAt = CSVRow::getValueAt(CSVRow, 0);
    v14 = String::equals(ValueAt, a4);
    if ( v14 )
      break;
    v15 = v9 + 2;
    ++v9;
  }
  while ( v15 < v8 );
  if ( !v14 )
    return;
  *(a1 + 48) = 1;
  v16 = ___Znwm(0x10u);
  *v16 = 0;
  *(v16 + 8) = 0;
  String::String(v66);
  v17 = (*(*a3 + 40LL))(a3, v10);
  v18 = LogicData::getCSVRow(v17);
  if ( CSVRow::getArraySizeAt(v18, 1) > 0 )
  {
    v19 = 0;
    do
    {
      v21 = CSVRow::getValueAt(v18, 1, v19);
      v22 = *(v16 + 12);
      v23 = v21;
      if ( v22 == *(v16 + 8) )
      {
        v24 = 2 * v22;
        if ( v24 )
          v25 = v24;
        else
          v25 = 5;
        LogicArrayList<String>::ensureCapacity(v16, v25);
        v22 = *(v16 + 12);
      }
      v20 = *v16;
      *(v16 + 12) = v22 + 1;
      String::operator=(&v20[4 * v22], v23);
      ++v19;
    }
    while ( v19 < CSVRow::getArraySizeAt(v18, 1) );
  }
  v26 = CSVRow::getValueAt(v18, 2);
  String::operator=(v66, v26);
  String::String(v64, "\"\"\"");
  String::String(v63, "\"");
  String::replace(v66, v64, v63, v65);
  String::operator=(v66, v65);
  String::~String(v65);
  String::~String(v63);
  String::~String(v64);
  String::String(v61, "\"\"");
  String::String(v60, "\"");
  String::replace(v66, v61, v60, v62);
  String::operator=(v66, v62);
  String::~String(v62);
  String::~String(v60);
  String::~String(v61);
  v27 = *v16;
  v28 = *(v16 + 12);
  v29 = **v16;
  *a1 = v29;
  *(a1 + 4) = v28;
  if ( v28 < 1 )
    goto LABEL_42;
  v30 = 0;
  if ( v29 < 1 )
    goto LABEL_39;
LABEL_16:
  v31 = 0;
  v32 = &v27[4 * v30];
  do
  {
    v35 = String::charAt(v32, v31);
    v33 = *(a1 + 20);
    v36 = v35;
    if ( v33 != *(a1 + 16) )
      goto LABEL_18;
    v37 = 2 * v33 ? 2 * v33 : 5;
    if ( v33 >= v37 )
      goto LABEL_18;
    if ( v37 >> 62 )
      v38 = -1;
    else
      v38 = 4LL * v37;
    v39 = ___Znam(v38);
    v40 = *(a1 + 8);
    v41 = (v33 - 1);
    v42 = v39;
    if ( v33 >= 1 )
    {
      v43 = v41 + 1;
      if ( (v41 + 1) >= 8 )
      {
        v46 = 4 * v41;
        if ( v39 >= v40 + v46 + 4 || (v47 = v39 + v46 + 4 > v40, v44 = *(a1 + 8), v45 = v39, !v47) )
        {
          v48 = 4 * (v43 & 0x1FFFFFFF8LL);
          v49 = (v39 + 16);
          v33 -= v43 & 0xFFFFFFF8;
          v44 = (v40 + v48);
          v45 = (v39 + v48);
          v50 = v40 + 1;
          v51 = v43 & 0x1FFFFFFF8LL;
          do
          {
            v52 = *(v50 - 1);
            v53 = *v50;
            v51 -= 8;
            v50 += 2;
            *(v49 - 1) = v52;
            *v49 = v53;
            v49 += 2;
          }
          while ( v51 );
          if ( v43 == (v43 & 0x1FFFFFFF8LL) )
            goto LABEL_36;
        }
      }
      else
      {
        v44 = *(a1 + 8);
        v45 = v39;
      }
      do
      {
        v54 = *v44++;
        --v33;
        *v45++ = v54;
      }
      while ( v33 > 0 );
    }
LABEL_36:
    if ( v40 )
      ___ZdaPv(v40);
    v33 = *(a1 + 20);
    *(a1 + 8) = v42;
    *(a1 + 16) = v37;
LABEL_18:
    v34 = *(a1 + 8);
    *(a1 + 20) = v33 + 1;
    ++v31;
    *(v34 + 4LL * v33) = v36;
  }
  while ( v31 < *v32 );
  v28 = *(a1 + 4);
LABEL_39:
  while ( ++v30 < v28 )
  {
    v27 = *v16;
    if ( *(*v16 + 16 * v30) >= 1 )
      goto LABEL_16;
  }
LABEL_42:
  if ( LODWORD(v66[0]) )
    LogicMapLoader::populateMetaData(a1, v66);
  v55 = *v16;
  if ( *v16 )
  {
    v57 = v55 - 2;
    v56 = *(v55 - 1);
    if ( v56 )
    {
      v58 = 4 * v56;
      v59 = v55 - 4;
      do
      {
        String::~String(&v59[v58]);
        v58 -= 4;
      }
      while ( v58 * 4 );
    }
    ___ZdaPv(v57);
  }
  ___ZdlPv(v16);
  String::~String(v66);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000861968) ----------------------------------------------------
__int64 __fastcall LogicMapLoader::tileCodeToTileData(__int64 a1, int a2)
{
  __int64 Table; // x20
  unsigned int v4; // w21
  __int64 v5; // x22

  Table = LogicDataTables::getTable(27);
  if ( (*(*Table + 32LL))(Table) < 1 )
    return LogicDataTables::getOpenTileData();
  v4 = 0;
  while ( 1 )
  {
    v5 = (*(*Table + 40LL))(Table, v4);
    if ( LogicTileData::getTileCode(v5) == a2 )
      break;
    if ( ++v4 >= (*(*Table + 32LL))(Table) )
      return LogicDataTables::getOpenTileData();
  }
  return v5;
}

//----- (000000000088F4F8) ----------------------------------------------------
__int64 __fastcall LogicMapLoader::tileCodeToSpecialSequence(__int64 a1, int a2)
{
  __int64 result; // x0

  result = (a2 - 48);
  if ( result >= 0xA )
  {
    if ( (a2 - 65) > 0x19 )
    {
      if ( (a2 - 97) >= 0x1A )
        return 0xFFFFFFFFLL;
      else
        return (a2 - 61);
    }
    else
    {
      return (a2 - 55);
    }
  }
  return result;
}

//----- (00000000008F1360) ----------------------------------------------------
__int64 __fastcall LogicMapLoader::getSpecialSequence(int *a1, int a2, int a3)
{
  int v6; // w8
  int v7; // w8
  __int64 result; // x0
  unsigned int v9; // w9
  unsigned int v10; // w8

  if ( a2 < 0 || a3 < 0 || (v6 = *a1, *a1 <= a2) || a1[1] <= a3 )
  {
    Debugger::error(&str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9731);
    v6 = *a1;
  }
  v7 = *(*(a1 + 1) + 4LL * (a2 + v6 * a3));
  result = (v7 - 48);
  if ( result >= 0xA )
  {
    if ( (v7 - 65) > 0x19 )
    {
      v9 = v7 - 97;
      v10 = v7 - 61;
      if ( v9 >= 0x1A )
        return 0xFFFFFFFFLL;
      else
        return v10;
    }
    else
    {
      return (v7 - 55);
    }
  }
  return result;
}

//----- (000000000091118C) ----------------------------------------------------
__n128 __fastcall LogicMapLoader::destruct(__int64 a1)
{
  int v1; // w8
  __int64 i; // x21
  __int64 v4; // x9
  void *v5; // x20
  void **v6; // x20
  __n128 result; // q0

  v1 = *(a1 + 36);
  if ( v1 >= 1 )
  {
    for ( i = 0; i < v1; ++i )
    {
      v4 = *(a1 + 24);
      v5 = *(v4 + 8 * i);
      if ( v5 )
      {
        LogicTileMetadata::destruct(*(v4 + 8 * i));
        ___ZdlPv(v5);
        v1 = *(a1 + 36);
      }
    }
  }
  v6 = *(a1 + 40);
  *(a1 + 36) = 0;
  if ( v6 )
  {
    if ( *v6 )
      ___ZdaPv(*v6);
    ___ZdlPv(v6);
  }
  result.n128_u64[0] = -1;
  result.n128_u64[1] = -1;
  *(a1 + 20) = 0;
  *(a1 + 40) = 0;
  *a1 = -1;
  *(a1 + 48) = 0;
  return result;
}

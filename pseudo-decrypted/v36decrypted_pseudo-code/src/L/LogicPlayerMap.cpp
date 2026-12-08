//
// Group: LogicPlayerMap
// Total functions: 42
//

//----- (00000000001A7874) ----------------------------------------------------
__int64 __fastcall LogicPlayerMap::isValid(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 24);
  if ( result )
    return LogicPlayerMapEnvironmentData::getLocationThemeForVariation(result, *(a1 + 16)) != 0;
  return result;
}

//----- (00000000001C51E0) ----------------------------------------------------
long double __fastcall LogicPlayerMap::destruct(__int64 a1)
{
  void *v1; // x20
  __int64 v3; // x0
  void *v4; // x0
  void *v5; // x20
  long double result; // q0

  v1 = *(a1 + 8);
  if ( v1 )
  {
    String::~String(*(a1 + 8));
    ___ZdlPv(v1);
  }
  v3 = *(a1 + 32);
  *(a1 + 8) = 0;
  if ( v3 )
  {
    LogicCompressedString::destruct(v3);
    v4 = *(a1 + 32);
    if ( v4 )
      ___ZdlPv(v4);
    *(a1 + 32) = 0;
  }
  v5 = *(a1 + 48);
  if ( v5 )
  {
    String::~String(*(a1 + 48));
    ___ZdlPv(v5);
  }
  *(a1 + 8) = 0;
  *(a1 + 48) = 0;
  *(a1 + 56) = 0;
  *(a1 + 24) = 0;
  *(a1 + 32) = 0;
  *(a1 + 16) = -1;
  *(a1 + 64) = 0u;
  *(a1 + 80) = 0u;
  *(a1 + 96) = 0;
  *&result = 0u;
  return result;
}

//----- (000000000022D444) ----------------------------------------------------
__int64 __fastcall LogicPlayerMap::getMapName(__int64 a1)
{
  return *(a1 + 8);
}

//----- (000000000024B58C) ----------------------------------------------------
void __fastcall LogicPlayerMap::loadTemplate(__int64 a1, __int64 a2)
{
  _DWORD *MapTemplateForVariation; // x0
  __int64 v5; // x22
  __int64 Table; // x23
  __int64 v7; // x21
  int v8; // w8
  int v9; // w9
  int v10; // w22
  int i; // w23
  int v12; // w0
  __int64 Tile; // x24
  int v14; // w25
  __int64 v15; // x26
  int TileCode; // w0
  char isValidTileCode; // w0
  __int64 OpenTileData; // x1
  void *v19; // x0
  void *v20; // x0
  int v21; // [xsp+0h] [xbp-70h] BYREF
  _QWORD v22[3]; // [xsp+8h] [xbp-68h] BYREF

  v22[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  MapTemplateForVariation = LogicPlayerMapEnvironmentData::getMapTemplateForVariation(*(a1 + 24), *(a1 + 16));
  if ( *MapTemplateForVariation )
  {
    v5 = MapTemplateForVariation;
    LogicRandom::LogicRandom(&v21, 123);
    Table = LogicDataTables::getTable(55);
    v7 = ___Znwm(0x38u);
    LogicMapLoader::LogicMapLoader(v7, &v21, v5, Table);
    if ( *(v7 + 48) )
    {
      v8 = *v7;
      if ( *v7 == *(a2 + 144) )
      {
        v9 = *(v7 + 4);
        if ( v9 == *(a2 + 148) && v9 >= 1 )
        {
          v10 = 0;
          if ( v8 >= 1 )
            goto LABEL_11;
          while ( ++v10 < v9 )
          {
            if ( v8 >= 1 )
            {
LABEL_11:
              for ( i = 0; i < v8; ++i )
              {
                Tile = LogicTileMap::getTile(a2, i, v10);
                v14 = LogicMapLoader::get(v7, i, v10);
                v15 = LogicPlayerMapUtil::tileCodeToTileData(v14, 0);
                TileCode = LogicTileData::getTileCode(v15);
                isValidTileCode = LogicPlayerMapUtil::isValidTileCode(TileCode, *(a1 + 16));
                OpenTileData = v15;
                if ( (isValidTileCode & 1) == 0 )
                  OpenTileData = LogicDataTables::getOpenTileData();
                LogicTile::setData(Tile, OpenTileData);
                if ( v15 == LogicDataTables::getSiegeBoltTileData() )
                  v12 = LogicMapLoader::getTileMetadata(v7, i, v10)[2];
                else
                  v12 = LogicPlayerMapUtil::tileCodeToTileMetaData(v14);
                *(Tile + 76) = v12;
                v8 = *(a2 + 144);
              }
              v9 = *(a2 + 148);
            }
          }
        }
      }
    }
    LogicMapLoader::destruct(v7);
    v19 = *(v7 + 24);
    if ( v19 )
      ___ZdaPv(v19);
    *(v7 + 24) = 0;
    *(v7 + 32) = 0;
    v20 = *(v7 + 8);
    if ( v20 )
      ___ZdaPv(v20);
    ___ZdlPv(v7);
  }
  else
  {
    String::format(v22, "No map template for gmv %d found!", v21);
    Debugger::warning();
    String::~String(v22);
  }
}

//----- (000000000025021C) ----------------------------------------------------
__int64 __fastcall LogicPlayerMap::getHeight(__int64 a1)
{
  __int64 LocationThemeForVariation; // x0

  LocationThemeForVariation = *(a1 + 24);
  if ( LocationThemeForVariation )
    LocationThemeForVariation = LogicPlayerMapEnvironmentData::getLocationThemeForVariation(
                                  LocationThemeForVariation,
                                  *(a1 + 16));
  return LogicLocationThemeData::getMapHeight(LocationThemeForVariation);
}

//----- (0000000000269118) ----------------------------------------------------
__int64 __fastcall LogicPlayerMap::getLikes(__int64 a1)
{
  return *(a1 + 80);
}

//----- (00000000002A51D4) ----------------------------------------------------
__int64 __fastcall LogicPlayerMap::getAvatarName(__int64 a1)
{
  return *(a1 + 48);
}

//----- (00000000002D5410) ----------------------------------------------------
__int64 __fastcall LogicPlayerMap::getFriendlySignoffCount(__int64 a1)
{
  return *(a1 + 76);
}

//----- (00000000002DC2B4) ----------------------------------------------------
_DWORD *__fastcall LogicPlayerMap::hasMapData(__int64 a1)
{
  _DWORD *result; // x0

  result = *(a1 + 32);
  if ( result )
    return LogicCompressedString::hasString(result);
  return result;
}

//----- (00000000002DFC24) ----------------------------------------------------
__int64 __fastcall LogicPlayerMap::getBattles(__int64 a1)
{
  return *(a1 + 88);
}

//----- (0000000000322808) ----------------------------------------------------
__int64 __fastcall LogicPlayerMap::setLastUpdateTimeSecondsSinceEpoch(__int64 result, __int64 a2)
{
  *(result + 64) = a2;
  return result;
}

//----- (00000000003561F4) ----------------------------------------------------
__int64 __fastcall LogicPlayerMap::setAccountId(__int64 result, _QWORD *a2)
{
  *(result + 40) = *a2;
  return result;
}

//----- (00000000003E88D8) ----------------------------------------------------
__int64 __fastcall LogicPlayerMap::getMapEnvironmentData(__int64 a1)
{
  return *(a1 + 24);
}

//----- (00000000003FFF90) ----------------------------------------------------
void __fastcall LogicPlayerMap::setAvatarName(__int64 a1, __int64 a2)
{
  void *v2; // x21

  v2 = *(a1 + 48);
  if ( v2 )
  {
    String::~String(*(a1 + 48));
    ___ZdlPv(v2);
  }
  *(a1 + 48) = a2;
}

//----- (000000000042E3DC) ----------------------------------------------------
__int64 __fastcall LogicPlayerMap::setDislikes(__int64 result, int a2)
{
  *(result + 84) = a2;
  return result;
}

//----- (0000000000518A74) ----------------------------------------------------
char *__fastcall LogicPlayerMap::setMapData(__int64 a1, __int64 a2)
{
  void *v2; // x21
  __int64 v5; // x21
  char *result; // x0

  v2 = *(a1 + 96);
  if ( v2 )
  {
    String::~String(*(a1 + 96));
    ___ZdlPv(v2);
  }
  *(a1 + 96) = 0;
  v5 = ___Znwm(0x10u);
  result = String::String(v5, a2);
  *(a1 + 96) = v5;
  return result;
}

//----- (0000000000522888) ----------------------------------------------------
// Alternative name is '_ZN14LogicPlayerMapC1Ev'
long double __fastcall LogicPlayerMap::LogicPlayerMap(__int64 a1)
{
  long double result; // q0

  LogicLong::LogicLong(a1);
  LogicLong::LogicLong((a1 + 40));
  *(a1 + 8) = 0;
  *(a1 + 48) = 0;
  *(a1 + 56) = 0;
  *(a1 + 24) = 0;
  *(a1 + 32) = 0;
  *(a1 + 16) = -1;
  *(a1 + 64) = 0u;
  *(a1 + 80) = 0u;
  *(a1 + 96) = 0;
  *&result = 0u;
  return result;
}

//----- (000000000054FFB4) ----------------------------------------------------
__int64 __fastcall LogicPlayerMap::encode(__int64 a1, _QWORD *a2)
{
  ByteStreamHelper::encodeLogicLong(a2, a1);
  (*(*a2 + 56LL))(a2, *(a1 + 8));
  (*(*a2 + 128LL))(a2, *(a1 + 16));
  ByteStreamHelper::writeDataReference(a2, *(a1 + 24));
  LogicCompressedString::encode(*(a1 + 32), a2);
  ByteStreamHelper::encodeLogicLong(a2, (a1 + 40));
  (*(*a2 + 56LL))(a2, *(a1 + 48));
  (*(*a2 + 128LL))(a2, *(a1 + 56));
  (*(*a2 + 144LL))(a2, *(a1 + 64));
  (*(*a2 + 128LL))(a2, *(a1 + 72));
  (*(*a2 + 128LL))(a2, *(a1 + 76));
  (*(*a2 + 128LL))(a2, *(a1 + 80));
  (*(*a2 + 128LL))(a2, *(a1 + 84));
  return (*(*a2 + 128LL))(a2, *(a1 + 88));
}

//----- (000000000055D010) ----------------------------------------------------
__int64 __fastcall LogicPlayerMap::getCompressedMapData(__int64 a1)
{
  return *(a1 + 32);
}

//----- (000000000057150C) ----------------------------------------------------
__int64 __fastcall LogicPlayerMap::getLocationThemeData(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 24);
  if ( result )
    return LogicPlayerMapEnvironmentData::getLocationThemeForVariation(result, *(a1 + 16));
  return result;
}

//----- (00000000005C7A84) ----------------------------------------------------
void __fastcall LogicPlayerMap::save(__int64 a1, __int64 a2, __int64 a3)
{
  int *v6; // x19
  __int64 Tile; // x24
  __int64 BaseTileData; // x0
  __int64 v9; // x24
  __int64 v10; // x0
  __int64 v11; // x27
  __int64 v12; // x0
  char *v13; // x24
  int v14; // w25
  __int64 v15; // x27
  __int64 v16; // x0
  int v17; // w8
  int v18; // w9
  int v19; // w24
  int i; // w27
  _QWORD *v21; // x0
  __int64 v22; // x20
  _QWORD *v23; // x28
  int *v24; // x0
  int v25; // w9
  int v26; // w24
  int j; // w25
  __int64 *v28; // x0
  __int64 v29; // x20
  __int64 v30; // x26
  __int64 OpenTileData; // x0
  int NumEventModifiers; // w0
  int v33; // w24
  int v34; // w23
  int v35; // w24
  int EventModifier; // w0
  int *v37; // x0
  const char *v38; // x1
  _QWORD *v39; // x21
  __int64 v40; // x22
  __int64 v41; // x0
  void *v42; // x0
  unsigned __int64 StatusReg; // [xsp+0h] [xbp-100h]
  __int64 v44; // [xsp+8h] [xbp-F8h]
  _QWORD v45[2]; // [xsp+10h] [xbp-F0h] BYREF
  int v46[4]; // [xsp+20h] [xbp-E0h] BYREF
  _QWORD v47[2]; // [xsp+30h] [xbp-D0h] BYREF
  _DWORD v48[4]; // [xsp+40h] [xbp-C0h] BYREF
  int v49[4]; // [xsp+50h] [xbp-B0h] BYREF
  _BYTE v50[16]; // [xsp+60h] [xbp-A0h] BYREF
  _QWORD v51[2]; // [xsp+70h] [xbp-90h] BYREF
  _QWORD v52[2]; // [xsp+80h] [xbp-80h] BYREF
  _QWORD v53[4]; // [xsp+90h] [xbp-70h] BYREF

  StatusReg = _ReadStatusReg(TPIDR_EL0);
  v53[2] = *(StatusReg + 40);
  v6 = ___Znwm(0x10u);
  StringBuilder::StringBuilder(v6);
  String::valueOf(*(a1 + 92), v53);
  StringBuilder::append(v6, v53);
  String::~String(v53);
  StringBuilder::append(v6, "\n");
  String::valueOf(*(a2 + 144), v52);
  StringBuilder::append(v6, v52);
  String::~String(v52);
  StringBuilder::append(v6, "\n");
  String::valueOf(*(a2 + 148), v51);
  StringBuilder::append(v6, v51);
  String::~String(v51);
  StringBuilder::append(v6, "\n");
  v44 = a1;
  if ( *(a1 + 16) == 11 )
  {
    Tile = LogicTileMap::getTile(a2, 13, 3);
    BaseTileData = LogicDataTables::getBaseTileData();
    LogicTile::setData(Tile, BaseTileData);
    *(Tile + 76) = -1;
    v9 = LogicTileMap::getTile(a2, 13, 35);
    v10 = LogicDataTables::getBaseTileData();
    LogicTile::setData(v9, v10);
    *(v9 + 76) = -1;
  }
  v11 = *(a2 + 144);
  v12 = ___Znam(v11 + 1);
  *(v12 + v11) = 0;
  v13 = v12;
  if ( *(a2 + 148) >= 1 )
  {
    v14 = 0;
    if ( v11 < 1 )
      goto LABEL_7;
LABEL_5:
    v15 = 0;
    do
    {
      v16 = LogicTileMap::getTile(a2, v15, v14);
      v13[v15++] = LogicPlayerMapUtil::tileDataToTileCode(*v16, *(v16 + 76));
    }
    while ( v15 < *(a2 + 144) );
LABEL_7:
    while ( 1 )
    {
      String::String(v50, v13);
      StringBuilder::append(v6, v50);
      String::~String(v50);
      StringBuilder::append(v6, "\n");
      if ( ++v14 >= *(a2 + 148) )
        break;
      if ( *(a2 + 144) >= 1 )
        goto LABEL_5;
    }
  }
  ___ZdaPv(v13);
  if ( *(a1 + 16) == 11 )
  {
    String::String(v49, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11954);
    v17 = *(a2 + 148);
    if ( v17 >= 1 )
    {
      v18 = *(a2 + 144);
      v19 = 0;
      if ( v18 >= 1 )
        goto LABEL_17;
      while ( ++v19 < v17 )
      {
        if ( v18 >= 1 )
        {
LABEL_17:
          for ( i = 0; i < v18; ++i )
          {
            v21 = LogicTileMap::getTile(a2, i, v19);
            if ( v21 )
            {
              v22 = *v21;
              v23 = v21;
              if ( v22 == LogicDataTables::getSiegeBoltTileData() && (*(v23 + 19) & 0x80000000) == 0 )
              {
                if ( v49[0] )
                {
                  String::String(v48, ",");
                  String::operator+=(v49, v48);
                  String::~String(v48);
                }
                String::format(v47, "{\"x\":%d,\"y\":%d,\"id\":%d}", StatusReg, v44, LODWORD(v45[0]));
                String::operator+=(v49, v47);
                String::~String(v47);
              }
            }
            v18 = *(a2 + 144);
          }
          v17 = *(a2 + 148);
        }
      }
    }
    if ( v49[0] )
    {
      operator+("{\"data\":[", v49, v45);
      operator+(v45, "]}", v46);
      String::operator=(v49, v46);
      String::~String(v46);
      String::~String(v45);
      v24 = StringBuilder::append(v6, v49);
      StringBuilder::append(v24, "\n");
      v17 = *(a2 + 148);
    }
    if ( v17 >= 1 )
    {
      v25 = *(a2 + 144);
      v26 = 0;
      if ( v25 >= 1 )
        goto LABEL_33;
      while ( ++v26 < v17 )
      {
        if ( v25 >= 1 )
        {
LABEL_33:
          for ( j = 0; j < v25; ++j )
          {
            v28 = LogicTileMap::getTile(a2, j, v26);
            v29 = *v28;
            v30 = v28;
            if ( v29 == LogicDataTables::getBaseTileData() )
            {
              OpenTileData = LogicDataTables::getOpenTileData();
              LogicTile::setData(v30, OpenTileData);
              *(v30 + 76) = -1;
            }
            v25 = *(a2 + 144);
          }
          v17 = *(a2 + 148);
        }
      }
    }
    String::~String(v49);
  }
  NumEventModifiers = LogicMapEditorMode::getNumEventModifiers(a3);
  if ( NumEventModifiers >= 1 )
  {
    v33 = NumEventModifiers;
    StringBuilder::append(v6, "M ");
    v34 = 0;
    v35 = -v33;
    do
    {
      EventModifier = LogicMapEditorMode::getEventModifier(a3, v34);
      v37 = StringBuilder::append(v6, EventModifier);
      if ( v35 + v34 == -1 )
        v38 = "\n";
      else
        v38 = " ";
      StringBuilder::append(v37, v38);
      ++v34;
    }
    while ( v35 + v34 );
  }
  v39 = ___Znwm(0x10u);
  StringBuilder::toString(v6, v39);
  v40 = ___Znwm(0x10u);
  LogicCompressedString::LogicCompressedString(v40, v39);
  v41 = *(v44 + 32);
  if ( v41 )
  {
    LogicCompressedString::destruct(v41);
    v42 = *(v44 + 32);
    if ( v42 )
      ___ZdlPv(v42);
    *(v44 + 32) = 0;
  }
  *(v44 + 32) = v40;
  String::~String(v39);
  ___ZdlPv(v39);
  StringBuilder::~StringBuilder(v6);
  ___ZdlPv(v6);
}
// 5C7D00: variable 'StatusReg' is possibly undefined
// 5C7D00: variable 'v44' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000005C8E14) ----------------------------------------------------
__int64 __fastcall LogicPlayerMap::setFriendlySignoffCount(__int64 result, int a2)
{
  *(result + 76) = a2;
  return result;
}

//----- (0000000000617C90) ----------------------------------------------------
void __fastcall LogicPlayerMap::setMapName(__int64 a1, __int64 a2)
{
  void *v2; // x21

  v2 = *(a1 + 8);
  if ( v2 )
  {
    String::~String(*(a1 + 8));
    ___ZdlPv(v2);
  }
  *(a1 + 8) = a2;
}

//----- (00000000006423E8) ----------------------------------------------------
__int64 __fastcall LogicPlayerMap::setLikes(__int64 result, int a2)
{
  *(result + 80) = a2;
  return result;
}

//----- (0000000000696844) ----------------------------------------------------
_QWORD *__fastcall LogicPlayerMap::setMapId(_QWORD *result, _QWORD *a2)
{
  *result = *a2;
  return result;
}

//----- (00000000006AF0A8) ----------------------------------------------------
__int64 __fastcall LogicPlayerMap::getWidth(__int64 a1)
{
  __int64 LocationThemeForVariation; // x0

  LocationThemeForVariation = *(a1 + 24);
  if ( LocationThemeForVariation )
    LocationThemeForVariation = LogicPlayerMapEnvironmentData::getLocationThemeForVariation(
                                  LocationThemeForVariation,
                                  *(a1 + 16));
  return LogicLocationThemeData::getMapWidth(LocationThemeForVariation);
}

//----- (00000000006E4C14) ----------------------------------------------------
__int64 __fastcall LogicPlayerMap::decode(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  ByteStreamHelper::decodeLogicLong(a2, a1);
  *(a1 + 8) = (*(*a2 + 176LL))(a2, 900000);
  *(a1 + 16) = (*(*a2 + 248LL))(a2);
  *(a1 + 24) = ByteStreamHelper::readDataReference(a2);
  *(a1 + 32) = LogicCompressedString::decode(a2);
  ByteStreamHelper::decodeLogicLong(a2, (a1 + 40));
  *(a1 + 48) = (*(*a2 + 176LL))(a2, 900000);
  *(a1 + 56) = (*(*a2 + 248LL))(a2);
  *(a1 + 64) = (*(*a2 + 264LL))(a2);
  *(a1 + 72) = (*(*a2 + 248LL))(a2);
  *(a1 + 76) = (*(*a2 + 248LL))(a2);
  *(a1 + 80) = (*(*a2 + 248LL))(a2);
  *(a1 + 84) = (*(*a2 + 248LL))(a2);
  result = (*(*a2 + 248LL))(a2);
  *(a1 + 88) = result;
  return result;
}

//----- (000000000071B250) ----------------------------------------------------
__int64 __fastcall LogicPlayerMap::getDislikes(__int64 a1)
{
  return *(a1 + 84);
}

//----- (000000000072436C) ----------------------------------------------------
__int64 __fastcall LogicPlayerMap::getLastUpdateTimeSecondsSinceEpoch(__int64 a1)
{
  return *(a1 + 64);
}

//----- (00000000007CE0E0) ----------------------------------------------------
void __fastcall LogicPlayerMap::load(__int64 a1, __int64 a2)
{
  __int64 v2; // x28
  __int64 v4; // x0
  __int64 LocationThemeForVariation; // x20
  int MapWidth; // w21
  int MapHeight; // w24
  void *String; // x22
  unsigned int isValidPlayerMap; // w0
  _QWORD *fixed; // x0
  void *v11; // x19
  unsigned int v12; // w0
  _QWORD *v13; // x0
  unsigned int v14; // w0
  _QWORD *v15; // x0
  unsigned int v16; // w0
  _QWORD *v17; // x0
  __int64 TileMap; // x0
  __int64 v19; // x23
  __int64 v20; // x0
  int v21; // w22
  __int64 v22; // x24
  int v23; // w8
  __int64 v24; // x19
  int i; // w20
  __int64 Tile; // x21
  int v27; // w22
  __int64 v28; // x0
  int v29; // w8
  int v30; // w19
  __int64 v31; // x19
  __int64 JSONArray; // x20
  int v33; // w21
  __int64 JSONObject; // x28
  int Int; // w27
  int v36; // w19
  int v37; // w28
  _QWORD *v38; // x0
  __int64 v39; // x27
  _QWORD *v40; // x19
  int v41; // w9
  int v42; // w8
  int v43; // w19
  int j; // w20
  __int64 *v45; // x0
  __int64 v46; // x25
  __int64 v47; // x21
  __int64 OpenTileData; // x0
  int v49; // w9
  int v50; // w26
  int v51; // w25
  int v52; // w20
  int v53; // w27
  __int64 v54; // x21
  __int64 InvisibleTileData; // x0
  __int64 v56; // x21
  __int64 v57; // x0
  __int64 v58; // x21
  __int64 v59; // x0
  __int64 v60; // x21
  __int64 v61; // x0
  __int64 v62; // x21
  __int64 v63; // x0
  __int64 v64; // x21
  __int64 v65; // x0
  __int64 v66; // x21
  __int64 v67; // x0
  __int64 v68; // x21
  __int64 v69; // x0
  __int64 v70; // x21
  __int64 v71; // x0
  __int64 v72; // x21
  __int64 v73; // x0
  __int64 v74; // x21
  __int64 v75; // x0
  __int64 v76; // x21
  __int64 v77; // x0
  __int64 v78; // x21
  __int64 v79; // x0
  __int64 v80; // x21
  __int64 v81; // x0
  __int64 v82; // x21
  __int64 v83; // x0
  __int64 v84; // x21
  __int64 v85; // x0
  __int64 v86; // x21
  __int64 v87; // x0
  __int64 v88; // x21
  __int64 v89; // x0
  __int64 v90; // x21
  __int64 v91; // x0
  __int64 v92; // x21
  __int64 v93; // x0
  __int64 v94; // x21
  __int64 v95; // x0
  __int64 v96; // x21
  __int64 v97; // x0
  __int64 v98; // x21
  __int64 v99; // x0
  __int64 v100; // x21
  __int64 v101; // x0
  __int64 v102; // x21
  __int64 v103; // x0
  __int64 v104; // x21
  __int64 v105; // x0
  __int64 v106; // x21
  __int64 v107; // x0
  __int64 v108; // x21
  __int64 v109; // x0
  __int64 v110; // x19
  __int64 v111; // x19
  __int64 v112; // x21
  __int64 v113; // x22
  LogicPlayerMapUtil *v114; // x0
  int v115; // w3
  int v116; // w20
  __int64 v117; // x8
  __int64 v118; // x9
  void *v119; // x20
  __int64 v120; // x21
  __int64 v121; // x22
  char *v122; // x8
  __int64 v123; // x9
  char *v124; // x19
  __int64 v125; // x20
  char *v126; // x21
  __int64 v127; // [xsp+8h] [xbp-118h]
  __int64 v128; // [xsp+10h] [xbp-110h]
  __int64 v129; // [xsp+10h] [xbp-110h]
  int v130; // [xsp+20h] [xbp-100h]
  int v131; // [xsp+24h] [xbp-FCh]
  int v132; // [xsp+28h] [xbp-F8h]
  void *v133; // [xsp+30h] [xbp-F0h]
  int v134; // [xsp+38h] [xbp-E8h]
  int v135; // [xsp+38h] [xbp-E8h]
  int v136; // [xsp+3Ch] [xbp-E4h]
  int v137; // [xsp+40h] [xbp-E0h]
  int v138; // [xsp+44h] [xbp-DCh]
  __int64 v139; // [xsp+48h] [xbp-D8h]
  int v140; // [xsp+48h] [xbp-D8h]
  _BYTE v141[16]; // [xsp+50h] [xbp-D0h] BYREF
  _BYTE v142[16]; // [xsp+60h] [xbp-C0h] BYREF
  _BYTE v143[16]; // [xsp+70h] [xbp-B0h] BYREF
  _BYTE v144[16]; // [xsp+80h] [xbp-A0h] BYREF
  _BYTE v145[16]; // [xsp+90h] [xbp-90h] BYREF
  _DWORD v146[4]; // [xsp+A0h] [xbp-80h] BYREF
  _BYTE v147[16]; // [xsp+B0h] [xbp-70h] BYREF
  __int64 v148; // [xsp+C0h] [xbp-60h]

  v2 = a1;
  v148 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = *(a1 + 24);
  if ( v4 )
    LocationThemeForVariation = LogicPlayerMapEnvironmentData::getLocationThemeForVariation(v4, *(v2 + 16));
  else
    LocationThemeForVariation = 0;
  MapWidth = LogicLocationThemeData::getMapWidth(LocationThemeForVariation);
  MapHeight = LogicLocationThemeData::getMapHeight(LocationThemeForVariation);
  if ( !*(v2 + 32) || !LogicCompressedString::hasString(*(v2 + 32)) )
  {
    LogicMapEditorMode::initTileMap(a2, MapWidth, MapHeight);
    TileMap = LogicMapEditorMode::getTileMap(a2);
    LogicPlayerMap::loadTemplate(v2, TileMap);
    return;
  }
  String = LogicCompressedString::getString(*(v2 + 32));
  isValidPlayerMap = LogicPlayerMapUtil::isValidPlayerMap(String, LocationThemeForVariation, *(v2 + 16), 0);
  if ( isValidPlayerMap )
  {
    fixed = LogicPlayerMapUtil::fixPlayerMapData(String, isValidPlayerMap, *(v2 + 16));
    if ( !fixed )
      goto LABEL_41;
    v11 = fixed;
    if ( String )
    {
      String::~String(String);
      ___ZdlPv(String);
    }
    v12 = LogicPlayerMapUtil::isValidPlayerMap(v11, LocationThemeForVariation, *(v2 + 16), 0);
    if ( v12 )
    {
      v13 = LogicPlayerMapUtil::fixPlayerMapData(v11, v12, *(v2 + 16));
      if ( !v13 )
        goto LABEL_40;
      String = v13;
      String::~String(v11);
      ___ZdlPv(v11);
      v14 = LogicPlayerMapUtil::isValidPlayerMap(String, LocationThemeForVariation, *(v2 + 16), 0);
      if ( !v14 )
        goto LABEL_20;
      v15 = LogicPlayerMapUtil::fixPlayerMapData(String, v14, *(v2 + 16));
      if ( !v15 )
        goto LABEL_41;
      v11 = v15;
      String::~String(String);
      ___ZdlPv(String);
      v16 = LogicPlayerMapUtil::isValidPlayerMap(v11, LocationThemeForVariation, *(v2 + 16), 0);
      if ( v16 )
      {
        v17 = LogicPlayerMapUtil::fixPlayerMapData(v11, v16, *(v2 + 16));
        if ( v17 )
        {
          String = v17;
          String::~String(v11);
          ___ZdlPv(v11);
          if ( !LogicPlayerMapUtil::isValidPlayerMap(String, LocationThemeForVariation, *(v2 + 16), 0) )
            goto LABEL_20;
LABEL_41:
          LogicMapEditorMode::initTileMap(a2, MapWidth, MapHeight);
          if ( !String )
            return;
          goto LABEL_85;
        }
LABEL_40:
        String = v11;
        goto LABEL_41;
      }
    }
    String = v11;
  }
LABEL_20:
  v132 = LocationThemeForVariation;
  String::String(v147, "\n");
  v133 = String;
  v19 = LogicStringUtil::split(String, v147, 0);
  String::~String(v147);
  *(v2 + 92) = LogicStringUtil::convertToInt(*v19);
  v134 = MapWidth;
  v131 = MapHeight;
  LogicMapEditorMode::initTileMap(a2, MapWidth, MapHeight);
  v20 = LogicMapEditorMode::getTileMap(a2);
  v21 = *(v20 + 148);
  v22 = v20;
  if ( v21 >= 1 )
  {
    v23 = *(v20 + 144);
    v24 = 0;
    if ( v23 >= 1 )
      goto LABEL_24;
    while ( ++v24 < v21 )
    {
      if ( v23 >= 1 )
      {
LABEL_24:
        for ( i = 0; i < v23; ++i )
        {
          Tile = LogicTileMap::getTile(v22, i, v24);
          v27 = String::charAt(*v19 + 16 * (v24 + 3), i);
          v28 = LogicPlayerMapUtil::tileCodeToTileData(v27, 0);
          LogicTile::setData(Tile, v28);
          *(Tile + 76) = LogicPlayerMapUtil::tileCodeToTileMetaData(v27);
          v23 = *(v22 + 144);
        }
        v21 = *(v22 + 148);
      }
    }
  }
  v29 = *(v2 + 16);
  v30 = v21 + 3;
  if ( v29 == 11 )
  {
    if ( *(v19 + 12) <= v30 )
      goto LABEL_49;
    String::String(v146, *v19 + 16LL * v30);
    if ( v146[0] && String::charAt(v146, 0) == 123 )
    {
      v127 = v2;
      v128 = a2;
      v31 = LogicJSONParser::parseJSONObject(v146);
      String::String(v145, "data");
      v139 = v31;
      JSONArray = LogicJSONObject::getJSONArray(v31, v145);
      String::~String(v145);
      if ( LogicJSONArray::size(JSONArray) >= 1 )
      {
        v33 = 0;
        do
        {
          JSONObject = LogicJSONArray::getJSONObject(JSONArray, v33);
          String::String(v144, "x");
          Int = LogicJSONHelper::getInt(JSONObject, v144, 0xFFFFFFFF);
          String::~String(v144);
          String::String(v143, "y");
          v36 = LogicJSONHelper::getInt(JSONObject, v143, 0xFFFFFFFF);
          String::~String(v143);
          String::String(v142, "id");
          v37 = LogicJSONHelper::getInt(JSONObject, v142, 0xFFFFFFFF);
          String::~String(v142);
          if ( Int != -1 && v36 != -1 && v37 != -1 )
          {
            v38 = LogicTileMap::getTile(v22, Int, v36);
            if ( v38 )
            {
              v39 = *v38;
              v40 = v38;
              if ( v39 == LogicDataTables::getSiegeBoltTileData() )
                *(v40 + 19) = v37;
            }
          }
          ++v33;
        }
        while ( v33 < LogicJSONArray::size(JSONArray) );
      }
      v30 = v21 + 4;
      if ( v139 )
      {
        (*(*v139 + 16LL))(v139);
        (*(*v139 + 8LL))(v139);
      }
      a2 = v128;
      v2 = v127;
    }
    String::~String(v146);
    v29 = *(v2 + 16);
  }
  if ( v29 == 5 )
  {
    v130 = v30;
    v129 = a2;
    v140 = v134 - 7;
    v138 = v134 - 6;
    v137 = v134 - 5;
    v49 = v134 - 4;
    v50 = v134 - 3;
    v51 = v134 - 2;
    v52 = v134 - 1;
    v53 = 0;
    v135 = v131 - 4;
    v136 = v49;
    do
    {
      v54 = LogicTileMap::getTile(v22, 0, v53);
      InvisibleTileData = LogicDataTables::getInvisibleTileData();
      LogicTile::setData(v54, InvisibleTileData);
      *(v54 + 76) = -1;
      v56 = LogicTileMap::getTile(v22, v140, v53);
      v57 = LogicDataTables::getInvisibleTileData();
      LogicTile::setData(v56, v57);
      *(v56 + 76) = -1;
      v58 = LogicTileMap::getTile(v22, 0, v135 + v53);
      v59 = LogicDataTables::getInvisibleTileData();
      LogicTile::setData(v58, v59);
      *(v58 + 76) = -1;
      v60 = LogicTileMap::getTile(v22, v140, v135 + v53);
      v61 = LogicDataTables::getInvisibleTileData();
      LogicTile::setData(v60, v61);
      *(v60 + 76) = -1;
      v62 = LogicTileMap::getTile(v22, 1, v53);
      v63 = LogicDataTables::getInvisibleTileData();
      LogicTile::setData(v62, v63);
      *(v62 + 76) = -1;
      v64 = LogicTileMap::getTile(v22, v138, v53);
      v65 = LogicDataTables::getInvisibleTileData();
      LogicTile::setData(v64, v65);
      *(v64 + 76) = -1;
      v66 = LogicTileMap::getTile(v22, 1, v135 + v53);
      v67 = LogicDataTables::getInvisibleTileData();
      LogicTile::setData(v66, v67);
      *(v66 + 76) = -1;
      v68 = LogicTileMap::getTile(v22, v138, v135 + v53);
      v69 = LogicDataTables::getInvisibleTileData();
      LogicTile::setData(v68, v69);
      *(v68 + 76) = -1;
      v70 = LogicTileMap::getTile(v22, 2, v53);
      v71 = LogicDataTables::getInvisibleTileData();
      LogicTile::setData(v70, v71);
      *(v70 + 76) = -1;
      v72 = LogicTileMap::getTile(v22, v137, v53);
      v73 = LogicDataTables::getInvisibleTileData();
      LogicTile::setData(v72, v73);
      *(v72 + 76) = -1;
      v74 = LogicTileMap::getTile(v22, 2, v135 + v53);
      v75 = LogicDataTables::getInvisibleTileData();
      LogicTile::setData(v74, v75);
      *(v74 + 76) = -1;
      v76 = LogicTileMap::getTile(v22, v137, v135 + v53);
      v77 = LogicDataTables::getInvisibleTileData();
      LogicTile::setData(v76, v77);
      *(v76 + 76) = -1;
      v78 = LogicTileMap::getTile(v22, 3, v53);
      v79 = LogicDataTables::getInvisibleTileData();
      LogicTile::setData(v78, v79);
      *(v78 + 76) = -1;
      v80 = LogicTileMap::getTile(v22, v136, v53);
      v81 = LogicDataTables::getInvisibleTileData();
      LogicTile::setData(v80, v81);
      *(v80 + 76) = -1;
      v82 = LogicTileMap::getTile(v22, 3, v135 + v53);
      v83 = LogicDataTables::getInvisibleTileData();
      LogicTile::setData(v82, v83);
      *(v82 + 76) = -1;
      v84 = LogicTileMap::getTile(v22, v136, v135 + v53);
      v85 = LogicDataTables::getInvisibleTileData();
      LogicTile::setData(v84, v85);
      *(v84 + 76) = -1;
      v86 = LogicTileMap::getTile(v22, 4, v53);
      v87 = LogicDataTables::getInvisibleTileData();
      LogicTile::setData(v86, v87);
      *(v86 + 76) = -1;
      v88 = LogicTileMap::getTile(v22, v50, v53);
      v89 = LogicDataTables::getInvisibleTileData();
      LogicTile::setData(v88, v89);
      *(v88 + 76) = -1;
      v90 = LogicTileMap::getTile(v22, 4, v135 + v53);
      v91 = LogicDataTables::getInvisibleTileData();
      LogicTile::setData(v90, v91);
      *(v90 + 76) = -1;
      v92 = LogicTileMap::getTile(v22, v50, v135 + v53);
      v93 = LogicDataTables::getInvisibleTileData();
      LogicTile::setData(v92, v93);
      *(v92 + 76) = -1;
      v94 = LogicTileMap::getTile(v22, 5, v53);
      v95 = LogicDataTables::getInvisibleTileData();
      LogicTile::setData(v94, v95);
      *(v94 + 76) = -1;
      v96 = LogicTileMap::getTile(v22, v51, v53);
      v97 = LogicDataTables::getInvisibleTileData();
      LogicTile::setData(v96, v97);
      *(v96 + 76) = -1;
      v98 = LogicTileMap::getTile(v22, 5, v135 + v53);
      v99 = LogicDataTables::getInvisibleTileData();
      LogicTile::setData(v98, v99);
      *(v98 + 76) = -1;
      v100 = LogicTileMap::getTile(v22, v51, v135 + v53);
      v101 = LogicDataTables::getInvisibleTileData();
      LogicTile::setData(v100, v101);
      *(v100 + 76) = -1;
      v102 = LogicTileMap::getTile(v22, 6, v53);
      v103 = LogicDataTables::getInvisibleTileData();
      LogicTile::setData(v102, v103);
      *(v102 + 76) = -1;
      v104 = LogicTileMap::getTile(v22, v52, v53);
      v105 = LogicDataTables::getInvisibleTileData();
      LogicTile::setData(v104, v105);
      *(v104 + 76) = -1;
      v106 = LogicTileMap::getTile(v22, 6, v135 + v53);
      v107 = LogicDataTables::getInvisibleTileData();
      LogicTile::setData(v106, v107);
      *(v106 + 76) = -1;
      v108 = LogicTileMap::getTile(v22, v52, v135 + v53);
      v109 = LogicDataTables::getInvisibleTileData();
      LogicTile::setData(v108, v109);
      ++v53;
      *(v108 + 76) = -1;
    }
    while ( v53 != 4 );
    a2 = v129;
    goto LABEL_62;
  }
  if ( v29 != 11 )
    goto LABEL_63;
LABEL_49:
  v41 = *(v22 + 148);
  if ( v41 < 1 )
    goto LABEL_63;
  v42 = *(v22 + 144);
  v130 = v30;
  v43 = 0;
  if ( v42 >= 1 )
    goto LABEL_55;
  while ( ++v43 < v41 )
  {
    if ( v42 >= 1 )
    {
LABEL_55:
      for ( j = 0; j < v42; ++j )
      {
        v45 = LogicTileMap::getTile(v22, j, v43);
        v46 = *v45;
        v47 = v45;
        if ( v46 == LogicDataTables::getBaseTileData() )
        {
          OpenTileData = LogicDataTables::getOpenTileData();
          LogicTile::setData(v47, OpenTileData);
          *(v47 + 76) = -1;
        }
        v42 = *(v22 + 144);
      }
      v41 = *(v22 + 148);
    }
  }
LABEL_62:
  v30 = v130;
LABEL_63:
  if ( *(v19 + 12) <= v30 )
    goto LABEL_79;
  v110 = *v19 + 16LL * v30;
  String::String(v141, " ");
  v111 = LogicStringUtil::split(v110, v141, 0);
  String::~String(v141);
  if ( *(v111 + 12) < 1 )
  {
    if ( !v111 )
      goto LABEL_79;
  }
  else if ( String::equals(*v111, "M") && *(v111 + 12) >= 2 )
  {
    v112 = 1;
    v113 = 16;
    do
    {
      v114 = LogicStringUtil::convertToInt((*v111 + v113));
      if ( v114 >= 1 )
      {
        v116 = v114;
        if ( (LogicPlayerMapUtil::isValidModifier(v114, v132, *(v2 + 16), v115) & 1) != 0 )
          LogicMapEditorMode::setEventModifierEnabled(a2, v116, 1);
      }
      ++v112;
      v113 += 16;
    }
    while ( v112 < *(v111 + 12) );
  }
  v117 = *v111;
  if ( *v111 )
  {
    v119 = (v117 - 8);
    v118 = *(v117 - 8);
    if ( v118 )
    {
      v120 = 16 * v118;
      v121 = v117 - 16;
      do
      {
        String::~String(v121 + v120);
        v120 -= 16;
      }
      while ( v120 );
    }
    ___ZdaPv(v119);
  }
  ___ZdlPv(v111);
  if ( !v19 )
  {
    String = v133;
    if ( !v133 )
      return;
    goto LABEL_85;
  }
LABEL_79:
  v122 = *v19;
  String = v133;
  if ( *v19 )
  {
    v124 = v122 - 8;
    v123 = *(v122 - 1);
    if ( v123 )
    {
      v125 = 16 * v123;
      v126 = v122 - 16;
      do
      {
        String::~String(&v126[v125]);
        v125 -= 16;
      }
      while ( v125 );
    }
    ___ZdaPv(v124);
  }
  ___ZdlPv(v19);
  if ( v133 )
  {
LABEL_85:
    String::~String(String);
    ___ZdlPv(String);
  }
}
// 7CEBD0: variable 'v115' is possibly undefined
// 7E0E7C: using guessed type _QWORD LogicPlayerMapUtil::isValidModifier(LogicPlayerMapUtil *__hidden this, int, const LogicLocationThemeData *, int);

//----- (00000000007EE094) ----------------------------------------------------
__int64 __fastcall LogicPlayerMap::getMapData(__int64 a1)
{
  return *(a1 + 96);
}

//----- (00000000008615DC) ----------------------------------------------------
__int64 __fastcall LogicPlayerMap::getGameModeVariation(__int64 a1)
{
  return *(a1 + 16);
}

//----- (000000000087DFCC) ----------------------------------------------------
__int64 __fastcall LogicPlayerMap::setFriendlyParticipantCount(__int64 result, int a2)
{
  *(result + 72) = a2;
  return result;
}

//----- (0000000000889FAC) ----------------------------------------------------
__int64 __fastcall LogicPlayerMap::setGameModeVariation(__int64 result, int a2)
{
  *(result + 16) = a2;
  return result;
}

//----- (0000000000892D60) ----------------------------------------------------
__int64 __fastcall LogicPlayerMap::setBattles(__int64 result, int a2)
{
  *(result + 88) = a2;
  return result;
}

//----- (00000000008E1AE0) ----------------------------------------------------
__int64 __fastcall LogicPlayerMap::clone(__int64 a1)
{
  __int64 v2; // x19
  std::__shared_weak_count *v3; // x20
  unsigned __int64 *v4; // x8
  unsigned __int64 v5; // x9
  std::__shared_weak_count *v6; // x20
  unsigned __int64 *v7; // x8
  unsigned __int64 v8; // x9
  _QWORD v10[9]; // [xsp+8h] [xbp-98h] BYREF
  unsigned __int64 *v11; // [xsp+50h] [xbp-50h]
  unsigned __int64 *v12; // [xsp+60h] [xbp-40h]
  __int64 v13; // [xsp+78h] [xbp-28h]

  v13 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  ByteStream::ByteStream(v10, 10000);
  v2 = ___Znwm(0x68u);
  LogicLong::LogicLong(v2);
  LogicLong::LogicLong((v2 + 40));
  *(v2 + 8) = 0;
  *(v2 + 48) = 0;
  *(v2 + 56) = 0;
  *(v2 + 24) = 0;
  *(v2 + 32) = 0;
  *(v2 + 16) = -1;
  *(v2 + 64) = 0u;
  *(v2 + 80) = 0u;
  *(v2 + 96) = 0;
  LogicPlayerMap::encode(a1, v10);
  ByteStream::setOffset(v10, 0, 0);
  LogicPlayerMap::decode(v2, v10);
  ByteStream::destruct(v10);
  v3 = v12;
  v10[7] = off_D78020;
  v10[0] = off_D5C468;
  if ( v12 )
  {
    v4 = v12 + 1;
    do
      v5 = __ldaxr(v4);
    while ( __stlxr(v5 - 1, v4) );
    if ( !v5 )
    {
      (*(*v3 + 16LL))(v3);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v3);
    }
  }
  v6 = v11;
  if ( v11 )
  {
    v7 = v11 + 1;
    do
      v8 = __ldaxr(v7);
    while ( __stlxr(v8 - 1, v7) );
    if ( !v8 )
    {
      (*(*v6 + 16LL))(v6);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v6);
    }
  }
  return v2;
}
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (00000000008E3DBC) ----------------------------------------------------
void __fastcall LogicPlayerMap::setCompressedMapData(__int64 a1, __int64 a2)
{
  __int64 v3; // x0
  void *v5; // x0

  v3 = *(a1 + 32);
  if ( v3 )
  {
    LogicCompressedString::destruct(v3);
    v5 = *(a1 + 32);
    if ( v5 )
      ___ZdlPv(v5);
    *(a1 + 32) = 0;
  }
  *(a1 + 32) = a2;
}

//----- (00000000008EBB78) ----------------------------------------------------
__int64 __fastcall LogicPlayerMap::setState(__int64 result, int a2)
{
  *(result + 56) = a2;
  return result;
}

//----- (00000000008EBB80) ----------------------------------------------------
__int64 __fastcall LogicPlayerMap::getAccountId(__int64 a1)
{
  return a1 + 40;
}

//----- (00000000009065DC) ----------------------------------------------------
__int64 __fastcall LogicPlayerMap::setMapEnvironmentData(__int64 result, __int64 a2)
{
  *(result + 24) = a2;
  return result;
}

//----- (0000000000906BAC) ----------------------------------------------------
__int64 __fastcall LogicPlayerMap::getFriendlySignoffPercentage(__int64 a1)
{
  int v1; // w8

  v1 = *(a1 + 72);
  if ( v1 )
    return (100 * *(a1 + 76) / v1);
  else
    return 0;
}

//----- (000000000095A2CC) ----------------------------------------------------
__int64 __fastcall LogicPlayerMap::getState(__int64 a1)
{
  return *(a1 + 56);
}

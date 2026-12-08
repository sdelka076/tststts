//
// Group: LogicTileMetadata
// Total functions: 2
//

//----- (000000000038FBE8) ----------------------------------------------------
// Alternative name is '_ZN17LogicTileMetadataC1EP15LogicJSONObject'
void __fastcall LogicTileMetadata::LogicTileMetadata(__int64 a1, __int64 a2)
{
  _BYTE v4[16]; // [xsp+8h] [xbp-58h] BYREF
  _BYTE v5[16]; // [xsp+18h] [xbp-48h] BYREF
  _BYTE v6[16]; // [xsp+28h] [xbp-38h] BYREF
  __int64 v7; // [xsp+38h] [xbp-28h]

  v7 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *a1 = 0;
  *(a1 + 8) = 0;
  String::String(v6, "x");
  *a1 = LogicJSONHelper::getInt(a2, v6, 0xFFFFFFFF);
  String::~String(v6);
  String::String(v5, "y");
  *(a1 + 4) = LogicJSONHelper::getInt(a2, v5, 0xFFFFFFFF);
  String::~String(v5);
  if ( (*a1 & 0x80000000) != 0 || (*(a1 + 4) & 0x80000000) != 0 )
    Debugger::error("Unable to read tile coordinates in map meta data");
  String::String(v4, "id");
  *(a1 + 8) = LogicJSONHelper::getInt(a2, v4, 0xFFFFFFFF);
  String::~String(v4);
}

//----- (0000000000908704) ----------------------------------------------------
__int64 __fastcall LogicTileMetadata::destruct(__int64 result)
{
  *result = 0;
  *(result + 8) = 0;
  return result;
}

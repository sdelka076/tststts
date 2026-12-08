//
// Group: LogicLocationThemeData
// Total functions: 79
//

//----- (000000000019445C) ----------------------------------------------------
void *__fastcall LogicLocationThemeData::getMapPreviewSafeExportName(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicLocationThemeData::sm_columnIndexMapPreviewSafeExportName);
}
// DD3648: using guessed type int LogicLocationThemeData::sm_columnIndexMapPreviewSafeExportName;

//----- (0000000000195360) ----------------------------------------------------
__int64 __fastcall LogicLocationThemeData::getBlocking3AngleStep(__int64 a1, int a2)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicLocationThemeData::sm_columnIndexBlocking3AngleStep, a2);
}
// F7CA28: using guessed type int LogicLocationThemeData::sm_columnIndexBlocking3AngleStep;

//----- (000000000019D040) ----------------------------------------------------
void *__fastcall LogicLocationThemeData::getFragileSCW(__int64 a1, int a2)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicLocationThemeData::sm_columnIndexFragileSCW, a2);
}
// E00ECC: using guessed type int LogicLocationThemeData::sm_columnIndexFragileSCW;

//----- (00000000001A79C8) ----------------------------------------------------
__int64 __fastcall LogicLocationThemeData::getDestructableCount_CN_Override(__int64 a1)
{
  return CSVRow::getArraySizeAt(*(a1 + 8), LogicLocationThemeData::sm_columnIndexDestructableSCW_CN);
}
// E08040: using guessed type int LogicLocationThemeData::sm_columnIndexDestructableSCW_CN;

//----- (00000000001BE390) ----------------------------------------------------
__int64 __fastcall LogicLocationThemeData::getMapPreviewBGColorBlue(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicLocationThemeData::sm_columnIndexMapPreviewBGColorBlue);
}
// E22D50: using guessed type int LogicLocationThemeData::sm_columnIndexMapPreviewBGColorBlue;

//----- (00000000001C4688) ----------------------------------------------------
__int64 __fastcall LogicLocationThemeData::getBlocking1Count(__int64 a1)
{
  return CSVRow::getArraySizeAt(*(a1 + 8), LogicLocationThemeData::sm_columnIndexBlocking1SCW);
}
// DFB768: using guessed type int LogicLocationThemeData::sm_columnIndexBlocking1SCW;

//----- (0000000000227DE4) ----------------------------------------------------
void __fastcall LogicLocationThemeData::destruct(__int64 a1)
{
  _QWORD *v1; // x19
  _QWORD *v2; // t1

  v1 = a1;
  LogicData::destruct(a1);
  v2 = v1[16];
  v1 += 16;
  *(v1 - 3) = 0u;
  *(v1 - 5) = 0u;
  std::__tree<std::__value_type<String,String>,std::__map_value_compare<String,std::__value_type<String,String>,std::less<String>,true>,std::allocator<std::__value_type<String,String>>>::destroy(
    (v1 - 1),
    v2);
  *(v1 - 1) = v1;
  *v1 = 0;
  v1[1] = 0;
}

//----- (000000000022A4E8) ----------------------------------------------------
void *__fastcall LogicLocationThemeData::getIndestructibleSCW(__int64 a1, int a2)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicLocationThemeData::sm_columnIndexIndestructibleSCW, a2);
}
// DF3684: using guessed type int LogicLocationThemeData::sm_columnIndexIndestructibleSCW;

//----- (000000000022D424) ----------------------------------------------------
void *__fastcall LogicLocationThemeData::getBlocking2SCW(__int64 a1, int a2)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicLocationThemeData::sm_columnIndexBlocking2SCW, a2);
}
// E17F44: using guessed type int LogicLocationThemeData::sm_columnIndexBlocking2SCW;

//----- (0000000000247678) ----------------------------------------------------
void *__fastcall LogicLocationThemeData::getTileSetPrefix(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicLocationThemeData::sm_columnIndexTileSetPrefix);
}
// 1070FE4: using guessed type unsigned __int8 lzham::CLZBase::m_slot_tab2[256];
// 1071684: using guessed type int LogicLocationThemeData::sm_columnIndexTileSetPrefix;

//----- (000000000025F790) ----------------------------------------------------
char *__usercall LogicLocationThemeData::getChinaMapPreviewOverride@<X0>(
        __int64 a1@<X0>,
        __int64 a2@<X1>,
        _QWORD *a3@<X8>)
{
  _QWORD *v3; // x21
  _QWORD *v4; // x22
  _QWORD *v7; // x23
  char v8; // w0
  __int64 v9; // x8
  __int64 v10; // x0
  __int64 v11; // x1
  _QWORD *v13; // x23
  _QWORD *v14; // x22
  char v15; // w0
  __int64 v16; // x8

  v3 = (a1 + 128);
  v4 = *(a1 + 128);
  if ( !v4 )
    goto LABEL_11;
  v7 = (a1 + 128);
  do
  {
    v8 = String::operator<((v4 + 4), a2);
    v9 = (v8 & 1) != 0;
    if ( (v8 & 1) == 0 )
      v7 = v4;
    v4 = v4[v9];
  }
  while ( v4 );
  if ( v7 == v3 || (String::operator<(a2, (v7 + 4)) & 1) != 0 )
  {
LABEL_11:
    v10 = a3;
    v11 = a2;
    return String::String(v10, v11);
  }
  v13 = *v3;
  if ( *v3 )
  {
    v14 = v3;
    do
    {
      v15 = String::operator<((v13 + 4), a2);
      v16 = (v15 & 1) != 0;
      if ( (v15 & 1) == 0 )
        v14 = v13;
      v13 = v13[v16];
    }
    while ( v13 );
    if ( v14 != v3 && (String::operator<(a2, (v14 + 4)) & 1) == 0 )
    {
      v11 = (v14 + 6);
      v10 = a3;
      return String::String(v10, v11);
    }
  }
  return String::String(a3);
}

//----- (0000000000268DAC) ----------------------------------------------------
__int64 __fastcall LogicLocationThemeData::getFragileAngleStep_CN_Override(__int64 a1, int a2)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicLocationThemeData::sm_columnIndexFragileAngleStep_CN, a2);
}
// D91F54: using guessed type int LogicLocationThemeData::sm_columnIndexFragileAngleStep_CN;

//----- (000000000027734C) ----------------------------------------------------
__int64 __fastcall LogicLocationThemeData::getMapPreviewBGColorRed(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicLocationThemeData::sm_columnIndexMapPreviewBGColorRed);
}
// DAC26C: using guessed type int LogicLocationThemeData::sm_columnIndexMapPreviewBGColorRed;

//----- (00000000002C5F78) ----------------------------------------------------
__int64 __fastcall LogicLocationThemeData::getWaterTileCount(__int64 a1)
{
  return CSVRow::getArraySizeAt(*(a1 + 8), LogicLocationThemeData::sm_columnIndexWaterTileSCW);
}
// DCD690: using guessed type int LogicLocationThemeData::sm_columnIndexWaterTileSCW;

//----- (00000000002D4834) ----------------------------------------------------
__int64 __fastcall LogicLocationThemeData::getMapHeight(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicLocationThemeData::sm_columnIndexMapHeight);
}
// 1060D0C: using guessed type int LogicLocationThemeData::sm_columnIndexMapHeight;

//----- (00000000003E4ECC) ----------------------------------------------------
void *__fastcall LogicLocationThemeData::getRoadSCW(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicLocationThemeData::sm_columnIndexRoadSCW);
}
// E233C0: using guessed type int LogicLocationThemeData::sm_columnIndexRoadSCW;

//----- (00000000003EB4B8) ----------------------------------------------------
void *__fastcall LogicLocationThemeData::getMineGemSpawnSCWOverride(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicLocationThemeData::sm_columnIndexMineGemSpawnSCWOverride);
}
// DD4A98: using guessed type int LogicLocationThemeData::sm_columnIndexMineGemSpawnSCWOverride;

//----- (00000000004067D4) ----------------------------------------------------
void *__fastcall LogicLocationThemeData::getDestructableSCW_CN_Override(__int64 a1, int a2)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicLocationThemeData::sm_columnIndexDestructableSCW_CN, a2);
}
// E08040: using guessed type int LogicLocationThemeData::sm_columnIndexDestructableSCW_CN;

//----- (0000000000414760) ----------------------------------------------------
bool __fastcall LogicLocationThemeData::hasChinaMapPreviewOverride(__int64 a1, __int64 a2)
{
  __int64 v2; // x19
  __int64 v3; // x22
  __int64 v5; // x21
  char v6; // w0
  __int64 v7; // x8

  v2 = a1 + 128;
  v3 = *(a1 + 128);
  if ( !v3 )
    goto LABEL_11;
  v5 = a1 + 128;
  do
  {
    v6 = String::operator<(v3 + 32, a2);
    if ( (v6 & 1) != 0 )
      v7 = 8;
    else
      v7 = 0;
    if ( (v6 & 1) == 0 )
      v5 = v3;
    v3 = *(v3 + v7);
  }
  while ( v3 );
  if ( v5 == v2 || (String::operator<(a2, v5 + 32) & 1) != 0 )
LABEL_11:
    v5 = v2;
  return v5 != v2;
}

//----- (00000000004157A8) ----------------------------------------------------
void *__fastcall LogicLocationThemeData::getBlocking3SCW(__int64 a1, int a2)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicLocationThemeData::sm_columnIndexBlocking3SCW, a2);
}
// DAC0E0: using guessed type int LogicLocationThemeData::sm_columnIndexBlocking3SCW;

//----- (000000000041C7A4) ----------------------------------------------------
void *__fastcall LogicLocationThemeData::getBlocking2Mesh(__int64 a1, int a2)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicLocationThemeData::sm_columnIndexBlocking2Mesh, a2);
}
// DA6A9C: using guessed type int LogicLocationThemeData::sm_columnIndexBlocking2Mesh;

//----- (0000000000420900) ----------------------------------------------------
__int64 __fastcall LogicLocationThemeData::getBlocking2AngleStep(__int64 a1, int a2)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicLocationThemeData::sm_columnIndexBlocking2AngleStep, a2);
}
// DF2BFC: using guessed type int LogicLocationThemeData::sm_columnIndexBlocking2AngleStep;

//----- (000000000042BC3C) ----------------------------------------------------
__int64 __fastcall LogicLocationThemeData::getMaskedEnvironmentSCWCount(__int64 a1)
{
  return CSVRow::getArraySizeAt(*(a1 + 8), LogicLocationThemeData::sm_columnIndexMaskedEnvironmentSCW);
}
// D91778: using guessed type int LogicLocationThemeData::sm_columnIndexMaskedEnvironmentSCW;

//----- (0000000000437724) ----------------------------------------------------
__int64 __fastcall LogicLocationThemeData::getBlocking4Count(__int64 a1)
{
  return CSVRow::getArraySizeAt(*(a1 + 8), LogicLocationThemeData::sm_columnIndexBlocking4SCW);
}
// E1E2A4: using guessed type int LogicLocationThemeData::sm_columnIndexBlocking4SCW;

//----- (000000000044DBA4) ----------------------------------------------------
__int64 __fastcall LogicLocationThemeData::getMapWidth(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicLocationThemeData::sm_columnIndexMapWidth);
}
// 10617C0: using guessed type int LogicLocationThemeData::sm_columnIndexMapWidth;

//----- (000000000045FA38) ----------------------------------------------------
__int64 __fastcall LogicLocationThemeData::getDestructableAngleStep(__int64 a1, int a2)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicLocationThemeData::sm_columnIndexDestructableAngleStep, a2);
}
// 10722C0: using guessed type int LogicLocationThemeData::sm_columnIndexDestructableAngleStep;

//----- (000000000048185C) ----------------------------------------------------
bool __fastcall LogicLocationThemeData::isEnabled(__int64 a1)
{
  return !CSVRow::getBooleanValueAt(*(a1 + 8), LogicLocationThemeData::sm_columnIndexDisabled);
}
// DA8024: using guessed type int LogicLocationThemeData::sm_columnIndexDisabled;

//----- (0000000000483BA0) ----------------------------------------------------
void *__fastcall LogicLocationThemeData::getMaskedEnvironmentSCW(__int64 a1, int a2)
{
  return LogicData::getValueAt(a1, LogicLocationThemeData::sm_columnIndexMaskedEnvironmentSCW, a2);
}
// D91778: using guessed type int LogicLocationThemeData::sm_columnIndexMaskedEnvironmentSCW;

//----- (00000000005088D0) ----------------------------------------------------
void *__fastcall LogicLocationThemeData::getBlocking4SCW(__int64 a1, int a2)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicLocationThemeData::sm_columnIndexBlocking4SCW, a2);
}
// E1E2A4: using guessed type int LogicLocationThemeData::sm_columnIndexBlocking4SCW;

//----- (000000000050B8DC) ----------------------------------------------------
__int64 __fastcall LogicLocationThemeData::getBlocking3Count(__int64 a1)
{
  return CSVRow::getArraySizeAt(*(a1 + 8), LogicLocationThemeData::sm_columnIndexBlocking3SCW);
}
// DAC0E0: using guessed type int LogicLocationThemeData::sm_columnIndexBlocking3SCW;

//----- (000000000051D988) ----------------------------------------------------
void *__fastcall LogicLocationThemeData::getRespawningForestSCW(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicLocationThemeData::sm_columnIndexRespawningForestSCW);
}
// E1B058: using guessed type int LogicLocationThemeData::sm_columnIndexRespawningForestSCW;

//----- (00000000005409B4) ----------------------------------------------------
void *__fastcall LogicLocationThemeData::getRopeFenceSCW(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicLocationThemeData::sm_columnIndexRopeFenceSCW);
}
// E0B184: using guessed type int LogicLocationThemeData::sm_columnIndexRopeFenceSCW;

//----- (0000000000557A78) ----------------------------------------------------
void *__fastcall LogicLocationThemeData::getDestructableSCW(__int64 a1, int a2)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicLocationThemeData::sm_columnIndexDestructableSCW, a2);
}
// 106980C: using guessed type int LogicLocationThemeData::sm_columnIndexDestructableSCW;

//----- (000000000055AD64) ----------------------------------------------------
void *__fastcall LogicLocationThemeData::getWaterTileSCW(__int64 a1, int a2)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicLocationThemeData::sm_columnIndexWaterTileSCW, a2);
}
// DCD690: using guessed type int LogicLocationThemeData::sm_columnIndexWaterTileSCW;

//----- (0000000000562B0C) ----------------------------------------------------
void *__fastcall LogicLocationThemeData::getBannerExportName(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicLocationThemeData::sm_columnIndexBannerExportName);
}
// E09FAC: using guessed type int LogicLocationThemeData::sm_columnIndexBannerExportName;

//----- (00000000005716B8) ----------------------------------------------------
void *__fastcall LogicLocationThemeData::getBlocking1Mesh(__int64 a1, int a2)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicLocationThemeData::sm_columnIndexBlocking1Mesh, a2);
}
// DF872C: using guessed type int LogicLocationThemeData::sm_columnIndexBlocking1Mesh;

//----- (000000000057543C) ----------------------------------------------------
void *__fastcall LogicLocationThemeData::getCampaignGroundSCW(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicLocationThemeData::sm_columnIndexCampaignGroundSCW);
}
// DCD934: using guessed type int LogicLocationThemeData::sm_columnIndexCampaignGroundSCW;

//----- (00000000005C50F8) ----------------------------------------------------
void *__fastcall LogicLocationThemeData::getDestructableMesh_CN_Override(__int64 a1, int a2)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicLocationThemeData::sm_columnIndexDestructableMesh_CN, a2);
}
// DF2318: using guessed type int LogicLocationThemeData::sm_columnIndexDestructableMesh_CN;

//----- (00000000005D5214) ----------------------------------------------------
__int64 __fastcall LogicLocationThemeData::getDestructableCount(__int64 a1)
{
  return CSVRow::getArraySizeAt(*(a1 + 8), LogicLocationThemeData::sm_columnIndexDestructableSCW);
}
// 1068E0C: using guessed type _BYTE lzham::CLZDecompBase::m_lzx_position_base[512];
// 106980C: using guessed type int LogicLocationThemeData::sm_columnIndexDestructableSCW;

//----- (00000000005E62D8) ----------------------------------------------------
void *__fastcall LogicLocationThemeData::getGroundFillerSCW(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicLocationThemeData::sm_columnIndexGroundFiller);
}
// DF182C: using guessed type int LogicLocationThemeData::sm_columnIndexGroundFiller;

//----- (0000000000625934) ----------------------------------------------------
bool __fastcall LogicLocationThemeData::isIsland(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicLocationThemeData::sm_columnIndexIsland);
}
// DF581C: using guessed type int LogicLocationThemeData::sm_columnIndexIsland;

//----- (000000000063069C) ----------------------------------------------------
void *__fastcall LogicLocationThemeData::getMapPreviewBallExportName(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicLocationThemeData::sm_columnIndexMapPreviewBallExportName);
}
// 1068E0C: using guessed type _BYTE lzham::CLZDecompBase::m_lzx_position_base[512];
// 1069490: using guessed type int LogicLocationThemeData::sm_columnIndexMapPreviewBallExportName;

//----- (000000000063BBF8) ----------------------------------------------------
void *__fastcall LogicLocationThemeData::getBlocking4Mesh(__int64 a1, int a2)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicLocationThemeData::sm_columnIndexBlocking4Mesh, a2);
}
// DAC608: using guessed type int LogicLocationThemeData::sm_columnIndexBlocking4Mesh;

//----- (000000000063D430) ----------------------------------------------------
void *__fastcall LogicLocationThemeData::getMapPreviewGoal1ExportName(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicLocationThemeData::sm_columnIndexMapPreviewGoal1ExportName);
}
// 10629B0: using guessed type int LogicLocationThemeData::sm_columnIndexMapPreviewGoal1ExportName;

//----- (0000000000644670) ----------------------------------------------------
__int64 __fastcall LogicLocationThemeData::getEnvironmentSCWCount(__int64 a1)
{
  return CSVRow::getArraySizeAt(*(a1 + 8), LogicLocationThemeData::sm_columnIndexEnvironmentSCW);
}
// DB20FC: using guessed type int LogicLocationThemeData::sm_columnIndexEnvironmentSCW;

//----- (000000000064CCB8) ----------------------------------------------------
void *__fastcall LogicLocationThemeData::getFenceSCW(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicLocationThemeData::sm_columnIndexFenceSCW);
}
// 101B69C: using guessed type int LogicLocationThemeData::sm_columnIndexFenceSCW;

//----- (000000000066A5B8) ----------------------------------------------------
void __fastcall LogicLocationThemeData::resetStatics(__int64 a1)
{
  _BYTE v2[16]; // [xsp+8h] [xbp-3C8h] BYREF
  _BYTE v3[16]; // [xsp+18h] [xbp-3B8h] BYREF
  _BYTE v4[16]; // [xsp+28h] [xbp-3A8h] BYREF
  _BYTE v5[16]; // [xsp+38h] [xbp-398h] BYREF
  _BYTE v6[16]; // [xsp+48h] [xbp-388h] BYREF
  _BYTE v7[16]; // [xsp+58h] [xbp-378h] BYREF
  _BYTE v8[16]; // [xsp+68h] [xbp-368h] BYREF
  _BYTE v9[16]; // [xsp+78h] [xbp-358h] BYREF
  _BYTE v10[16]; // [xsp+88h] [xbp-348h] BYREF
  _BYTE v11[16]; // [xsp+98h] [xbp-338h] BYREF
  _BYTE v12[16]; // [xsp+A8h] [xbp-328h] BYREF
  _BYTE v13[16]; // [xsp+B8h] [xbp-318h] BYREF
  _BYTE v14[16]; // [xsp+C8h] [xbp-308h] BYREF
  _BYTE v15[16]; // [xsp+D8h] [xbp-2F8h] BYREF
  _BYTE v16[16]; // [xsp+E8h] [xbp-2E8h] BYREF
  _BYTE v17[16]; // [xsp+F8h] [xbp-2D8h] BYREF
  _BYTE v18[16]; // [xsp+108h] [xbp-2C8h] BYREF
  _BYTE v19[16]; // [xsp+118h] [xbp-2B8h] BYREF
  _BYTE v20[16]; // [xsp+128h] [xbp-2A8h] BYREF
  _BYTE v21[16]; // [xsp+138h] [xbp-298h] BYREF
  _BYTE v22[16]; // [xsp+148h] [xbp-288h] BYREF
  _BYTE v23[16]; // [xsp+158h] [xbp-278h] BYREF
  _BYTE v24[16]; // [xsp+168h] [xbp-268h] BYREF
  _BYTE v25[16]; // [xsp+178h] [xbp-258h] BYREF
  _BYTE v26[16]; // [xsp+188h] [xbp-248h] BYREF
  _BYTE v27[16]; // [xsp+198h] [xbp-238h] BYREF
  _BYTE v28[16]; // [xsp+1A8h] [xbp-228h] BYREF
  _BYTE v29[16]; // [xsp+1B8h] [xbp-218h] BYREF
  _BYTE v30[16]; // [xsp+1C8h] [xbp-208h] BYREF
  _BYTE v31[16]; // [xsp+1D8h] [xbp-1F8h] BYREF
  _BYTE v32[16]; // [xsp+1E8h] [xbp-1E8h] BYREF
  _BYTE v33[16]; // [xsp+1F8h] [xbp-1D8h] BYREF
  _BYTE v34[16]; // [xsp+208h] [xbp-1C8h] BYREF
  _BYTE v35[16]; // [xsp+218h] [xbp-1B8h] BYREF
  _BYTE v36[16]; // [xsp+228h] [xbp-1A8h] BYREF
  _BYTE v37[16]; // [xsp+238h] [xbp-198h] BYREF
  _BYTE v38[16]; // [xsp+248h] [xbp-188h] BYREF
  _BYTE v39[16]; // [xsp+258h] [xbp-178h] BYREF
  _BYTE v40[16]; // [xsp+268h] [xbp-168h] BYREF
  _BYTE v41[16]; // [xsp+278h] [xbp-158h] BYREF
  _BYTE v42[16]; // [xsp+288h] [xbp-148h] BYREF
  _BYTE v43[16]; // [xsp+298h] [xbp-138h] BYREF
  _BYTE v44[16]; // [xsp+2A8h] [xbp-128h] BYREF
  _BYTE v45[16]; // [xsp+2B8h] [xbp-118h] BYREF
  _BYTE v46[16]; // [xsp+2C8h] [xbp-108h] BYREF
  _BYTE v47[16]; // [xsp+2D8h] [xbp-F8h] BYREF
  _BYTE v48[16]; // [xsp+2E8h] [xbp-E8h] BYREF
  _BYTE v49[16]; // [xsp+2F8h] [xbp-D8h] BYREF
  _BYTE v50[16]; // [xsp+308h] [xbp-C8h] BYREF
  _BYTE v51[16]; // [xsp+318h] [xbp-B8h] BYREF
  _BYTE v52[16]; // [xsp+328h] [xbp-A8h] BYREF
  _BYTE v53[16]; // [xsp+338h] [xbp-98h] BYREF
  _BYTE v54[16]; // [xsp+348h] [xbp-88h] BYREF
  _BYTE v55[16]; // [xsp+358h] [xbp-78h] BYREF
  _BYTE v56[16]; // [xsp+368h] [xbp-68h] BYREF
  _BYTE v57[16]; // [xsp+378h] [xbp-58h] BYREF
  _BYTE v58[16]; // [xsp+388h] [xbp-48h] BYREF
  _BYTE v59[16]; // [xsp+398h] [xbp-38h] BYREF
  __int64 v60; // [xsp+3A8h] [xbp-28h]

  v60 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v59, "Disabled");
  LogicLocationThemeData::sm_columnIndexDisabled = CSVTable::getColumnIndexByName(a1, v59);
  String::~String(v59);
  if ( CSVTable::getColumnType(a1, LogicLocationThemeData::sm_columnIndexDisabled) != 2 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11160);
  String::String(v58, "TileSetPrefix");
  LogicLocationThemeData::sm_columnIndexTileSetPrefix = CSVTable::getColumnIndexByName(a1, v58);
  String::~String(v58);
  if ( CSVTable::getColumnType(a1, LogicLocationThemeData::sm_columnIndexTileSetPrefix) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11160);
  String::String(v57, "BannerSWF");
  LogicLocationThemeData::sm_columnIndexBannerSWF = CSVTable::getColumnIndexByName(a1, v57);
  String::~String(v57);
  if ( CSVTable::getColumnType(a1, LogicLocationThemeData::sm_columnIndexBannerSWF) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11160);
  String::String(v56, "BannerExportName");
  LogicLocationThemeData::sm_columnIndexBannerExportName = CSVTable::getColumnIndexByName(a1, v56);
  String::~String(v56);
  if ( CSVTable::getColumnType(a1, LogicLocationThemeData::sm_columnIndexBannerExportName) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11160);
  String::String(v55, "Island");
  LogicLocationThemeData::sm_columnIndexIsland = CSVTable::getColumnIndexByName(a1, v55);
  String::~String(v55);
  if ( CSVTable::getColumnType(a1, LogicLocationThemeData::sm_columnIndexIsland) != 2 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11160);
  String::String(v54, "Music");
  LogicLocationThemeData::sm_columnIndexMusic = CSVTable::getColumnIndexByName(a1, v54);
  String::~String(v54);
  if ( CSVTable::getColumnType(a1, LogicLocationThemeData::sm_columnIndexMusic) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11160);
  String::String(v53, "GroundSCW");
  LogicLocationThemeData::sm_columnIndexGroundSCW = CSVTable::getColumnIndexByName(a1, v53);
  String::~String(v53);
  if ( CSVTable::getColumnType(a1, LogicLocationThemeData::sm_columnIndexGroundSCW) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11160);
  String::String(v52, "EnvironmentSCW");
  LogicLocationThemeData::sm_columnIndexEnvironmentSCW = CSVTable::getColumnIndexByName(a1, v52);
  String::~String(v52);
  if ( CSVTable::getColumnType(a1, LogicLocationThemeData::sm_columnIndexEnvironmentSCW) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11160);
  String::String(v51, "MaskedEnvironmentSCW");
  LogicLocationThemeData::sm_columnIndexMaskedEnvironmentSCW = CSVTable::getColumnIndexByName(a1, v51);
  String::~String(v51);
  if ( CSVTable::getColumnType(a1, LogicLocationThemeData::sm_columnIndexMaskedEnvironmentSCW) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11160);
  String::String(v50, "CampaignGroundSCW");
  LogicLocationThemeData::sm_columnIndexCampaignGroundSCW = CSVTable::getColumnIndexByName(a1, v50);
  String::~String(v50);
  if ( CSVTable::getColumnType(a1, LogicLocationThemeData::sm_columnIndexCampaignGroundSCW) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11160);
  String::String(v49, "Blocking1SCW");
  LogicLocationThemeData::sm_columnIndexBlocking1SCW = CSVTable::getColumnIndexByName(a1, v49);
  String::~String(v49);
  if ( CSVTable::getColumnType(a1, LogicLocationThemeData::sm_columnIndexBlocking1SCW) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11160);
  String::String(v48, "Blocking1Mesh");
  LogicLocationThemeData::sm_columnIndexBlocking1Mesh = CSVTable::getColumnIndexByName(a1, v48);
  String::~String(v48);
  if ( CSVTable::getColumnType(a1, LogicLocationThemeData::sm_columnIndexBlocking1Mesh) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11160);
  String::String(v47, "Blocking1AngleStep");
  LogicLocationThemeData::sm_columnIndexBlocking1AngleStep = CSVTable::getColumnIndexByName(a1, v47);
  String::~String(v47);
  if ( CSVTable::getColumnType(a1, LogicLocationThemeData::sm_columnIndexBlocking1AngleStep) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11160);
  String::String(v46, "Blocking2SCW");
  LogicLocationThemeData::sm_columnIndexBlocking2SCW = CSVTable::getColumnIndexByName(a1, v46);
  String::~String(v46);
  if ( CSVTable::getColumnType(a1, LogicLocationThemeData::sm_columnIndexBlocking2SCW) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11160);
  String::String(v45, "Blocking2Mesh");
  LogicLocationThemeData::sm_columnIndexBlocking2Mesh = CSVTable::getColumnIndexByName(a1, v45);
  String::~String(v45);
  if ( CSVTable::getColumnType(a1, LogicLocationThemeData::sm_columnIndexBlocking2Mesh) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11160);
  String::String(v44, "Blocking2AngleStep");
  LogicLocationThemeData::sm_columnIndexBlocking2AngleStep = CSVTable::getColumnIndexByName(a1, v44);
  String::~String(v44);
  if ( CSVTable::getColumnType(a1, LogicLocationThemeData::sm_columnIndexBlocking2AngleStep) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11160);
  String::String(v43, "Blocking3SCW");
  LogicLocationThemeData::sm_columnIndexBlocking3SCW = CSVTable::getColumnIndexByName(a1, v43);
  String::~String(v43);
  if ( CSVTable::getColumnType(a1, LogicLocationThemeData::sm_columnIndexBlocking3SCW) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11160);
  String::String(v42, "Blocking3Mesh");
  LogicLocationThemeData::sm_columnIndexBlocking3Mesh = CSVTable::getColumnIndexByName(a1, v42);
  String::~String(v42);
  if ( CSVTable::getColumnType(a1, LogicLocationThemeData::sm_columnIndexBlocking3Mesh) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11160);
  String::String(v41, "Blocking3AngleStep");
  LogicLocationThemeData::sm_columnIndexBlocking3AngleStep = CSVTable::getColumnIndexByName(a1, v41);
  String::~String(v41);
  if ( CSVTable::getColumnType(a1, LogicLocationThemeData::sm_columnIndexBlocking3AngleStep) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11160);
  String::String(v40, "Blocking4SCW");
  LogicLocationThemeData::sm_columnIndexBlocking4SCW = CSVTable::getColumnIndexByName(a1, v40);
  String::~String(v40);
  if ( CSVTable::getColumnType(a1, LogicLocationThemeData::sm_columnIndexBlocking4SCW) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11160);
  String::String(v39, "Blocking4Mesh");
  LogicLocationThemeData::sm_columnIndexBlocking4Mesh = CSVTable::getColumnIndexByName(a1, v39);
  String::~String(v39);
  if ( CSVTable::getColumnType(a1, LogicLocationThemeData::sm_columnIndexBlocking4Mesh) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11160);
  String::String(v38, "Blocking4AngleStep");
  LogicLocationThemeData::sm_columnIndexBlocking4AngleStep = CSVTable::getColumnIndexByName(a1, v38);
  String::~String(v38);
  if ( CSVTable::getColumnType(a1, LogicLocationThemeData::sm_columnIndexBlocking4AngleStep) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11160);
  String::String(v37, "RespawningWallSCW");
  LogicLocationThemeData::sm_columnIndexRespawningWallSCW = CSVTable::getColumnIndexByName(a1, v37);
  String::~String(v37);
  if ( CSVTable::getColumnType(a1, LogicLocationThemeData::sm_columnIndexRespawningWallSCW) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11160);
  String::String(v36, "RespawningWallMesh");
  LogicLocationThemeData::sm_columnIndexRespawningWallMesh = CSVTable::getColumnIndexByName(a1, v36);
  String::~String(v36);
  if ( CSVTable::getColumnType(a1, LogicLocationThemeData::sm_columnIndexRespawningWallMesh) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11160);
  String::String(v35, "RespawningWallAngleStep");
  LogicLocationThemeData::sm_columnIndexRespawningWallAngleStep = CSVTable::getColumnIndexByName(a1, v35);
  String::~String(v35);
  if ( CSVTable::getColumnType(a1, LogicLocationThemeData::sm_columnIndexRespawningWallAngleStep) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11160);
  String::String(v34, "RespawningForestSCW");
  LogicLocationThemeData::sm_columnIndexRespawningForestSCW = CSVTable::getColumnIndexByName(a1, v34);
  String::~String(v34);
  if ( CSVTable::getColumnType(a1, LogicLocationThemeData::sm_columnIndexRespawningForestSCW) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11160);
  String::String(v33, "ForestSCW");
  LogicLocationThemeData::sm_columnIndexForestSCW = CSVTable::getColumnIndexByName(a1, v33);
  String::~String(v33);
  if ( CSVTable::getColumnType(a1, LogicLocationThemeData::sm_columnIndexForestSCW) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11160);
  String::String(v32, "GroundFillerSCW");
  LogicLocationThemeData::sm_columnIndexGroundFiller = CSVTable::getColumnIndexByName(a1, v32);
  String::~String(v32);
  if ( CSVTable::getColumnType(a1, LogicLocationThemeData::sm_columnIndexGroundFiller) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11160);
  String::String(v31, "DestructableSCW");
  LogicLocationThemeData::sm_columnIndexDestructableSCW = CSVTable::getColumnIndexByName(a1, v31);
  String::~String(v31);
  if ( CSVTable::getColumnType(a1, LogicLocationThemeData::sm_columnIndexDestructableSCW) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11160);
  String::String(v30, "DestructableMesh");
  LogicLocationThemeData::sm_columnIndexDestructableMesh = CSVTable::getColumnIndexByName(a1, v30);
  String::~String(v30);
  if ( CSVTable::getColumnType(a1, LogicLocationThemeData::sm_columnIndexDestructableMesh) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11160);
  String::String(v29, "DestructableAngleStep");
  LogicLocationThemeData::sm_columnIndexDestructableAngleStep = CSVTable::getColumnIndexByName(a1, v29);
  String::~String(v29);
  if ( CSVTable::getColumnType(a1, LogicLocationThemeData::sm_columnIndexDestructableAngleStep) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11160);
  String::String(v28, "DestructableSCW_CN");
  LogicLocationThemeData::sm_columnIndexDestructableSCW_CN = CSVTable::getColumnIndexByName(a1, v28);
  String::~String(v28);
  if ( CSVTable::getColumnType(a1, LogicLocationThemeData::sm_columnIndexDestructableSCW_CN) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11160);
  String::String(v27, "DestructableMesh_CN");
  LogicLocationThemeData::sm_columnIndexDestructableMesh_CN = CSVTable::getColumnIndexByName(a1, v27);
  String::~String(v27);
  if ( CSVTable::getColumnType(a1, LogicLocationThemeData::sm_columnIndexDestructableMesh_CN) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11160);
  String::String(v26, "DestructableAngleStep_CN");
  LogicLocationThemeData::sm_columnIndexDestructableAngleStep_CN = CSVTable::getColumnIndexByName(a1, v26);
  String::~String(v26);
  if ( CSVTable::getColumnType(a1, LogicLocationThemeData::sm_columnIndexDestructableAngleStep_CN) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11160);
  String::String(v25, "IndestructibleSCW");
  LogicLocationThemeData::sm_columnIndexIndestructibleSCW = CSVTable::getColumnIndexByName(a1, v25);
  String::~String(v25);
  if ( CSVTable::getColumnType(a1, LogicLocationThemeData::sm_columnIndexIndestructibleSCW) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11160);
  String::String(v24, "IndestructibleMesh");
  LogicLocationThemeData::sm_columnIndexIndestructibleMesh = CSVTable::getColumnIndexByName(a1, v24);
  String::~String(v24);
  if ( CSVTable::getColumnType(a1, LogicLocationThemeData::sm_columnIndexIndestructibleMesh) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11160);
  String::String(v23, "FragileSCW");
  LogicLocationThemeData::sm_columnIndexFragileSCW = CSVTable::getColumnIndexByName(a1, v23);
  String::~String(v23);
  if ( CSVTable::getColumnType(a1, LogicLocationThemeData::sm_columnIndexFragileSCW) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11160);
  String::String(v22, "FragileMesh");
  LogicLocationThemeData::sm_columnIndexFragileMesh = CSVTable::getColumnIndexByName(a1, v22);
  String::~String(v22);
  if ( CSVTable::getColumnType(a1, LogicLocationThemeData::sm_columnIndexFragileMesh) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11160);
  String::String(v21, "FragileAngleStep");
  LogicLocationThemeData::sm_columnIndexFragileAngleStep = CSVTable::getColumnIndexByName(a1, v21);
  String::~String(v21);
  if ( CSVTable::getColumnType(a1, LogicLocationThemeData::sm_columnIndexFragileAngleStep) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11160);
  String::String(v20, "FragileSCW_CN");
  LogicLocationThemeData::sm_columnIndexFragileSCW_CN = CSVTable::getColumnIndexByName(a1, v20);
  String::~String(v20);
  if ( CSVTable::getColumnType(a1, LogicLocationThemeData::sm_columnIndexFragileSCW_CN) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11160);
  String::String(v19, "FragileMesh_CN");
  LogicLocationThemeData::sm_columnIndexFragileMesh_CN = CSVTable::getColumnIndexByName(a1, v19);
  String::~String(v19);
  if ( CSVTable::getColumnType(a1, LogicLocationThemeData::sm_columnIndexFragileMesh_CN) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11160);
  String::String(v18, "FragileAngleStep_CN");
  LogicLocationThemeData::sm_columnIndexFragileAngleStep_CN = CSVTable::getColumnIndexByName(a1, v18);
  String::~String(v18);
  if ( CSVTable::getColumnType(a1, LogicLocationThemeData::sm_columnIndexFragileAngleStep_CN) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11160);
  String::String(v17, "WaterTileSCW");
  LogicLocationThemeData::sm_columnIndexWaterTileSCW = CSVTable::getColumnIndexByName(a1, v17);
  String::~String(v17);
  if ( CSVTable::getColumnType(a1, LogicLocationThemeData::sm_columnIndexWaterTileSCW) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11160);
  String::String(v16, "FenceSCW");
  LogicLocationThemeData::sm_columnIndexFenceSCW = CSVTable::getColumnIndexByName(a1, v16);
  String::~String(v16);
  if ( CSVTable::getColumnType(a1, LogicLocationThemeData::sm_columnIndexFenceSCW) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11160);
  String::String(v15, "RopeFenceSCW");
  LogicLocationThemeData::sm_columnIndexRopeFenceSCW = CSVTable::getColumnIndexByName(a1, v15);
  String::~String(v15);
  if ( CSVTable::getColumnType(a1, LogicLocationThemeData::sm_columnIndexRopeFenceSCW) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11160);
  String::String(v14, "RoadSCW");
  LogicLocationThemeData::sm_columnIndexRoadSCW = CSVTable::getColumnIndexByName(a1, v14);
  String::~String(v14);
  if ( CSVTable::getColumnType(a1, LogicLocationThemeData::sm_columnIndexRoadSCW) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11160);
  String::String(v13, "MineGemSpawnSCWOverride");
  LogicLocationThemeData::sm_columnIndexMineGemSpawnSCWOverride = CSVTable::getColumnIndexByName(a1, v13);
  String::~String(v13);
  if ( CSVTable::getColumnType(a1, LogicLocationThemeData::sm_columnIndexMineGemSpawnSCWOverride) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11160);
  String::String(v12, "ShowdownBoostSCWOverride");
  LogicLocationThemeData::sm_columnIndexShowdownBoostSCWOverride = CSVTable::getColumnIndexByName(a1, v12);
  String::~String(v12);
  if ( CSVTable::getColumnType(a1, LogicLocationThemeData::sm_columnIndexShowdownBoostSCWOverride) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11160);
  String::String(v11, "MapPreviewBGColorRed");
  LogicLocationThemeData::sm_columnIndexMapPreviewBGColorRed = CSVTable::getColumnIndexByName(a1, v11);
  String::~String(v11);
  if ( CSVTable::getColumnType(a1, LogicLocationThemeData::sm_columnIndexMapPreviewBGColorRed) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11160);
  String::String(v10, "MapPreviewBGColorGreen");
  LogicLocationThemeData::sm_columnIndexMapPreviewBGColorGreen = CSVTable::getColumnIndexByName(a1, v10);
  String::~String(v10);
  if ( CSVTable::getColumnType(a1, LogicLocationThemeData::sm_columnIndexMapPreviewBGColorGreen) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11160);
  String::String(v9, "MapPreviewBGColorBlue");
  LogicLocationThemeData::sm_columnIndexMapPreviewBGColorBlue = CSVTable::getColumnIndexByName(a1, v9);
  String::~String(v9);
  if ( CSVTable::getColumnType(a1, LogicLocationThemeData::sm_columnIndexMapPreviewBGColorBlue) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11160);
  String::String(v8, "MapPreviewGemGrabSpawnHoleExportName");
  LogicLocationThemeData::sm_columnIndexMapPreviewGemGrabSpawnHoleExportName = CSVTable::getColumnIndexByName(a1, v8);
  String::~String(v8);
  if ( CSVTable::getColumnType(a1, LogicLocationThemeData::sm_columnIndexMapPreviewGemGrabSpawnHoleExportName) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11160);
  String::String(v7, "MapPreviewBallExportName");
  LogicLocationThemeData::sm_columnIndexMapPreviewBallExportName = CSVTable::getColumnIndexByName(a1, v7);
  String::~String(v7);
  if ( CSVTable::getColumnType(a1, LogicLocationThemeData::sm_columnIndexMapPreviewBallExportName) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11160);
  String::String(v6, "MapPreviewGoal1ExportName");
  LogicLocationThemeData::sm_columnIndexMapPreviewGoal1ExportName = CSVTable::getColumnIndexByName(a1, v6);
  String::~String(v6);
  if ( CSVTable::getColumnType(a1, LogicLocationThemeData::sm_columnIndexMapPreviewGoal1ExportName) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11160);
  String::String(v5, "MapPreviewGoal2ExportName");
  LogicLocationThemeData::sm_columnIndexMapPreviewGoal2ExportName = CSVTable::getColumnIndexByName(a1, v5);
  String::~String(v5);
  if ( CSVTable::getColumnType(a1, LogicLocationThemeData::sm_columnIndexMapPreviewGoal2ExportName) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11160);
  String::String(v4, "MapPreviewSafeExportName");
  LogicLocationThemeData::sm_columnIndexMapPreviewSafeExportName = CSVTable::getColumnIndexByName(a1, v4);
  String::~String(v4);
  if ( CSVTable::getColumnType(a1, LogicLocationThemeData::sm_columnIndexMapPreviewSafeExportName) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11160);
  String::String(v3, "MapWidth");
  LogicLocationThemeData::sm_columnIndexMapWidth = CSVTable::getColumnIndexByName(a1, v3);
  String::~String(v3);
  if ( CSVTable::getColumnType(a1, LogicLocationThemeData::sm_columnIndexMapWidth) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11160);
  String::String(v2, "MapHeight");
  LogicLocationThemeData::sm_columnIndexMapHeight = CSVTable::getColumnIndexByName(a1, v2);
  String::~String(v2);
  if ( CSVTable::getColumnType(a1, LogicLocationThemeData::sm_columnIndexMapHeight) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11160);
}
// D8A758: using guessed type int LogicLocationThemeData::sm_columnIndexBlocking3Mesh;
// D8AF04: using guessed type int LogicLocationThemeData::sm_columnIndexRespawningWallSCW;
// D8B13C: using guessed type int LogicLocationThemeData::sm_columnIndexFragileSCW_CN;
// D91778: using guessed type int LogicLocationThemeData::sm_columnIndexMaskedEnvironmentSCW;
// D91F54: using guessed type int LogicLocationThemeData::sm_columnIndexFragileAngleStep_CN;
// DA6A9C: using guessed type int LogicLocationThemeData::sm_columnIndexBlocking2Mesh;
// DA745C: using guessed type int LogicLocationThemeData::sm_columnIndexDestructableMesh;
// DA8024: using guessed type int LogicLocationThemeData::sm_columnIndexDisabled;
// DAC0E0: using guessed type int LogicLocationThemeData::sm_columnIndexBlocking3SCW;
// DAC26C: using guessed type int LogicLocationThemeData::sm_columnIndexMapPreviewBGColorRed;
// DAC608: using guessed type int LogicLocationThemeData::sm_columnIndexBlocking4Mesh;
// DB20FC: using guessed type int LogicLocationThemeData::sm_columnIndexEnvironmentSCW;
// DB27CC: using guessed type int LogicLocationThemeData::sm_columnIndexBannerSWF;
// DB2924: using guessed type int LogicLocationThemeData::sm_columnIndexFragileAngleStep;
// DC2DE4: using guessed type int LogicLocationThemeData::sm_columnIndexBlocking4AngleStep;
// DCBA9C: using guessed type int LogicLocationThemeData::sm_columnIndexForestSCW;
// DCD690: using guessed type int LogicLocationThemeData::sm_columnIndexWaterTileSCW;
// DCD934: using guessed type int LogicLocationThemeData::sm_columnIndexCampaignGroundSCW;
// DD3648: using guessed type int LogicLocationThemeData::sm_columnIndexMapPreviewSafeExportName;
// DD370C: using guessed type int LogicLocationThemeData::sm_columnIndexMusic;
// DD4A98: using guessed type int LogicLocationThemeData::sm_columnIndexMineGemSpawnSCWOverride;
// DF182C: using guessed type int LogicLocationThemeData::sm_columnIndexGroundFiller;
// DF2318: using guessed type int LogicLocationThemeData::sm_columnIndexDestructableMesh_CN;
// DF2BFC: using guessed type int LogicLocationThemeData::sm_columnIndexBlocking2AngleStep;
// DF3684: using guessed type int LogicLocationThemeData::sm_columnIndexIndestructibleSCW;
// DF57B0: using guessed type int LogicLocationThemeData::sm_columnIndexRespawningWallAngleStep;
// DF581C: using guessed type int LogicLocationThemeData::sm_columnIndexIsland;
// DF872C: using guessed type int LogicLocationThemeData::sm_columnIndexBlocking1Mesh;
// DF8734: using guessed type int LogicLocationThemeData::sm_columnIndexIndestructibleMesh;
// DFAE94: using guessed type int LogicLocationThemeData::sm_columnIndexGroundSCW;
// DFB768: using guessed type int LogicLocationThemeData::sm_columnIndexBlocking1SCW;
// DFFFD8: using guessed type __int16 aKatakanaUff9eU[26];
// E00ECC: using guessed type int LogicLocationThemeData::sm_columnIndexFragileSCW;
// E08040: using guessed type int LogicLocationThemeData::sm_columnIndexDestructableSCW_CN;
// E09FAC: using guessed type int LogicLocationThemeData::sm_columnIndexBannerExportName;
// E0B184: using guessed type int LogicLocationThemeData::sm_columnIndexRopeFenceSCW;
// E10830: using guessed type int LogicLocationThemeData::sm_columnIndexFragileMesh;
// E17F44: using guessed type int LogicLocationThemeData::sm_columnIndexBlocking2SCW;
// E1B058: using guessed type int LogicLocationThemeData::sm_columnIndexRespawningForestSCW;
// E1E2A4: using guessed type int LogicLocationThemeData::sm_columnIndexBlocking4SCW;
// E22D50: using guessed type int LogicLocationThemeData::sm_columnIndexMapPreviewBGColorBlue;
// E233C0: using guessed type int LogicLocationThemeData::sm_columnIndexRoadSCW;
// F7CA28: using guessed type int LogicLocationThemeData::sm_columnIndexBlocking3AngleStep;
// 1018214: using guessed type _DWORD crc_table[2048];
// 101AAC4: using guessed type int LogicLocationThemeData::sm_columnIndexMapPreviewGemGrabSpawnHoleExportName;
// 101B69C: using guessed type int LogicLocationThemeData::sm_columnIndexFenceSCW;
// 101B708: using guessed type int LogicLocationThemeData::sm_columnIndexDestructableAngleStep_CN;
// 1060D0C: using guessed type int LogicLocationThemeData::sm_columnIndexMapHeight;
// 10617C0: using guessed type int LogicLocationThemeData::sm_columnIndexMapWidth;
// 10629B0: using guessed type int LogicLocationThemeData::sm_columnIndexMapPreviewGoal1ExportName;
// 1062C18: using guessed type int LogicLocationThemeData::sm_columnIndexMapPreviewBGColorGreen;
// 1063D80: using guessed type int LogicLocationThemeData::sm_columnIndexBlocking1AngleStep;
// 1066008: using guessed type int LogicLocationThemeData::sm_columnIndexFragileMesh_CN;
// 1068E0C: using guessed type _BYTE lzham::CLZDecompBase::m_lzx_position_base[512];
// 1069490: using guessed type int LogicLocationThemeData::sm_columnIndexMapPreviewBallExportName;
// 106980C: using guessed type int LogicLocationThemeData::sm_columnIndexDestructableSCW;
// 1069A68: using guessed type int LogicLocationThemeData::sm_columnIndexMapPreviewGoal2ExportName;
// 106CD18: using guessed type int LogicLocationThemeData::sm_columnIndexRespawningWallMesh;
// 1070FE4: using guessed type unsigned __int8 lzham::CLZBase::m_slot_tab2[256];
// 1071684: using guessed type int LogicLocationThemeData::sm_columnIndexTileSetPrefix;
// 10721BC: using guessed type int LogicLocationThemeData::sm_columnIndexShowdownBoostSCWOverride;
// 10722C0: using guessed type int LogicLocationThemeData::sm_columnIndexDestructableAngleStep;

//----- (00000000006745AC) ----------------------------------------------------
__int64 __fastcall LogicLocationThemeData::getFragileCount_CN_Override(__int64 a1)
{
  return CSVRow::getArraySizeAt(*(a1 + 8), LogicLocationThemeData::sm_columnIndexFragileSCW_CN);
}
// D8B13C: using guessed type int LogicLocationThemeData::sm_columnIndexFragileSCW_CN;

//----- (000000000069165C) ----------------------------------------------------
__int64 __fastcall LogicLocationThemeData::getMapPreviewBGColorGreen(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicLocationThemeData::sm_columnIndexMapPreviewBGColorGreen);
}
// 1062C18: using guessed type int LogicLocationThemeData::sm_columnIndexMapPreviewBGColorGreen;

//----- (00000000006B75A8) ----------------------------------------------------
__int64 __fastcall LogicLocationThemeData::getFragileAngleStep(__int64 a1, int a2)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicLocationThemeData::sm_columnIndexFragileAngleStep, a2);
}
// DB2924: using guessed type int LogicLocationThemeData::sm_columnIndexFragileAngleStep;

//----- (00000000006D66FC) ----------------------------------------------------
void *__fastcall LogicLocationThemeData::getFragileSCW_CN_Override(__int64 a1, int a2)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicLocationThemeData::sm_columnIndexFragileSCW_CN, a2);
}
// D8B13C: using guessed type int LogicLocationThemeData::sm_columnIndexFragileSCW_CN;

//----- (0000000000703A44) ----------------------------------------------------
void *__fastcall LogicLocationThemeData::getGroundSCW(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicLocationThemeData::sm_columnIndexGroundSCW);
}
// DFAE94: using guessed type int LogicLocationThemeData::sm_columnIndexGroundSCW;

//----- (000000000071581C) ----------------------------------------------------
void *__fastcall LogicLocationThemeData::getBlocking3Mesh(__int64 a1, int a2)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicLocationThemeData::sm_columnIndexBlocking3Mesh, a2);
}
// D8A758: using guessed type int LogicLocationThemeData::sm_columnIndexBlocking3Mesh;

//----- (0000000000724458) ----------------------------------------------------
__int64 __fastcall LogicLocationThemeData::getDestructableAngleStep_CN_Override(__int64 a1, int a2)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicLocationThemeData::sm_columnIndexDestructableAngleStep_CN, a2);
}
// 101B708: using guessed type int LogicLocationThemeData::sm_columnIndexDestructableAngleStep_CN;

//----- (00000000007303F8) ----------------------------------------------------
void *__fastcall LogicLocationThemeData::getRespawningWallMesh(__int64 a1, int a2)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicLocationThemeData::sm_columnIndexRespawningWallMesh, a2);
}
// 106CD18: using guessed type int LogicLocationThemeData::sm_columnIndexRespawningWallMesh;

//----- (000000000073C6D8) ----------------------------------------------------
void *__fastcall LogicLocationThemeData::getIndestructibleMesh(__int64 a1, int a2)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicLocationThemeData::sm_columnIndexIndestructibleMesh, a2);
}
// DF8734: using guessed type int LogicLocationThemeData::sm_columnIndexIndestructibleMesh;

//----- (000000000075D490) ----------------------------------------------------
void *__fastcall LogicLocationThemeData::getEnvironmentSCW(__int64 a1, int a2)
{
  return LogicData::getValueAt(a1, LogicLocationThemeData::sm_columnIndexEnvironmentSCW, a2);
}
// DB20FC: using guessed type int LogicLocationThemeData::sm_columnIndexEnvironmentSCW;

//----- (00000000007BE51C) ----------------------------------------------------
__int64 __fastcall LogicLocationThemeData::getIndestructibleCount(__int64 a1)
{
  return CSVRow::getArraySizeAt(*(a1 + 8), LogicLocationThemeData::sm_columnIndexIndestructibleSCW);
}
// DF3684: using guessed type int LogicLocationThemeData::sm_columnIndexIndestructibleSCW;

//----- (00000000007D0F8C) ----------------------------------------------------
__int64 __fastcall LogicLocationThemeData::getMusic(__int64 a1)
{
  return *(a1 + 88);
}

//----- (00000000007E32C4) ----------------------------------------------------
void *__fastcall LogicLocationThemeData::getFragileMesh(__int64 a1, int a2)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicLocationThemeData::sm_columnIndexFragileMesh, a2);
}
// E10830: using guessed type int LogicLocationThemeData::sm_columnIndexFragileMesh;

//----- (0000000000868A18) ----------------------------------------------------
void *__fastcall LogicLocationThemeData::getBlocking1SCW(__int64 a1, int a2)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicLocationThemeData::sm_columnIndexBlocking1SCW, a2);
}
// DFB768: using guessed type int LogicLocationThemeData::sm_columnIndexBlocking1SCW;

//----- (0000000000869498) ----------------------------------------------------
void *__fastcall LogicLocationThemeData::getDestructableMesh(__int64 a1, int a2)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicLocationThemeData::sm_columnIndexDestructableMesh, a2);
}
// DA745C: using guessed type int LogicLocationThemeData::sm_columnIndexDestructableMesh;

//----- (00000000008A5954) ----------------------------------------------------
// Alternative name is '_ZN22LogicLocationThemeDataC1EP6CSVRowP14LogicDataTable'
void __fastcall LogicLocationThemeData::LogicLocationThemeData(__int64 a1, __int64 a2, __int64 a3)
{
  LogicData::LogicData(a1, a2, a3);
  *a1 = off_D3B5F8;
  *(a1 + 128) = 0;
  *(a1 + 136) = 0;
  *(a1 + 120) = a1 + 128;
  *(a1 + 88) = 0u;
  *(a1 + 104) = 0u;
  std::__tree<std::__value_type<String,String>,std::__map_value_compare<String,std::__value_type<String,String>,std::less<String>,true>,std::allocator<std::__value_type<String,String>>>::destroy(
    a1 + 120,
    0);
  *(a1 + 120) = a1 + 128;
  *(a1 + 136) = 0;
  *(a1 + 128) = 0;
}
// D3B5F8: using guessed type void (__fastcall *off_D3B5F8[2])(LogicLocationThemeData *__hidden this);

//----- (00000000008BA688) ----------------------------------------------------
void *__fastcall LogicLocationThemeData::getRespawningWallSCW(__int64 a1, int a2)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicLocationThemeData::sm_columnIndexRespawningWallSCW, a2);
}
// D8AF04: using guessed type int LogicLocationThemeData::sm_columnIndexRespawningWallSCW;

//----- (00000000008C9908) ----------------------------------------------------
void *__fastcall LogicLocationThemeData::getMapPreviewGemGrabSpawnHoleExportName(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicLocationThemeData::sm_columnIndexMapPreviewGemGrabSpawnHoleExportName);
}
// 1018214: using guessed type _DWORD crc_table[2048];
// 101AAC4: using guessed type int LogicLocationThemeData::sm_columnIndexMapPreviewGemGrabSpawnHoleExportName;

//----- (00000000008E5FCC) ----------------------------------------------------
void *__fastcall LogicLocationThemeData::getFragileMesh_CN_Override(__int64 a1, int a2)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicLocationThemeData::sm_columnIndexFragileMesh_CN, a2);
}
// 1066008: using guessed type int LogicLocationThemeData::sm_columnIndexFragileMesh_CN;

//----- (00000000008F0BB4) ----------------------------------------------------
__int64 __fastcall LogicLocationThemeData::getBlocking2Count(__int64 a1)
{
  return CSVRow::getArraySizeAt(*(a1 + 8), LogicLocationThemeData::sm_columnIndexBlocking2SCW);
}
// E17F44: using guessed type int LogicLocationThemeData::sm_columnIndexBlocking2SCW;

//----- (00000000008F1EE8) ----------------------------------------------------
__int64 __fastcall LogicLocationThemeData::getRespawningWallCount(__int64 a1)
{
  return CSVRow::getArraySizeAt(*(a1 + 8), LogicLocationThemeData::sm_columnIndexRespawningWallSCW);
}
// D8AF04: using guessed type int LogicLocationThemeData::sm_columnIndexRespawningWallSCW;

//----- (00000000008FF66C) ----------------------------------------------------
void *__fastcall LogicLocationThemeData::getShowdownBoostSCWOverride(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicLocationThemeData::sm_columnIndexShowdownBoostSCWOverride);
}
// 10721BC: using guessed type int LogicLocationThemeData::sm_columnIndexShowdownBoostSCWOverride;

//----- (000000000090D9F8) ----------------------------------------------------
void __fastcall LogicLocationThemeData::createReferences(__int64 *a1)
{
  __int64 Table; // x0
  void *ValueAt; // x0
  _QWORD *MusicByName; // x0
  __int64 v5; // x20
  void *Value; // x0
  _QWORD *SkinByName; // x0
  __int64 v8; // x20
  void *v9; // x0
  _QWORD *v10; // x0
  __int64 v11; // x20
  void *v12; // x0
  _QWORD *v13; // x0
  _QWORD *v14; // x19
  _QWORD *v15; // t1
  __int64 **v16; // x20
  __int64 v17; // x21
  void *v18; // x0
  int *v19; // x19
  __int64 v20; // x24
  __int64 v21; // x26
  __int64 v22; // x27
  char *v23; // x23
  int v24; // w0
  int v25; // w8
  int v26; // w24
  __int64 *v27; // x0
  __int64 v28; // x8
  __int64 v29; // x21
  _BYTE v30[16]; // [xsp+0h] [xbp-120h] BYREF
  _BYTE v31[16]; // [xsp+10h] [xbp-110h] BYREF
  _BYTE v32[16]; // [xsp+20h] [xbp-100h] BYREF
  _BYTE v33[16]; // [xsp+30h] [xbp-F0h] BYREF
  _DWORD v34[4]; // [xsp+40h] [xbp-E0h] BYREF
  _BYTE v35[16]; // [xsp+50h] [xbp-D0h] BYREF
  _DWORD v36[4]; // [xsp+60h] [xbp-C0h] BYREF
  _BYTE v37[16]; // [xsp+70h] [xbp-B0h] BYREF
  _DWORD v38[4]; // [xsp+80h] [xbp-A0h] BYREF
  _BYTE v39[16]; // [xsp+90h] [xbp-90h] BYREF
  _DWORD v40[4]; // [xsp+A0h] [xbp-80h] BYREF
  __int64 v41[3]; // [xsp+B8h] [xbp-68h] BYREF

  v41[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  LogicData::createReferences(a1);
  if ( !CSVRow::getRowOffset(a1[1]) )
  {
    Table = CSVRow::getTable(a1[1]);
    LogicLocationThemeData::resetStatics(Table);
  }
  ValueAt = CSVRow::getValueAt(a1[1], LogicLocationThemeData::sm_columnIndexMusic);
  MusicByName = LogicDataTables::getMusicByName(ValueAt, a1);
  v5 = a1[1];
  a1[11] = MusicByName;
  String::String(v39, "LaserBallSkinOverride");
  Value = CSVRow::getValue(v5, v39, 0);
  String::String(v40, Value);
  String::~String(v39);
  if ( v40[0] )
    SkinByName = LogicDataTables::getSkinByName(v40, a1);
  else
    SkinByName = 0;
  v8 = a1[1];
  a1[12] = SkinByName;
  String::String(v37, "LootBoxSkinOverride");
  v9 = CSVRow::getValue(v8, v37, 0);
  String::String(v38, v9);
  String::~String(v37);
  if ( v38[0] )
    v10 = LogicDataTables::getSkinByName(v38, a1);
  else
    v10 = 0;
  v11 = a1[1];
  a1[13] = v10;
  String::String(v35, "SafeSkinOverride");
  v12 = CSVRow::getValue(v11, v35, 0);
  String::String(v36, v12);
  String::~String(v35);
  if ( v36[0] )
    v13 = LogicDataTables::getSkinByName(v36, a1);
  else
    v13 = 0;
  v15 = a1[16];
  v14 = a1 + 16;
  v16 = (v14 - 1);
  *(v14 - 2) = v13;
  std::__tree<std::__value_type<String,String>,std::__map_value_compare<String,std::__value_type<String,String>,std::less<String>,true>,std::allocator<std::__value_type<String,String>>>::destroy(
    (v14 - 1),
    v15);
  v17 = *(v14 - 15);
  *(v14 - 1) = v14;
  *v14 = 0;
  v14[1] = 0;
  String::String(v33, "MapPreviewCNOverrides");
  v18 = CSVRow::getValue(v17, v33, 0);
  String::String(v34, v18);
  String::~String(v33);
  if ( v34[0] )
  {
    String::String(v32, ";");
    v19 = LogicStringUtil::split(v34, v32, 0);
    String::~String(v32);
    v20 = *v19;
    if ( v19[3] >= 1 )
    {
      v21 = 0;
      v22 = 0;
      do
      {
        v23 = (v20 + v21);
        v24 = String::indexOf((v20 + v21), ">");
        if ( v24 >= 1 )
        {
          v25 = *(v20 + v21);
          v26 = v24 + 1;
          if ( v24 + 1 < v25 )
          {
            String::substring(v23, 0, v24, v31);
            String::substring(v23, v26, v30);
            v41[0] = v31;
            v27 = std::__tree<std::__value_type<String,String>,std::__map_value_compare<String,std::__value_type<String,String>,std::less<String>,true>,std::allocator<std::__value_type<String,String>>>::__emplace_unique_key_args<String,std::piecewise_construct_t const&,std::tuple<String const&>,std::tuple<>>(
                    v16,
                    v31,
                    &ZNSt6__ndk1L19piecewise_constructE_5014,
                    v41);
            String::operator=((v27 + 6), v30);
            String::~String(v30);
            String::~String(v31);
          }
        }
        v20 = *v19;
        ++v22;
        v21 += 16;
      }
      while ( v22 < v19[3] );
    }
    if ( v20 )
    {
      v28 = *(v20 - 8);
      if ( v28 )
      {
        v29 = 16 * v28;
        do
        {
          String::~String(v20 - 16 + v29);
          v29 -= 16;
        }
        while ( v29 );
      }
      ___ZdaPv((v20 - 8));
    }
    ___ZdlPv(v19);
  }
  String::~String(v34);
  String::~String(v36);
  String::~String(v38);
  String::~String(v40);
}
// DD370C: using guessed type int LogicLocationThemeData::sm_columnIndexMusic;

//----- (0000000000910DF4) ----------------------------------------------------
__int64 __fastcall LogicLocationThemeData::getFragileCount(__int64 a1)
{
  return CSVRow::getArraySizeAt(*(a1 + 8), LogicLocationThemeData::sm_columnIndexFragileSCW);
}
// DFFFD8: using guessed type __int16 aKatakanaUff9eU[26];
// E00ECC: using guessed type int LogicLocationThemeData::sm_columnIndexFragileSCW;

//----- (000000000091E278) ----------------------------------------------------
void *__fastcall LogicLocationThemeData::getForestSCW(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicLocationThemeData::sm_columnIndexForestSCW);
}
// DCBA9C: using guessed type int LogicLocationThemeData::sm_columnIndexForestSCW;

//----- (0000000000928BDC) ----------------------------------------------------
__int64 __fastcall LogicLocationThemeData::getBlocking1AngleStep(__int64 a1, int a2)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicLocationThemeData::sm_columnIndexBlocking1AngleStep, a2);
}
// 1063D80: using guessed type int LogicLocationThemeData::sm_columnIndexBlocking1AngleStep;

//----- (0000000000932A7C) ----------------------------------------------------
__int64 __fastcall LogicLocationThemeData::getBlocking4AngleStep(__int64 a1, int a2)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicLocationThemeData::sm_columnIndexBlocking4AngleStep, a2);
}
// DC2DE4: using guessed type int LogicLocationThemeData::sm_columnIndexBlocking4AngleStep;

//----- (000000000093FCE0) ----------------------------------------------------
void *__fastcall LogicLocationThemeData::getMapPreviewGoal2ExportName(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicLocationThemeData::sm_columnIndexMapPreviewGoal2ExportName);
}
// 1068E0C: using guessed type _BYTE lzham::CLZDecompBase::m_lzx_position_base[512];
// 1069A68: using guessed type int LogicLocationThemeData::sm_columnIndexMapPreviewGoal2ExportName;

//----- (0000000000944B2C) ----------------------------------------------------
void *__fastcall LogicLocationThemeData::getBannerSWF(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicLocationThemeData::sm_columnIndexBannerSWF);
}
// DB27CC: using guessed type int LogicLocationThemeData::sm_columnIndexBannerSWF;

//----- (0000000000959C84) ----------------------------------------------------
__int64 __fastcall LogicLocationThemeData::getRespawningWallAngleStep(__int64 a1, int a2)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicLocationThemeData::sm_columnIndexRespawningWallAngleStep, a2);
}
// DF57B0: using guessed type int LogicLocationThemeData::sm_columnIndexRespawningWallAngleStep;

//----- (00000000009C9F14) ----------------------------------------------------
void __fastcall LogicLocationThemeData::~LogicLocationThemeData(_QWORD *a1)
{
  _QWORD *v1; // x1

  v1 = a1[16];
  *a1 = off_D3B5F8;
  std::__tree<std::__value_type<String,String>,std::__map_value_compare<String,std::__value_type<String,String>,std::less<String>,true>,std::allocator<std::__value_type<String,String>>>::destroy(
    (a1 + 15),
    v1);
  *a1 = off_D3EBF0;
  String::~String((a1 + 8));
  String::~String((a1 + 6));
  ___ZdlPv(a1);
}
// D3B5F8: using guessed type void (__fastcall *off_D3B5F8[2])(LogicLocationThemeData *__hidden this);
// D3EBF0: using guessed type void (__fastcall *off_D3EBF0[2])(LogicData *__hidden this);

//----- (0000000000A69314) ----------------------------------------------------
void __fastcall LogicLocationThemeData::~LogicLocationThemeData(_QWORD *a1)
{
  _QWORD *v1; // x1

  v1 = a1[16];
  *a1 = off_D3B5F8;
  std::__tree<std::__value_type<String,String>,std::__map_value_compare<String,std::__value_type<String,String>,std::less<String>,true>,std::allocator<std::__value_type<String,String>>>::destroy(
    (a1 + 15),
    v1);
  *a1 = off_D3EBF0;
  String::~String((a1 + 8));
  String::~String((a1 + 6));
}
// D3B5F8: using guessed type void (__fastcall *off_D3B5F8[2])(LogicLocationThemeData *__hidden this);
// D3EBF0: using guessed type void (__fastcall *off_D3EBF0[2])(LogicData *__hidden this);

//
// Group: LogicItemData
// Total functions: 28
//

//----- (00000000001A34F8) ----------------------------------------------------
// Alternative name is '_ZN13LogicItemDataC1EP6CSVRowP14LogicDataTable'
__int64 __fastcall LogicItemData::LogicItemData(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // x0

  LogicData::LogicData(a1, a2, a3);
  *a1 = off_D37180;
  String::String((a1 + 160));
  *(a1 + 112) = 0u;
  *(a1 + 100) = 0u;
  *(a1 + 84) = 0u;
  result = String::operator=(a1 + 160, &str_58_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11053);
  *(a1 + 148) = 0;
  *(a1 + 152) = 0;
  *(a1 + 176) = 0;
  *(a1 + 128) = 0;
  *(a1 + 136) = 0;
  *(a1 + 144) = 0;
  return result;
}
// D37180: using guessed type void (__fastcall *off_D37180[2])(LogicItemData *__hidden this);

//----- (00000000002268B4) ----------------------------------------------------
void __fastcall LogicItemData::resetStatics(__int64 a1)
{
  _BYTE v2[16]; // [xsp+8h] [xbp-158h] BYREF
  _BYTE v3[16]; // [xsp+18h] [xbp-148h] BYREF
  _BYTE v4[16]; // [xsp+28h] [xbp-138h] BYREF
  _BYTE v5[16]; // [xsp+38h] [xbp-128h] BYREF
  _BYTE v6[16]; // [xsp+48h] [xbp-118h] BYREF
  _BYTE v7[16]; // [xsp+58h] [xbp-108h] BYREF
  _BYTE v8[16]; // [xsp+68h] [xbp-F8h] BYREF
  _BYTE v9[16]; // [xsp+78h] [xbp-E8h] BYREF
  _BYTE v10[16]; // [xsp+88h] [xbp-D8h] BYREF
  _BYTE v11[16]; // [xsp+98h] [xbp-C8h] BYREF
  _BYTE v12[16]; // [xsp+A8h] [xbp-B8h] BYREF
  _BYTE v13[16]; // [xsp+B8h] [xbp-A8h] BYREF
  _BYTE v14[16]; // [xsp+C8h] [xbp-98h] BYREF
  _BYTE v15[16]; // [xsp+D8h] [xbp-88h] BYREF
  _BYTE v16[16]; // [xsp+E8h] [xbp-78h] BYREF
  _BYTE v17[16]; // [xsp+F8h] [xbp-68h] BYREF
  _BYTE v18[16]; // [xsp+108h] [xbp-58h] BYREF
  _BYTE v19[16]; // [xsp+118h] [xbp-48h] BYREF
  _BYTE v20[16]; // [xsp+128h] [xbp-38h] BYREF
  __int64 v21; // [xsp+138h] [xbp-28h]

  v21 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v20, "FileName");
  LogicItemData::sm_columnIndexFileName = CSVTable::getColumnIndexByName(a1, v20);
  String::~String(v20);
  if ( CSVTable::getColumnType(a1, LogicItemData::sm_columnIndexFileName) )
    Debugger::error(&str_58_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11053);
  String::String(v19, "ExportName");
  LogicItemData::sm_columnIndexExportName = CSVTable::getColumnIndexByName(a1, v19);
  String::~String(v19);
  if ( CSVTable::getColumnType(a1, LogicItemData::sm_columnIndexExportName) )
    Debugger::error(&str_58_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11053);
  String::String(v18, "ExportNameEnemy");
  LogicItemData::sm_columnIndexExportNameEnemy = CSVTable::getColumnIndexByName(a1, v18);
  String::~String(v18);
  if ( CSVTable::getColumnType(a1, LogicItemData::sm_columnIndexExportNameEnemy) )
    Debugger::error(&str_58_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11053);
  String::String(v17, "ShadowExportName");
  LogicItemData::sm_columnIndexShadowExportName = CSVTable::getColumnIndexByName(a1, v17);
  String::~String(v17);
  if ( CSVTable::getColumnType(a1, LogicItemData::sm_columnIndexShadowExportName) )
    Debugger::error(&str_58_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11053);
  String::String(v16, "GroundGlowExportName");
  LogicItemData::sm_columnIndexGroundGlowExportName = CSVTable::getColumnIndexByName(a1, v16);
  String::~String(v16);
  if ( CSVTable::getColumnType(a1, LogicItemData::sm_columnIndexGroundGlowExportName) )
    Debugger::error(&str_58_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11053);
  String::String(v15, "AlignToTiles");
  LogicItemData::sm_columnIndexAlignToTiles = CSVTable::getColumnIndexByName(a1, v15);
  String::~String(v15);
  if ( CSVTable::getColumnType(a1, LogicItemData::sm_columnIndexAlignToTiles) != 2 )
    Debugger::error(&str_58_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11053);
  String::String(v14, "Value");
  LogicItemData::sm_columnIndexValue = CSVTable::getColumnIndexByName(a1, v14);
  String::~String(v14);
  if ( CSVTable::getColumnType(a1, LogicItemData::sm_columnIndexValue) != 1 )
    Debugger::error(&str_58_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11053);
  String::String(v13, "Value2");
  LogicItemData::sm_columnIndexValue2 = CSVTable::getColumnIndexByName(a1, v13);
  String::~String(v13);
  if ( CSVTable::getColumnType(a1, LogicItemData::sm_columnIndexValue2) != 1 )
    Debugger::error(&str_58_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11053);
  String::String(v12, "Lifetime");
  LogicItemData::sm_columnIndexLifetime = CSVTable::getColumnIndexByName(a1, v12);
  String::~String(v12);
  if ( CSVTable::getColumnType(a1, LogicItemData::sm_columnIndexLifetime) != 1 )
    Debugger::error(&str_58_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11053);
  String::String(v11, "TriggerRangeSubTiles");
  LogicItemData::sm_columnIndexTriggerRangeSubtiles = CSVTable::getColumnIndexByName(a1, v11);
  String::~String(v11);
  if ( CSVTable::getColumnType(a1, LogicItemData::sm_columnIndexTriggerRangeSubtiles) != 1 )
    Debugger::error(&str_58_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11053);
  String::String(v10, "CanBePickedUp");
  LogicItemData::sm_columnIndexCanBePickedUp = CSVTable::getColumnIndexByName(a1, v10);
  String::~String(v10);
  if ( CSVTable::getColumnType(a1, LogicItemData::sm_columnIndexCanBePickedUp) != 2 )
    Debugger::error(&str_58_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11053);
  String::String(v9, "SCW");
  LogicItemData::sm_columnIndexSCW = CSVTable::getColumnIndexByName(a1, v9);
  String::~String(v9);
  if ( CSVTable::getColumnType(a1, LogicItemData::sm_columnIndexSCW) )
    Debugger::error(&str_58_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11053);
  String::String(v8, "SCWEnemy");
  LogicItemData::sm_columnIndexSCWEnemy = CSVTable::getColumnIndexByName(a1, v8);
  String::~String(v8);
  if ( CSVTable::getColumnType(a1, LogicItemData::sm_columnIndexSCWEnemy) )
    Debugger::error(&str_58_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11053);
  String::String(v7, "SCWTopLayer");
  LogicItemData::sm_columnIndexSCWTopLayer = CSVTable::getColumnIndexByName(a1, v7);
  String::~String(v7);
  if ( CSVTable::getColumnType(a1, LogicItemData::sm_columnIndexSCWTopLayer) )
    Debugger::error(&str_58_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11053);
  String::String(v6, "UseGeneratedShadow");
  LogicItemData::sm_columnIndexUseGeneratedShadow = CSVTable::getColumnIndexByName(a1, v6);
  String::~String(v6);
  if ( CSVTable::getColumnType(a1, LogicItemData::sm_columnIndexUseGeneratedShadow) != 2 )
    Debugger::error(&str_58_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11053);
  String::String(v5, "ShowAlways");
  LogicItemData::sm_columnIndexShowAlways = CSVTable::getColumnIndexByName(a1, v5);
  String::~String(v5);
  if ( CSVTable::getColumnType(a1, LogicItemData::sm_columnIndexShowAlways) != 2 )
    Debugger::error(&str_58_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11053);
  String::String(v4, "Layer");
  LogicItemData::sm_columnIndexLayer = CSVTable::getColumnIndexByName(a1, v4);
  String::~String(v4);
  if ( CSVTable::getColumnType(a1, LogicItemData::sm_columnIndexLayer) )
    Debugger::error(&str_58_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11053);
  String::String(v3, "ParentItemForSkin");
  LogicItemData::sm_columnIndexParentItemForSkin = CSVTable::getColumnIndexByName(a1, v3);
  String::~String(v3);
  if ( CSVTable::getColumnType(a1, LogicItemData::sm_columnIndexParentItemForSkin) )
    Debugger::error(&str_58_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11053);
  String::String(v2, "RandomStartFrame");
  LogicItemData::sm_columnIndexRandomStartFrame = CSVTable::getColumnIndexByName(a1, v2);
  String::~String(v2);
  if ( CSVTable::getColumnType(a1, LogicItemData::sm_columnIndexRandomStartFrame) != 1 )
    Debugger::error(&str_58_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11053);
}
// DA2EFC: using guessed type int LogicItemData::sm_columnIndexExportNameEnemy;
// DA4398: using guessed type int LogicItemData::sm_columnIndexAlignToTiles;
// DABC38: using guessed type int LogicItemData::sm_columnIndexGroundGlowExportName;
// DC2620: using guessed type int LogicItemData::sm_columnIndexSCW;
// DE16A0: using guessed type int LogicItemData::sm_columnIndexSCWEnemy;
// DEA6D0: using guessed type int LogicItemData::sm_columnIndexTriggerRangeSubtiles;
// DF15A0: using guessed type int LogicItemData::sm_columnIndexCanBePickedUp;
// DF28D8: using guessed type int LogicItemData::sm_columnIndexShowAlways;
// DF42E0: using guessed type int LogicItemData::sm_columnIndexParentItemForSkin;
// E1EBE4: using guessed type int LogicItemData::sm_columnIndexRandomStartFrame;
// E22DDC: using guessed type int LogicItemData::sm_columnIndexValue;
// F7D9E8: using guessed type int LogicItemData::sm_columnIndexUseGeneratedShadow;
// 1060AC8: using guessed type int LogicItemData::sm_columnIndexSCWTopLayer;
// 1060EE4: using guessed type int LogicItemData::sm_columnIndexLifetime;
// 10645B0: using guessed type int LogicItemData::sm_columnIndexLayer;
// 106FD78: using guessed type int LogicItemData::sm_columnIndexShadowExportName;
// 10708BC: using guessed type int LogicItemData::sm_columnIndexExportName;
// 108174C: using guessed type int LogicItemData::sm_columnIndexValue2;
// 11E277C: using guessed type int LogicItemData::sm_columnIndexFileName;

//----- (0000000000252E48) ----------------------------------------------------
bool __fastcall LogicItemData::isItemBaseType(__int64 a1, __int64 a2)
{
  void *Name; // x0

  Name = LogicData::getName(a1);
  return String::equals(Name, a2) || String::equals(a1 + 160, a2);
}

//----- (00000000002DB200) ----------------------------------------------------
void __fastcall LogicItemData::createReferences(__int64 a1)
{
  __int64 Table; // x0
  void *ValueAt; // x0
  __int64 v4; // x0
  _QWORD *ItemByName; // x0
  bool BooleanValueAt; // w0
  __int64 v7; // x9
  __int64 v8; // x0
  int IntegerValueAt; // w0
  __int64 v10; // x8
  __int64 v11; // x0
  int v12; // w0
  __int64 v13; // x8
  __int64 v14; // x0
  int v15; // w0
  __int64 v16; // x8
  __int64 v17; // x0
  int v18; // w0
  __int64 v19; // x8
  __int64 v20; // x0
  bool v21; // w0
  __int64 v22; // x9
  __int64 v23; // x0
  void *Value; // x0
  void *v25; // x0
  void *v26; // x0
  void *v27; // x0
  void *Name; // x0
  bool v29; // w21
  void *v30; // x0
  bool v31; // w21
  int v32; // w8
  void *v33; // x20
  void *v34; // x0
  bool v35; // w21
  __int64 CSVRow; // x0
  __int64 v37; // x0
  void *v38; // x0
  bool v39; // w21
  void *v40; // x0
  bool v41; // w21
  void *v42; // x0
  bool v43; // w21
  void *v44; // x0
  bool v45; // w21
  void *v46; // x0
  bool v47; // w21
  void *v48; // x0
  bool v49; // w21
  void *v50; // x0
  bool v51; // w21
  void *v52; // x0
  bool v53; // w21
  void *v54; // x0
  bool v55; // w21
  void *v56; // x0
  bool v57; // w21
  void *v58; // x0
  bool v59; // w21
  void *v60; // x0
  bool v61; // w21
  void *v62; // x0
  bool v63; // w21
  void *v64; // x0
  bool v65; // w21
  void *v66; // x0
  void *v67; // x0
  bool v68; // w21
  void *v69; // x0
  void *v70; // x0
  bool v71; // w21
  void *v72; // x0
  void *v73; // x0
  bool v74; // w21
  void *v75; // x0
  void *v76; // x0
  bool v77; // w21
  void *v78; // x0
  void *v79; // x0
  bool v80; // w21
  void *v81; // x0
  void *v82; // x0
  bool v83; // w21
  void *v84; // x0
  void *v85; // x0
  bool v86; // w21
  void *v87; // x0
  void *v88; // x0
  bool v89; // w21
  void *v90; // x0
  bool v91; // w21
  void *v92; // x0
  bool v93; // w21
  void *v94; // x0
  bool v95; // w21
  void *v96; // x0
  bool v97; // w21
  void *v98; // x0
  bool v99; // w20
  void *v100; // x0
  void *v101; // x0
  void *v102; // x0
  void *v103; // x0
  void *v104; // x0
  void *v105; // x0
  void *v106; // x0
  void *v107; // x0
  _QWORD v108[2]; // [xsp+8h] [xbp-2E8h] BYREF
  _BYTE v109[16]; // [xsp+18h] [xbp-2D8h] BYREF
  _BYTE v110[16]; // [xsp+28h] [xbp-2C8h] BYREF
  _BYTE v111[16]; // [xsp+38h] [xbp-2B8h] BYREF
  _BYTE v112[16]; // [xsp+48h] [xbp-2A8h] BYREF
  _BYTE v113[16]; // [xsp+58h] [xbp-298h] BYREF
  _BYTE v114[16]; // [xsp+68h] [xbp-288h] BYREF
  _BYTE v115[16]; // [xsp+78h] [xbp-278h] BYREF
  _BYTE v116[16]; // [xsp+88h] [xbp-268h] BYREF
  _BYTE v117[16]; // [xsp+98h] [xbp-258h] BYREF
  _BYTE v118[16]; // [xsp+A8h] [xbp-248h] BYREF
  _BYTE v119[16]; // [xsp+B8h] [xbp-238h] BYREF
  _BYTE v120[16]; // [xsp+C8h] [xbp-228h] BYREF
  _BYTE v121[16]; // [xsp+D8h] [xbp-218h] BYREF
  _BYTE v122[16]; // [xsp+E8h] [xbp-208h] BYREF
  _BYTE v123[16]; // [xsp+F8h] [xbp-1F8h] BYREF
  _BYTE v124[16]; // [xsp+108h] [xbp-1E8h] BYREF
  _BYTE v125[16]; // [xsp+118h] [xbp-1D8h] BYREF
  _BYTE v126[16]; // [xsp+128h] [xbp-1C8h] BYREF
  _BYTE v127[16]; // [xsp+138h] [xbp-1B8h] BYREF
  _BYTE v128[16]; // [xsp+148h] [xbp-1A8h] BYREF
  _BYTE v129[16]; // [xsp+158h] [xbp-198h] BYREF
  _BYTE v130[16]; // [xsp+168h] [xbp-188h] BYREF
  _BYTE v131[16]; // [xsp+178h] [xbp-178h] BYREF
  _BYTE v132[16]; // [xsp+188h] [xbp-168h] BYREF
  _BYTE v133[16]; // [xsp+198h] [xbp-158h] BYREF
  _BYTE v134[16]; // [xsp+1A8h] [xbp-148h] BYREF
  _BYTE v135[16]; // [xsp+1B8h] [xbp-138h] BYREF
  _BYTE v136[16]; // [xsp+1C8h] [xbp-128h] BYREF
  _BYTE v137[16]; // [xsp+1D8h] [xbp-118h] BYREF
  _BYTE v138[16]; // [xsp+1E8h] [xbp-108h] BYREF
  _BYTE v139[16]; // [xsp+1F8h] [xbp-F8h] BYREF
  _BYTE v140[16]; // [xsp+208h] [xbp-E8h] BYREF
  _BYTE v141[16]; // [xsp+218h] [xbp-D8h] BYREF
  _BYTE v142[16]; // [xsp+228h] [xbp-C8h] BYREF
  _BYTE v143[16]; // [xsp+238h] [xbp-B8h] BYREF
  _BYTE v144[16]; // [xsp+248h] [xbp-A8h] BYREF
  _BYTE v145[16]; // [xsp+258h] [xbp-98h] BYREF
  _BYTE v146[16]; // [xsp+268h] [xbp-88h] BYREF
  _BYTE v147[16]; // [xsp+278h] [xbp-78h] BYREF
  _BYTE v148[16]; // [xsp+288h] [xbp-68h] BYREF
  _BYTE v149[16]; // [xsp+298h] [xbp-58h] BYREF
  _BYTE v150[16]; // [xsp+2A8h] [xbp-48h] BYREF
  __int64 v151; // [xsp+2B8h] [xbp-38h]

  v151 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  LogicData::createReferences(a1);
  if ( !CSVRow::getRowOffset(*(a1 + 8)) )
  {
    Table = CSVRow::getTable(*(a1 + 8));
    LogicItemData::resetStatics(Table);
  }
  ValueAt = CSVRow::getValueAt(*(a1 + 8), LogicItemData::sm_columnIndexParentItemForSkin);
  v4 = String::operator=(a1 + 160, ValueAt);
  ItemByName = LogicDataTables::getItemByName(v4, a1);
  *(a1 + 120) = ItemByName;
  if ( !ItemByName )
    ItemByName = a1;
  BooleanValueAt = LogicData::getBooleanValueAt(ItemByName, LogicItemData::sm_columnIndexAlignToTiles);
  v7 = *(a1 + 120);
  *(a1 + 144) = BooleanValueAt;
  if ( v7 )
    v8 = v7;
  else
    v8 = a1;
  IntegerValueAt = LogicData::getIntegerValueAt(v8, LogicItemData::sm_columnIndexValue);
  v10 = *(a1 + 120);
  *(a1 + 132) = IntegerValueAt;
  if ( v10 )
    v11 = v10;
  else
    v11 = a1;
  v12 = LogicData::getIntegerValueAt(v11, LogicItemData::sm_columnIndexValue2);
  v13 = *(a1 + 120);
  *(a1 + 136) = v12;
  if ( v13 )
    v14 = v13;
  else
    v14 = a1;
  v15 = LogicData::getIntegerValueAt(v14, LogicItemData::sm_columnIndexLifetime);
  v16 = *(a1 + 120);
  *(a1 + 140) = v15;
  if ( v16 )
    v17 = v16;
  else
    v17 = a1;
  v18 = LogicData::getIntegerValueAt(v17, LogicItemData::sm_columnIndexTriggerRangeSubtiles);
  v19 = *(a1 + 120);
  *(a1 + 148) = v18;
  if ( v19 )
    v20 = v19;
  else
    v20 = a1;
  v21 = LogicData::getBooleanValueAt(v20, LogicItemData::sm_columnIndexCanBePickedUp);
  v22 = *(a1 + 120);
  *(a1 + 152) = v21;
  if ( v22 )
    v23 = v22;
  else
    v23 = a1;
  *(a1 + 176) = LogicData::getBooleanValueAt(v23, LogicItemData::sm_columnIndexShowAlways);
  String::String(v150, "LoopingEffect");
  Value = LogicData::getValue(a1, v150);
  *(a1 + 88) = LogicDataTables::getEffectByName(Value, a1);
  String::~String(v150);
  String::String(v149, "TriggerAreaEffect");
  v25 = LogicData::getValue(a1, v149);
  *(a1 + 96) = LogicDataTables::getAreaEffectByName(v25, a1);
  String::~String(v149);
  String::String(v148, "SpawnEffect");
  v26 = LogicData::getValue(a1, v148);
  *(a1 + 104) = LogicDataTables::getEffectByName(v26, a1);
  String::~String(v148);
  String::String(v147, "ActivateEffect");
  v27 = LogicData::getValue(a1, v147);
  *(a1 + 112) = LogicDataTables::getEffectByName(v27, a1);
  String::~String(v147);
  String::String(v146, "Health");
  Name = LogicData::getName(a1);
  if ( String::equals(Name, v146) )
  {
    String::~String(v146);
    *(a1 + 84) = 0;
    goto LABEL_32;
  }
  v29 = String::equals(a1 + 160, v146);
  String::~String(v146);
  if ( v29 )
  {
    *(a1 + 84) = 0;
    goto LABEL_32;
  }
  String::String(v145, "Speed");
  v30 = LogicData::getName(a1);
  if ( String::equals(v30, v145) )
  {
    String::~String(v145);
LABEL_30:
    v32 = 1;
LABEL_31:
    *(a1 + 84) = v32;
    goto LABEL_32;
  }
  v31 = String::equals(a1 + 160, v145);
  String::~String(v145);
  if ( v31 )
    goto LABEL_30;
  String::String(v144, "DamageAndSpeed");
  v34 = LogicData::getName(a1);
  if ( String::equals(v34, v144) )
  {
    String::~String(v144);
LABEL_45:
    v32 = 2;
    goto LABEL_31;
  }
  v35 = String::equals(a1 + 160, v144);
  String::~String(v144);
  if ( v35 )
    goto LABEL_45;
  String::String(v143, "Point");
  v38 = LogicData::getName(a1);
  if ( String::equals(v38, v143) )
  {
    String::~String(v143);
LABEL_50:
    v32 = 3;
    goto LABEL_31;
  }
  v39 = String::equals(a1 + 160, v143);
  String::~String(v143);
  if ( v39 )
    goto LABEL_50;
  String::String(v142, "Corpse");
  v40 = LogicData::getName(a1);
  if ( String::equals(v40, v142) )
  {
    String::~String(v142);
LABEL_54:
    v32 = 4;
    goto LABEL_31;
  }
  v41 = String::equals(a1 + 160, v142);
  String::~String(v142);
  if ( v41 )
    goto LABEL_54;
  String::String(v141, "OrbSpawner");
  v42 = LogicData::getName(a1);
  if ( String::equals(v42, v141) )
  {
    String::~String(v141);
LABEL_58:
    v32 = 5;
    goto LABEL_31;
  }
  v43 = String::equals(a1 + 160, v141);
  String::~String(v141);
  if ( v43 )
    goto LABEL_58;
  String::String(v140, "Mine");
  v44 = LogicData::getName(a1);
  if ( String::equals(v44, v140) )
  {
    String::~String(v140);
LABEL_62:
    v32 = 6;
    goto LABEL_31;
  }
  v45 = String::equals(a1 + 160, v140);
  String::~String(v140);
  if ( v45 )
    goto LABEL_62;
  String::String(v139, "ClusterMine");
  v46 = LogicData::getName(a1);
  if ( String::equals(v46, v139) )
  {
    String::~String(v139);
LABEL_66:
    v32 = 25;
    goto LABEL_31;
  }
  v47 = String::equals(a1 + 160, v139);
  String::~String(v139);
  if ( v47 )
    goto LABEL_66;
  String::String(v138, "Bomb");
  v48 = LogicData::getName(a1);
  if ( String::equals(v48, v138) )
  {
    String::~String(v138);
LABEL_70:
    v32 = 12;
    goto LABEL_31;
  }
  v49 = String::equals(a1 + 160, v138);
  String::~String(v138);
  if ( v49 )
    goto LABEL_70;
  String::String(v137, "SelfDestructBomb");
  v50 = LogicData::getName(a1);
  if ( String::equals(v50, v137) )
  {
    String::~String(v137);
LABEL_74:
    v32 = 14;
    goto LABEL_31;
  }
  v51 = String::equals(a1 + 160, v137);
  String::~String(v137);
  if ( v51 )
    goto LABEL_74;
  String::String(v136, "SupplyCrate");
  v52 = LogicData::getName(a1);
  if ( String::equals(v52, v136) )
  {
    String::~String(v136);
LABEL_78:
    v32 = 7;
    goto LABEL_31;
  }
  v53 = String::equals(a1 + 160, v136);
  String::~String(v136);
  if ( v53 )
    goto LABEL_78;
  String::String(v135, "BoxOfMines");
  v54 = LogicData::getName(a1);
  if ( String::equals(v54, v135) )
  {
    String::~String(v135);
LABEL_82:
    v32 = 8;
    goto LABEL_31;
  }
  v55 = String::equals(a1 + 160, v135);
  String::~String(v135);
  if ( v55 )
    goto LABEL_82;
  String::String(v134, "BoxOfBombs");
  v56 = LogicData::getName(a1);
  if ( String::equals(v56, v134) )
  {
    String::~String(v134);
LABEL_86:
    v32 = 11;
    goto LABEL_31;
  }
  v57 = String::equals(a1 + 160, v134);
  String::~String(v134);
  if ( v57 )
    goto LABEL_86;
  String::String(v133, "BoxOfSelfDestructBombs");
  v58 = LogicData::getName(a1);
  if ( String::equals(v58, v133) )
  {
    String::~String(v133);
LABEL_90:
    v32 = 13;
    goto LABEL_31;
  }
  v59 = String::equals(a1 + 160, v133);
  String::~String(v133);
  if ( v59 )
    goto LABEL_90;
  String::String(v132, "BattleRoyaleBuff");
  v60 = LogicData::getName(a1);
  if ( String::equals(v60, v132) )
  {
    String::~String(v132);
LABEL_94:
    v32 = 9;
    goto LABEL_31;
  }
  v61 = String::equals(a1 + 160, v132);
  String::~String(v132);
  if ( v61 )
    goto LABEL_94;
  String::String(v131, "Money");
  v62 = LogicData::getName(a1);
  if ( String::equals(v62, v131) )
  {
    String::~String(v131);
LABEL_98:
    v32 = 10;
    goto LABEL_31;
  }
  v63 = String::equals(a1 + 160, v131);
  String::~String(v131);
  if ( v63 )
    goto LABEL_98;
  String::String(v130, "Scrap");
  v64 = LogicData::getName(a1);
  if ( String::equals(v64, v130) )
  {
    String::~String(v130);
LABEL_102:
    v32 = 15;
    goto LABEL_31;
  }
  v65 = String::equals(a1 + 160, v130);
  String::~String(v130);
  if ( v65 )
    goto LABEL_102;
  String::String(v129, "SpringBoardLeft");
  v66 = LogicData::getName(a1);
  if ( String::equals(v66, v129) || String::equals(a1 + 160, v129) )
    goto LABEL_107;
  String::String(v128, "SpringBoardLeft_Gale");
  v67 = LogicData::getName(a1);
  if ( String::equals(v67, v128) )
  {
    String::~String(v128);
LABEL_107:
    String::~String(v129);
LABEL_108:
    v32 = 16;
    goto LABEL_31;
  }
  v68 = String::equals(a1 + 160, v128);
  String::~String(v128);
  String::~String(v129);
  if ( v68 )
    goto LABEL_108;
  String::String(v127, "SpringBoardRight");
  v69 = LogicData::getName(a1);
  if ( String::equals(v69, v127) || String::equals(a1 + 160, v127) )
    goto LABEL_114;
  String::String(v126, "SpringBoardRight_Gale");
  v70 = LogicData::getName(a1);
  if ( String::equals(v70, v126) )
  {
    String::~String(v126);
LABEL_114:
    String::~String(v127);
LABEL_115:
    v32 = 17;
    goto LABEL_31;
  }
  v71 = String::equals(a1 + 160, v126);
  String::~String(v126);
  String::~String(v127);
  if ( v71 )
    goto LABEL_115;
  String::String(v125, "SpringBoardUp");
  v72 = LogicData::getName(a1);
  if ( String::equals(v72, v125) || String::equals(a1 + 160, v125) )
    goto LABEL_121;
  String::String(v124, "SpringBoardUp_Gale");
  v73 = LogicData::getName(a1);
  if ( String::equals(v73, v124) )
  {
    String::~String(v124);
LABEL_121:
    String::~String(v125);
LABEL_122:
    v32 = 18;
    goto LABEL_31;
  }
  v74 = String::equals(a1 + 160, v124);
  String::~String(v124);
  String::~String(v125);
  if ( v74 )
    goto LABEL_122;
  String::String(v123, "SpringBoardDown");
  v75 = LogicData::getName(a1);
  if ( String::equals(v75, v123) || String::equals(a1 + 160, v123) )
    goto LABEL_128;
  String::String(v122, "SpringBoardDown_Gale");
  v76 = LogicData::getName(a1);
  if ( String::equals(v76, v122) )
  {
    String::~String(v122);
LABEL_128:
    String::~String(v123);
LABEL_129:
    v32 = 19;
    goto LABEL_31;
  }
  v77 = String::equals(a1 + 160, v122);
  String::~String(v122);
  String::~String(v123);
  if ( v77 )
    goto LABEL_129;
  String::String(v121, "SpringBoardUpLeft");
  v78 = LogicData::getName(a1);
  if ( String::equals(v78, v121) || String::equals(a1 + 160, v121) )
    goto LABEL_135;
  String::String(v120, "SpringBoardUpLeft_Gale");
  v79 = LogicData::getName(a1);
  if ( String::equals(v79, v120) )
  {
    String::~String(v120);
LABEL_135:
    String::~String(v121);
LABEL_136:
    v32 = 20;
    goto LABEL_31;
  }
  v80 = String::equals(a1 + 160, v120);
  String::~String(v120);
  String::~String(v121);
  if ( v80 )
    goto LABEL_136;
  String::String(v119, "SpringBoardUpRight");
  v81 = LogicData::getName(a1);
  if ( String::equals(v81, v119) || String::equals(a1 + 160, v119) )
    goto LABEL_142;
  String::String(v118, "SpringBoardUpRight_Gale");
  v82 = LogicData::getName(a1);
  if ( String::equals(v82, v118) )
  {
    String::~String(v118);
LABEL_142:
    String::~String(v119);
LABEL_143:
    v32 = 21;
    goto LABEL_31;
  }
  v83 = String::equals(a1 + 160, v118);
  String::~String(v118);
  String::~String(v119);
  if ( v83 )
    goto LABEL_143;
  String::String(v117, "SpringBoardDownLeft");
  v84 = LogicData::getName(a1);
  if ( String::equals(v84, v117) || String::equals(a1 + 160, v117) )
    goto LABEL_149;
  String::String(v116, "SpringBoardDownLeft_Gale");
  v85 = LogicData::getName(a1);
  if ( String::equals(v85, v116) )
  {
    String::~String(v116);
LABEL_149:
    String::~String(v117);
LABEL_150:
    v32 = 22;
    goto LABEL_31;
  }
  v86 = String::equals(a1 + 160, v116);
  String::~String(v116);
  String::~String(v117);
  if ( v86 )
    goto LABEL_150;
  String::String(v115, "SpringBoardDownRight");
  v87 = LogicData::getName(a1);
  if ( String::equals(v87, v115) || String::equals(a1 + 160, v115) )
    goto LABEL_156;
  String::String(v114, "SpringBoardDownRight_Gale");
  v88 = LogicData::getName(a1);
  if ( String::equals(v88, v114) )
  {
    String::~String(v114);
LABEL_156:
    String::~String(v115);
LABEL_158:
    v32 = 23;
    goto LABEL_31;
  }
  v89 = String::equals(a1 + 160, v114);
  String::~String(v114);
  String::~String(v115);
  if ( v89 )
    goto LABEL_158;
  String::String(v113, "TrainSpawner");
  v90 = LogicData::getName(a1);
  if ( String::equals(v90, v113) )
  {
    String::~String(v113);
LABEL_162:
    v32 = 24;
    goto LABEL_31;
  }
  v91 = String::equals(a1 + 160, v113);
  String::~String(v113);
  if ( v91 )
    goto LABEL_162;
  String::String(v112, "ScorePole");
  v92 = LogicData::getName(a1);
  if ( String::equals(v92, v112) )
  {
    String::~String(v112);
LABEL_166:
    v32 = 26;
    goto LABEL_31;
  }
  v93 = String::equals(a1 + 160, v112);
  String::~String(v112);
  if ( v93 )
    goto LABEL_166;
  String::String(v111, "ScoreFlag");
  v94 = LogicData::getName(a1);
  if ( String::equals(v94, v111) )
  {
    String::~String(v111);
LABEL_170:
    v32 = 27;
    goto LABEL_31;
  }
  v95 = String::equals(a1 + 160, v111);
  String::~String(v111);
  if ( v95 )
    goto LABEL_170;
  String::String(v110, "ScoreFlagHoisted");
  v96 = LogicData::getName(a1);
  if ( String::equals(v96, v110) )
  {
    String::~String(v110);
LABEL_174:
    v32 = 28;
    goto LABEL_31;
  }
  v97 = String::equals(a1 + 160, v110);
  String::~String(v110);
  if ( v97 )
    goto LABEL_174;
  String::String(v109, "GroundFiller");
  v98 = LogicData::getName(a1);
  if ( String::equals(v98, v109) )
  {
    String::~String(v109);
LABEL_178:
    v32 = 29;
    goto LABEL_31;
  }
  v99 = String::equals(a1 + 160, v109);
  String::~String(v109);
  if ( v99 )
    goto LABEL_178;
  v100 = LogicData::getName(a1);
  if ( String::startsWith(v100, "Teleport") )
  {
    v32 = 30;
    goto LABEL_31;
  }
  v101 = LogicData::getName(a1);
  if ( String::startsWith(v101, "RuffsBuff") )
  {
    v32 = 31;
    goto LABEL_31;
  }
  v102 = LogicData::getName(a1);
  if ( String::startsWith(v102, "StickyBomb") )
  {
    v32 = 32;
    goto LABEL_31;
  }
  v103 = LogicData::getName(a1);
  if ( String::startsWith(v103, "ElectroTrap") )
  {
    v32 = 33;
    goto LABEL_31;
  }
  v104 = LogicData::getName(a1);
  if ( String::startsWith(v104, "BasketBrawlHoop") )
  {
    v32 = 34;
    goto LABEL_31;
  }
  v105 = LogicData::getName(a1);
  if ( String::startsWith(v105, "Healing") )
  {
    v32 = 35;
    goto LABEL_31;
  }
  v106 = LogicData::getName(a1);
  if ( String::startsWith(v106, "IntervalDamage") )
  {
    v32 = 36;
    goto LABEL_31;
  }
  v107 = LogicData::getName(a1);
  if ( String::startsWith(v107, "WindWall") )
  {
    v32 = 37;
    goto LABEL_31;
  }
  Debugger::error("Wrong item type!");
LABEL_32:
  v33 = CSVRow::getValueAt(*(a1 + 8), LogicItemData::sm_columnIndexLayer);
  if ( String::equalsIgnoreCase(v33, "GroundLow") )
  {
    *(a1 + 128) = 0;
  }
  else if ( String::equalsIgnoreCase(v33, "GroundHigh") )
  {
    *(a1 + 128) = 1;
  }
  else if ( String::equalsIgnoreCase(v33, "GroundTop") )
  {
    *(a1 + 128) = 3;
  }
  else if ( String::equalsIgnoreCase(v33, "Object") )
  {
    *(a1 + 128) = 4;
  }
  else if ( String::equalsIgnoreCase(v33, "Above") )
  {
    *(a1 + 128) = 5;
  }
  else
  {
    CSVRow = LogicData::getCSVRow(a1);
    v37 = CSVRow::getTable(CSVRow);
    CSVTable::getFileName(v37);
    LogicData::getName(a1);
    String::format(v108, "Invalid layer '%s' in %s, %s");
    Debugger::warning();
    String::~String(v108);
  }
}
// DA4398: using guessed type int LogicItemData::sm_columnIndexAlignToTiles;
// DEA6D0: using guessed type int LogicItemData::sm_columnIndexTriggerRangeSubtiles;
// DF15A0: using guessed type int LogicItemData::sm_columnIndexCanBePickedUp;
// DF28D8: using guessed type int LogicItemData::sm_columnIndexShowAlways;
// DF42E0: using guessed type int LogicItemData::sm_columnIndexParentItemForSkin;
// E22DDC: using guessed type int LogicItemData::sm_columnIndexValue;
// 1060EE4: using guessed type int LogicItemData::sm_columnIndexLifetime;
// 10645B0: using guessed type int LogicItemData::sm_columnIndexLayer;
// 108174C: using guessed type int LogicItemData::sm_columnIndexValue2;

//----- (000000000031FEF8) ----------------------------------------------------
bool __fastcall LogicItemData::shouldUseGeneratedShadow(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicItemData::sm_columnIndexUseGeneratedShadow);
}
// F7D9E8: using guessed type int LogicItemData::sm_columnIndexUseGeneratedShadow;

//----- (000000000038CE64) ----------------------------------------------------
__int64 __fastcall LogicItemData::getLayer(__int64 a1)
{
  return *(a1 + 128);
}

//----- (00000000003FCB8C) ----------------------------------------------------
__int64 __fastcall LogicItemData::getTriggerRangeSubtiles(__int64 a1)
{
  return *(a1 + 148);
}

//----- (0000000000438C50) ----------------------------------------------------
__int64 __fastcall LogicItemData::getLifetime(__int64 a1)
{
  return *(a1 + 140);
}

//----- (000000000048DC90) ----------------------------------------------------
__int64 __fastcall LogicItemData::getRandomStartFrame(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicItemData::sm_columnIndexRandomStartFrame);
}
// E1EBE4: using guessed type int LogicItemData::sm_columnIndexRandomStartFrame;

//----- (0000000000551470) ----------------------------------------------------
void *__fastcall LogicItemData::getSCW(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicItemData::sm_columnIndexSCW);
}
// DC2620: using guessed type int LogicItemData::sm_columnIndexSCW;

//----- (00000000006076D8) ----------------------------------------------------
void *__fastcall LogicItemData::getSCWEnemy(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicItemData::sm_columnIndexSCWEnemy);
}
// DE16A0: using guessed type int LogicItemData::sm_columnIndexSCWEnemy;

//----- (000000000061616C) ----------------------------------------------------
void *__fastcall LogicItemData::getExportNameEnemy(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicItemData::sm_columnIndexExportNameEnemy);
}
// DA2EFC: using guessed type int LogicItemData::sm_columnIndexExportNameEnemy;

//----- (0000000000648D80) ----------------------------------------------------
__int64 __fastcall LogicItemData::getItemValue(__int64 a1)
{
  return *(a1 + 132);
}

//----- (0000000000691968) ----------------------------------------------------
bool __fastcall LogicItemData::getBoolValueForSkinFromParentItem(__int64 a1, int a2)
{
  __int64 v3; // x0

  v3 = *(a1 + 120);
  if ( !v3 )
    v3 = a1;
  return LogicData::getBooleanValueAt(v3, a2);
}

//----- (0000000000702894) ----------------------------------------------------
void *__fastcall LogicItemData::getExportName(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicItemData::sm_columnIndexExportName);
}
// 10708BC: using guessed type int LogicItemData::sm_columnIndexExportName;

//----- (0000000000719C0C) ----------------------------------------------------
void *__fastcall LogicItemData::getSCWTopLayer(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicItemData::sm_columnIndexSCWTopLayer);
}
// 1060AC8: using guessed type int LogicItemData::sm_columnIndexSCWTopLayer;

//----- (000000000073F5C8) ----------------------------------------------------
__int64 __fastcall LogicItemData::canBePickedUp(__int64 a1)
{
  return *(a1 + 152);
}

//----- (00000000007BE4F0) ----------------------------------------------------
__int64 __fastcall LogicItemData::getIntValueForSkinFromParentItem(__int64 a1, int a2)
{
  __int64 v3; // x0

  v3 = *(a1 + 120);
  if ( !v3 )
    v3 = a1;
  return LogicData::getIntegerValueAt(v3, a2);
}

//----- (00000000007C2318) ----------------------------------------------------
__int64 __fastcall LogicItemData::destruct(__int64 a1)
{
  __int64 result; // x0

  LogicData::destruct(a1);
  *(a1 + 112) = 0u;
  *(a1 + 100) = 0u;
  *(a1 + 84) = 0u;
  result = String::operator=(a1 + 160, &str_58_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11053);
  *(a1 + 148) = 0;
  *(a1 + 152) = 0;
  *(a1 + 176) = 0;
  *(a1 + 128) = 0;
  *(a1 + 136) = 0;
  *(a1 + 144) = 0;
  return result;
}

//----- (00000000007E0650) ----------------------------------------------------
void *__fastcall LogicItemData::getGroundGlowExportName(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicItemData::sm_columnIndexGroundGlowExportName);
}
// DABC38: using guessed type int LogicItemData::sm_columnIndexGroundGlowExportName;

//----- (00000000008701E8) ----------------------------------------------------
void *__fastcall LogicItemData::getFileName(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicItemData::sm_columnIndexFileName);
}
// 11E277C: using guessed type int LogicItemData::sm_columnIndexFileName;

//----- (000000000088A724) ----------------------------------------------------
__int64 __fastcall LogicItemData::showAlways(__int64 a1)
{
  return *(a1 + 176);
}

//----- (000000000088E8C8) ----------------------------------------------------
void *__fastcall LogicItemData::getShadowExportName(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicItemData::sm_columnIndexShadowExportName);
}
// 106FD78: using guessed type int LogicItemData::sm_columnIndexShadowExportName;

//----- (00000000008E1DB0) ----------------------------------------------------
__int64 __fastcall LogicItemData::getItemValue2(__int64 a1)
{
  return *(a1 + 136);
}

//----- (0000000000957088) ----------------------------------------------------
__int64 __fastcall LogicItemData::getLoopingEffect(__int64 a1)
{
  return *(a1 + 88);
}

//----- (0000000000992748) ----------------------------------------------------
void __fastcall LogicItemData::~LogicItemData(_QWORD *a1)
{
  *a1 = off_D37180;
  String::~String((a1 + 20));
  *a1 = off_D3EBF0;
  String::~String((a1 + 8));
  String::~String((a1 + 6));
  ___ZdlPv(a1);
}
// D37180: using guessed type void (__fastcall *off_D37180[2])(LogicItemData *__hidden this);
// D3EBF0: using guessed type void (__fastcall *off_D3EBF0[2])(LogicData *__hidden this);

//----- (000000000099302C) ----------------------------------------------------
__int64 LogicItemData::isItem()
{
  return 1;
}

//----- (0000000000A111E8) ----------------------------------------------------
void __fastcall LogicItemData::~LogicItemData(_QWORD *a1)
{
  *a1 = off_D37180;
  String::~String((a1 + 20));
  *a1 = off_D3EBF0;
  String::~String((a1 + 8));
  String::~String((a1 + 6));
}
// D37180: using guessed type void (__fastcall *off_D37180[2])(LogicItemData *__hidden this);
// D3EBF0: using guessed type void (__fastcall *off_D3EBF0[2])(LogicData *__hidden this);

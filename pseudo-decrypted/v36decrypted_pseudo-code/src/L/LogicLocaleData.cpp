//
// Group: LogicLocaleData
// Total functions: 37
//

//----- (00000000001922CC) ----------------------------------------------------
char *__usercall LogicLocaleData::getPublisherTermsUrlColumnName@<X0>(__int64 a1@<X0>, _QWORD *a2@<X8>)
{
  const char *v4; // x1

  if ( (LogicVersion::isChinaVersion() & 1) != 0 )
  {
    if ( (g_androidAppStore - 41) < 0x1F || g_androidAppStore == 37 )
    {
      v4 = "_Yoozoo";
      return operator+(a1, v4, a2);
    }
    if ( g_androidAppStore == 34 )
    {
      v4 = "_Tencent_android";
      return operator+(a1, v4, a2);
    }
    Debugger::error("Unknown Android China platform");
  }
  return String::String(a2, a1);
}
// DEA54C: using guessed type int g_androidAppStore;

//----- (0000000000220B2C) ----------------------------------------------------
char *__usercall LogicLocaleData::getUseWhiteSpaceColumnName@<X0>(__int64 a1@<X8>)
{
  return String::String(a1, "UseWhiteSpaceToReplaceLineBreak");
}

//----- (0000000000247F54) ----------------------------------------------------
void *__fastcall LogicLocaleData::getLaserboxEsportsHubStagingUrl(__int64 a1)
{
  int v1; // w20
  int v2; // w21
  int v4; // w1

  v1 = LogicLocaleData::sm_columnIndexBoomboxEsportsHubStagingUrl;
  v2 = LogicLocaleData::sm_columnIndexBoomboxEsportsHubStagingUrlChina;
  if ( (LogicVersion::isChinaVersion() & 1) != 0 )
    v4 = v2;
  else
    v4 = v1;
  return CSVRow::getValueAt(*(a1 + 8), v4);
}
// D98A76: using guessed type unsigned __int16 index1[5216];
// D9B8D0: using guessed type int LogicLocaleData::sm_columnIndexBoomboxEsportsHubStagingUrl;
// E1CD48: using guessed type int LogicLocaleData::sm_columnIndexBoomboxEsportsHubStagingUrlChina;

//----- (00000000002BE520) ----------------------------------------------------
_DWORD *__fastcall LogicLocaleData::getContactUsAndroidUrl(__int64 a1)
{
  int v1; // w19
  int v2; // w21
  _DWORD *result; // x0

  v1 = LogicLocaleData::sm_columnIndexContactUsAndroidUrl;
  v2 = LogicLocaleData::sm_columnIndexContactUsAndroidUrlChinaOverride;
  if ( (LogicVersion::isChinaVersion() & 1) == 0 )
    return CSVRow::getValueAt(*(a1 + 8), v1);
  result = CSVRow::getValueAt(*(a1 + 8), v2);
  if ( !*result )
    return CSVRow::getValueAt(*(a1 + 8), v1);
  return result;
}
// DC3D8C: using guessed type int LogicLocaleData::sm_columnIndexContactUsAndroidUrlChinaOverride;
// DF6BD4: using guessed type int LogicLocaleData::sm_columnIndexContactUsAndroidUrl;

//----- (00000000002DFD08) ----------------------------------------------------
__int64 __fastcall LogicLocaleData::isEnabled(__int64 a1)
{
  return *(a1 + 120);
}

//----- (00000000003164C8) ----------------------------------------------------
_DWORD *__fastcall LogicLocaleData::getFaqAndroidUrl(__int64 a1)
{
  int v1; // w19
  int v2; // w21
  _DWORD *result; // x0

  v1 = LogicLocaleData::sm_columnIndexFaqAndroidUrl;
  v2 = LogicLocaleData::sm_columnIndexFaqAndroidUrlChinaOverride;
  if ( (LogicVersion::isChinaVersion() & 1) == 0 )
    return CSVRow::getValueAt(*(a1 + 8), v1);
  result = CSVRow::getValueAt(*(a1 + 8), v2);
  if ( !*result )
    return CSVRow::getValueAt(*(a1 + 8), v1);
  return result;
}
// DFBB14: using guessed type int LogicLocaleData::sm_columnIndexFaqAndroidUrl;
// E0196E: using guessed type unsigned __int16 decomp_index2[7648];
// E059E4: using guessed type int LogicLocaleData::sm_columnIndexFaqAndroidUrlChinaOverride;

//----- (0000000000316FF0) ----------------------------------------------------
void *__fastcall LogicLocaleData::getLanguageCode(__int64 a1)
{
  if ( *(a1 + 88) )
    return LogicData::getName(a1);
  else
    return &TEST_LANGUAGE_CODE;
}

//----- (00000000003193F8) ----------------------------------------------------
void *__fastcall LogicLocaleData::getLaserboxEsportsStagingUrl(__int64 a1)
{
  int v1; // w20
  int v2; // w21
  int v4; // w1

  v1 = LogicLocaleData::sm_columnIndexBoomboxEsportsStagingUrl;
  v2 = LogicLocaleData::sm_columnIndexBoomboxEsportsStagingUrlChina;
  if ( (LogicVersion::isChinaVersion() & 1) != 0 )
    v4 = v2;
  else
    v4 = v1;
  return CSVRow::getValueAt(*(a1 + 8), v4);
}
// DC493E: using guessed type unsigned __int16 index2[11561];
// DCA3E8: using guessed type int LogicLocaleData::sm_columnIndexBoomboxEsportsStagingUrl;
// E0F670: using guessed type int LogicLocaleData::sm_columnIndexBoomboxEsportsStagingUrlChina;

//----- (0000000000328C40) ----------------------------------------------------
void *__fastcall LogicLocaleData::getLaserboxStagingUrl(__int64 a1)
{
  int v1; // w20
  int v2; // w21
  int v4; // w1

  v1 = LogicLocaleData::sm_columnIndexBoomboxStagingUrl;
  v2 = LogicLocaleData::sm_columnIndexBoomboxStagingUrlChina;
  if ( (LogicVersion::isChinaVersion() & 1) != 0 )
    v4 = v2;
  else
    v4 = v1;
  return CSVRow::getValueAt(*(a1 + 8), v4);
}
// E05E04: using guessed type _DWORD comp_data[1464];
// E077FC: using guessed type int LogicLocaleData::sm_columnIndexBoomboxStagingUrl;
// 11E2734: using guessed type int LogicLocaleData::sm_columnIndexBoomboxStagingUrlChina;

//----- (000000000035CB90) ----------------------------------------------------
void *__fastcall LogicLocaleData::getLaserboxEsportsHubUrl(__int64 a1)
{
  int v1; // w20
  int v2; // w21
  int v4; // w1

  v1 = LogicLocaleData::sm_columnIndexBoomboxEsportsHubUrl;
  v2 = LogicLocaleData::sm_columnIndexBoomboxEsportsHubUrlChina;
  if ( (LogicVersion::isChinaVersion() & 1) != 0 )
    v4 = v2;
  else
    v4 = v1;
  return CSVRow::getValueAt(*(a1 + 8), v4);
}
// DAC99C: using guessed type int LogicLocaleData::sm_columnIndexBoomboxEsportsHubUrlChina;
// 10610C8: using guessed type int LogicLocaleData::sm_columnIndexBoomboxEsportsHubUrl;

//----- (00000000003A62B8) ----------------------------------------------------
// Alternative name is '_ZN15LogicLocaleDataC1EP6CSVRowP14LogicDataTable'
__int64 __fastcall LogicLocaleData::LogicLocaleData(_QWORD *a1, __int64 a2, __int64 a3)
{
  LogicData::LogicData(a1, a2, a3);
  *a1 = off_D2CCC8;
  String::String(a1 + 11);
  String::String(a1 + 13);
  String::String(a1 + 16);
  String::String(a1 + 18);
  String::String(a1 + 20);
  String::String(a1 + 22);
  a1[25] = 0;
  a1[26] = 0;
  String::String(a1 + 28);
  String::String(a1 + 30);
  String::String(a1 + 32);
  String::String(a1 + 34);
  return LogicLocaleData::initializeMembers(a1);
}
// D2CCC8: using guessed type void (__fastcall *off_D2CCC8[2])(LogicLocaleData *__hidden this);

//----- (00000000003AAE18) ----------------------------------------------------
char *__usercall LogicLocaleData::getTestColumnName@<X0>(__int64 a1@<X8>)
{
  return String::String(a1, "TestLanguage");
}

//----- (000000000048704C) ----------------------------------------------------
void __fastcall LogicLocaleData::resetStatics(__int64 a1)
{
  _BYTE v2[16]; // [xsp+8h] [xbp-218h] BYREF
  _BYTE v3[16]; // [xsp+18h] [xbp-208h] BYREF
  _BYTE v4[16]; // [xsp+28h] [xbp-1F8h] BYREF
  _BYTE v5[16]; // [xsp+38h] [xbp-1E8h] BYREF
  _BYTE v6[16]; // [xsp+48h] [xbp-1D8h] BYREF
  _BYTE v7[16]; // [xsp+58h] [xbp-1C8h] BYREF
  _BYTE v8[16]; // [xsp+68h] [xbp-1B8h] BYREF
  _BYTE v9[16]; // [xsp+78h] [xbp-1A8h] BYREF
  _BYTE v10[16]; // [xsp+88h] [xbp-198h] BYREF
  _BYTE v11[16]; // [xsp+98h] [xbp-188h] BYREF
  _BYTE v12[16]; // [xsp+A8h] [xbp-178h] BYREF
  _BYTE v13[16]; // [xsp+B8h] [xbp-168h] BYREF
  _BYTE v14[16]; // [xsp+C8h] [xbp-158h] BYREF
  _BYTE v15[16]; // [xsp+D8h] [xbp-148h] BYREF
  _BYTE v16[16]; // [xsp+E8h] [xbp-138h] BYREF
  _BYTE v17[16]; // [xsp+F8h] [xbp-128h] BYREF
  _BYTE v18[16]; // [xsp+108h] [xbp-118h] BYREF
  _BYTE v19[16]; // [xsp+118h] [xbp-108h] BYREF
  _BYTE v20[16]; // [xsp+128h] [xbp-F8h] BYREF
  _BYTE v21[16]; // [xsp+138h] [xbp-E8h] BYREF
  _BYTE v22[16]; // [xsp+148h] [xbp-D8h] BYREF
  _BYTE v23[16]; // [xsp+158h] [xbp-C8h] BYREF
  _BYTE v24[16]; // [xsp+168h] [xbp-B8h] BYREF
  _BYTE v25[16]; // [xsp+178h] [xbp-A8h] BYREF
  _BYTE v26[16]; // [xsp+188h] [xbp-98h] BYREF
  _BYTE v27[16]; // [xsp+198h] [xbp-88h] BYREF
  _BYTE v28[16]; // [xsp+1A8h] [xbp-78h] BYREF
  _BYTE v29[16]; // [xsp+1B8h] [xbp-68h] BYREF
  _BYTE v30[16]; // [xsp+1C8h] [xbp-58h] BYREF
  _BYTE v31[16]; // [xsp+1D8h] [xbp-48h] BYREF
  _BYTE v32[16]; // [xsp+1E8h] [xbp-38h] BYREF
  __int64 v33; // [xsp+1F8h] [xbp-28h]

  v33 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v32, "LaserboxUrl");
  LogicLocaleData::sm_columnIndexBoomboxUrl = CSVTable::getColumnIndexByName(a1, v32);
  String::~String(v32);
  if ( CSVTable::getColumnType(a1, LogicLocaleData::sm_columnIndexBoomboxUrl) )
    Debugger::error(&str_38_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11104);
  String::String(v31, "LaserboxUrlCN");
  LogicLocaleData::sm_columnIndexBoomboxUrlChina = CSVTable::getColumnIndexByName(a1, v31);
  String::~String(v31);
  if ( CSVTable::getColumnType(a1, LogicLocaleData::sm_columnIndexBoomboxUrlChina) )
    Debugger::error(&str_38_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11104);
  String::String(v30, "LaserboxStagingUrl");
  LogicLocaleData::sm_columnIndexBoomboxStagingUrl = CSVTable::getColumnIndexByName(a1, v30);
  String::~String(v30);
  if ( CSVTable::getColumnType(a1, LogicLocaleData::sm_columnIndexBoomboxStagingUrl) )
    Debugger::error(&str_38_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11104);
  String::String(v29, "LaserboxStagingUrlCN");
  LogicLocaleData::sm_columnIndexBoomboxStagingUrlChina = CSVTable::getColumnIndexByName(a1, v29);
  String::~String(v29);
  if ( CSVTable::getColumnType(a1, LogicLocaleData::sm_columnIndexBoomboxStagingUrlChina) )
    Debugger::error(&str_38_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11104);
  String::String(v28, "LaserboxCommunityUrl");
  LogicLocaleData::sm_columnIndexBoomboxCommunityUrl = CSVTable::getColumnIndexByName(a1, v28);
  String::~String(v28);
  if ( CSVTable::getColumnType(a1, LogicLocaleData::sm_columnIndexBoomboxCommunityUrl) )
    Debugger::error(&str_38_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11104);
  String::String(v27, "LaserboxCommunityUrlCN");
  LogicLocaleData::sm_columnIndexBoomboxCommunityUrlChina = CSVTable::getColumnIndexByName(a1, v27);
  String::~String(v27);
  if ( CSVTable::getColumnType(a1, LogicLocaleData::sm_columnIndexBoomboxCommunityUrlChina) )
    Debugger::error(&str_38_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11104);
  String::String(v26, "LaserboxCommunityStagingUrl");
  LogicLocaleData::sm_columnIndexBoomboxCommunityStagingUrl = CSVTable::getColumnIndexByName(a1, v26);
  String::~String(v26);
  if ( CSVTable::getColumnType(a1, LogicLocaleData::sm_columnIndexBoomboxCommunityStagingUrl) )
    Debugger::error(&str_38_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11104);
  String::String(v25, "LaserboxCommunityStagingUrlCN");
  LogicLocaleData::sm_columnIndexBoomboxCommunityStagingUrlChina = CSVTable::getColumnIndexByName(a1, v25);
  String::~String(v25);
  if ( CSVTable::getColumnType(a1, LogicLocaleData::sm_columnIndexBoomboxCommunityStagingUrlChina) )
    Debugger::error(&str_38_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11104);
  String::String(v24, "LaserboxEsportsUrl");
  LogicLocaleData::sm_columnIndexBoomboxEsportsUrl = CSVTable::getColumnIndexByName(a1, v24);
  String::~String(v24);
  if ( CSVTable::getColumnType(a1, LogicLocaleData::sm_columnIndexBoomboxEsportsUrl) )
    Debugger::error(&str_38_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11104);
  String::String(v23, "LaserboxEsportsUrlCN");
  LogicLocaleData::sm_columnIndexBoomboxEsportsUrlChina = CSVTable::getColumnIndexByName(a1, v23);
  String::~String(v23);
  if ( CSVTable::getColumnType(a1, LogicLocaleData::sm_columnIndexBoomboxEsportsUrlChina) )
    Debugger::error(&str_38_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11104);
  String::String(v22, "LaserboxEsportsStagingUrl");
  LogicLocaleData::sm_columnIndexBoomboxEsportsStagingUrl = CSVTable::getColumnIndexByName(a1, v22);
  String::~String(v22);
  if ( CSVTable::getColumnType(a1, LogicLocaleData::sm_columnIndexBoomboxEsportsStagingUrl) )
    Debugger::error(&str_38_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11104);
  String::String(v21, "LaserboxEsportsStagingUrlCN");
  LogicLocaleData::sm_columnIndexBoomboxEsportsStagingUrlChina = CSVTable::getColumnIndexByName(a1, v21);
  String::~String(v21);
  if ( CSVTable::getColumnType(a1, LogicLocaleData::sm_columnIndexBoomboxEsportsStagingUrlChina) )
    Debugger::error(&str_38_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11104);
  String::String(v20, "LaserboxEsportsHubUrl");
  LogicLocaleData::sm_columnIndexBoomboxEsportsHubUrl = CSVTable::getColumnIndexByName(a1, v20);
  String::~String(v20);
  if ( CSVTable::getColumnType(a1, LogicLocaleData::sm_columnIndexBoomboxEsportsHubUrl) )
    Debugger::error(&str_38_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11104);
  String::String(v19, "LaserboxEsportsHubUrlCN");
  LogicLocaleData::sm_columnIndexBoomboxEsportsHubUrlChina = CSVTable::getColumnIndexByName(a1, v19);
  String::~String(v19);
  if ( CSVTable::getColumnType(a1, LogicLocaleData::sm_columnIndexBoomboxEsportsHubUrlChina) )
    Debugger::error(&str_38_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11104);
  String::String(v18, "LaserboxEsportsHubStagingUrl");
  LogicLocaleData::sm_columnIndexBoomboxEsportsHubStagingUrl = CSVTable::getColumnIndexByName(a1, v18);
  String::~String(v18);
  if ( CSVTable::getColumnType(a1, LogicLocaleData::sm_columnIndexBoomboxEsportsHubStagingUrl) )
    Debugger::error(&str_38_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11104);
  String::String(v17, "LaserboxEsportsHubStagingUrlCN");
  LogicLocaleData::sm_columnIndexBoomboxEsportsHubStagingUrlChina = CSVTable::getColumnIndexByName(a1, v17);
  String::~String(v17);
  if ( CSVTable::getColumnType(a1, LogicLocaleData::sm_columnIndexBoomboxEsportsHubStagingUrlChina) )
    Debugger::error(&str_38_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11104);
  String::String(v16, "LaserboxLangCode");
  LogicLocaleData::sm_columnIndexLaserboxLangCode = CSVTable::getColumnIndexByName(a1, v16);
  String::~String(v16);
  if ( CSVTable::getColumnType(a1, LogicLocaleData::sm_columnIndexLaserboxLangCode) )
    Debugger::error(&str_38_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11104);
  String::String(v15, "LaserboxEnabled");
  LogicLocaleData::sm_columnIndexBoomboxEnabled = CSVTable::getColumnIndexByName(a1, v15);
  String::~String(v15);
  if ( CSVTable::getColumnType(a1, LogicLocaleData::sm_columnIndexBoomboxEnabled) != 2 )
    Debugger::error(&str_38_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11104);
  String::String(v14, "FaqUrl_ios");
  LogicLocaleData::sm_columnIndexFaqIosUrl = CSVTable::getColumnIndexByName(a1, v14);
  String::~String(v14);
  if ( CSVTable::getColumnType(a1, LogicLocaleData::sm_columnIndexFaqIosUrl) )
    Debugger::error(&str_38_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11104);
  String::String(v13, "FaqUrl_ios_cn");
  LogicLocaleData::sm_columnIndexFaqIosUrlChinaOverride = CSVTable::getColumnIndexByName(a1, v13);
  String::~String(v13);
  if ( CSVTable::getColumnType(a1, LogicLocaleData::sm_columnIndexFaqIosUrlChinaOverride) )
    Debugger::error(&str_38_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11104);
  String::String(v12, "FaqUrl_android");
  LogicLocaleData::sm_columnIndexFaqAndroidUrl = CSVTable::getColumnIndexByName(a1, v12);
  String::~String(v12);
  if ( CSVTable::getColumnType(a1, LogicLocaleData::sm_columnIndexFaqAndroidUrl) )
    Debugger::error(&str_38_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11104);
  String::String(v11, "FaqUrl_android_cn");
  LogicLocaleData::sm_columnIndexFaqAndroidUrlChinaOverride = CSVTable::getColumnIndexByName(a1, v11);
  String::~String(v11);
  if ( CSVTable::getColumnType(a1, LogicLocaleData::sm_columnIndexFaqAndroidUrlChinaOverride) )
    Debugger::error(&str_38_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11104);
  String::String(v10, "ContactUsUrl_ios");
  LogicLocaleData::sm_columnIndexContactUsIosUrl = CSVTable::getColumnIndexByName(a1, v10);
  String::~String(v10);
  if ( CSVTable::getColumnType(a1, LogicLocaleData::sm_columnIndexContactUsIosUrl) )
    Debugger::error(&str_38_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11104);
  String::String(v9, "ContactUsUrl_ios_cn");
  LogicLocaleData::sm_columnIndexContactUsIosUrlChinaOverride = CSVTable::getColumnIndexByName(a1, v9);
  String::~String(v9);
  if ( CSVTable::getColumnType(a1, LogicLocaleData::sm_columnIndexContactUsIosUrlChinaOverride) )
    Debugger::error(&str_38_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11104);
  String::String(v8, "ContactUsUrl_android");
  LogicLocaleData::sm_columnIndexContactUsAndroidUrl = CSVTable::getColumnIndexByName(a1, v8);
  String::~String(v8);
  if ( CSVTable::getColumnType(a1, LogicLocaleData::sm_columnIndexContactUsAndroidUrl) )
    Debugger::error(&str_38_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11104);
  String::String(v7, "ContactUsUrl_android_cn");
  LogicLocaleData::sm_columnIndexContactUsAndroidUrlChinaOverride = CSVTable::getColumnIndexByName(a1, v7);
  String::~String(v7);
  if ( CSVTable::getColumnType(a1, LogicLocaleData::sm_columnIndexContactUsAndroidUrlChinaOverride) )
    Debugger::error(&str_38_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11104);
  String::String(v6, "SelfHelpUrl");
  LogicLocaleData::sm_columnIndexSelfhelpUrl = CSVTable::getColumnIndexByName(a1, v6);
  String::~String(v6);
  if ( CSVTable::getColumnType(a1, LogicLocaleData::sm_columnIndexSelfhelpUrl) )
    Debugger::error(&str_38_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11104);
  String::String(v5, "SelfHelpUrlCN");
  LogicLocaleData::sm_columnIndexSelfhelpUrlCN = CSVTable::getColumnIndexByName(a1, v5);
  String::~String(v5);
  if ( CSVTable::getColumnType(a1, LogicLocaleData::sm_columnIndexSelfhelpUrlCN) )
    Debugger::error(&str_38_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11104);
  String::String(v4, "FallbackToHelpshift");
  LogicLocaleData::sm_columnIndexFallbackToHelpshift = CSVTable::getColumnIndexByName(a1, v4);
  String::~String(v4);
  if ( CSVTable::getColumnType(a1, LogicLocaleData::sm_columnIndexFallbackToHelpshift) != 2 )
    Debugger::error(&str_38_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11104);
  String::String(v3, "FallbackToHelpshiftCN");
  LogicLocaleData::sm_columnIndexFallbackToHelpshiftCN = CSVTable::getColumnIndexByName(a1, v3);
  String::~String(v3);
  if ( CSVTable::getColumnType(a1, LogicLocaleData::sm_columnIndexFallbackToHelpshiftCN) != 2 )
    Debugger::error(&str_38_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11104);
  String::String(v2, "DeviceMigrationSelfHelpUrl");
  LogicLocaleData::sm_columnIndexDeviceMigrationSelfhelpUrl = CSVTable::getColumnIndexByName(a1, v2);
  String::~String(v2);
  if ( CSVTable::getColumnType(a1, LogicLocaleData::sm_columnIndexDeviceMigrationSelfhelpUrl) )
    Debugger::error(&str_38_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11104);
}
// D926F8: using guessed type int LogicLocaleData::sm_columnIndexBoomboxCommunityStagingUrl;
// D98A76: using guessed type unsigned __int16 index1[5216];
// D9B8D0: using guessed type int LogicLocaleData::sm_columnIndexBoomboxEsportsHubStagingUrl;
// DAC0DC: using guessed type int LogicLocaleData::sm_columnIndexBoomboxUrl;
// DAC99C: using guessed type int LogicLocaleData::sm_columnIndexBoomboxEsportsHubUrlChina;
// DB21EC: using guessed type int LogicLocaleData::sm_columnIndexContactUsIosUrlChinaOverride;
// DC3D8C: using guessed type int LogicLocaleData::sm_columnIndexContactUsAndroidUrlChinaOverride;
// DC493E: using guessed type unsigned __int16 index2[11561];
// DCA3E8: using guessed type int LogicLocaleData::sm_columnIndexBoomboxEsportsStagingUrl;
// DCC434: using guessed type int LogicLocaleData::sm_columnIndexSelfhelpUrl;
// DE38D0: using guessed type _DWORD lv1_checksum_crypto_checksum_read_ranges_range_table[2835];
// DE6668: using guessed type int LogicLocaleData::sm_columnIndexBoomboxCommunityUrl;
// DF1578: using guessed type int LogicLocaleData::sm_columnIndexSelfhelpUrlCN;
// DF6834: using guessed type int LogicLocaleData::sm_columnIndexBoomboxUrlChina;
// DF6BD4: using guessed type int LogicLocaleData::sm_columnIndexContactUsAndroidUrl;
// DFBB14: using guessed type int LogicLocaleData::sm_columnIndexFaqAndroidUrl;
// E0196E: using guessed type unsigned __int16 decomp_index2[7648];
// E059E4: using guessed type int LogicLocaleData::sm_columnIndexFaqAndroidUrlChinaOverride;
// E05E04: using guessed type _DWORD comp_data[1464];
// E077FC: using guessed type int LogicLocaleData::sm_columnIndexBoomboxStagingUrl;
// E0F670: using guessed type int LogicLocaleData::sm_columnIndexBoomboxEsportsStagingUrlChina;
// E17E14: using guessed type int LogicLocaleData::sm_columnIndexBoomboxEnabled;
// E19F14: using guessed type int LogicLocaleData::sm_columnIndexBoomboxEsportsUrl;
// E1A0D0: using guessed type int LogicLocaleData::sm_columnIndexContactUsIosUrl;
// E1BC30: using guessed type int LogicLocaleData::sm_columnIndexFallbackToHelpshift;
// E1CD48: using guessed type int LogicLocaleData::sm_columnIndexBoomboxEsportsHubStagingUrlChina;
// 1059828: using guessed type int LogicLocaleData::sm_columnIndexLaserboxLangCode;
// 10610C8: using guessed type int LogicLocaleData::sm_columnIndexBoomboxEsportsHubUrl;
// 1063384: using guessed type int LogicLocaleData::sm_columnIndexFallbackToHelpshiftCN;
// 10636C4: using guessed type int LogicLocaleData::sm_columnIndexDeviceMigrationSelfhelpUrl;
// 10640F4: using guessed type int LogicLocaleData::sm_columnIndexBoomboxCommunityStagingUrlChina;
// 10652A4: using guessed type int LogicLocaleData::sm_columnIndexFaqIosUrl;
// 1066FB8: using guessed type int LogicLocaleData::sm_columnIndexBoomboxEsportsUrlChina;
// 1068E0C: using guessed type _BYTE lzham::CLZDecompBase::m_lzx_position_base[512];
// 106998C: using guessed type int LogicLocaleData::sm_columnIndexFaqIosUrlChinaOverride;
// 106D284: using guessed type int LogicLocaleData::sm_columnIndexBoomboxCommunityUrlChina;
// 11E2734: using guessed type int LogicLocaleData::sm_columnIndexBoomboxStagingUrlChina;

//----- (000000000051C780) ----------------------------------------------------
void *__fastcall LogicLocaleData::getLaserboxCommunityStagingUrl(__int64 a1)
{
  int v1; // w20
  int v2; // w21
  int v4; // w1

  v1 = LogicLocaleData::sm_columnIndexBoomboxCommunityStagingUrl;
  v2 = LogicLocaleData::sm_columnIndexBoomboxCommunityStagingUrlChina;
  if ( (LogicVersion::isChinaVersion() & 1) != 0 )
    v4 = v2;
  else
    v4 = v1;
  return CSVRow::getValueAt(*(a1 + 8), v4);
}
// D926F8: using guessed type int LogicLocaleData::sm_columnIndexBoomboxCommunityStagingUrl;
// 10640F4: using guessed type int LogicLocaleData::sm_columnIndexBoomboxCommunityStagingUrlChina;

//----- (000000000052BFFC) ----------------------------------------------------
__int64 __fastcall LogicLocaleData::destruct(__int64 a1)
{
  LogicData::destruct(a1);
  return LogicLocaleData::initializeMembers(a1);
}

//----- (000000000054B7D4) ----------------------------------------------------
void *__fastcall LogicLocaleData::getSelfHelpUrl(__int64 a1)
{
  char isChinaVersion; // w0
  int *v3; // x9

  isChinaVersion = LogicVersion::isChinaVersion();
  v3 = &LogicLocaleData::sm_columnIndexSelfhelpUrlCN;
  if ( (isChinaVersion & 1) == 0 )
    v3 = &LogicLocaleData::sm_columnIndexSelfhelpUrl;
  return CSVRow::getValueAt(*(a1 + 8), *v3);
}
// DCC434: using guessed type int LogicLocaleData::sm_columnIndexSelfhelpUrl;
// DF1578: using guessed type int LogicLocaleData::sm_columnIndexSelfhelpUrlCN;

//----- (000000000059387C) ----------------------------------------------------
__int64 __fastcall LogicLocaleData::getForcedFontName(__int64 a1)
{
  return a1 + 144;
}

//----- (000000000060EBE0) ----------------------------------------------------
bool __fastcall LogicLocaleData::isBoomboxEnabled(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicLocaleData::sm_columnIndexBoomboxEnabled);
}
// E17E14: using guessed type int LogicLocaleData::sm_columnIndexBoomboxEnabled;

//----- (000000000061F4FC) ----------------------------------------------------
void *__fastcall LogicLocaleData::getStringWithAltChinaVersion(__int64 a1, int a2, int a3)
{
  int v6; // w1

  if ( (LogicVersion::isChinaVersion() & 1) != 0 )
    v6 = a3;
  else
    v6 = a2;
  return CSVRow::getValueAt(*(a1 + 8), v6);
}

//----- (000000000063F260) ----------------------------------------------------
__int64 __fastcall LogicLocaleData::doesTestExclude(__int64 a1, __int64 a2)
{
  __int64 v2; // x8

  v2 = *(a1 + 212);
  while ( v2 >= 1 )
  {
    if ( *(*(a1 + 200) + 8 * v2-- - 8) == a2 )
      return 1;
  }
  return 0;
}

//----- (0000000000651C98) ----------------------------------------------------
_DWORD *__fastcall LogicLocaleData::getContactUsIosUrl(__int64 a1)
{
  int v1; // w19
  int v2; // w21
  _DWORD *result; // x0

  v1 = LogicLocaleData::sm_columnIndexContactUsIosUrl;
  v2 = LogicLocaleData::sm_columnIndexContactUsIosUrlChinaOverride;
  if ( (LogicVersion::isChinaVersion() & 1) == 0 )
    return CSVRow::getValueAt(*(a1 + 8), v1);
  result = CSVRow::getValueAt(*(a1 + 8), v2);
  if ( !*result )
    return CSVRow::getValueAt(*(a1 + 8), v1);
  return result;
}
// DB21EC: using guessed type int LogicLocaleData::sm_columnIndexContactUsIosUrlChinaOverride;
// E1A0D0: using guessed type int LogicLocaleData::sm_columnIndexContactUsIosUrl;

//----- (00000000006C1BCC) ----------------------------------------------------
__int64 __fastcall LogicLocaleData::getLocalizedName(__int64 a1)
{
  return a1 + 104;
}

//----- (00000000006C3CD0) ----------------------------------------------------
void *__fastcall LogicLocaleData::getDeviceMigrationSelfHelpUrl(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicLocaleData::sm_columnIndexDeviceMigrationSelfhelpUrl);
}
// 10636C4: using guessed type int LogicLocaleData::sm_columnIndexDeviceMigrationSelfhelpUrl;

//----- (00000000006D5EA0) ----------------------------------------------------
void *__fastcall LogicLocaleData::getLaserboxEsportsUrl(__int64 a1)
{
  int v1; // w20
  int v2; // w21
  int v4; // w1

  v1 = LogicLocaleData::sm_columnIndexBoomboxEsportsUrl;
  v2 = LogicLocaleData::sm_columnIndexBoomboxEsportsUrlChina;
  if ( (LogicVersion::isChinaVersion() & 1) != 0 )
    v4 = v2;
  else
    v4 = v1;
  return CSVRow::getValueAt(*(a1 + 8), v4);
}
// E19F14: using guessed type int LogicLocaleData::sm_columnIndexBoomboxEsportsUrl;
// 1066FB8: using guessed type int LogicLocaleData::sm_columnIndexBoomboxEsportsUrlChina;

//----- (0000000000729570) ----------------------------------------------------
bool __fastcall LogicLocaleData::isFallbackToHelpshift(__int64 a1)
{
  char isChinaVersion; // w0
  int *v3; // x9

  isChinaVersion = LogicVersion::isChinaVersion();
  v3 = &LogicLocaleData::sm_columnIndexFallbackToHelpshiftCN;
  if ( (isChinaVersion & 1) == 0 )
    v3 = &LogicLocaleData::sm_columnIndexFallbackToHelpshift;
  return CSVRow::getBooleanValueAt(*(a1 + 8), *v3);
}
// E1BC30: using guessed type int LogicLocaleData::sm_columnIndexFallbackToHelpshift;
// 1063384: using guessed type int LogicLocaleData::sm_columnIndexFallbackToHelpshiftCN;

//----- (00000000007EFCFC) ----------------------------------------------------
void *__fastcall LogicLocaleData::getLaserboxLangCode(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicLocaleData::sm_columnIndexLaserboxLangCode);
}
// 1059828: using guessed type int LogicLocaleData::sm_columnIndexLaserboxLangCode;

//----- (000000000085DED4) ----------------------------------------------------
char *__usercall LogicLocaleData::getEnabledColumnName@<X0>(__int64 a1@<X8>)
{
  char *v2; // x1

  if ( (LogicVersion::isChinaVersion() & 1) != 0 )
    v2 = "EnabledCN";
  else
    v2 = "Enabled";
  return String::String(a1, v2);
}

//----- (00000000008C58EC) ----------------------------------------------------
_DWORD *__fastcall LogicLocaleData::getFaqIosUrl(__int64 a1)
{
  int v1; // w19
  int v2; // w21
  _DWORD *result; // x0

  v1 = LogicLocaleData::sm_columnIndexFaqIosUrl;
  v2 = LogicLocaleData::sm_columnIndexFaqIosUrlChinaOverride;
  if ( (LogicVersion::isChinaVersion() & 1) == 0 )
    return CSVRow::getValueAt(*(a1 + 8), v1);
  result = CSVRow::getValueAt(*(a1 + 8), v2);
  if ( !*result )
    return CSVRow::getValueAt(*(a1 + 8), v1);
  return result;
}
// 10652A4: using guessed type int LogicLocaleData::sm_columnIndexFaqIosUrl;
// 1068E0C: using guessed type _BYTE lzham::CLZDecompBase::m_lzx_position_base[512];
// 106998C: using guessed type int LogicLocaleData::sm_columnIndexFaqIosUrlChinaOverride;

//----- (00000000008EA408) ----------------------------------------------------
void __fastcall LogicLocaleData::createReferences(__int64 a1)
{
  void *Value; // x0
  void *v3; // x0
  char *v4; // x1
  __int64 v5; // x20
  __int64 v6; // x20
  __int64 v7; // x20
  __int64 v8; // x20
  __int64 v9; // x20
  __int64 v10; // x20
  void *ClampedValue; // x0
  void *v12; // x0
  __int64 v13; // x20
  void *v14; // x0
  __int64 v15; // x20
  void *v16; // x0
  __int64 v17; // x20
  __int64 v18; // x20
  __int64 v19; // x20
  const char *v20; // x1
  void *v21; // x0
  __int64 v22; // x20
  const char *v23; // x1
  void *v24; // x0
  __int64 v25; // x20
  const char *v26; // x1
  void *v27; // x0
  __int64 v28; // x20
  char *v29; // x1
  void *v30; // x0
  int LongestArraySize; // w0
  int v32; // w20
  __int64 v33; // x0
  unsigned __int64 v34; // x0
  int v35; // w9
  __int64 *v36; // x8
  unsigned __int64 v37; // x21
  __int64 v38; // x10
  __int64 v39; // x11
  _QWORD *v40; // x10
  __int64 v41; // x10
  bool v42; // cc
  __int64 v43; // x10
  _OWORD *v44; // x14
  __int64 *v45; // x13
  __int128 *v46; // x8
  __int64 v47; // x15
  __int128 v48; // q0
  __int128 v49; // q1
  __int64 v50; // t1
  int v51; // w0
  __int64 v52; // x22
  int v53; // w20
  __int64 v54; // x8
  int v55; // w0
  void *v56; // x0
  _QWORD *LocaleByName; // x22
  int v58; // w26
  int v59; // w27
  __int64 v60; // x0
  unsigned __int64 v61; // x0
  __int64 *v62; // x8
  __int64 v63; // x9
  unsigned __int64 v64; // x23
  __int64 v65; // x11
  int v66; // w9
  _QWORD *v67; // x10
  __int64 v68; // x9
  __int64 v69; // x10
  _OWORD *v70; // x14
  __int64 *v71; // x13
  __int128 *v72; // x8
  __int64 v73; // x15
  __int128 v74; // q0
  __int128 v75; // q1
  __int64 v76; // t1
  __int64 Table; // x0
  _BYTE v78[16]; // [xsp+0h] [xbp-170h] BYREF
  _BYTE v79[16]; // [xsp+10h] [xbp-160h] BYREF
  _BYTE v80[16]; // [xsp+20h] [xbp-150h] BYREF
  _QWORD v81[2]; // [xsp+30h] [xbp-140h] BYREF
  _QWORD v82[2]; // [xsp+40h] [xbp-130h] BYREF
  _QWORD v83[2]; // [xsp+50h] [xbp-120h] BYREF
  _BYTE v84[16]; // [xsp+60h] [xbp-110h] BYREF
  _BYTE v85[16]; // [xsp+70h] [xbp-100h] BYREF
  _BYTE v86[16]; // [xsp+80h] [xbp-F0h] BYREF
  _BYTE v87[16]; // [xsp+90h] [xbp-E0h] BYREF
  _BYTE v88[16]; // [xsp+A0h] [xbp-D0h] BYREF
  _BYTE v89[16]; // [xsp+B0h] [xbp-C0h] BYREF
  _BYTE v90[16]; // [xsp+C0h] [xbp-B0h] BYREF
  _BYTE v91[16]; // [xsp+D0h] [xbp-A0h] BYREF
  _BYTE v92[16]; // [xsp+E0h] [xbp-90h] BYREF
  _BYTE v93[16]; // [xsp+F0h] [xbp-80h] BYREF
  _BYTE v94[16]; // [xsp+100h] [xbp-70h] BYREF
  __int64 v95; // [xsp+110h] [xbp-60h]

  v95 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  LogicData::createReferences(a1);
  Value = LogicData::getValue(a1, &LogicLocaleData::ATTRIBUTE_FILE_NAME);
  String::operator=(a1 + 88, Value);
  v3 = LogicData::getValue(a1, &LogicLocaleData::ATTRIBUTE_LOCALIZED_NAME);
  String::operator=(a1 + 104, v3);
  if ( (LogicVersion::isChinaVersion() & 1) != 0 )
    v4 = "EnabledCN";
  else
    v4 = "Enabled";
  String::String(v94, v4);
  *(a1 + 120) = LogicData::getBooleanValue(a1, v94);
  String::~String(v94);
  v5 = *(a1 + 8);
  String::String(v93, "HasEvenSpaceCharacters");
  *(a1 + 121) = CSVRow::getBooleanValue(v5, v93, 0);
  String::~String(v93);
  v6 = *(a1 + 8);
  String::String(v92, "IsRTL");
  *(a1 + 124) = CSVRow::getBooleanValue(v6, v92, 0);
  String::~String(v92);
  v7 = *(a1 + 8);
  String::String(v91, "isNounAdj");
  *(a1 + 125) = CSVRow::getBooleanValue(v7, v91, 0);
  String::~String(v91);
  v8 = *(a1 + 8);
  String::String(v90, "SeparateThousandsWithSpaces");
  *(a1 + 126) = CSVRow::getBooleanValue(v8, v90, 0);
  String::~String(v90);
  v9 = *(a1 + 8);
  String::String(v89, "UseWhiteSpaceToReplaceLineBreak");
  *(a1 + 122) = CSVRow::getBooleanValue(v9, v89, 0);
  String::~String(v89);
  v10 = *(a1 + 8);
  String::String(v88, "UsesWhiteSpacesBetweenWords");
  *(a1 + 123) = CSVRow::getBooleanValue(v10, v88, 0);
  String::~String(v88);
  ClampedValue = CSVRow::getClampedValue(*(a1 + 8), &LogicLocaleData::ATTRIBUTE_USED_SYSTEM_FONT, 0);
  String::operator=(a1 + 128, ClampedValue);
  v12 = CSVRow::getClampedValue(*(a1 + 8), &LogicLocaleData::ATTRIBUTE_FORCED_FONT_FULL_NAME, 0);
  String::operator=(a1 + 144, v12);
  v13 = *(a1 + 8);
  String::String(v87, "HelpshiftSDKLanguage");
  v14 = CSVRow::getValue(v13, v87, 0);
  String::operator=(a1 + 160, v14);
  String::~String(v87);
  v15 = *(a1 + 8);
  String::String(v86, "HelpshiftSDKLanguageAndroid");
  v16 = CSVRow::getValue(v15, v86, 0);
  String::operator=(a1 + 176, v16);
  String::~String(v86);
  v17 = *(a1 + 8);
  String::String(v85, "SortOrder");
  *(a1 + 192) = CSVRow::getIntegerValue(v17, v85, 0);
  String::~String(v85);
  v18 = *(a1 + 8);
  String::String(v84, "TestLanguage");
  *(a1 + 127) = CSVRow::getBooleanValue(v18, v84, 0);
  String::~String(v84);
  v19 = *(a1 + 8);
  if ( (LogicVersion::isChinaVersion() & 1) != 0 )
  {
    if ( (g_androidAppStore - 41) < 0x1F || g_androidAppStore == 37 )
    {
      v20 = "_Yoozoo";
LABEL_7:
      operator+(&LogicLocaleData::ATTRIBUTE_PREFIX_TOS_URL, v20, v83);
      goto LABEL_13;
    }
    if ( g_androidAppStore == 34 )
    {
      v20 = "_Tencent_android";
      goto LABEL_7;
    }
    Debugger::error("Unknown Android China platform");
  }
  String::String(v83, &LogicLocaleData::ATTRIBUTE_PREFIX_TOS_URL);
LABEL_13:
  v21 = CSVRow::getClampedValue(v19, v83, 0);
  String::operator=(a1 + 224, v21);
  String::~String(v83);
  v22 = *(a1 + 8);
  if ( (LogicVersion::isChinaVersion() & 1) != 0 )
  {
    if ( (g_androidAppStore - 41) < 0x1F || g_androidAppStore == 37 )
    {
      v23 = "_Yoozoo";
LABEL_16:
      operator+(&LogicLocaleData::ATTRIBUTE_PREFIX_PARENTS_GUIDE_URL, v23, v82);
      goto LABEL_22;
    }
    if ( g_androidAppStore == 34 )
    {
      v23 = "_Tencent_android";
      goto LABEL_16;
    }
    Debugger::error("Unknown Android China platform");
  }
  String::String(v82, &LogicLocaleData::ATTRIBUTE_PREFIX_PARENTS_GUIDE_URL);
LABEL_22:
  v24 = CSVRow::getClampedValue(v22, v82, 0);
  String::operator=(a1 + 240, v24);
  String::~String(v82);
  v25 = *(a1 + 8);
  if ( (LogicVersion::isChinaVersion() & 1) != 0 )
  {
    if ( (g_androidAppStore - 41) < 0x1F || g_androidAppStore == 37 )
    {
      v26 = "_Yoozoo";
LABEL_25:
      operator+(&LogicLocaleData::ATTRIBUTE_PREFIX_PP_URL, v26, v81);
      goto LABEL_31;
    }
    if ( g_androidAppStore == 34 )
    {
      v26 = "_Tencent_android";
      goto LABEL_25;
    }
    Debugger::error("Unknown Android China platform");
  }
  String::String(v81, &LogicLocaleData::ATTRIBUTE_PREFIX_PP_URL);
LABEL_31:
  v27 = CSVRow::getClampedValue(v25, v81, 0);
  String::operator=(a1 + 256, v27);
  String::~String(v81);
  v28 = *(a1 + 8);
  if ( (LogicVersion::isChinaVersion() & 1) != 0 )
    v29 = "ChampionshipRegisterUrl_cn";
  else
    v29 = "ChampionshipRegisterUrl";
  String::String(v80, v29);
  v30 = CSVRow::getClampedValue(v28, v80, 0);
  String::operator=(a1 + 272, v30);
  String::~String(v80);
  LongestArraySize = CSVRow::getLongestArraySize(*(a1 + 8));
  if ( *(a1 + 208) >= LongestArraySize )
    goto LABEL_51;
  v32 = LongestArraySize;
  if ( LongestArraySize >> 61 )
    v33 = -1;
  else
    v33 = 8LL * LongestArraySize;
  v34 = ___Znam(v33);
  v35 = *(a1 + 212);
  v36 = *(a1 + 200);
  v37 = v34;
  v38 = (v35 - 1);
  if ( v35 >= 1 )
  {
    v39 = v38 + 1;
    if ( (v38 + 1) >= 4 )
    {
      v41 = 8 * v38 + 8;
      if ( v34 >= v36 + v41 || (v42 = v34 + v41 > v36, v40 = v34, !v42) )
      {
        v43 = v39 & 0x1FFFFFFFCLL;
        v44 = (v34 + 16);
        v35 -= v39 & 0xFFFFFFFC;
        v45 = &v36[v43];
        v40 = (v34 + v43 * 8);
        v46 = (v36 + 2);
        v47 = v39 & 0x1FFFFFFFCLL;
        do
        {
          v48 = *(v46 - 1);
          v49 = *v46;
          v47 -= 4;
          v46 += 2;
          *(v44 - 1) = v48;
          *v44 = v49;
          v44 += 2;
        }
        while ( v47 );
        v36 = v45;
        if ( v39 == (v39 & 0x1FFFFFFFCLL) )
          goto LABEL_47;
      }
    }
    else
    {
      v40 = v34;
    }
    do
    {
      v50 = *v36++;
      --v35;
      *v40++ = v50;
    }
    while ( v35 > 0 );
LABEL_47:
    v36 = *(a1 + 200);
  }
  if ( v36 )
    ___ZdaPv(v36);
  *(a1 + 200) = v37;
  *(a1 + 208) = v32;
LABEL_51:
  v51 = CSVRow::getLongestArraySize(*(a1 + 8));
  v52 = *(a1 + 8);
  if ( v51 >= 1 )
  {
    v53 = 0;
    while ( 1 )
    {
      String::String(v79, "TestExcludes");
      v56 = CSVRow::getValue(v52, v79, v53);
      LocaleByName = LogicDataTables::getLocaleByName(v56, 0);
      String::~String(v79);
      if ( !LocaleByName )
        goto LABEL_55;
      v58 = *(a1 + 212);
      if ( v58 == *(a1 + 208) )
      {
        v59 = 2 * v58 ? 2 * v58 : 5;
        if ( v58 < v59 )
          break;
      }
LABEL_54:
      v54 = *(a1 + 200);
      *(a1 + 212) = v58 + 1;
      *(v54 + 8LL * v58) = LocaleByName;
LABEL_55:
      ++v53;
      v55 = CSVRow::getLongestArraySize(*(a1 + 8));
      v52 = *(a1 + 8);
      if ( v53 >= v55 )
        goto LABEL_77;
    }
    if ( v59 >> 61 )
      v60 = -1;
    else
      v60 = 8LL * v59;
    v61 = ___Znam(v60);
    v62 = *(a1 + 200);
    v63 = (v58 - 1);
    v64 = v61;
    if ( v58 < 1 )
    {
LABEL_75:
      if ( v62 )
      {
        ___ZdaPv(v62);
        v58 = *(a1 + 212);
      }
      *(a1 + 200) = v64;
      *(a1 + 208) = v59;
      goto LABEL_54;
    }
    v65 = v63 + 1;
    if ( (v63 + 1) >= 4 )
    {
      v68 = v63;
      if ( v61 >= &v62[v68 + 1] || (v42 = v61 + v68 * 8 + 8 > v62, v66 = v58, v67 = v61, !v42) )
      {
        v69 = v65 & 0x1FFFFFFFCLL;
        v70 = (v61 + 16);
        v66 = v58 - (v65 & 0xFFFFFFFC);
        v71 = &v62[v69];
        v67 = (v61 + v69 * 8);
        v72 = (v62 + 2);
        v73 = v65 & 0x1FFFFFFFCLL;
        do
        {
          v74 = *(v72 - 1);
          v75 = *v72;
          v73 -= 4;
          v72 += 2;
          *(v70 - 1) = v74;
          *v70 = v75;
          v70 += 2;
        }
        while ( v73 );
        v62 = v71;
        if ( v65 == (v65 & 0x1FFFFFFFCLL) )
          goto LABEL_74;
      }
    }
    else
    {
      v66 = v58;
      v67 = v61;
    }
    do
    {
      v76 = *v62++;
      --v66;
      *v67++ = v76;
    }
    while ( v66 > 0 );
LABEL_74:
    v62 = *(a1 + 200);
    goto LABEL_75;
  }
LABEL_77:
  String::String(v78, "LoadAllLanguages");
  *(a1 + 216) = CSVRow::getBooleanValue(v52, v78, 0);
  String::~String(v78);
  if ( !CSVRow::getRowOffset(*(a1 + 8)) )
  {
    Table = CSVRow::getTable(*(a1 + 8));
    LogicLocaleData::resetStatics(Table);
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// DEA54C: using guessed type int g_androidAppStore;

//----- (00000000008FCDAC) ----------------------------------------------------
bool __fastcall LogicLocaleData::loadAllLanguages(__int64 a1)
{
  return *(a1 + 127) && *(a1 + 216) != 0;
}

//----- (000000000094977C) ----------------------------------------------------
__int64 __fastcall LogicLocaleData::getFileName(__int64 a1)
{
  return a1 + 88;
}

//----- (000000000095BC34) ----------------------------------------------------
void *__fastcall LogicLocaleData::getLaserboxCommunityUrl(__int64 a1)
{
  int v1; // w20
  int v2; // w21
  int v4; // w1

  v1 = LogicLocaleData::sm_columnIndexBoomboxCommunityUrl;
  v2 = LogicLocaleData::sm_columnIndexBoomboxCommunityUrlChina;
  if ( (LogicVersion::isChinaVersion() & 1) != 0 )
    v4 = v2;
  else
    v4 = v1;
  return CSVRow::getValueAt(*(a1 + 8), v4);
}
// DE38D0: using guessed type _DWORD lv1_checksum_crypto_checksum_read_ranges_range_table[2835];
// DE6668: using guessed type int LogicLocaleData::sm_columnIndexBoomboxCommunityUrl;
// 106D284: using guessed type int LogicLocaleData::sm_columnIndexBoomboxCommunityUrlChina;

//----- (00000000009629C4) ----------------------------------------------------
_DWORD *__fastcall LogicLocaleData::getStringWithNonEmptyOverrides(__int64 a1, int a2, int a3)
{
  _DWORD *result; // x0

  if ( (LogicVersion::isChinaVersion() & 1) == 0 )
    return CSVRow::getValueAt(*(a1 + 8), a2);
  result = CSVRow::getValueAt(*(a1 + 8), a3);
  if ( !*result )
    return CSVRow::getValueAt(*(a1 + 8), a2);
  return result;
}

//----- (00000000009717C4) ----------------------------------------------------
void *__fastcall LogicLocaleData::getLaserboxUrl(__int64 a1)
{
  int v1; // w20
  int v2; // w21
  int v4; // w1

  v1 = LogicLocaleData::sm_columnIndexBoomboxUrl;
  v2 = LogicLocaleData::sm_columnIndexBoomboxUrlChina;
  if ( (LogicVersion::isChinaVersion() & 1) != 0 )
    v4 = v2;
  else
    v4 = v1;
  return CSVRow::getValueAt(*(a1 + 8), v4);
}
// DAC0DC: using guessed type int LogicLocaleData::sm_columnIndexBoomboxUrl;
// DF6834: using guessed type int LogicLocaleData::sm_columnIndexBoomboxUrlChina;

//----- (00000000009E44AC) ----------------------------------------------------
void __fastcall LogicLocaleData::~LogicLocaleData(_QWORD *a1)
{
  void *v3; // x0

  *a1 = off_D2CCC8;
  String::~String((a1 + 34));
  String::~String((a1 + 32));
  String::~String((a1 + 30));
  String::~String((a1 + 28));
  v3 = a1[25];
  if ( v3 )
    ___ZdaPv(v3);
  a1[25] = 0;
  a1[26] = 0;
  String::~String((a1 + 22));
  String::~String((a1 + 20));
  String::~String((a1 + 18));
  String::~String((a1 + 16));
  String::~String((a1 + 13));
  String::~String((a1 + 11));
  *a1 = off_D3EBF0;
  String::~String((a1 + 8));
  String::~String((a1 + 6));
}
// D2CCC8: using guessed type void (__fastcall *off_D2CCC8[2])(LogicLocaleData *__hidden this);
// D3EBF0: using guessed type void (__fastcall *off_D3EBF0[2])(LogicData *__hidden this);

//----- (00000000009F490C) ----------------------------------------------------
void __fastcall LogicLocaleData::~LogicLocaleData(_QWORD *a1)
{
  LogicLocaleData::~LogicLocaleData(a1);
  ___ZdlPv(a1);
}

//----- (0000000000A35AD8) ----------------------------------------------------
__int64 __fastcall LogicLocaleData::initializeMembers(__int64 a1)
{
  String::operator=(a1 + 88, &str_38_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11104);
  String::operator=(a1 + 104, &str_38_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11104);
  *(a1 + 124) = 0;
  *(a1 + 126) = 0;
  *(a1 + 120) = 16842752;
  String::operator=(a1 + 128, &str_38_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11104);
  String::operator=(a1 + 144, &str_38_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11104);
  String::operator=(a1 + 160, &str_38_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11104);
  String::operator=(a1 + 176, &str_38_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11104);
  *(a1 + 192) = 0;
  *(a1 + 127) = 0;
  *(a1 + 212) = 0;
  *(a1 + 216) = 0;
  String::operator=(a1 + 224, &str_38_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11104);
  String::operator=(a1 + 240, &str_38_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11104);
  String::operator=(a1 + 256, &str_38_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11104);
  return String::operator=(a1 + 272, &str_38_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11104);
}

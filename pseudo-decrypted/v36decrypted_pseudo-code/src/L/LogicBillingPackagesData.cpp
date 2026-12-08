//
// Group: LogicBillingPackagesData
// Total functions: 23
//

//----- (00000000001BBF2C) ----------------------------------------------------
// Alternative name is '_ZN24LogicBillingPackagesDataC1EP6CSVRowP14LogicDataTable'
long double __fastcall LogicBillingPackagesData::LogicBillingPackagesData(__int64 a1, __int64 a2, __int64 a3)
{
  long double result; // q0

  LogicData::LogicData(a1, a2, a3);
  *a1 = off_D48130;
  String::String((a1 + 104));
  String::String((a1 + 120));
  String::String((a1 + 184));
  String::String((a1 + 216));
  *(a1 + 144) = 0;
  String::operator=(a1 + 104, &str_28_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9967);
  String::operator=(a1 + 120, &str_28_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9967);
  *(a1 + 96) = 0;
  *(a1 + 140) = 0;
  *(a1 + 92) = 16843009;
  *(a1 + 84) = 0;
  *(a1 + 204) = 0;
  *(a1 + 145) = 0;
  String::operator=(a1 + 184, &str_28_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9967);
  *(a1 + 200) = 0;
  String::operator=(a1 + 216, &str_28_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9967);
  *(a1 + 232) = 0;
  *(a1 + 136) = 0;
  *(a1 + 148) = 0u;
  *(a1 + 164) = 0u;
  *(a1 + 180) = 0;
  *&result = 0u;
  return result;
}
// D48130: using guessed type void (__fastcall *off_D48130[2])(LogicBillingPackagesData *__hidden this);

//----- (00000000002A874C) ----------------------------------------------------
__int64 __fastcall LogicBillingPackagesData::isOfferPackage(__int64 a1)
{
  return *(a1 + 145);
}

//----- (00000000002A9480) ----------------------------------------------------
__int64 __fastcall LogicBillingPackagesData::getTencentId(__int64 a1)
{
  return a1 + 216;
}

//----- (00000000002DEA84) ----------------------------------------------------
__int64 __fastcall LogicBillingPackagesData::getLabelTID(__int64 a1)
{
  return a1 + 184;
}

//----- (0000000000392E78) ----------------------------------------------------
__int64 __fastcall LogicBillingPackagesData::isRED(__int64 a1)
{
  return *(a1 + 96);
}

//----- (00000000003F4D50) ----------------------------------------------------
__int64 __fastcall LogicBillingPackagesData::getShopItemExportName(__int64 a1)
{
  return a1 + 104;
}

//----- (00000000003F506C) ----------------------------------------------------
long double __fastcall LogicBillingPackagesData::destruct(__int64 a1)
{
  long double result; // q0

  LogicData::destruct(a1);
  *(a1 + 144) = 0;
  String::operator=(a1 + 104, &str_28_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9967);
  String::operator=(a1 + 120, &str_28_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9967);
  *(a1 + 96) = 0;
  *(a1 + 140) = 0;
  *(a1 + 145) = 0;
  *(a1 + 92) = 16843009;
  *(a1 + 84) = 0;
  *(a1 + 204) = 0;
  String::operator=(a1 + 184, &str_28_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9967);
  *(a1 + 200) = 0;
  String::operator=(a1 + 216, &str_28_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9967);
  *(a1 + 232) = 0;
  *(a1 + 136) = 0;
  *(a1 + 148) = 0u;
  *(a1 + 164) = 0u;
  *(a1 + 180) = 0;
  *&result = 0u;
  return result;
}

//----- (000000000048A438) ----------------------------------------------------
bool __fastcall LogicBillingPackagesData::isEnabled(_BYTE *a1)
{
  return a1[92] && ((LogicVersion::isChinaVersion() & 1) == 0 || a1[95]) && a1[93] != 0;
}

//----- (0000000000606124) ----------------------------------------------------
__int64 __fastcall LogicBillingPackagesData::existsOnPlatform(__int64 a1)
{
  if ( (LogicVersion::isChinaVersion() & 1) != 0 && !*(a1 + 95) )
    return 0;
  else
    return *(a1 + 93);
}

//----- (0000000000614878) ----------------------------------------------------
__int64 __fastcall LogicBillingPackagesData::isPromotion(__int64 a1)
{
  return *(a1 + 180);
}

//----- (0000000000628C18) ----------------------------------------------------
__int64 __fastcall LogicBillingPackagesData::getOrder(__int64 a1)
{
  return *(a1 + 140);
}

//----- (000000000064D164) ----------------------------------------------------
__int64 __fastcall LogicBillingPackagesData::getLenovoId(__int64 a1)
{
  return *(a1 + 208);
}

//----- (00000000006AA7DC) ----------------------------------------------------
__int64 __fastcall LogicBillingPackagesData::getCurrencyInRMB(__int64 a1)
{
  return *(a1 + 204);
}

//----- (00000000006DB464) ----------------------------------------------------
__int64 __fastcall LogicBillingPackagesData::getCurrencyInUSD(__int64 a1)
{
  return *(a1 + 88);
}

//----- (00000000006DB664) ----------------------------------------------------
__int64 __fastcall LogicBillingPackagesData::findBestValueType(_DWORD *a1)
{
  if ( a1[41] )
    return 1;
  if ( a1[46] && a1[50] )
    return 2;
  return 0;
}

//----- (0000000000700500) ----------------------------------------------------
__int64 __fastcall LogicBillingPackagesData::getDiamonds(__int64 a1)
{
  return *(a1 + 84);
}

//----- (00000000007449BC) ----------------------------------------------------
void __fastcall LogicBillingPackagesData::createReferences(__int64 a1)
{
  __int64 v2; // x20
  char *v3; // x1
  __int64 v4; // x20
  char *v5; // x1
  __int64 v6; // x20
  char *v7; // x1
  __int64 v8; // x20
  __int64 v9; // x20
  __int64 v10; // x20
  __int64 v11; // x20
  void *Value; // x0
  __int64 v13; // x20
  __int64 v14; // x20
  __int64 v15; // x20
  __int64 v16; // x20
  __int64 v17; // x20
  __int64 v18; // x20
  __int64 v19; // x20
  __int64 v20; // x20
  __int64 v21; // x20
  char *v22; // x1
  __int64 v23; // x20
  __int64 v24; // x20
  __int64 v25; // x20
  void *v26; // x0
  __int64 v27; // x20
  __int64 v28; // x20
  __int64 Table; // x20
  int ColumnIndexByName; // w20
  __int64 v31; // x20
  __int64 v32; // x20
  void *v33; // x0
  _BYTE v34[16]; // [xsp+8h] [xbp-1A8h] BYREF
  _BYTE v35[16]; // [xsp+18h] [xbp-198h] BYREF
  _BYTE v36[16]; // [xsp+28h] [xbp-188h] BYREF
  _BYTE v37[16]; // [xsp+38h] [xbp-178h] BYREF
  _BYTE v38[16]; // [xsp+48h] [xbp-168h] BYREF
  _BYTE v39[16]; // [xsp+58h] [xbp-158h] BYREF
  _BYTE v40[16]; // [xsp+68h] [xbp-148h] BYREF
  _BYTE v41[16]; // [xsp+78h] [xbp-138h] BYREF
  _BYTE v42[16]; // [xsp+88h] [xbp-128h] BYREF
  _BYTE v43[16]; // [xsp+98h] [xbp-118h] BYREF
  _BYTE v44[16]; // [xsp+A8h] [xbp-108h] BYREF
  _BYTE v45[16]; // [xsp+B8h] [xbp-F8h] BYREF
  _BYTE v46[16]; // [xsp+C8h] [xbp-E8h] BYREF
  _BYTE v47[16]; // [xsp+D8h] [xbp-D8h] BYREF
  _BYTE v48[16]; // [xsp+E8h] [xbp-C8h] BYREF
  _BYTE v49[16]; // [xsp+F8h] [xbp-B8h] BYREF
  _BYTE v50[16]; // [xsp+108h] [xbp-A8h] BYREF
  _BYTE v51[16]; // [xsp+118h] [xbp-98h] BYREF
  _BYTE v52[16]; // [xsp+128h] [xbp-88h] BYREF
  _BYTE v53[16]; // [xsp+138h] [xbp-78h] BYREF
  _BYTE v54[16]; // [xsp+148h] [xbp-68h] BYREF
  _BYTE v55[16]; // [xsp+158h] [xbp-58h] BYREF
  _BYTE v56[16]; // [xsp+168h] [xbp-48h] BYREF
  _BYTE v57[16]; // [xsp+178h] [xbp-38h] BYREF
  __int64 v58; // [xsp+188h] [xbp-28h]

  v58 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  LogicData::createReferences(a1);
  v2 = *(a1 + 8);
  if ( (LogicVersion::isChinaVersion() & 1) != 0 )
    v3 = "DisabledCN";
  else
    v3 = "Disabled";
  String::String(v57, v3);
  *(a1 + 92) = !CSVRow::getBooleanValue(v2, v57, 0);
  String::~String(v57);
  v4 = *(a1 + 8);
  if ( (LogicVersion::isChinaVersion() & 1) != 0 )
    v5 = "ExistsAppleCN";
  else
    v5 = "ExistsApple";
  String::String(v56, v5);
  *(a1 + 94) = CSVRow::getBooleanValue(v4, v56, 0);
  String::~String(v56);
  v6 = *(a1 + 8);
  if ( (LogicVersion::isChinaVersion() & 1) != 0 )
    v7 = "ExistsAndroidCN";
  else
    v7 = "ExistsAndroid";
  String::String(v55, v7);
  *(a1 + 93) = CSVRow::getBooleanValue(v6, v55, 0);
  String::~String(v55);
  v8 = *(a1 + 8);
  String::String(v54, "ExistsCN");
  *(a1 + 95) = CSVRow::getBooleanValue(v8, v54, 0);
  String::~String(v54);
  v9 = *(a1 + 8);
  String::String(v53, "Diamonds");
  *(a1 + 84) = CSVRow::getIntegerValue(v9, v53, 0);
  String::~String(v53);
  v10 = *(a1 + 8);
  String::String(v52, "USD");
  *(a1 + 88) = CSVRow::getIntegerValue(v10, v52, 0);
  String::~String(v52);
  v11 = *(a1 + 8);
  String::String(v51, "IconExportName");
  Value = CSVRow::getValue(v11, v51, 0);
  String::operator=(a1 + 104, Value);
  String::~String(v51);
  v13 = *(a1 + 8);
  String::String(v50, "Order");
  *(a1 + 140) = CSVRow::getIntegerValue(v13, v50, 0);
  String::~String(v50);
  v14 = *(a1 + 8);
  String::String(v49, "StarterPackNumber");
  *(a1 + 148) = CSVRow::getIntegerValue(v14, v49, 0);
  String::~String(v49);
  v15 = *(a1 + 8);
  String::String(v48, "BigBoxCount");
  *(a1 + 152) = CSVRow::getIntegerValue(v15, v48, 0);
  String::~String(v48);
  v16 = *(a1 + 8);
  String::String(v47, "XpLevelReq");
  *(a1 + 156) = CSVRow::getIntegerValue(v16, v47, 0);
  String::~String(v47);
  v17 = *(a1 + 8);
  String::String(v46, "Coins");
  *(a1 + 160) = CSVRow::getIntegerValue(v17, v46, 0);
  String::~String(v46);
  v18 = *(a1 + 8);
  String::String(v45, "ValueFactor");
  *(a1 + 164) = CSVRow::getIntegerValue(v18, v45, 0);
  String::~String(v45);
  v19 = *(a1 + 8);
  String::String(v44, "Bg");
  *(a1 + 168) = CSVRow::getIntegerValue(v19, v44, 0);
  String::~String(v44);
  v20 = *(a1 + 8);
  String::String(v43, "Decor");
  *(a1 + 172) = CSVRow::getIntegerValue(v20, v43, 0);
  String::~String(v43);
  v21 = *(a1 + 8);
  if ( (LogicVersion::isChinaVersion() & 1) != 0 )
    v22 = "TypeCN";
  else
    v22 = "Type";
  String::String(v42, v22);
  *(a1 + 176) = CSVRow::getIntegerValue(v21, v42, 0);
  String::~String(v42);
  v23 = *(a1 + 8);
  String::String(v41, "IsPromotion");
  *(a1 + 180) = CSVRow::getBooleanValue(v23, v41, 0);
  String::~String(v41);
  v24 = *(a1 + 8);
  String::String(v40, "FrameNumber");
  *(a1 + 136) = CSVRow::getIntegerValue(v24, v40, 0);
  String::~String(v40);
  v25 = *(a1 + 8);
  String::String(v39, "LabelTID");
  v26 = CSVRow::getValue(v25, v39, 0);
  String::operator=(a1 + 184, v26);
  String::~String(v39);
  v27 = *(a1 + 8);
  String::String(v38, "LabelValue");
  *(a1 + 200) = CSVRow::getIntegerValue(v27, v38, 0);
  String::~String(v38);
  v28 = *(a1 + 8);
  String::String(v37, "RMB");
  *(a1 + 204) = CSVRow::getIntegerValue(v28, v37, 0);
  String::~String(v37);
  Table = CSVRow::getTable(*(a1 + 8));
  String::String(v36, "RefundGemValue");
  ColumnIndexByName = CSVTable::getColumnIndexByName(Table, v36);
  String::~String(v36);
  if ( ColumnIndexByName != -1 )
    *(a1 + 232) = CSVRow::getIntegerValueAt(*(a1 + 8), ColumnIndexByName);
  v31 = *(a1 + 8);
  String::String(v35, "BrawlPassSeason");
  *(a1 + 236) = CSVRow::getIntegerValue(v31, v35, 0);
  String::~String(v35);
  v32 = *(a1 + 8);
  String::String(v34, "TencentID");
  v33 = CSVRow::getValue(v32, v34, 0);
  String::operator=(a1 + 216, v33);
  String::~String(v34);
}

//----- (000000000074710C) ----------------------------------------------------
__int64 __fastcall LogicBillingPackagesData::getRMBPointRate(_DWORD *a1)
{
  int v1; // w8
  int v2; // w8

  if ( a1[44] != 1 )
    return 1;
  v1 = a1[51];
  if ( v1 < 1 )
    return 1;
  v2 = 100 * a1[21] / v1;
  if ( v2 <= 1 )
    return 1;
  else
    return v2;
}

//----- (00000000008C0F28) ----------------------------------------------------
__int64 __fastcall LogicBillingPackagesData::getRawEnabledFlagState(__int64 a1)
{
  return *(a1 + 92);
}

//----- (0000000000901E7C) ----------------------------------------------------
__int64 __fastcall LogicBillingPackagesData::getOfferItemExportName(__int64 a1)
{
  return a1 + 120;
}

//----- (00000000009DDC28) ----------------------------------------------------
__int64 __fastcall LogicBillingPackagesData::isEnabledByCalendar(__int64 a1)
{
  return *(a1 + 144);
}

//----- (00000000009E2D4C) ----------------------------------------------------
void __fastcall LogicBillingPackagesData::~LogicBillingPackagesData(_QWORD *a1)
{
  *a1 = off_D48130;
  String::~String((a1 + 27));
  String::~String((a1 + 23));
  String::~String((a1 + 15));
  String::~String((a1 + 13));
  *a1 = off_D3EBF0;
  String::~String((a1 + 8));
  String::~String((a1 + 6));
  ___ZdlPv(a1);
}
// D3EBF0: using guessed type void (__fastcall *off_D3EBF0[2])(LogicData *__hidden this);
// D48130: using guessed type void (__fastcall *off_D48130[2])(LogicBillingPackagesData *__hidden this);

//----- (0000000000A366FC) ----------------------------------------------------
void __fastcall LogicBillingPackagesData::~LogicBillingPackagesData(_QWORD *a1)
{
  *a1 = off_D48130;
  String::~String((a1 + 27));
  String::~String((a1 + 23));
  String::~String((a1 + 15));
  String::~String((a1 + 13));
  *a1 = off_D3EBF0;
  String::~String((a1 + 8));
  String::~String((a1 + 6));
}
// D3EBF0: using guessed type void (__fastcall *off_D3EBF0[2])(LogicData *__hidden this);
// D48130: using guessed type void (__fastcall *off_D48130[2])(LogicBillingPackagesData *__hidden this);

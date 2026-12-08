//
// Group: LogicGemBundleData
// Total functions: 33
//

//----- (00000000001A2A54) ----------------------------------------------------
__int64 __fastcall LogicGemBundleData::getResourceCountFromThCSV(__int64 a1)
{
  return *(a1 + 90);
}

//----- (00000000001CCEC8) ----------------------------------------------------
__int64 __fastcall LogicGemBundleData::getShopTreasureItem(__int64 a1)
{
  return *(a1 + 89);
}

//----- (0000000000241EC0) ----------------------------------------------------
__int64 __fastcall LogicGemBundleData::getShopInfoItemExportName(__int64 a1)
{
  return a1 + 120;
}

//----- (000000000025CE3C) ----------------------------------------------------
__int64 __fastcall LogicGemBundleData::getGiftUsers(__int64 a1)
{
  return *(a1 + 264);
}

//----- (0000000000286DCC) ----------------------------------------------------
__int64 __fastcall LogicGemBundleData::isEnabled(_BYTE *a1)
{
  if ( a1[81] )
    return LogicGemBundleData::existsOnPlatform(a1);
  else
    return 0;
}

//----- (00000000002A67B0) ----------------------------------------------------
__int64 __fastcall LogicGemBundleData::getGemCosts(__int64 a1)
{
  return *(a1 + 184);
}

//----- (00000000002B1080) ----------------------------------------------------
__int64 __fastcall LogicGemBundleData::getShopFrontPageItem(__int64 a1)
{
  return *(a1 + 88);
}

//----- (0000000000361684) ----------------------------------------------------
long double __fastcall LogicGemBundleData::destruct(__int64 a1)
{
  void **v2; // x20
  void **v3; // x20
  void *v4; // x0
  void *v5; // x0
  void *v6; // x0
  void *v7; // x0
  long double result; // q0

  LogicData::destruct(a1);
  v2 = *(a1 + 160);
  if ( v2 )
  {
    if ( *v2 )
      ___ZdaPv(*v2);
    ___ZdlPv(v2);
  }
  v3 = *(a1 + 192);
  *(a1 + 160) = 0;
  if ( v3 )
  {
    if ( *v3 )
      ___ZdaPv(*v3);
    ___ZdlPv(v3);
  }
  v4 = *(a1 + 200);
  *(a1 + 192) = 0;
  if ( v4 )
    ___ZdaPv(v4);
  v5 = *(a1 + 168);
  *(a1 + 200) = 0;
  if ( v5 )
    ___ZdaPv(v5);
  v6 = *(a1 + 176);
  *(a1 + 168) = 0;
  if ( v6 )
    ___ZdaPv(v6);
  v7 = *(a1 + 184);
  *(a1 + 176) = 0;
  if ( v7 )
    ___ZdaPv(v7);
  *(a1 + 184) = 0;
  *(a1 + 91) = 0;
  String::operator=(a1 + 104, &str_37_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10910);
  String::operator=(a1 + 120, &str_37_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10910);
  String::operator=(a1 + 136, &str_37_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10910);
  *(a1 + 85) = 257;
  *(a1 + 81) = 16843009;
  *(a1 + 87) = 0;
  *(a1 + 92) = 0;
  *(a1 + 90) = 0;
  *(a1 + 200) = 0;
  *(a1 + 88) = 0;
  *(a1 + 96) = 0;
  *(a1 + 152) = 0u;
  *(a1 + 168) = 0u;
  *(a1 + 184) = 0u;
  *(a1 + 208) = -1;
  String::operator=(a1 + 216, &str_37_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10910);
  *(a1 + 256) = 0;
  *(a1 + 264) = 0;
  *(a1 + 272) = 0;
  *(a1 + 232) = 0;
  *(a1 + 240) = 0;
  *(a1 + 245) = 0;
  *&result = 0u;
  return result;
}

//----- (00000000003AC534) ----------------------------------------------------
__int64 __fastcall LogicGemBundleData::getBuildingLevels(__int64 a1)
{
  return *(a1 + 168);
}

//----- (000000000044641C) ----------------------------------------------------
__int64 __fastcall LogicGemBundleData::getAmountCanBePurchased(__int64 a1)
{
  return *(a1 + 236);
}

//----- (0000000000518DEC) ----------------------------------------------------
__int64 __fastcall LogicGemBundleData::getResourceCounts(__int64 a1)
{
  return *(a1 + 200);
}

//----- (0000000000555C04) ----------------------------------------------------
__int64 __fastcall LogicGemBundleData::isTimedOffer(int *a1)
{
  if ( a1[60] <= 0 )
    return (*(*a1 + 56LL))(a1);
  else
    return 1;
}

//----- (00000000006865D0) ----------------------------------------------------
__int64 __fastcall LogicGemBundleData::getShopItemExportName(__int64 a1)
{
  return a1 + 104;
}

//----- (00000000006A318C) ----------------------------------------------------
__int64 __fastcall LogicGemBundleData::getBillingPackage(__int64 a1)
{
  return *(a1 + 152);
}

//----- (00000000006B1884) ----------------------------------------------------
__int64 __fastcall LogicGemBundleData::existsOnPlatform(_BYTE *a1)
{
  __int64 result; // x0

  switch ( g_androidAppStore )
  {
    case 2:
    case 35:
      if ( !a1[82] )
      {
        if ( (g_androidAppStore - 3) < 0x18 || (g_androidAppStore - 30) < 4 )
          goto LABEL_2;
        if ( g_androidAppStore == 29 )
          goto LABEL_6;
        if ( g_androidAppStore != 34 )
          goto LABEL_16;
        goto LABEL_14;
      }
      result = 1;
      break;
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
    case 18:
    case 19:
    case 20:
    case 21:
    case 22:
    case 23:
    case 24:
    case 25:
    case 26:
    case 30:
    case 31:
    case 32:
    case 33:
    case 36:
    case 38:
    case 39:
    case 40:
LABEL_2:
      if ( !a1[84] )
      {
        if ( g_androidAppStore == 34 )
          goto LABEL_14;
        if ( g_androidAppStore != 29 )
          goto LABEL_16;
        goto LABEL_6;
      }
      result = 1;
      break;
    case 29:
LABEL_6:
      if ( !a1[85] )
        goto LABEL_16;
      result = 1;
      break;
    case 34:
LABEL_14:
      if ( !a1[86] )
        goto LABEL_16;
      result = 1;
      break;
    default:
LABEL_16:
      result = 0;
      break;
  }
  return result;
}
// DEA54C: using guessed type int g_androidAppStore;

//----- (00000000006C1CD4) ----------------------------------------------------
__int64 __fastcall LogicGemBundleData::getGiftGemCount(__int64 a1)
{
  return *(a1 + 260);
}

//----- (00000000006D7254) ----------------------------------------------------
__int64 __fastcall LogicGemBundleData::isAvailableAtTownHall(__int64 a1, int a2)
{
  int v2; // w8

  v2 = *(a1 + 96);
  if ( v2 && v2 > a2 )
    return 0;
  else
    return (*(a1 + 100) == 0) | (*(a1 + 100) >= a2);
}

//----- (00000000006F360C) ----------------------------------------------------
long double __fastcall LogicGemBundleData::LogicGemBundleData(__int64 a1, __int64 a2, __int64 a3)
{
  long double result; // q0

  LogicData::LogicData(a1, a2, a3);
  *a1 = off_D69178;
  String::String((a1 + 104));
  String::String((a1 + 120));
  String::String((a1 + 136));
  String::String((a1 + 216));
  *(a1 + 91) = 0;
  String::operator=(a1 + 104, &str_37_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10910);
  String::operator=(a1 + 120, &str_37_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10910);
  String::operator=(a1 + 136, &str_37_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10910);
  *(a1 + 85) = 257;
  *(a1 + 81) = 16843009;
  *(a1 + 87) = 0;
  *(a1 + 92) = 0;
  *(a1 + 90) = 0;
  *(a1 + 200) = 0;
  *(a1 + 96) = 0;
  *(a1 + 152) = 0u;
  *(a1 + 168) = 0u;
  *(a1 + 184) = 0u;
  *(a1 + 208) = -1;
  *(a1 + 88) = 0;
  String::operator=(a1 + 216, &str_37_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10910);
  *(a1 + 256) = 0;
  *(a1 + 264) = 0;
  *(a1 + 272) = 0;
  *(a1 + 232) = 0;
  *(a1 + 240) = 0;
  *(a1 + 245) = 0;
  *&result = 0u;
  return result;
}
// D69178: using guessed type void (__fastcall *off_D69178[2])(LogicGemBundleData *__hidden this);

//----- (00000000006FDC9C) ----------------------------------------------------
__int64 __fastcall LogicGemBundleData::getShopFrontPageCooldownTimeAfterPurchaseSeconds(__int64 a1)
{
  return (60 * *(a1 + 248));
}

//----- (00000000006FF7C8) ----------------------------------------------------
bool __fastcall LogicGemBundleData::showTimer(__int64 a1)
{
  return (*(a1 + 240) > 0 || ((*(*a1 + 56LL))(a1) & 1) != 0) && *(a1 + 92) == 0;
}

//----- (000000000071086C) ----------------------------------------------------
__int64 __fastcall LogicGemBundleData::getResourceDatas(__int64 a1)
{
  return *(a1 + 192);
}

//----- (0000000000763CC0) ----------------------------------------------------
void __fastcall LogicGemBundleData::createReferences(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x20
  __int64 v4; // x20
  __int64 v5; // x20
  __int64 v6; // x20
  __int64 v7; // x20
  __int64 v8; // x20
  void *Value; // x0
  __int64 v10; // x20
  void *v11; // x0
  __int64 v12; // x20
  void *v13; // x0
  __int64 v14; // x20
  __int64 v15; // x20
  __int64 v16; // x20
  __int64 v17; // x20
  __int64 v18; // x20
  __int64 *v19; // x20
  int ArraySize; // w21
  _QWORD *v21; // x20
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 *v25; // x24
  __int64 v26; // x27
  __int64 v27; // x20
  char *v28; // x25
  char *v29; // x22
  __int64 *v30; // x8
  __int64 v31; // x24
  int *v32; // x24
  _QWORD *ResourceByName; // x0
  _QWORD *v34; // x24
  __int64 v35; // x26
  int v36; // w28
  char *v37; // x21
  int v38; // w22
  __int64 v39; // x0
  char *v40; // x23
  unsigned __int64 v41; // x0
  __int64 *v42; // x8
  __int64 v43; // x9
  unsigned __int64 v44; // x25
  __int64 v45; // x11
  int v46; // w9
  _QWORD *v47; // x10
  __int64 v48; // x9
  bool v49; // cc
  __int64 v50; // x10
  _OWORD *v51; // x14
  __int64 *v52; // x13
  __int128 *v53; // x8
  __int64 v54; // x15
  __int128 v55; // q0
  __int128 v56; // q1
  __int64 v57; // t1
  int v58; // w20
  __int64 *v59; // x21
  __int64 v60; // x0
  __int64 v61; // x0
  __int64 v62; // x20
  __int64 v63; // x0
  __int64 v64; // x20
  int *v65; // x20
  __int64 v66; // x20
  __int64 v67; // x20
  __int64 v68; // x20
  __int64 v69; // x20
  __int64 v70; // x20
  void *v71; // x0
  __int64 v72; // x20
  __int64 v73; // x20
  __int64 v74; // x20
  __int64 v75; // x20
  __int64 v76; // x20
  __int64 v77; // x20
  void *Name; // x0
  bool v79; // w0
  __int64 v80; // x20
  __int64 v81; // x20
  __int64 v82; // x20
  void *v83; // x0
  _BYTE v84[16]; // [xsp+10h] [xbp-280h] BYREF
  _DWORD v85[4]; // [xsp+20h] [xbp-270h] BYREF
  _BYTE v86[16]; // [xsp+30h] [xbp-260h] BYREF
  _BYTE v87[16]; // [xsp+40h] [xbp-250h] BYREF
  _BYTE v88[16]; // [xsp+50h] [xbp-240h] BYREF
  _BYTE v89[16]; // [xsp+60h] [xbp-230h] BYREF
  _BYTE v90[16]; // [xsp+70h] [xbp-220h] BYREF
  _BYTE v91[16]; // [xsp+80h] [xbp-210h] BYREF
  _BYTE v92[16]; // [xsp+90h] [xbp-200h] BYREF
  _BYTE v93[16]; // [xsp+A0h] [xbp-1F0h] BYREF
  _BYTE v94[16]; // [xsp+B0h] [xbp-1E0h] BYREF
  _BYTE v95[16]; // [xsp+C0h] [xbp-1D0h] BYREF
  _BYTE v96[16]; // [xsp+D0h] [xbp-1C0h] BYREF
  _BYTE v97[16]; // [xsp+E0h] [xbp-1B0h] BYREF
  _BYTE v98[16]; // [xsp+F0h] [xbp-1A0h] BYREF
  _BYTE v99[16]; // [xsp+100h] [xbp-190h] BYREF
  _BYTE v100[16]; // [xsp+110h] [xbp-180h] BYREF
  _BYTE v101[16]; // [xsp+120h] [xbp-170h] BYREF
  _BYTE v102[16]; // [xsp+130h] [xbp-160h] BYREF
  _BYTE v103[16]; // [xsp+140h] [xbp-150h] BYREF
  _BYTE v104[16]; // [xsp+150h] [xbp-140h] BYREF
  _BYTE v105[16]; // [xsp+160h] [xbp-130h] BYREF
  _BYTE v106[16]; // [xsp+170h] [xbp-120h] BYREF
  _BYTE v107[16]; // [xsp+180h] [xbp-110h] BYREF
  _BYTE v108[16]; // [xsp+190h] [xbp-100h] BYREF
  _BYTE v109[16]; // [xsp+1A0h] [xbp-F0h] BYREF
  _BYTE v110[16]; // [xsp+1B0h] [xbp-E0h] BYREF
  _BYTE v111[16]; // [xsp+1C0h] [xbp-D0h] BYREF
  _BYTE v112[16]; // [xsp+1D0h] [xbp-C0h] BYREF
  _BYTE v113[16]; // [xsp+1E0h] [xbp-B0h] BYREF
  _BYTE v114[16]; // [xsp+1F0h] [xbp-A0h] BYREF
  _BYTE v115[16]; // [xsp+200h] [xbp-90h] BYREF
  _BYTE v116[16]; // [xsp+210h] [xbp-80h] BYREF
  _BYTE v117[16]; // [xsp+220h] [xbp-70h] BYREF
  __int64 v118; // [xsp+230h] [xbp-60h]

  v118 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  LogicData::createReferences(a1);
  v2 = *(a1 + 8);
  String::String(v117, "Disabled");
  *(a1 + 81) = !CSVRow::getBooleanValue(v2, v117, 0);
  String::~String(v117);
  v3 = *(a1 + 8);
  String::String(v116, "ExistsApple");
  *(a1 + 83) = CSVRow::getBooleanValue(v3, v116, 0);
  String::~String(v116);
  v4 = *(a1 + 8);
  String::String(v115, "ExistsAndroid");
  *(a1 + 82) = CSVRow::getBooleanValue(v4, v115, 0);
  String::~String(v115);
  v5 = *(a1 + 8);
  String::String(v114, "ExistsKunlun");
  *(a1 + 84) = CSVRow::getBooleanValue(v5, v114, 0);
  String::~String(v114);
  v6 = *(a1 + 8);
  String::String(v113, "ExistsBazaar");
  *(a1 + 85) = CSVRow::getBooleanValue(v6, v113, 0);
  String::~String(v113);
  v7 = *(a1 + 8);
  String::String(v112, "ExistsTencent");
  *(a1 + 86) = CSVRow::getBooleanValue(v7, v112, 0);
  String::~String(v112);
  v8 = *(a1 + 8);
  String::String(v111, "ShopItemExportName");
  Value = CSVRow::getValue(v8, v111, 0);
  String::operator=(a1 + 104, Value);
  String::~String(v111);
  v10 = *(a1 + 8);
  String::String(v110, "ShopItemInfoExportName");
  v11 = CSVRow::getValue(v10, v110, 0);
  String::operator=(a1 + 120, v11);
  String::~String(v110);
  v12 = *(a1 + 8);
  String::String(v109, "ShopItemBG");
  v13 = CSVRow::getValue(v12, v109, 0);
  String::operator=(a1 + 136, v13);
  String::~String(v109);
  v14 = *(a1 + 8);
  String::String(v108, "RED");
  *(a1 + 87) = CSVRow::getBooleanValue(v14, v108, 0);
  String::~String(v108);
  v15 = *(a1 + 8);
  String::String(v107, "OfferedByCalendar");
  *(a1 + 91) = CSVRow::getBooleanValue(v15, v107, 0);
  String::~String(v107);
  v16 = *(a1 + 8);
  String::String(v106, "TownhallLimitMin");
  *(a1 + 96) = CSVRow::getIntegerValue(v16, v106, 0);
  String::~String(v106);
  v17 = *(a1 + 8);
  String::String(v105, "TownhallLimitMax");
  *(a1 + 100) = CSVRow::getIntegerValue(v17, v105, 0);
  String::~String(v105);
  v18 = *(a1 + 8);
  String::String(v104, "ResourceAmountFromThCSV");
  *(a1 + 90) = CSVRow::getBooleanValue(v18, v104, 0);
  String::~String(v104);
  v19 = *(a1 + 8);
  String::String(v103, "Resources");
  ArraySize = CSVRow::getArraySize(v19, v103);
  String::~String(v103);
  v21 = ___Znwm(0x10u);
  *v21 = 0;
  v21[1] = 0;
  *(v21 + 2) = ArraySize;
  if ( ArraySize >> 61 )
    v22 = -1;
  else
    v22 = 8LL * ArraySize;
  *v21 = ___Znam(v22);
  if ( ArraySize >> 62 )
    v23 = -1;
  else
    v23 = 4LL * ArraySize;
  *(a1 + 192) = v21;
  v24 = ___Znam(v23);
  v25 = *(a1 + 8);
  *(a1 + 200) = v24;
  if ( ArraySize >= 1 )
  {
    v26 = ArraySize;
    v27 = 0;
    v28 = "Can't give PremiumCurrency as Resource in GemBundleData";
    v29 = "ResourceAmounts";
    while ( 1 )
    {
      String::String(v102, "Resources");
      v32 = CSVRow::getValue(v25, v102, v27);
      String::~String(v102);
      if ( *v32 < 1 )
        goto LABEL_12;
      ResourceByName = LogicDataTables::getResourceByName(v32, a1);
      if ( !ResourceByName )
        goto LABEL_12;
      v34 = ResourceByName;
      if ( LogicResourceData::getPremiumCurrency(ResourceByName) )
        Debugger::error(v28);
      v35 = *(a1 + 192);
      v36 = *(v35 + 12);
      if ( v36 == *(v35 + 8) )
        break;
LABEL_11:
      v30 = *v35;
      *(v35 + 12) = v36 + 1;
      v30[v36] = v34;
      v31 = *(a1 + 8);
      String::String(v101, v29);
      *(*(a1 + 200) + 4 * v27) = CSVRow::getIntegerValue(v31, v101, v27);
      String::~String(v101);
LABEL_12:
      v25 = *(a1 + 8);
      if ( ++v27 == v26 )
        goto LABEL_37;
    }
    v37 = v29;
    if ( 2 * v36 )
      v38 = 2 * v36;
    else
      v38 = 5;
    if ( v36 >= v38 )
    {
LABEL_10:
      v29 = v37;
      goto LABEL_11;
    }
    if ( v38 >> 61 )
      v39 = -1;
    else
      v39 = 8LL * v38;
    v40 = v28;
    v41 = ___Znam(v39);
    v42 = *v35;
    v43 = (v36 - 1);
    v44 = v41;
    if ( v36 < 1 )
    {
LABEL_35:
      if ( v42 )
      {
        ___ZdaPv(v42);
        v36 = *(v35 + 12);
      }
      *v35 = v44;
      v28 = v40;
      *(v35 + 8) = v38;
      goto LABEL_10;
    }
    v45 = v43 + 1;
    if ( (v43 + 1) >= 4 )
    {
      v48 = v43;
      if ( v41 >= &v42[v48 + 1] || (v49 = v41 + v48 * 8 + 8 > v42, v46 = v36, v47 = v41, !v49) )
      {
        v50 = v45 & 0x1FFFFFFFCLL;
        v51 = (v41 + 16);
        v46 = v36 - (v45 & 0xFFFFFFFC);
        v52 = &v42[v50];
        v47 = (v41 + v50 * 8);
        v53 = (v42 + 2);
        v54 = v45 & 0x1FFFFFFFCLL;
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
        v42 = v52;
        if ( v45 == (v45 & 0x1FFFFFFFCLL) )
          goto LABEL_34;
      }
    }
    else
    {
      v46 = v36;
      v47 = v41;
    }
    do
    {
      v57 = *v42++;
      --v46;
      *v47++ = v57;
    }
    while ( v46 > 0 );
LABEL_34:
    v42 = *v35;
    goto LABEL_35;
  }
LABEL_37:
  String::String(v100, "Buildings");
  v58 = CSVRow::getArraySize(v25, v100);
  String::~String(v100);
  v59 = ___Znwm(0x10u);
  *v59 = 0;
  v59[1] = 0;
  *(v59 + 2) = v58;
  if ( v58 >> 61 )
    v60 = -1;
  else
    v60 = 8LL * v58;
  v61 = ___Znam(v60);
  if ( v58 >> 62 )
    v62 = -1;
  else
    v62 = 4LL * v58;
  *v59 = v61;
  *(a1 + 160) = v59;
  *(a1 + 168) = ___Znam(v62);
  *(a1 + 176) = ___Znam(v62);
  v63 = ___Znam(v62);
  v64 = *(a1 + 8);
  *(a1 + 184) = v63;
  String::String(v99, "BillingPackage");
  v65 = CSVRow::getValue(v64, v99, 0);
  String::~String(v99);
  if ( *v65 > 0 )
    *(a1 + 152) = LogicDataTables::getBillingPackageByName(v65, a1);
  v66 = *(a1 + 8);
  String::String(v98, "Priority");
  *(a1 + 208) = CSVRow::getIntegerValue(v66, v98, 0);
  String::~String(v98);
  v67 = *(a1 + 8);
  String::String(v97, "FrontPageItem");
  *(a1 + 88) = CSVRow::getBooleanValue(v67, v97, 0);
  String::~String(v97);
  v68 = *(a1 + 8);
  String::String(v96, "TreasureItem");
  *(a1 + 89) = CSVRow::getBooleanValue(v68, v96, 0);
  String::~String(v96);
  v69 = *(a1 + 8);
  String::String(v95, "ValueForUI");
  *(a1 + 232) = CSVRow::getIntegerValue(v69, v95, 0);
  String::~String(v95);
  v70 = *(a1 + 8);
  String::String(v94, "ValueTID");
  v71 = CSVRow::getValue(v70, v94, 0);
  String::operator=(a1 + 216, v71);
  String::~String(v94);
  v72 = *(a1 + 8);
  String::String(v93, "TimesCanBePurchased");
  *(a1 + 236) = CSVRow::getIntegerValue(v72, v93, 0);
  String::~String(v93);
  v73 = *(a1 + 8);
  String::String(v92, "AvailableTimeMinutes");
  *(a1 + 240) = CSVRow::getIntegerValue(v73, v92, 0);
  String::~String(v92);
  v74 = *(a1 + 8);
  String::String(v91, "CooldownAfterPurchaseMinutes");
  *(a1 + 244) = CSVRow::getIntegerValue(v74, v91, 0);
  String::~String(v91);
  v75 = *(a1 + 8);
  String::String(v90, "ShopFrontPageCooldownAfterPurchaseMin");
  *(a1 + 248) = CSVRow::getIntegerValue(v75, v90, 0);
  String::~String(v90);
  v76 = *(a1 + 8);
  String::String(v89, "HideTimer");
  *(a1 + 92) = CSVRow::getBooleanValue(v76, v89, 0);
  String::~String(v89);
  v77 = *(a1 + 8);
  String::String(v88, "LinkedPackageID");
  *(a1 + 256) = CSVRow::getIntegerValue(v77, v88, 0);
  String::~String(v88);
  Name = LogicData::getName(a1);
  v79 = String::endsWith(Name, "_ALT");
  v80 = *(a1 + 8);
  *(a1 + 252) = v79;
  String::String(v87, "GiftGems");
  *(a1 + 260) = CSVRow::getIntegerValue(v80, v87, 0);
  String::~String(v87);
  v81 = *(a1 + 8);
  String::String(v86, "GiftUsers");
  *(a1 + 264) = CSVRow::getIntegerValue(v81, v86, 0);
  String::~String(v86);
  v82 = *(a1 + 8);
  String::String(v84, "ReplacesBillingPackage");
  v83 = CSVRow::getValue(v82, v84, 0);
  String::String(v85, v83);
  String::~String(v84);
  if ( v85[0] >= 1 )
    *(a1 + 272) = LogicDataTables::getBillingPackageByName(v85, a1);
  if ( *(a1 + 264) > 0 != *(a1 + 260) > 0 )
    Debugger::error("Gift values should both be ZERO or both be NON-ZERO");
  if ( !*(a1 + 88) && *(a1 + 248) >= 1 )
    Debugger::error("FrontPageItem = FALSE => ShopFrontPageCooldownAfterPurchaseMin must be set 0");
  String::~String(v85);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000770214) ----------------------------------------------------
__int64 __fastcall LogicGemBundleData::getBuildingNums(__int64 a1)
{
  return *(a1 + 176);
}

//----- (00000000007BC4B8) ----------------------------------------------------
__int64 __fastcall LogicGemBundleData::getUnlockedBuildings(__int64 a1)
{
  return *(a1 + 160);
}

//----- (00000000008975D8) ----------------------------------------------------
__int64 __fastcall LogicGemBundleData::getCooldownTimeSeconds(__int64 a1)
{
  return (60 * *(a1 + 244));
}

//----- (00000000008B6DB8) ----------------------------------------------------
__int64 __fastcall LogicGemBundleData::getShopItemBGFrame(__int64 a1)
{
  return a1 + 136;
}

//----- (00000000008C60CC) ----------------------------------------------------
__int64 __fastcall LogicGemBundleData::getPriority(__int64 a1)
{
  return *(a1 + 208);
}

//----- (00000000008F9B08) ----------------------------------------------------
__int64 __fastcall LogicGemBundleData::getReplacesBillingPackageData(__int64 a1)
{
  return *(a1 + 272);
}

//----- (0000000000908B74) ----------------------------------------------------
__int64 __fastcall LogicGemBundleData::getAvailableTimeSeconds(__int64 a1)
{
  return (60 * *(a1 + 240));
}

//----- (0000000000932BE4) ----------------------------------------------------
__int64 __fastcall LogicGemBundleData::isRED(__int64 a1)
{
  return *(a1 + 87);
}

//----- (00000000009CA9F4) ----------------------------------------------------
void __fastcall LogicGemBundleData::~LogicGemBundleData(_QWORD *a1)
{
  *a1 = off_D69178;
  String::~String((a1 + 27));
  String::~String((a1 + 17));
  String::~String((a1 + 15));
  String::~String((a1 + 13));
  *a1 = off_D3EBF0;
  String::~String((a1 + 8));
  String::~String((a1 + 6));
  ___ZdlPv(a1);
}
// D3EBF0: using guessed type void (__fastcall *off_D3EBF0[2])(LogicData *__hidden this);
// D69178: using guessed type void (__fastcall *off_D69178[2])(LogicGemBundleData *__hidden this);

//----- (00000000009D0FF8) ----------------------------------------------------
void __fastcall LogicGemBundleData::~LogicGemBundleData(_QWORD *a1)
{
  *a1 = off_D69178;
  String::~String((a1 + 27));
  String::~String((a1 + 17));
  String::~String((a1 + 15));
  String::~String((a1 + 13));
  *a1 = off_D3EBF0;
  String::~String((a1 + 8));
  String::~String((a1 + 6));
}
// D3EBF0: using guessed type void (__fastcall *off_D3EBF0[2])(LogicData *__hidden this);
// D69178: using guessed type void (__fastcall *off_D69178[2])(LogicGemBundleData *__hidden this);

//----- (00000000009FA114) ----------------------------------------------------
__int64 __fastcall LogicGemBundleData::isEnabledByCalendar(__int64 a1)
{
  return *(a1 + 91);
}

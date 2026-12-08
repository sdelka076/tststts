//
// Group: ClientContentValidator
// Total functions: 44
//

//----- (000000000018AA18) ----------------------------------------------------
void __fastcall ClientContentValidator::validateCharacterData(__int64 **a1, __int64 a2)
{
  void *TID; // x0
  void *String; // x0
  const char *v6; // [xsp+0h] [xbp-90h]
  const char *v7; // [xsp+8h] [xbp-88h] BYREF
  _QWORD v8[2]; // [xsp+18h] [xbp-78h] BYREF
  _DWORD v9[4]; // [xsp+28h] [xbp-68h] BYREF
  __int64 v10; // [xsp+38h] [xbp-58h] BYREF
  _DWORD v11[4]; // [xsp+48h] [xbp-48h] BYREF
  __int64 v12; // [xsp+58h] [xbp-38h]

  v12 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !LogicCharacterData::isDisabled(a2) )
  {
    TID = LogicData::getTID(a2);
    String::String(v11, TID);
    if ( v11[0] )
    {
      operator+(v11, "_DESC", &v10);
      String = StringTable::getString(&v10);
      String::String(v9, String);
      if ( !v9[0] || String::equals(&v10, v9) )
      {
        LogicData::getDebuggerName(a2, &v7);
        String::format(v8, "Text %s not found, needed by %s", v6, v7);
        String::~String(&v7);
        ClientContentValidator::validationError(a1, v8, a2, 0);
        Debugger::warning();
        String::~String(v8);
      }
      String::~String(v9);
      String::~String(&v10);
    }
    String::~String(v11);
  }
}
// 18AAF8: variable 'v6' is possibly undefined

//----- (0000000000198F0C) ----------------------------------------------------
void __fastcall ClientContentValidator::validateBillingPackageData(__int64 **a1, int *a2)
{
  int v4; // w21
  __int64 *v5; // x0
  const char *v6; // [xsp+0h] [xbp-D0h]
  __int64 v7; // [xsp+8h] [xbp-C8h] BYREF
  __int64 v8; // [xsp+10h] [xbp-C0h]
  _QWORD v9[2]; // [xsp+18h] [xbp-B8h] BYREF
  __int64 v10; // [xsp+28h] [xbp-A8h] BYREF
  _QWORD v11[2]; // [xsp+38h] [xbp-98h] BYREF
  __int64 v12; // [xsp+48h] [xbp-88h] BYREF
  _QWORD v13[2]; // [xsp+58h] [xbp-78h] BYREF
  __int64 v14; // [xsp+68h] [xbp-68h] BYREF
  _QWORD v15[3]; // [xsp+78h] [xbp-58h] BYREF

  v15[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( LogicBillingPackagesData::getCurrencyInUSD(a2) <= 0 )
  {
    LogicData::getDebuggerName(a2, &v14);
    LogicBillingPackagesData::getCurrencyInUSD(a2);
    String::format(v15, "Billing package '%s' has invalid USD price %d", v6, v7);
    ClientContentValidator::validationError(a1, v15, a2, 0);
    String::~String(v15);
    String::~String(&v14);
  }
  v4 = a2[58];
  if ( (LogicBillingPackagesData::isPromotion(a2) & 1) != 0 )
  {
    if ( !v4 )
      return;
    LogicData::getDebuggerName(a2, &v12);
    String::format(v13, "Promo billing package '%s' has nonzero refund gem value", v6);
    ClientContentValidator::validationError(a1, v13, a2, 0);
    String::~String(v13);
    v5 = &v12;
  }
  else if ( a2[44] == 6 )
  {
    if ( !v4 )
      return;
    LogicData::getDebuggerName(a2, &v10);
    String::format(
      v11,
      "Bundle price point billing package '%s' has nonzero refund gem value. Real values are determined by a calculation!",
      v6);
    ClientContentValidator::validationError(a1, v11, a2, 0);
    String::~String(v11);
    v5 = &v10;
  }
  else
  {
    if ( v4 == llround(LogicBillingPackagesData::getDiamonds(a2) + a2[40] * 0.117647059 + a2[38] * 80.0) )
      return;
    LogicData::getDebuggerName(a2, &v7);
    String::format(v9, "Billing package '%s' refund gem value %d does not match formula value %d", v6, v7, v8);
    ClientContentValidator::validationError(a1, v9, a2, 0);
    String::~String(v9);
    v5 = &v7;
  }
  String::~String(v5);
}
// 198F8C: variable 'v6' is possibly undefined

//----- (000000000019A764) ----------------------------------------------------
void __fastcall ClientContentValidator::handlePendingTIDIssuesAsGeneric(__int64 a1)
{
  __int64 v2; // x20
  _QWORD *v3; // x26
  _QWORD *v4; // x25
  __int64 v5; // x23
  __int64 i; // x27
  _QWORD *v7; // x8
  __int64 v8; // x8
  __int64 v9; // x9
  _QWORD *v10; // t1
  _QWORD v11[2]; // [xsp+8h] [xbp-98h] BYREF
  _QWORD v12[2]; // [xsp+18h] [xbp-88h] BYREF
  _QWORD v13[2]; // [xsp+28h] [xbp-78h] BYREF
  _QWORD v14[3]; // [xsp+38h] [xbp-68h] BYREF

  v14[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = a1 + 24;
  v3 = *(a1 + 24);
  v4 = (a1 + 32);
  while ( v3 != v4 )
  {
    v5 = v3[5];
    for ( i = v3[6]; v5 != i; v5 += 56 )
    {
      operator+(v5, " not found, needed by ", v11);
      operator+(v11, (v5 + 32), v12);
      operator+(v12, " column ", v13);
      operator+(v13, (v5 + 16), v14);
      ClientContentValidator::validationError(a1, v14, 0, -999);
      String::~String(v14);
      String::~String(v13);
      String::~String(v12);
      String::~String(v11);
    }
    v7 = v3[1];
    if ( v7 )
    {
      do
      {
        v3 = v7;
        v7 = *v7;
      }
      while ( v7 );
    }
    else
    {
      v8 = (v3 + 2);
      if ( *v3[2] == v3 )
      {
        v3 = v3[2];
      }
      else
      {
        do
        {
          v9 = *v8;
          v10 = *(*v8 + 16LL);
          v8 = *v8 + 16LL;
          v3 = v10;
        }
        while ( *v10 != v9 );
      }
    }
  }
  std::__tree<std::__value_type<CSVRow const*,std::vector<ClientContentValidator::TIDIssue>>,std::__map_value_compare<CSVRow const*,std::__value_type<CSVRow const*,std::vector<ClientContentValidator::TIDIssue>>,std::less<CSVRow const*>,true>,std::allocator<std::__value_type<CSVRow const*,std::vector<ClientContentValidator::TIDIssue>>>>::destroy(
    v2,
    *(a1 + 32));
  *(a1 + 32) = 0;
  *(a1 + 40) = 0;
  *(a1 + 24) = v4;
}

//----- (00000000001B51DC) ----------------------------------------------------
void __fastcall ClientContentValidator::validateCardData(__int64 a1, __int64 a2)
{
  __int64 Target; // x0
  unsigned __int64 CSVRow; // x0
  _QWORD *v6; // x8
  _QWORD *v7; // x20
  _QWORD *v8; // t1
  _QWORD *v9; // x24
  unsigned __int64 v10; // x9
  bool v11; // cf
  _BOOL4 v12; // w9
  __int64 v13; // x25
  __int64 v14; // x26
  __int64 v15; // x0
  __int64 i; // x20
  const char *v17; // [xsp+0h] [xbp-60h]
  _QWORD v18[3]; // [xsp+8h] [xbp-58h] BYREF

  v18[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( LogicCardData::getTarget(a2) )
  {
    Target = LogicCardData::getTarget(a2);
    if ( LogicCharacterData::isDisabled(Target) )
    {
      CSVRow = LogicData::getCSVRow(a2);
      v8 = *(a1 + 32);
      v7 = (a1 + 32);
      v6 = v8;
      if ( v8 )
      {
        v9 = v7;
        do
        {
          v10 = v6[4];
          v11 = v10 >= CSVRow;
          v12 = v10 < CSVRow;
          if ( v11 )
            v9 = v6;
          v6 = v6[v12];
        }
        while ( v6 );
        if ( v9 != v7 && v9[4] <= CSVRow )
        {
          v13 = v9[5];
          v14 = v9[6];
          if ( v13 != v14 )
          {
            do
            {
              v15 = LogicCardData::getTarget(a2);
              LogicData::getName(v15);
              String::format(
                v18,
                "Skipping issue of %s missing (in %s), since the referred target character '%s' is disabled",
                v17);
              String::~String(v18);
              v13 += 56;
            }
            while ( v14 != v13 );
            v13 = v9[5];
            for ( i = v9[6]; v13 != i; i -= 56 )
            {
              String::~String(i - 24);
              String::~String(i - 40);
              String::~String(i - 56);
            }
          }
          v9[6] = v13;
        }
      }
    }
  }
}
// 1B52B0: variable 'v17' is possibly undefined

//----- (000000000021B7F4) ----------------------------------------------------
void __fastcall ClientContentValidator::validateLowercaseFileNames(__int64 **a1, _DWORD *a2)
{
  int *ResourcePath; // x0
  char *v5; // x0
  char *v6; // x8
  char *v7; // t1
  char *v8; // x1
  const char *v9; // x0
  DIR *v10; // x0
  DIR *v11; // x20
  struct dirent *i; // x0
  bool v13; // w22
  const char *v14; // [xsp+0h] [xbp-E0h]
  _QWORD v15[2]; // [xsp+8h] [xbp-D8h] BYREF
  _BYTE v16[16]; // [xsp+18h] [xbp-C8h] BYREF
  _BYTE v17[4]; // [xsp+28h] [xbp-B8h] BYREF
  _BYTE v18[16]; // [xsp+38h] [xbp-A8h] BYREF
  _BYTE v19[16]; // [xsp+48h] [xbp-98h] BYREF
  _BYTE v20[16]; // [xsp+58h] [xbp-88h] BYREF
  _QWORD v21[2]; // [xsp+68h] [xbp-78h] BYREF
  _QWORD v22[2]; // [xsp+78h] [xbp-68h] BYREF
  _BYTE v23[4]; // [xsp+88h] [xbp-58h] BYREF
  int v24; // [xsp+8Ch] [xbp-54h]
  _QWORD v25[2]; // [xsp+90h] [xbp-50h] BYREF

  v25[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  ResourcePath = ResourceManager::getResourcePath();
  v7 = *(ResourcePath + 1);
  v5 = (ResourcePath + 2);
  v6 = v7;
  if ( *(v5 - 1) >= 8 )
    v8 = v6;
  else
    v8 = v5;
  String::String(v20, v8);
  operator+(v20, "/", v21);
  operator+(v21, a2, v22);
  String::String(v19, "//");
  String::String(v18, "/");
  String::replace(v22, v19, v18, v23);
  String::~String(v18);
  String::~String(v19);
  String::~String(v22);
  String::~String(v21);
  String::~String(v20);
  if ( v24 >= 8 )
    v9 = v25[0];
  else
    v9 = v25;
  v10 = __opendir(v9);
  if ( v10 )
  {
    v11 = v10;
    for ( i = __readdir(v10); i; i = __readdir(v11) )
    {
      if ( i->d_type != 4 )
      {
        String::String(v17, i->d_name);
        String::toLowerCase(v17, v16);
        v13 = String::equals(v16, v17);
        String::~String(v16);
        if ( !v13 )
        {
          String::format(v15, "File '%s' in folder %s must have lowercase name!", v14);
          ClientContentValidator::validationError(a1, v15, 0, -1000);
          String::~String(v15);
        }
        String::~String(v17);
      }
    }
    __closedir(v11);
  }
  String::~String(v23);
}
// 21B97C: variable 'v14' is possibly undefined

//----- (0000000000297EA0) ----------------------------------------------------
void __fastcall ClientContentValidator::addPendingTIDIssue(__int64 a1, unsigned __int64 a2, _DWORD *a3)
{
  _QWORD *v5; // x8
  _QWORD **v6; // x25
  _QWORD *v8; // x22
  unsigned __int64 v9; // x9
  bool v10; // cf
  _BOOL4 v11; // w9
  char *v12; // x22
  char *v13; // x27
  signed __int64 v14; // x0
  unsigned __int64 v15; // x23
  char *v16; // x0
  char *v17; // x21
  char *v18; // x26
  __int64 v19; // x23
  int v20; // w8
  char *v21; // x22
  _QWORD *v22; // x8
  __int64 **v23; // x23
  unsigned __int64 v24; // x9
  _QWORD *v25; // x9
  char *v26; // x20
  __int64 *v27; // x0
  __int64 v28; // x8
  __int64 *v29; // x1
  __int64 v30; // x19
  char *v31; // x21
  void *v32; // x0
  void *v33; // [xsp+0h] [xbp-B0h] BYREF
  char *v34; // [xsp+8h] [xbp-A8h]
  __int64 v35; // [xsp+10h] [xbp-A0h]
  _QWORD v36[2]; // [xsp+18h] [xbp-98h] BYREF
  _QWORD v37[2]; // [xsp+28h] [xbp-88h] BYREF
  _QWORD v38[2]; // [xsp+38h] [xbp-78h] BYREF
  _QWORD v39[3]; // [xsp+48h] [xbp-68h] BYREF

  v39[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !a2 )
  {
    operator+(a3, " not found, needed by ", v36);
    operator+(v36, a3 + 8, v37);
    operator+(v37, " column ", v38);
    operator+(v38, a3 + 4, v39);
    ClientContentValidator::validationError(a1, v39, 0, -999);
    String::~String(v39);
    String::~String(v38);
    String::~String(v37);
    String::~String(v36);
    return;
  }
  v6 = (a1 + 32);
  v5 = *(a1 + 32);
  if ( v5 )
  {
    v8 = (a1 + 32);
    do
    {
      v9 = v5[4];
      v10 = v9 >= a2;
      v11 = v9 < a2;
      if ( v10 )
        v8 = v5;
      v5 = v5[v11];
    }
    while ( v5 );
    if ( v8 != v6 && v8[4] <= a2 )
    {
      v30 = v8[6];
      if ( v30 == v8[7] )
      {
        std::vector<ClientContentValidator::TIDIssue>::__push_back_slow_path<ClientContentValidator::TIDIssue const&>(
          v8 + 5,
          a3);
      }
      else
      {
        String::String(v8[6], a3);
        String::String(v30 + 16, (a3 + 4));
        String::String(v30 + 32, (a3 + 8));
        *(v30 + 48) = a3[12];
        v8[6] = v30 + 56;
      }
      return;
    }
  }
  v34 = 0;
  v35 = 0;
  v33 = 0;
  std::vector<ClientContentValidator::TIDIssue>::__push_back_slow_path<ClientContentValidator::TIDIssue const&>(
    &v33,
    a3);
  v12 = v33;
  v13 = v34;
  v14 = v34 - v33;
  if ( v34 == v33 )
  {
    v17 = 0;
    v18 = 0;
    v21 = 0;
    v22 = *v6;
    if ( !*v6 )
      goto LABEL_32;
    goto LABEL_16;
  }
  v15 = 0x6DB6DB6DB6DB6DB7LL * (v14 >> 3);
  if ( v15 >= 0x492492492492493LL )
    __abort();
  v16 = ___Znwm(v14);
  v17 = v16;
  v18 = &v16[56 * v15];
  if ( v12 == v13 )
  {
    v21 = v16;
    v22 = *v6;
    if ( !*v6 )
      goto LABEL_32;
LABEL_16:
    v23 = (a1 + 32);
    while ( 1 )
    {
      v24 = v22[4];
      if ( v24 <= a2 )
      {
        if ( v24 >= a2 || (v23 = (v22 + 1), (v25 = v22[1]) == 0) )
        {
          v6 = v22;
          if ( !*v23 )
            goto LABEL_33;
LABEL_24:
          if ( v21 )
          {
            for ( ; v21 != v17; v17 -= 56 )
            {
              String::~String((v17 - 24));
              String::~String((v17 - 40));
              String::~String((v17 - 56));
            }
            ___ZdlPv(v21);
          }
          v26 = v33;
          if ( !v33 )
            return;
LABEL_42:
          v31 = v34;
          if ( v34 == v26 )
          {
            v32 = v26;
          }
          else
          {
            do
            {
              String::~String((v31 - 24));
              String::~String((v31 - 40));
              String::~String((v31 - 56));
              v31 -= 56;
            }
            while ( v26 != v31 );
            v32 = v33;
          }
          v34 = v26;
          ___ZdlPv(v32);
          return;
        }
      }
      else
      {
        v25 = *v22;
        if ( !*v22 )
        {
          v6 = v22;
          v23 = v22;
          goto LABEL_33;
        }
        v23 = v22;
      }
      v22 = v25;
    }
  }
  v19 = v16;
  do
  {
    String::String(v19, v12);
    String::String(v19 + 16, (v12 + 16));
    String::String(v19 + 32, (v12 + 32));
    v20 = *(v12 + 12);
    v12 += 56;
    *(v19 + 48) = v20;
    v19 += 56;
  }
  while ( v12 != v13 );
  v21 = v17;
  v17 = v19;
  v22 = *v6;
  if ( *v6 )
    goto LABEL_16;
LABEL_32:
  v23 = (a1 + 32);
  if ( *v6 )
    goto LABEL_24;
LABEL_33:
  v27 = ___Znwm(0x40u);
  v27[4] = a2;
  v27[5] = v21;
  v27[6] = v17;
  v27[7] = v18;
  *v27 = 0;
  v27[1] = 0;
  v27[2] = v6;
  *v23 = v27;
  v28 = **(a1 + 24);
  if ( v28 )
  {
    *(a1 + 24) = v28;
    v29 = *v23;
  }
  else
  {
    v29 = v27;
  }
  std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(*(a1 + 32), v29);
  ++*(a1 + 40);
  v26 = v33;
  if ( v33 )
    goto LABEL_42;
}

//----- (00000000002A8BE8) ----------------------------------------------------
void __fastcall ClientContentValidator::validatePlayerMapEnvironmentData(__int64 **a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x26
  int v6; // w8
  __int64 i; // x21
  __int64 v8; // x9
  __int64 v9; // x21
  __int64 *v10; // x0
  __int64 v11; // x24
  __int64 v12; // x17
  __int64 v13; // x21
  __int64 v14; // x0
  __int64 v15; // x28
  int Variation; // w25
  int v17; // w23
  int v18; // w22
  _DWORD *MapTemplateForVariation; // x0
  __int64 v20; // x23
  __int64 Table; // x22
  _DWORD *v22; // x24
  int v23; // w22
  int v24; // w22
  __int64 *v25; // x22
  __int64 *v26; // x0
  void *v27; // x0
  void *v28; // x0
  const char *v29; // [xsp+0h] [xbp-270h]
  unsigned __int64 StatusReg; // [xsp+8h] [xbp-268h]
  int v31; // [xsp+10h] [xbp-260h]
  __int64 *v32; // [xsp+10h] [xbp-260h]
  __int64 *v33; // [xsp+18h] [xbp-258h]
  const char *v34; // [xsp+20h] [xbp-250h]
  __int64 v35; // [xsp+40h] [xbp-230h]
  __int64 v36; // [xsp+58h] [xbp-218h]
  __int64 **v37; // [xsp+60h] [xbp-210h]
  __int64 v38; // [xsp+68h] [xbp-208h] BYREF
  __int64 v39; // [xsp+70h] [xbp-200h] BYREF
  __int64 v40; // [xsp+78h] [xbp-1F8h] BYREF
  __int64 v41; // [xsp+80h] [xbp-1F0h] BYREF
  _QWORD v42[2]; // [xsp+88h] [xbp-1E8h] BYREF
  __int64 v43; // [xsp+98h] [xbp-1D8h] BYREF
  __int64 v44; // [xsp+A0h] [xbp-1D0h] BYREF
  __int64 v45; // [xsp+A8h] [xbp-1C8h] BYREF
  _QWORD v46[2]; // [xsp+B8h] [xbp-1B8h] BYREF
  __int64 v47; // [xsp+C8h] [xbp-1A8h] BYREF
  _QWORD v48[2]; // [xsp+D8h] [xbp-198h] BYREF
  int v49; // [xsp+E8h] [xbp-188h] BYREF
  __int64 v50; // [xsp+F0h] [xbp-180h] BYREF
  _QWORD v51[2]; // [xsp+100h] [xbp-170h] BYREF
  __int64 v52; // [xsp+110h] [xbp-160h] BYREF
  _QWORD v53[2]; // [xsp+120h] [xbp-150h] BYREF
  __int64 v54; // [xsp+130h] [xbp-140h] BYREF
  _QWORD v55[2]; // [xsp+140h] [xbp-130h] BYREF
  __int64 v56; // [xsp+150h] [xbp-120h] BYREF
  _QWORD v57[2]; // [xsp+160h] [xbp-110h] BYREF
  __int64 v58; // [xsp+170h] [xbp-100h] BYREF
  _QWORD v59[2]; // [xsp+180h] [xbp-F0h] BYREF
  __int64 v60; // [xsp+190h] [xbp-E0h] BYREF
  _QWORD v61[2]; // [xsp+1A0h] [xbp-D0h] BYREF
  __int64 v62; // [xsp+1B0h] [xbp-C0h] BYREF
  _QWORD v63[2]; // [xsp+1C0h] [xbp-B0h] BYREF
  __int64 v64; // [xsp+1D0h] [xbp-A0h] BYREF
  _QWORD v65[2]; // [xsp+1E0h] [xbp-90h] BYREF
  __int64 v66; // [xsp+1F0h] [xbp-80h] BYREF
  _QWORD v67[4]; // [xsp+200h] [xbp-70h] BYREF

  StatusReg = _ReadStatusReg(TPIDR_EL0);
  v67[2] = *(StatusReg + 40);
  v4 = *(a2 + 88);
  v5 = *(a2 + 96);
  if ( *(v5 + 12) )
  {
    v6 = *(v4 + 12);
    if ( v6 )
      goto LABEL_3;
  }
  else
  {
    LogicData::getDebuggerName(a2, &v66);
    String::format(v67, "Player Map Environment '%s' has empty list of game mode variations", v29);
    ClientContentValidator::validationError(a1, v67, a2, 0);
    String::~String(v67);
    String::~String(&v66);
    v6 = *(v4 + 12);
    if ( v6 )
      goto LABEL_3;
  }
  LogicData::getDebuggerName(a2, &v64);
  String::format(v65, "Player Map Environment '%s' has empty list of location themes", v29);
  ClientContentValidator::validationError(a1, v65, a2, 0);
  String::~String(v65);
  String::~String(&v64);
  v6 = *(v4 + 12);
LABEL_3:
  if ( *(v5 + 12) != v6 )
  {
    LogicData::getDebuggerName(a2, &v62);
    String::format(
      v63,
      "Player Map Environment '%s' game mode variation count (%d) != location theme count (%d)",
      v29,
      StatusReg,
      v31);
    ClientContentValidator::validationError(a1, v63, a2, 0);
    String::~String(v63);
    String::~String(&v62);
    v6 = *(v5 + 12);
  }
  if ( v6 >= 1 )
  {
    for ( i = 0; i < v6; ++i )
    {
      if ( !*(*v5 + 8 * i) )
      {
        LogicData::getDebuggerName(a2, &v60);
        String::format(v61, "Player Map Environment '%s' game mode variation data at index %d is NULL");
        ClientContentValidator::validationError(a1, v61, a2, 0);
        String::~String(v61);
        String::~String(&v60);
        v6 = *(v5 + 12);
      }
    }
  }
  LODWORD(v8) = *(v4 + 12);
  v35 = v5;
  v37 = a1;
  if ( v8 >= 1 )
  {
    v9 = 0;
    while ( 1 )
    {
      v11 = *(*v4 + 8 * v9);
      if ( v11 )
      {
        if ( !*(a2 + 104) || LogicLocationThemeData::isEnabled(*(*v4 + 8 * v9)) )
          goto LABEL_14;
        LogicData::getDebuggerName(a2, &v56);
        LogicData::getName(v11);
        String::format(
          v57,
          "Player Map Environment '%s' is enabled, but its location theme data %s at index %d is disabled!",
          v29,
          StatusReg,
          v31);
        ClientContentValidator::validationError(a1, v57, a2, 0);
        String::~String(v57);
        v10 = &v56;
      }
      else
      {
        LogicData::getDebuggerName(a2, &v58);
        String::format(v59, "Player Map Environment '%s' location theme data at index %d is NULL");
        ClientContentValidator::validationError(a1, v59, a2, 0);
        String::~String(v59);
        v10 = &v58;
      }
      String::~String(v10);
LABEL_14:
      v8 = *(v4 + 12);
      if ( ++v9 >= v8 )
      {
        v6 = *(v5 + 12);
        break;
      }
    }
  }
  if ( v6 >= v8 )
    v6 = v8;
  if ( v6 >= 1 )
  {
    v12 = v6;
    v36 = v6;
    v34 = &v44;
    v33 = &v41;
    v32 = &v39;
    v13 = 0;
    while ( 1 )
    {
      v14 = *(*v5 + 8 * v13);
      if ( !v14 )
        goto LABEL_26;
      v15 = *(*v4 + 8 * v13);
      if ( !v15 )
        goto LABEL_26;
      Variation = LogicGameModeVariationData::getVariation(v14);
      if ( (LogicGameModeUtil::isPlayedOnVeryLargeMap(Variation) & 1) != 0 )
      {
        v17 = 60;
        v18 = 60;
      }
      else
      {
        if ( Variation == 11 )
          v17 = 27;
        else
          v17 = 21;
        if ( Variation == 11 )
          v18 = 39;
        else
          v18 = 33;
      }
      if ( LogicLocationThemeData::getMapWidth(v15) != v17 )
      {
        LogicData::getDebuggerName(a2, &v54);
        LogicLocationThemeData::getMapWidth(v15);
        String::format(
          v55,
          "Player Map Environment '%s' location theme data at index %d has width %d, required to be %d for game mode variation %d",
          v29,
          StatusReg,
          v32,
          v33,
          v34);
        ClientContentValidator::validationError(a1, v55, a2, 0);
        String::~String(v55);
        String::~String(&v54);
      }
      if ( LogicLocationThemeData::getMapHeight(v15) != v18 )
      {
        LogicData::getDebuggerName(a2, &v52);
        LogicLocationThemeData::getMapHeight(v15);
        String::format(
          v53,
          "Player Map Environment '%s' location theme data at index %d has height %d, required to be %d for game mode variation %d",
          v29,
          StatusReg,
          v32,
          v33,
          v34);
        ClientContentValidator::validationError(a1, v53, a2, 0);
        String::~String(v53);
        String::~String(&v52);
      }
      MapTemplateForVariation = LogicPlayerMapEnvironmentData::getMapTemplateForVariation(a2, Variation);
      if ( *MapTemplateForVariation )
        break;
      LogicData::getDebuggerName(a2, &v50);
      String::format(v51, "Player Map Environment '%s' map template is empty '' for game mode variation %d");
      ClientContentValidator::validationError(a1, v51, a2, 0);
      String::~String(v51);
      String::~String(&v50);
LABEL_25:
      v12 = v36;
LABEL_26:
      if ( ++v13 >= v12 )
        return;
    }
    v20 = MapTemplateForVariation;
    LogicRandom::LogicRandom(&v49, 123);
    Table = LogicDataTables::getTable(55);
    v22 = ___Znwm(0x38u);
    LogicMapLoader::LogicMapLoader(v22, &v49, v20, Table);
    if ( *(v22 + 48) )
    {
      v23 = *v22;
      if ( v23 != LogicLocationThemeData::getMapWidth(v15) )
      {
        LogicData::getDebuggerName(a2, &v45);
        LogicLocationThemeData::getMapWidth(v15);
        LogicData::getDebuggerName(v15, &v43);
        v5 = v35;
        a1 = v37;
        String::format(
          v46,
          "Player Map Environment '%s' map template '%s' width %d != map width %d for location theme '%s'",
          v29,
          StatusReg,
          v32,
          v33,
          v34);
        ClientContentValidator::validationError(v37, v46, a2, 0);
        String::~String(v46);
        String::~String(&v43);
        String::~String(&v45);
      }
      v24 = v22[1];
      if ( v24 == LogicLocationThemeData::getMapHeight(v15) )
        goto LABEL_49;
      v25 = &v40;
      LogicData::getDebuggerName(a2, &v40);
      LogicLocationThemeData::getMapHeight(v15);
      LogicData::getDebuggerName(v15, &v38);
      v5 = v35;
      a1 = v37;
      String::format(
        v42,
        "Player Map Environment '%s' map template '%s' height %d != map height %d for location theme '%s'",
        v29,
        StatusReg,
        v32,
        v33,
        v34);
      ClientContentValidator::validationError(v37, v42, a2, 0);
      String::~String(v42);
      v26 = &v38;
    }
    else
    {
      v25 = &v47;
      LogicData::getDebuggerName(a2, &v47);
      String::format(
        v48,
        "Player Map Environment '%s' map template '%s' for game mode variation %d is missing from map_templates.csv");
      ClientContentValidator::validationError(a1, v48, a2, 0);
      v26 = v48;
    }
    String::~String(v26);
    String::~String(v25);
LABEL_49:
    LogicMapLoader::destruct(v22);
    v27 = *(v22 + 3);
    if ( v27 )
      ___ZdaPv(v27);
    *(v22 + 3) = 0;
    *(v22 + 4) = 0;
    v28 = *(v22 + 1);
    if ( v28 )
      ___ZdaPv(v28);
    ___ZdlPv(v22);
    goto LABEL_25;
  }
}
// 2A8C78: variable 'v29' is possibly undefined
// 2A8C78: variable 'v31' is possibly undefined
// 2A8E34: variable 'StatusReg' is possibly undefined
// 2A8FF8: variable 'v32' is possibly undefined
// 2A8FF8: variable 'v33' is possibly undefined
// 2A8FF8: variable 'v34' is possibly undefined

//----- (00000000002B705C) ----------------------------------------------------
__int64 __fastcall ClientContentValidator::loadResource(__int64 **a1, __int64 a2)
{
  _QWORD v5[2]; // [xsp+0h] [xbp-60h] BYREF
  _QWORD v6[6]; // [xsp+10h] [xbp-50h] BYREF

  v6[5] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (ResourceManager::isResourceLoaded(a2) & 1) != 0 )
    return 1;
  if ( ResourceManager::doesFileExist(a2, 0) )
  {
    ResourceListener::ResourceListener(v6);
    ResourceListener::addFile(v6, a2, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0);
    ResourceListener::startLoading(v6);
    while ( ResourceManager::resourceToLoad() )
      ResourceManager::loadNextResource();
    ResourceListener::~ResourceListener(v6);
    return 1;
  }
  operator+("File not found: ", a2, v5);
  ClientContentValidator::validationError(a1, v5, 0, 0);
  String::~String(v5);
  return 0;
}

//----- (0000000000318EE0) ----------------------------------------------------
__int64 __fastcall ClientContentValidator::validateExportName(__int64 **a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // x0
  const char **v9; // x0
  const char *v10; // [xsp+0h] [xbp-70h]
  const char *v11; // [xsp+8h] [xbp-68h] BYREF
  const char *v12; // [xsp+10h] [xbp-60h]
  _QWORD v13[2]; // [xsp+18h] [xbp-58h] BYREF
  _QWORD v14[3]; // [xsp+28h] [xbp-48h] BYREF

  v14[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (ClientContentValidator::loadResource(a1, a2) & 1) != 0 )
  {
    result = ResourceManager::getSupercellSWF(a2, 0);
    if ( !result )
      return result;
    if ( (SupercellSWF::hasExportName(result, a3) & 1) != 0 )
      return 1;
    if ( a4 )
    {
      LogicData::getDebuggerName(a4, &v11);
      String::format(v13, "Unable to find export name %s in %s! (%s)", v10, v11, v12);
      ClientContentValidator::validationError(a1, v13, a4, 0);
      String::~String(v13);
      v9 = &v11;
    }
    else
    {
      String::format(v13, "Unable to find export name %s in %s! (%s)", v10, v11, v12);
      ClientContentValidator::validationError(a1, v13, 0, 0);
      v9 = v13;
    }
  }
  else
  {
    String::format(v14, "SWF not loaded %s!");
    ClientContentValidator::validationError(a1, v14, a4, 0);
    v9 = v14;
  }
  String::~String(v9);
  return 0;
}
// 319004: variable 'v10' is possibly undefined

//----- (0000000000392F98) ----------------------------------------------------
void __fastcall ClientContentValidator::validateParsingLogic(__int64 **a1)
{
  char *v2; // x23
  char *v3; // x8
  __int64 v4; // x8
  __int64 v5; // x9
  char *v6; // t1
  char *v7; // x22
  char *v8; // x8
  __int64 v9; // x8
  __int64 v10; // x9
  char *v11; // t1
  const char *v12; // [xsp+0h] [xbp-440h]
  const char *v13; // [xsp+8h] [xbp-438h]
  _QWORD v14[2]; // [xsp+D0h] [xbp-370h] BYREF
  _QWORD v15[2]; // [xsp+E0h] [xbp-360h] BYREF
  char *v16; // [xsp+F0h] [xbp-350h] BYREF
  _QWORD *v17[2]; // [xsp+F8h] [xbp-348h] BYREF
  char *v18; // [xsp+108h] [xbp-338h] BYREF
  _QWORD *v19[2]; // [xsp+110h] [xbp-330h] BYREF
  _BYTE v20[16]; // [xsp+120h] [xbp-320h] BYREF
  _BYTE v21[16]; // [xsp+130h] [xbp-310h] BYREF
  _BYTE v22[16]; // [xsp+140h] [xbp-300h] BYREF
  _BYTE v23[16]; // [xsp+150h] [xbp-2F0h] BYREF
  _BYTE v24[16]; // [xsp+160h] [xbp-2E0h] BYREF
  _BYTE v25[16]; // [xsp+170h] [xbp-2D0h] BYREF
  _BYTE v26[16]; // [xsp+180h] [xbp-2C0h] BYREF
  _BYTE v27[16]; // [xsp+190h] [xbp-2B0h] BYREF
  _BYTE v28[16]; // [xsp+1A0h] [xbp-2A0h] BYREF
  _BYTE v29[16]; // [xsp+1B0h] [xbp-290h] BYREF
  _BYTE v30[16]; // [xsp+1C0h] [xbp-280h] BYREF
  _BYTE v31[16]; // [xsp+1D0h] [xbp-270h] BYREF
  _BYTE v32[16]; // [xsp+1E0h] [xbp-260h] BYREF
  _BYTE v33[16]; // [xsp+1F0h] [xbp-250h] BYREF
  _BYTE v34[16]; // [xsp+200h] [xbp-240h] BYREF
  _BYTE v35[16]; // [xsp+210h] [xbp-230h] BYREF
  _BYTE v36[16]; // [xsp+220h] [xbp-220h] BYREF
  _BYTE v37[16]; // [xsp+230h] [xbp-210h] BYREF
  _BYTE v38[16]; // [xsp+240h] [xbp-200h] BYREF
  _BYTE v39[16]; // [xsp+250h] [xbp-1F0h] BYREF
  _BYTE v40[16]; // [xsp+260h] [xbp-1E0h] BYREF
  _BYTE v41[16]; // [xsp+270h] [xbp-1D0h] BYREF
  _BYTE v42[16]; // [xsp+280h] [xbp-1C0h] BYREF
  _BYTE v43[16]; // [xsp+290h] [xbp-1B0h] BYREF
  _BYTE v44[16]; // [xsp+2A0h] [xbp-1A0h] BYREF
  _BYTE v45[16]; // [xsp+2B0h] [xbp-190h] BYREF
  _BYTE v46[16]; // [xsp+2C0h] [xbp-180h] BYREF
  _BYTE v47[16]; // [xsp+2D0h] [xbp-170h] BYREF
  _BYTE v48[16]; // [xsp+2E0h] [xbp-160h] BYREF
  _BYTE v49[16]; // [xsp+2F0h] [xbp-150h] BYREF
  _BYTE v50[16]; // [xsp+300h] [xbp-140h] BYREF
  _BYTE v51[16]; // [xsp+310h] [xbp-130h] BYREF
  _BYTE v52[16]; // [xsp+320h] [xbp-120h] BYREF
  _BYTE v53[16]; // [xsp+330h] [xbp-110h] BYREF
  _BYTE v54[16]; // [xsp+340h] [xbp-100h] BYREF
  _BYTE v55[16]; // [xsp+350h] [xbp-F0h] BYREF
  _BYTE v56[16]; // [xsp+360h] [xbp-E0h] BYREF
  _BYTE v57[16]; // [xsp+370h] [xbp-D0h] BYREF
  _BYTE v58[16]; // [xsp+380h] [xbp-C0h] BYREF
  _BYTE v59[16]; // [xsp+390h] [xbp-B0h] BYREF
  _BYTE v60[16]; // [xsp+3A0h] [xbp-A0h] BYREF
  _BYTE v61[16]; // [xsp+3B0h] [xbp-90h] BYREF
  _BYTE v62[16]; // [xsp+3C0h] [xbp-80h] BYREF
  _QWORD v63[4]; // [xsp+3D0h] [xbp-70h] BYREF

  v63[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v30, "https://inbox.brawlstars.com/esport/index.html");
  String::String(v31, "https://inbox.brawlstars.com/esport/");
  String::String(v32, "https://inbox.brawlstars.com/esport/index.html");
  String::String(v33, "https://inbox.brawlstars.com/esport");
  String::String(v34, "https://inbox.brawlstars.com/esport/index.html");
  String::String(v35, "inbox.brawlstars.com/esport/");
  String::String(v36, "https://inbox.brawlstars.com/esport/index.html");
  String::String(v37, "inbox.brawlstars.com/esport");
  String::String(v38, "inbox.brawlstars.com/esport/index.html");
  String::String(v39, "https://inbox.brawlstars.com/esport/");
  String::String(v40, "inbox.brawlstars.com/esport/index.html");
  String::String(v41, "https://inbox.brawlstars.com/esport");
  String::String(v42, "inbox.brawlstars.com/esport/index.html");
  String::String(v43, "inbox.brawlstars.com/esport/");
  String::String(v44, "inbox.brawlstars.com/esport/index.html");
  String::String(v45, "inbox.brawlstars.com/esport");
  String::String(v46, "https://brawlstars.scinbox.qq.com/esport/index.html");
  String::String(v47, "https://brawlstars.scinbox.qq.com/esport/");
  String::String(v48, "https://brawlstars.scinbox.qq.com/esport/index.html");
  String::String(v49, "https://brawlstars.scinbox.qq.com/esport");
  String::String(v50, "https://brawlstars.scinbox.qq.com/esport/index.html");
  String::String(v51, "https://brawlstars.scinbox.qq.com/");
  String::String(v52, "https://brawlstars.scescdn.com");
  String::String(v53, "https://brawlstars.scescdn.com/");
  String::String(v54, "https://brawlstars.scescdn.com");
  String::String(v55, "https://brawlstars.scescdn.com");
  String::String(v56, "https://brawlstars.scescdn.com/asdasdad/gfkaskfl/lsmdglm.html?asd=213&dmfgf=sfsdfsd");
  String::String(v57, "https://brawlstars.scescdn.com");
  String::String(v58, "https://brawlstars.scescdn.com/asdasdad/gfkaskfl/lsmdglm.html?asd=213&dmfgf=sfsdfsd");
  v13 = v59;
  String::String(v59, "brawlstars.scescdn.com/");
  String::String(v60, "https://brawlstars.scescdn.com/asdasdad/gfkaskfl/lsmdglm.html?asd=213&dmfgf=sfsdfsd");
  v12 = v61;
  String::String(v61, "brawlstars.scescdn.com/asdasdad/");
  String::String(v62, "brawlstars.scescdn.cn/whateverweird/hahaha");
  String::String(v63, "https://brawlstars.scescdn.cn");
  v19[0] = 0;
  v19[1] = 0;
  v18 = v19;
  std::__tree<std::pair<String,String>>::__emplace_hint_unique_key_args<std::pair<String,String>,std::pair<String,String> const&>(
    &v18,
    v19,
    v30,
    v30);
  std::__tree<std::pair<String,String>>::__emplace_hint_unique_key_args<std::pair<String,String>,std::pair<String,String> const&>(
    &v18,
    v19,
    v32,
    v32);
  std::__tree<std::pair<String,String>>::__emplace_hint_unique_key_args<std::pair<String,String>,std::pair<String,String> const&>(
    &v18,
    v19,
    v34,
    v34);
  std::__tree<std::pair<String,String>>::__emplace_hint_unique_key_args<std::pair<String,String>,std::pair<String,String> const&>(
    &v18,
    v19,
    v36,
    v36);
  std::__tree<std::pair<String,String>>::__emplace_hint_unique_key_args<std::pair<String,String>,std::pair<String,String> const&>(
    &v18,
    v19,
    v38,
    v38);
  std::__tree<std::pair<String,String>>::__emplace_hint_unique_key_args<std::pair<String,String>,std::pair<String,String> const&>(
    &v18,
    v19,
    v40,
    v40);
  std::__tree<std::pair<String,String>>::__emplace_hint_unique_key_args<std::pair<String,String>,std::pair<String,String> const&>(
    &v18,
    v19,
    v42,
    v42);
  std::__tree<std::pair<String,String>>::__emplace_hint_unique_key_args<std::pair<String,String>,std::pair<String,String> const&>(
    &v18,
    v19,
    v44,
    v44);
  std::__tree<std::pair<String,String>>::__emplace_hint_unique_key_args<std::pair<String,String>,std::pair<String,String> const&>(
    &v18,
    v19,
    v46,
    v46);
  std::__tree<std::pair<String,String>>::__emplace_hint_unique_key_args<std::pair<String,String>,std::pair<String,String> const&>(
    &v18,
    v19,
    v48,
    v48);
  std::__tree<std::pair<String,String>>::__emplace_hint_unique_key_args<std::pair<String,String>,std::pair<String,String> const&>(
    &v18,
    v19,
    v50,
    v50);
  std::__tree<std::pair<String,String>>::__emplace_hint_unique_key_args<std::pair<String,String>,std::pair<String,String> const&>(
    &v18,
    v19,
    v52,
    v52);
  std::__tree<std::pair<String,String>>::__emplace_hint_unique_key_args<std::pair<String,String>,std::pair<String,String> const&>(
    &v18,
    v19,
    v54,
    v54);
  std::__tree<std::pair<String,String>>::__emplace_hint_unique_key_args<std::pair<String,String>,std::pair<String,String> const&>(
    &v18,
    v19,
    v56,
    v56);
  std::__tree<std::pair<String,String>>::__emplace_hint_unique_key_args<std::pair<String,String>,std::pair<String,String> const&>(
    &v18,
    v19,
    v58,
    v58);
  std::__tree<std::pair<String,String>>::__emplace_hint_unique_key_args<std::pair<String,String>,std::pair<String,String> const&>(
    &v18,
    v19,
    v60,
    v60);
  std::__tree<std::pair<String,String>>::__emplace_hint_unique_key_args<std::pair<String,String>,std::pair<String,String> const&>(
    &v18,
    v19,
    v62,
    v62);
  String::~String(v63);
  String::~String(v62);
  String::~String(v61);
  String::~String(v60);
  String::~String(v59);
  String::~String(v58);
  String::~String(v57);
  String::~String(v56);
  String::~String(v55);
  String::~String(v54);
  String::~String(v53);
  String::~String(v52);
  String::~String(v51);
  String::~String(v50);
  String::~String(v49);
  String::~String(v48);
  String::~String(v47);
  String::~String(v46);
  String::~String(v45);
  String::~String(v44);
  String::~String(v43);
  String::~String(v42);
  String::~String(v41);
  String::~String(v40);
  String::~String(v39);
  String::~String(v38);
  String::~String(v37);
  String::~String(v36);
  String::~String(v35);
  String::~String(v34);
  String::~String(v33);
  String::~String(v32);
  String::~String(v31);
  String::~String(v30);
  String::String(v20, "https://inbox.brawlstars.com/esport/index.html");
  String::String(v21, &str_36_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9375);
  String::String(v22, "https://inbox.brawlstars.com/esport/");
  String::String(v23, &str_36_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9375);
  String::String(v24, "https://inbox.brawlstars.com/");
  String::String(v25, &str_36_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9375);
  String::String(v26, "inbox.brawlstars.com");
  String::String(v27, &str_36_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9375);
  String::String(v28, &str_36_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9375);
  String::String(v29, &str_36_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9375);
  v17[0] = 0;
  v17[1] = 0;
  v16 = v17;
  std::__tree<std::pair<String,String>>::__emplace_hint_unique_key_args<std::pair<String,String>,std::pair<String,String> const&>(
    &v16,
    v17,
    v20,
    v20);
  std::__tree<std::pair<String,String>>::__emplace_hint_unique_key_args<std::pair<String,String>,std::pair<String,String> const&>(
    &v16,
    v17,
    v22,
    v22);
  std::__tree<std::pair<String,String>>::__emplace_hint_unique_key_args<std::pair<String,String>,std::pair<String,String> const&>(
    &v16,
    v17,
    v24,
    v24);
  std::__tree<std::pair<String,String>>::__emplace_hint_unique_key_args<std::pair<String,String>,std::pair<String,String> const&>(
    &v16,
    v17,
    v26,
    v26);
  std::__tree<std::pair<String,String>>::__emplace_hint_unique_key_args<std::pair<String,String>,std::pair<String,String> const&>(
    &v16,
    v17,
    v28,
    v28);
  String::~String(v29);
  String::~String(v28);
  String::~String(v27);
  String::~String(v26);
  String::~String(v25);
  String::~String(v24);
  String::~String(v23);
  String::~String(v22);
  String::~String(v21);
  String::~String(v20);
  v2 = v18;
  while ( v2 != v19 )
  {
    if ( !LaserBoxManager::isSubURL(v2 + 32, v2 + 48) )
    {
      String::format(v15, "'%s' is not interpreted as sub url of '%s'", v12, v13);
      ClientContentValidator::validationError(a1, v15, 0, 0);
      String::~String(v15);
    }
    v3 = *(v2 + 1);
    if ( v3 )
    {
      do
      {
        v2 = v3;
        v3 = *v3;
      }
      while ( v3 );
    }
    else
    {
      v4 = (v2 + 16);
      if ( **(v2 + 2) == v2 )
      {
        v2 = *(v2 + 2);
      }
      else
      {
        do
        {
          v5 = *v4;
          v6 = *(*v4 + 16LL);
          v4 = *v4 + 16LL;
          v2 = v6;
        }
        while ( *v6 != v5 );
      }
    }
  }
  v7 = v16;
  while ( v7 != v17 )
  {
    if ( LaserBoxManager::isSubURL(v7 + 32, v7 + 48) )
    {
      String::format(v14, "'%s' is incorrectly interpreted as sub url of '%s'", v12, v13);
      ClientContentValidator::validationError(a1, v14, 0, 0);
      String::~String(v14);
    }
    v8 = *(v7 + 1);
    if ( v8 )
    {
      do
      {
        v7 = v8;
        v8 = *v8;
      }
      while ( v8 );
    }
    else
    {
      v9 = (v7 + 16);
      if ( **(v7 + 2) == v7 )
      {
        v7 = *(v7 + 2);
      }
      else
      {
        do
        {
          v10 = *v9;
          v11 = *(*v9 + 16LL);
          v9 = *v9 + 16LL;
          v7 = v11;
        }
        while ( *v11 != v10 );
      }
    }
  }
  std::__tree<std::pair<String,String>>::destroy(&v16, v17[0]);
  std::__tree<std::pair<String,String>>::destroy(&v18, v19[0]);
}
// 3936A8: variable 'v12' is possibly undefined
// 3936A8: variable 'v13' is possibly undefined

//----- (000000000039CF20) ----------------------------------------------------
__int64 __fastcall ClientContentValidator::validateRankedRanksTable(__int64 **a1, __int64 a2)
{
  __int64 result; // x0
  int v5; // w21
  __int64 v6; // x25
  void *TID; // x0
  void *String; // x0
  void *v9; // x0
  unsigned __int64 StatusReg; // [xsp+0h] [xbp-C0h]
  _QWORD v11[2]; // [xsp+8h] [xbp-B8h] BYREF
  __int64 v12; // [xsp+18h] [xbp-A8h] BYREF
  _QWORD v13[2]; // [xsp+28h] [xbp-98h] BYREF
  _DWORD v14[4]; // [xsp+38h] [xbp-88h] BYREF
  __int64 v15; // [xsp+48h] [xbp-78h] BYREF
  _QWORD v16[3]; // [xsp+58h] [xbp-68h] BYREF

  StatusReg = _ReadStatusReg(TPIDR_EL0);
  v16[2] = *(StatusReg + 40);
  result = (*(*a2 + 32LL))(a2);
  if ( result >= 1 )
  {
    v5 = 0;
    do
    {
      v6 = (*(*a2 + 40LL))(a2, v5);
      if ( !*LogicData::getName(v6) || !*LogicData::getTID(v6) )
      {
        LogicData::getDebuggerName(v6, &v15);
        String::format(v16, "Missing Name or TID, needed by %s");
        ClientContentValidator::validationError(a1, v16, v6, 0);
        String::~String(v16);
        String::~String(&v15);
      }
      TID = LogicData::getTID(v6);
      String = StringTable::getString(TID);
      String::String(v14, String);
      if ( !v14[0] || (v9 = LogicData::getTID(v6), String::equals(v14, v9)) )
      {
        LogicData::getTID(v6);
        LogicData::getDebuggerName(v6, &v12);
        String::format(v13, "Text %s not found, needed by %s");
        ClientContentValidator::validationError(a1, v13, v6, 0);
        String::~String(v13);
        String::~String(&v12);
      }
      if ( ++v5 != LogicRankedRankData::getRank(v6) )
      {
        LogicRankedRankData::getRank(v6);
        String::format(v11, "Invalid Rank %d (expecting %d)", StatusReg);
        ClientContentValidator::validationError(a1, v11, v6, 0);
        String::~String(v11);
      }
      String::~String(v14);
      result = (*(*a2 + 32LL))(a2);
    }
    while ( v5 < result );
  }
  return result;
}
// 39D10C: variable 'StatusReg' is possibly undefined

//----- (00000000003A92D0) ----------------------------------------------------
void __fastcall ClientContentValidator::validateCSVStringValue(
        __int64 **a1,
        char *a2,
        __int64 a3,
        _DWORD *a4,
        char a5,
        unsigned int a6,
        unsigned __int64 a7)
{
  void *String; // x0
  int IndexOf; // w0
  char v16; // w25
  int *v17; // x24
  __int64 v18; // x8
  __int64 v19; // x25
  __int64 v20; // x26
  __int64 v21; // x9
  void *v22; // x19
  __int64 v23; // x20
  __int64 v24; // x21
  _BOOL8 v25; // x0
  char *v26; // x20
  void *v27; // x0
  bool v28; // w21
  _BYTE v29[16]; // [xsp+8h] [xbp-1B8h] BYREF
  _QWORD v30[2]; // [xsp+18h] [xbp-1A8h] BYREF
  _QWORD v31[2]; // [xsp+28h] [xbp-198h] BYREF
  _QWORD v32[2]; // [xsp+38h] [xbp-188h] BYREF
  _QWORD v33[2]; // [xsp+48h] [xbp-178h] BYREF
  _QWORD v34[2]; // [xsp+58h] [xbp-168h] BYREF
  char v35[16]; // [xsp+68h] [xbp-158h] BYREF
  _BYTE v36[16]; // [xsp+78h] [xbp-148h] BYREF
  _QWORD v37[2]; // [xsp+88h] [xbp-138h] BYREF
  _BYTE v38[16]; // [xsp+98h] [xbp-128h] BYREF
  int v39[4]; // [xsp+A8h] [xbp-118h] BYREF
  _QWORD v40[2]; // [xsp+B8h] [xbp-108h] BYREF
  _QWORD v41[2]; // [xsp+C8h] [xbp-F8h] BYREF
  _QWORD v42[2]; // [xsp+D8h] [xbp-E8h] BYREF
  _QWORD v43[2]; // [xsp+E8h] [xbp-D8h] BYREF
  _QWORD v44[2]; // [xsp+F8h] [xbp-C8h] BYREF
  _QWORD v45[2]; // [xsp+108h] [xbp-B8h] BYREF
  _QWORD v46[2]; // [xsp+118h] [xbp-A8h] BYREF
  _DWORD v47[4]; // [xsp+128h] [xbp-98h] BYREF
  _BYTE v48[16]; // [xsp+138h] [xbp-88h] BYREF
  _DWORD v49[6]; // [xsp+148h] [xbp-78h] BYREF
  __int64 v50; // [xsp+160h] [xbp-60h]

  v50 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::trim(a2, v46);
  if ( LODWORD(v46[0]) != *a2 )
  {
    operator+("CSV String value has trailing space(s): '", a2, v43);
    operator+(v43, "', ", v44);
    operator+(v44, a4, v45);
    ClientContentValidator::validationError(a1, v45, 0, -998);
    String::~String(v45);
    String::~String(v44);
    String::~String(v43);
  }
  if ( String::equals(a2, "#ERROR!") )
  {
    operator+("CSV String value is: '", a2, v40);
    operator+(v40, "', ", v41);
    operator+(v41, a4, v42);
    ClientContentValidator::validationError(a1, v42, 0, 0);
    String::~String(v42);
    String::~String(v41);
    String::~String(v40);
  }
  if ( (a5 & 1) == 0 )
  {
    String::toLowerCase(a2, v39);
    if ( String::startsWith(v39, "tid_") || String::equalsIgnoreCase(a3, "TID") )
    {
      String = StringTable::getString(a2);
      if ( String::equals(a2, String) )
      {
        String::String(v47, a2);
        String::String(v48, a3);
        String::String(v49, a4);
        v49[4] = a6;
        ClientContentValidator::addPendingTIDIssue(a1, a7, v47);
        String::~String(v49);
        String::~String(v48);
        String::~String(v47);
      }
    }
    if ( !String::endsWith(v39, ".csv")
      && !String::endsWith(v39, ".sc")
      && !String::endsWith(v39, ".scw")
      && !String::endsWith(v39, ".wav")
      && !String::endsWith(v39, ".mp3")
      && !String::endsWith(v39, ".caf")
      && !String::endsWith(v39, ".m4a")
      && !String::endsWith(v39, ".ogg")
      && !String::endsWith(v39, ".png")
      && !String::endsWith(v39, ".pvr")
      && !String::endsWith(v39, ".ktx")
      && !String::endsWith(v39, ".json")
      && !String::endsWith(v39, ".ttf")
      && !String::endsWith(v39, ".fnt")
      && !String::endsWith(v39, ".fsh")
      && !String::endsWith(v39, ".vsh")
      && !String::endsWith(v39, ".sbm")
      || String::startsWith(v39, "http://")
      || String::startsWith(v39, "https://") )
    {
      goto LABEL_53;
    }
    IndexOf = String::lastIndexOf(v39, 46);
    String::substring(v39, IndexOf, v38);
    operator+(v38, "+", v37);
    v16 = String::contains(v39, v37);
    String::~String(v37);
    if ( (v16 & 1) != 0 )
    {
      String::String(v36, "+");
      v17 = LogicStringUtil::split(a2, v36, 0);
      String::~String(v36);
      v18 = *v17;
      if ( v17[3] >= 1 )
      {
        v19 = 0;
        v20 = 0;
        do
        {
          ClientContentValidator::validateCSVStringValue(a1, v18 + v19, a3, a4, 0, a6, a7);
          v18 = *v17;
          ++v20;
          v19 += 16;
        }
        while ( v20 < v17[3] );
      }
      if ( v18 )
      {
        v22 = (v18 - 8);
        v21 = *(v18 - 8);
        if ( v21 )
        {
          v23 = 16 * v21;
          v24 = v18 - 16;
          do
          {
            String::~String(v24 + v23);
            v23 -= 16;
          }
          while ( v23 );
        }
        ___ZdaPv(v22);
      }
      ___ZdlPv(v17);
      goto LABEL_52;
    }
    String::String(v35, a2);
    String::format(v34, "%s:%d");
    v25 = String::endsWith(v39, ".sc");
    if ( !v25 )
    {
      if ( String::endsWith(v39, ".pvr") )
      {
        String::substring(v35, 0, *v35 - 4, v29);
        operator+(v29, ".ktx", v30);
        String::~String(v29);
        v26 = "sc3d/";
        ClientContentValidator::validateFilePath(a1, v30, v34, "sc3d/");
        String::~String(v30);
      }
      else if ( String::endsWith(v39, ".scw") || String::endsWith(v39, ".png") )
      {
        v26 = "sc3d/";
      }
      else
      {
        v26 = 0;
      }
      goto LABEL_51;
    }
    if ( !ClientContentValidator::checkTextureFileExists(v25, v35) )
    {
      if ( (String::contains(v35, "sc/") & 1) == 0 )
      {
        v26 = "sc/";
        v27 = operator+("sc/", v35, v33);
        v28 = ClientContentValidator::checkTextureFileExists(v27, v33);
        String::~String(v33);
        if ( v28 )
          goto LABEL_51;
      }
      operator+("File '", v35, v31);
      operator+(v31, "' texture does not exist.", v32);
      ClientContentValidator::validationError(a1, v32, 0, 0);
      String::~String(v32);
      String::~String(v31);
    }
    v26 = "sc/";
LABEL_51:
    ClientContentValidator::validateFilePath(a1, v35, v34, v26);
    String::~String(v34);
    String::~String(v35);
LABEL_52:
    String::~String(v38);
LABEL_53:
    String::~String(v39);
  }
  String::~String(v46);
}

//----- (0000000000400EE8) ----------------------------------------------------
void __fastcall ClientContentValidator::validateThemeData(__int64 **a1, __int64 a2)
{
  __int64 ThemeMusic; // x0
  __int64 v5; // x0
  const char **v6; // x0
  const char *v7; // [xsp+0h] [xbp-70h]
  const char *v8; // [xsp+8h] [xbp-68h] BYREF
  _QWORD v9[2]; // [xsp+18h] [xbp-58h] BYREF
  __int64 v10; // [xsp+28h] [xbp-48h] BYREF
  _QWORD v11[3]; // [xsp+38h] [xbp-38h] BYREF

  v11[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !LogicThemeData::isDisabled(a2) )
  {
    if ( LogicThemeData::getThemeMusic(a2) )
    {
      ThemeMusic = LogicThemeData::getThemeMusic(a2);
      if ( !LogicMusicData::isDisabled(ThemeMusic) )
        return;
      LogicData::getDebuggerName(a2, &v8);
      v5 = LogicThemeData::getThemeMusic(a2);
      LogicData::getName(v5);
      String::format(v9, "Theme '%s' music %s is marked disabled", v7, v8);
      ClientContentValidator::validationError(a1, v9, a2, 0);
      String::~String(v9);
      v6 = &v8;
    }
    else
    {
      LogicData::getDebuggerName(a2, &v10);
      String::format(v11, "Theme '%s' is missing music", v7);
      ClientContentValidator::validationError(a1, v11, a2, 0);
      String::~String(v11);
      v6 = &v10;
    }
    String::~String(v6);
  }
}
// 400F88: variable 'v7' is possibly undefined

//----- (0000000000407B9C) ----------------------------------------------------
void __fastcall ClientContentValidator::validateSoundData(__int64 **a1, __int64 a2)
{
  int v4; // w21
  int v5; // w26
  void *FileName; // x0
  __int64 *v7; // x0
  void *v8; // x0
  const char *v9; // [xsp+0h] [xbp-C0h]
  __int64 v10; // [xsp+8h] [xbp-B8h] BYREF
  _QWORD v11[2]; // [xsp+18h] [xbp-A8h] BYREF
  __int64 v12; // [xsp+28h] [xbp-98h] BYREF
  _QWORD v13[2]; // [xsp+38h] [xbp-88h] BYREF
  __int64 v14; // [xsp+48h] [xbp-78h] BYREF
  _QWORD v15[3]; // [xsp+58h] [xbp-68h] BYREF

  v15[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( LogicSoundData::getFileNameCount(a2) < 1 )
  {
LABEL_11:
    if ( LogicSoundData::getFileNameCount(a2) >= 1 )
    {
      LogicData::getDebuggerName(a2, &v10);
      String::format(v11, "All files marked as background %s", v9);
      ClientContentValidator::validationError(a1, v11, a2, 0);
      String::~String(v11);
      String::~String(&v10);
    }
    return;
  }
  v4 = 0;
  v5 = 0;
  do
  {
    if ( LogicSoundData::isBackgroundFile(a2, v4) )
    {
      FileName = LogicSoundData::getFileName(a2, v4);
      if ( (String::contains(FileName, "sfx/background/") & 1) == 0 )
      {
        LogicData::getDebuggerName(a2, &v14);
        String::format(v15, "Marked as background, but file is NOT backgound: %s");
        ClientContentValidator::validationError(a1, v15, a2, 0);
        String::~String(v15);
        v7 = &v14;
LABEL_3:
        String::~String(v7);
      }
    }
    else
    {
      ++v5;
      v8 = LogicSoundData::getFileName(a2, v4);
      if ( (String::contains(v8, "sfx/background/") & 1) != 0 )
      {
        LogicData::getDebuggerName(a2, &v12);
        String::format(v13, "NOT marked as background, but file IS backgound: %s");
        ClientContentValidator::validationError(a1, v13, a2, 0);
        String::~String(v13);
        v7 = &v12;
        goto LABEL_3;
      }
    }
    ++v4;
  }
  while ( v4 < LogicSoundData::getFileNameCount(a2) );
  if ( !v5 )
    goto LABEL_11;
}
// 407D4C: variable 'v9' is possibly undefined

//----- (000000000040BDA8) ----------------------------------------------------
void __fastcall ClientContentValidator::testMapTileCodeAmount(
        __int64 **a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        int a6)
{
  _QWORD v8[3]; // [xsp+8h] [xbp-48h] BYREF

  v8[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( LogicMapLoader::getNumTileCodes(a4, a5) != a6 )
  {
    String::format(v8, "Map '%s' has wrong amount (%d) of '%c' tiles, expected %d");
    ClientContentValidator::validationError(a1, v8, a2, 0);
    String::~String(v8);
  }
}

//----- (0000000000446D0C) ----------------------------------------------------
void __fastcall ClientContentValidator::flushValidationErrors(__int64 a1)
{
  unsigned __int64 StatusReg; // x22
  __int64 v3; // x19
  __int64 **v4; // x8
  __int64 **v5; // x8
  __int64 **v6; // x20
  __int64 **v7; // x21
  int v8; // w8
  __int64 *v9; // x19
  __int64 *v10; // x1
  __int64 **v11; // x20
  __int64 **v12; // x21
  int v13; // w8
  __int64 *v14; // x19
  __int64 *v15; // x1
  __int64 **v16; // x20
  __int64 **v17; // x21
  int v18; // w8
  __int64 *v19; // x19
  __int64 *v20; // x1
  __int64 **v21; // x20
  __int64 **v22; // x21
  int v23; // w8
  __int64 *v24; // x19
  __int64 *v25; // x1
  _QWORD *v26; // x27
  int v27; // w20
  int v28; // w25
  __int64 *v29; // x9
  signed int v30; // w28
  __int64 **v31; // x8
  int ClassID; // w0
  int v33; // w19
  __int64 Table; // x0
  __int64 DataById; // x0
  __int64 v36; // x26
  int *v37; // x19
  __int64 CSVRow; // x0
  __int64 v39; // x0
  __int64 v40; // x0
  _DWORD *j; // x19
  __int64 v42; // x19
  __int64 v43; // x21
  unsigned __int64 v44; // x26
  _QWORD *v45; // x8
  __int64 v46; // x8
  __int64 v47; // x9
  _QWORD *v48; // t1
  _DWORD *v49; // x19
  _DWORD *i; // x21
  _BYTE *v51; // x19
  const char *v52; // [xsp+0h] [xbp-160h]
  const char *v53; // [xsp+8h] [xbp-158h]
  int v54; // [xsp+10h] [xbp-150h]
  __int64 v55; // [xsp+18h] [xbp-148h]
  _BYTE v56[16]; // [xsp+28h] [xbp-138h] BYREF
  _QWORD v57[2]; // [xsp+38h] [xbp-128h] BYREF
  _QWORD v58[2]; // [xsp+48h] [xbp-118h] BYREF
  _QWORD v59[2]; // [xsp+58h] [xbp-108h] BYREF
  _QWORD v60[2]; // [xsp+68h] [xbp-F8h] BYREF
  _QWORD v61[2]; // [xsp+78h] [xbp-E8h] BYREF
  _QWORD v62[2]; // [xsp+88h] [xbp-D8h] BYREF
  int v63[4]; // [xsp+98h] [xbp-C8h] BYREF
  _QWORD v64[2]; // [xsp+A8h] [xbp-B8h] BYREF
  _QWORD v65[2]; // [xsp+B8h] [xbp-A8h] BYREF
  __int64 **v66; // [xsp+C8h] [xbp-98h] BYREF
  __int64 *v67; // [xsp+D0h] [xbp-90h] BYREF
  __int64 v68; // [xsp+D8h] [xbp-88h]
  _QWORD v69[2]; // [xsp+E0h] [xbp-80h] BYREF
  _QWORD v70[4]; // [xsp+F0h] [xbp-70h] BYREF

  StatusReg = _ReadStatusReg(TPIDR_EL0);
  v70[2] = *(StatusReg + 40);
  v67 = 0;
  v68 = 0;
  v66 = &v67;
  v3 = ___Znwm(0x38u);
  *(v3 + 32) = 0;
  String::String((v3 + 40));
  v4 = v66;
  *v3 = 0;
  *(v3 + 8) = 0;
  v67 = v3;
  *(v3 + 16) = &v67;
  v5 = *v4;
  if ( v5 )
    v66 = v5;
  std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(v67, v3);
  ++v68;
  String::operator=(v3 + 40, "Generic CSV issues");
  v6 = v67;
  if ( v67 )
  {
    v7 = &v67;
    while ( 1 )
    {
      while ( 1 )
      {
        v8 = *(v6 + 8);
        if ( v8 >= -999 )
          break;
        if ( v8 == -1000 )
          goto LABEL_12;
        v7 = v6 + 1;
        if ( !v6[1] )
          goto LABEL_12;
        v6 = v6[1];
      }
      if ( !*v6 )
        break;
      v7 = v6;
      v6 = *v6;
    }
    v7 = v6;
    goto LABEL_13;
  }
  v7 = &v67;
  v6 = &v67;
LABEL_12:
  v9 = *v7;
  if ( !*v7 )
  {
LABEL_13:
    v9 = ___Znwm(0x38u);
    *(v9 + 8) = -1000;
    String::String(v9 + 5);
    *v9 = 0;
    v9[1] = 0;
    v9[2] = v6;
    *v7 = v9;
    if ( *v66 )
    {
      v66 = *v66;
      v10 = *v7;
    }
    else
    {
      v10 = v9;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(v67, v10);
    ++v68;
  }
  String::operator=((v9 + 5), "File name case");
  v11 = v67;
  if ( v67 )
  {
    v12 = &v67;
    while ( 1 )
    {
      while ( 1 )
      {
        v13 = *(v11 + 8);
        if ( v13 >= -998 )
          break;
        if ( v13 == -999 )
          goto LABEL_27;
        v12 = v11 + 1;
        if ( !v11[1] )
          goto LABEL_27;
        v11 = v11[1];
      }
      if ( !*v11 )
        break;
      v12 = v11;
      v11 = *v11;
    }
    v12 = v11;
    goto LABEL_28;
  }
  v12 = &v67;
  v11 = &v67;
LABEL_27:
  v14 = *v12;
  if ( !*v12 )
  {
LABEL_28:
    v14 = ___Znwm(0x38u);
    *(v14 + 8) = -999;
    String::String(v14 + 5);
    *v14 = 0;
    v14[1] = 0;
    v14[2] = v11;
    *v12 = v14;
    if ( *v66 )
    {
      v66 = *v66;
      v15 = *v12;
    }
    else
    {
      v15 = v14;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(v67, v15);
    ++v68;
  }
  String::operator=((v14 + 5), "TIDs");
  v16 = v67;
  if ( v67 )
  {
    v17 = &v67;
    while ( 1 )
    {
      while ( 1 )
      {
        v18 = *(v16 + 8);
        if ( v18 >= -997 )
          break;
        if ( v18 == -998 )
          goto LABEL_42;
        v17 = v16 + 1;
        if ( !v16[1] )
          goto LABEL_42;
        v16 = v16[1];
      }
      if ( !*v16 )
        break;
      v17 = v16;
      v16 = *v16;
    }
    v17 = v16;
    goto LABEL_43;
  }
  v17 = &v67;
  v16 = &v67;
LABEL_42:
  v19 = *v17;
  if ( !*v17 )
  {
LABEL_43:
    v19 = ___Znwm(0x38u);
    *(v19 + 8) = -998;
    String::String(v19 + 5);
    *v19 = 0;
    v19[1] = 0;
    v19[2] = v16;
    *v17 = v19;
    if ( *v66 )
    {
      v66 = *v66;
      v20 = *v17;
    }
    else
    {
      v20 = v19;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(v67, v20);
    ++v68;
  }
  String::operator=((v19 + 5), "Trailing spaces");
  v21 = v67;
  if ( v67 )
  {
    v22 = &v67;
    while ( 1 )
    {
      while ( 1 )
      {
        v23 = *(v21 + 8);
        if ( v23 >= -996 )
          break;
        if ( v23 == -997 )
          goto LABEL_57;
        v22 = v21 + 1;
        if ( !v21[1] )
          goto LABEL_57;
        v21 = v21[1];
      }
      if ( !*v21 )
        break;
      v22 = v21;
      v21 = *v21;
    }
    v22 = v21;
    goto LABEL_58;
  }
  v22 = &v67;
  v21 = &v67;
LABEL_57:
  v24 = *v22;
  if ( !*v22 )
  {
LABEL_58:
    v24 = ___Znwm(0x38u);
    *(v24 + 8) = -997;
    String::String(v24 + 5);
    *v24 = 0;
    v24[1] = 0;
    v24[2] = v21;
    *v22 = v24;
    if ( *v66 )
    {
      v66 = *v66;
      v25 = *v22;
    }
    else
    {
      v25 = v24;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(v67, v25);
    ++v68;
  }
  String::operator=((v24 + 5), "File pairs");
  v26 = *a1;
  v55 = a1 + 8;
  if ( *a1 == a1 + 8 )
    goto LABEL_97;
  v53 = a1;
  v54 = StatusReg;
  v27 = 0;
  v28 = -1;
  do
  {
    v29 = v67;
    v30 = *(v26 + 8);
    if ( !v67 )
      goto LABEL_74;
    v31 = &v67;
    do
    {
      if ( *(v29 + 8) >= v30 )
        v31 = v29;
      v29 = v29[*(v29 + 8) < v30];
    }
    while ( v29 );
    if ( v31 != &v67 && v30 >= *(v31 + 8) )
    {
      operator+(&`anonymous namespace'::CONTENT_VALIDATION_SECTION_PREFIX, v31 + 10, v69);
      String::~String(v69);
      v49 = v26[5];
      for ( i = v26[6]; i != v49; v49 += 4 )
      {
        operator+(&`anonymous namespace'::CONTENT_ISSUE_LINE_PREFIX, v49, v65);
        String::~String(v65);
      }
    }
    else
    {
LABEL_74:
      ClassID = GlobalID::getClassID(v30);
      if ( v28 != ClassID )
      {
        v33 = ClassID;
        if ( (ClassID - 1) <= 0x3B )
        {
          Table = LogicDataTables::getTable(ClassID);
          if ( Table )
          {
            (*(*Table + 24LL))(Table);
            String::format(v64, "%s  (Table %d)\n", v52, v53);
            operator+(&`anonymous namespace'::CONTENT_VALIDATION_SECTION_PREFIX, v64, v70);
            String::~String(v70);
            String::~String(v64);
            v28 = v33;
          }
        }
      }
      String::String(v63);
      DataById = LogicDataTables::getDataById(v30);
      if ( DataById )
      {
        v36 = DataById;
        v37 = v62;
        LogicData::getName(DataById);
        CSVRow = LogicData::getCSVRow(v36);
        v39 = CSVRow::getTable(CSVRow);
        CSVTable::getFileName(v39);
        v40 = LogicData::getCSVRow(v36);
        CSVRow::getRowOffset(v40);
        String::format(v62, "Errors found in data '%s'. (%s %d)\n", v52, v53, v54);
      }
      else
      {
        v37 = v61;
        String::format(v61, "Errors found in data '%d'\n", v52);
      }
      String::operator=(v63, v37);
      String::~String(v37);
      for ( j = v26[5]; j != v26[6]; j += 4 )
      {
        operator+("  ", &`anonymous namespace'::CONTENT_ISSUE_LINE_PREFIX, v58);
        operator+(v58, j, v59);
        operator+(v59, "\n", v60);
        String::operator+=(v63, v60);
        String::~String(v60);
        String::~String(v59);
        String::~String(v58);
      }
      String::~String(v63);
    }
    v43 = v26[5];
    v42 = v26[6];
    v44 = (v42 - v43) >> 4;
    while ( v43 != v42 )
    {
      v42 -= 16;
      String::~String(v42);
    }
    v45 = v26[1];
    v27 += v44;
    v26[6] = v43;
    if ( v45 )
    {
      do
      {
        v26 = v45;
        v45 = *v45;
      }
      while ( v45 );
    }
    else
    {
      v46 = (v26 + 2);
      if ( *v26[2] == v26 )
      {
        v26 = v26[2];
      }
      else
      {
        do
        {
          v47 = *v46;
          v48 = *(*v46 + 16LL);
          v46 = *v46 + 16LL;
          v26 = v48;
        }
        while ( *v48 != v47 );
      }
    }
  }
  while ( v26 != v55 );
  a1 = v53;
  if ( v27 <= 0 )
  {
LABEL_97:
    v51 = v56;
    String::String(v56, "CONTENT VALIDATION OK");
  }
  else
  {
    Debugger::warning();
    v51 = v57;
    String::format(v57, "\nCONTENT VALIDATION TOTAL ISSUES: %d", v52);
  }
  String::~String(v51);
  std::__tree<std::__value_type<int,std::vector<String>>,std::__map_value_compare<int,std::__value_type<int,std::vector<String>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::vector<String>>>>::destroy(
    a1,
    *(a1 + 8));
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  *a1 = v55;
  std::__tree<std::__value_type<int,String>,std::__map_value_compare<int,std::__value_type<int,String>,std::less<int>,true>,std::allocator<std::__value_type<int,String>>>::destroy(
    &v66,
    v67);
}
// 4471DC: variable 'v52' is possibly undefined
// 4471DC: variable 'v53' is possibly undefined
// 44727C: variable 'v54' is possibly undefined

//----- (0000000000466B88) ----------------------------------------------------
__int64 __fastcall ClientContentValidator::validateCSVTable(__int64 **a1, _QWORD *a2, _DWORD *a3)
{
  int ColumnCount; // w0
  int v7; // w22
  int i; // w23
  char *ColumnName; // x28
  int v10; // w25
  int j; // w26
  __int64 v12; // x0
  int ColumnIndexByName; // w25
  __int64 result; // x0
  int v15; // w22
  int v16; // w26
  _QWORD *v17; // x0
  __int64 RowAt; // x0
  __int64 *v19; // x28
  _BOOL4 BooleanValueAt; // w27
  int v21; // w23
  __int64 v22; // x24
  void *Name; // x22
  int v24; // w25
  __int64 v25; // x0
  void *v26; // x0
  int ArraySizeAt; // w0
  int v28; // w22
  char *ValueAt; // x25
  int RowOffset; // w0
  _DWORD *v32; // x22
  _DWORD *v33; // x23
  void *v34; // x0
  __int64 v35; // x24
  __int64 SupercellSWF; // x0
  int v37; // [xsp+1Ch] [xbp-1D4h]
  int v38; // [xsp+20h] [xbp-1D0h]
  int v39; // [xsp+24h] [xbp-1CCh]
  int v40; // [xsp+28h] [xbp-1C8h]
  int v41; // [xsp+2Ch] [xbp-1C4h]
  _QWORD v42[2]; // [xsp+30h] [xbp-1C0h] BYREF
  _QWORD v43[2]; // [xsp+40h] [xbp-1B0h] BYREF
  _QWORD v44[2]; // [xsp+50h] [xbp-1A0h] BYREF
  _QWORD v45[2]; // [xsp+60h] [xbp-190h] BYREF
  _QWORD v46[2]; // [xsp+70h] [xbp-180h] BYREF
  _QWORD v47[2]; // [xsp+80h] [xbp-170h] BYREF
  _QWORD v48[2]; // [xsp+90h] [xbp-160h] BYREF
  _QWORD v49[2]; // [xsp+A0h] [xbp-150h] BYREF
  __int64 v50; // [xsp+B0h] [xbp-140h] BYREF
  _QWORD v51[2]; // [xsp+C0h] [xbp-130h] BYREF
  _QWORD v52[2]; // [xsp+D0h] [xbp-120h] BYREF
  _QWORD v53[2]; // [xsp+E0h] [xbp-110h] BYREF
  _BYTE v54[16]; // [xsp+F0h] [xbp-100h] BYREF
  _BYTE v55[16]; // [xsp+100h] [xbp-F0h] BYREF
  _BYTE v56[16]; // [xsp+110h] [xbp-E0h] BYREF
  _BYTE v57[16]; // [xsp+120h] [xbp-D0h] BYREF
  _QWORD v58[2]; // [xsp+130h] [xbp-C0h] BYREF
  _QWORD v59[2]; // [xsp+140h] [xbp-B0h] BYREF
  _QWORD v60[2]; // [xsp+150h] [xbp-A0h] BYREF
  _QWORD v61[2]; // [xsp+160h] [xbp-90h] BYREF
  _QWORD v62[2]; // [xsp+170h] [xbp-80h] BYREF
  _BYTE v63[16]; // [xsp+180h] [xbp-70h] BYREF
  __int64 v64; // [xsp+190h] [xbp-60h]

  v64 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  ColumnCount = CSVTable::getColumnCount(a2);
  if ( ColumnCount >= 1 )
  {
    v7 = ColumnCount;
    for ( i = 0; i != v7; ++i )
    {
      ColumnName = CSVTable::getColumnName(a2, i);
      String::String(v63, &str_36_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9375);
      ClientContentValidator::validateCSVStringValue(a1, ColumnName, v63, a3, 0, 0xFFFFFFFF, 0);
      String::~String(v63);
      v10 = 0;
      for ( j = 0; j != v7; ++j )
      {
        v12 = CSVTable::getColumnName(a2, j);
        v10 += String::equalsIgnoreCase(ColumnName, v12);
      }
      if ( v10 != 1 && v10 != v7 )
      {
        operator+("Column '", ColumnName, v58);
        operator+(v58, "' found ", v59);
        operator+(v59, v10, v60);
        operator+(v60, " times from ", v61);
        operator+(v61, a3, v62);
        ClientContentValidator::validationError(a1, v62, 0, 0);
        String::~String(v62);
        String::~String(v61);
        String::~String(v60);
        String::~String(v59);
        String::~String(v58);
      }
    }
  }
  String::String(v57, "Disabled");
  ColumnIndexByName = CSVTable::getColumnIndexByName(a2, v57);
  String::~String(v57);
  String::String(v56, "DisabledCN");
  v37 = CSVTable::getColumnIndexByName(a2, v56);
  String::~String(v56);
  String::String(v55, "FileName");
  v39 = CSVTable::getColumnIndexByName(a2, v55);
  String::~String(v55);
  String::String(v54, "ExportName");
  v40 = CSVTable::getColumnIndexByName(a2, v54);
  String::~String(v54);
  result = CSVTable::getRowCount(a2);
  if ( result >= 1 )
  {
    v15 = 0;
    v16 = 1;
    v38 = ColumnIndexByName;
    do
    {
      RowAt = CSVTable::getRowAt(a2, v15);
      v19 = RowAt;
      v41 = v15;
      if ( ColumnIndexByName == -1 )
      {
        BooleanValueAt = 0;
      }
      else
      {
        BooleanValueAt = CSVRow::getBooleanValueAt(RowAt, ColumnIndexByName);
        if ( v37 != -1 && BooleanValueAt )
          BooleanValueAt = CSVRow::getBooleanValueAt(v19, v37);
      }
      if ( CSVTable::getColumnCount(a2) >= 1 )
      {
        v21 = 0;
        do
        {
          if ( !CSVTable::getColumnType(a2, v21) )
          {
            v22 = CSVTable::getColumnName(a2, v21);
            if ( !v21 )
            {
              Name = CSVRow::getName(v19);
              v24 = v16;
              while ( v24 < CSVTable::getRowCount(a2) )
              {
                v25 = CSVTable::getRowAt(a2, v24);
                v26 = CSVRow::getName(v25);
                ++v24;
                if ( String::equalsIgnoreCase(Name, v26) )
                {
                  operator+("Row name '", Name, v51);
                  operator+(v51, "' more than once in ", v52);
                  operator+(v52, a3, v53);
                  ClientContentValidator::validationError(a1, v53, 0, 0);
                  String::~String(v53);
                  String::~String(v52);
                  String::~String(v51);
                  break;
                }
              }
            }
            ArraySizeAt = CSVRow::getArraySizeAt(v19, v21);
            v28 = ArraySizeAt - 1;
            if ( ArraySizeAt >= 1 )
            {
              do
              {
                ValueAt = CSVRow::getValueAt(v19, v21, v28);
                RowOffset = CSVRow::getRowOffset(v19);
                ClientContentValidator::validateCSVStringValue(
                  a1,
                  ValueAt,
                  v22,
                  a3,
                  BooleanValueAt,
                  RowOffset + v28,
                  v19);
              }
              while ( v28-- > 0 );
            }
          }
          ++v21;
        }
        while ( v21 < CSVTable::getColumnCount(a2) );
      }
      ColumnIndexByName = v38;
      if ( v40 == -1 )
        goto LABEL_14;
      if ( v39 == -1 )
        goto LABEL_14;
      if ( BooleanValueAt )
        goto LABEL_14;
      v32 = CSVRow::getValueAt(v19, v39);
      v33 = CSVRow::getValueAt(v19, v40);
      v34 = CSVRow::getName(v19);
      if ( !*v33 || !*v32 )
        goto LABEL_14;
      v35 = v34;
      if ( (String::contains(v32, "/") & 1) != 0 )
        String::String(&v50, v32);
      else
        operator+("sc/", v32, &v50);
      if ( (ClientContentValidator::loadResource(a1, &v50) & 1) != 0 )
      {
        SupercellSWF = ResourceManager::getSupercellSWF(&v50, 0);
        if ( (SupercellSWF::hasExportName(SupercellSWF, v33) & 1) != 0 )
          goto LABEL_13;
        operator+("Row name '", v35, v42);
        operator+(v42, "' in '", v43);
        operator+(v43, a3, v44);
        operator+(v44, "': export name doesn't exist: file:", v45);
        operator+(v45, &v50, v46);
        operator+(v46, ", export:", v47);
        operator+(v47, v33, v48);
        ClientContentValidator::validationError(a1, v48, 0, 0);
        String::~String(v48);
        String::~String(v47);
        String::~String(v46);
        String::~String(v45);
        String::~String(v44);
        String::~String(v43);
        v17 = v42;
      }
      else
      {
        String::format(v49, "SWF not loaded %s! (%s)");
        ClientContentValidator::validationError(a1, v49, 0, 0);
        v17 = v49;
      }
      String::~String(v17);
LABEL_13:
      String::~String(&v50);
LABEL_14:
      v15 = v41 + 1;
      result = CSVTable::getRowCount(a2);
      ++v16;
    }
    while ( v41 + 1 < result );
  }
  return result;
}

//----- (00000000005347E0) ----------------------------------------------------
void __fastcall ClientContentValidator::flushValidationOutputLine(__int64 a1, __int64 a2, __FILE *a3)
{
  const char *v3; // x1
  const char *v4; // x8
  const char *v5; // t1
  const char *v7; // x20
  wchar_t v8[4096]; // [xsp+8h] [xbp-4028h] BYREF
  __int64 v9; // [xsp+4008h] [xbp-28h]

  v9 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a3 )
  {
    v5 = *(a2 + 8);
    v3 = (a2 + 8);
    v4 = v5;
    if ( *(v3 - 1) >= 8 )
      v7 = v4;
    else
      v7 = v3;
    __memset(v8, 0, sizeof(v8));
    __mbstowcs(v8, v7, 0x1000u);
    v8[4095] = 0;
    __fwprintf(a3, "%", v8);
    __fwprintf(a3, "\n");
    __fflush(a3);
  }
}

//----- (0000000000539938) ----------------------------------------------------
void __fastcall ClientContentValidator::loadLogicResources(__int64 **a1)
{
  unsigned __int64 *DataTableResourcesArray; // x19
  __int64 v3; // x8
  __int64 v4; // x21
  __int64 FileName; // x0
  __int64 v6; // x21
  __int64 v7; // x0
  __int64 CSV; // x0
  __int64 Table; // x21
  __int64 v10; // x21
  __int64 v11; // x21
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x8
  char *v15; // x0
  char *v16; // x9
  void *v17; // x20
  __int64 v18; // x21
  _BYTE v19[16]; // [xsp+0h] [xbp-60h] BYREF
  _QWORD v20[6]; // [xsp+10h] [xbp-50h] BYREF

  v20[5] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  DataTableResourcesArray = LogicResources::createDataTableResourcesArray();
  ResourceListener::ResourceListener(v20);
  v3 = *(DataTableResourcesArray + 3);
  if ( v3 >= 1 )
  {
    do
    {
      v4 = v3 - 1;
      FileName = LogicDataTableResource::getFileName(*(*DataTableResourcesArray + 8 * v3 - 8));
      ResourceListener::addFile(v20, FileName, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0);
      v3 = v4;
    }
    while ( v4 > 0 );
  }
  ResourceListener::startLoading(v20);
  while ( ResourceManager::resourceToLoad() )
    ResourceManager::loadNextResource();
  if ( *(DataTableResourcesArray + 3) >= 1 )
  {
    v6 = 0;
    do
    {
      v7 = LogicDataTableResource::getFileName(*(*DataTableResourcesArray + 8 * v6));
      CSV = ResourceManager::getCSV(v7);
      LogicResources::load(DataTableResourcesArray, v6++, CSV, 0, 0);
    }
    while ( v6 < *(DataTableResourcesArray + 3) );
  }
  Table = LogicDataTables::getTable(1);
  String::String(v19, "EN");
  v10 = (*(*Table + 48LL))(Table, v19, 0);
  String::~String(v19);
  StringTable::setLocale(v10);
  StringTable::loadAllLanguages();
  if ( *(DataTableResourcesArray + 3) < 1 )
  {
    v15 = *DataTableResourcesArray;
  }
  else
  {
    v11 = 0;
    do
    {
      v12 = LogicDataTableResource::getFileName(*(*DataTableResourcesArray + 8 * v11));
      v13 = ResourceManager::getCSV(v12);
      ClientContentValidator::validateCSVNode(a1, v13);
      v14 = *(DataTableResourcesArray + 3);
      ++v11;
    }
    while ( v11 < v14 );
    v15 = *DataTableResourcesArray;
    if ( v14 >= 1 )
    {
      do
      {
        v16 = &v15[8 * v14];
        v17 = *(v16 - 1);
        v18 = v14 - 1;
        if ( v17 )
        {
          LogicDataTableResource::destruct(*(v16 - 1));
          String::~String(v17 + 8);
          ___ZdlPv(v17);
          v15 = *DataTableResourcesArray;
        }
        v14 = v18;
      }
      while ( v18 > 0 );
    }
  }
  if ( v15 )
    ___ZdaPv(v15);
  ___ZdlPv(DataTableResourcesArray);
  ResourceListener::~ResourceListener(v20);
}

//----- (000000000053C888) ----------------------------------------------------
void __fastcall ClientContentValidator::validateCSVNode(__int64 **a1, __int64 a2)
{
  char *Name; // x21
  _DWORD *FileName; // x0
  int v6; // w21
  const CSVNode *NodeAt; // x0
  __int64 Table; // x0
  _QWORD *v9; // x21
  __int64 v10; // x0
  __int64 v11; // x0
  _QWORD v12[2]; // [xsp+8h] [xbp-68h] BYREF
  _QWORD v13[2]; // [xsp+18h] [xbp-58h] BYREF
  int v14[4]; // [xsp+28h] [xbp-48h] BYREF
  _BYTE v15[16]; // [xsp+38h] [xbp-38h] BYREF
  __int64 v16; // [xsp+48h] [xbp-28h]

  v16 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Name = CSVNode::getName(a2);
  String::String(v15, &str_36_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9375);
  FileName = CSVNode::getFileName(a2);
  ClientContentValidator::validateCSVStringValue(a1, Name, v15, FileName, 0, 0xFFFFFFFF, 0);
  String::~String(v15);
  if ( CSVNode::getNodeCount(a2) >= 1 )
  {
    v6 = 0;
    do
    {
      NodeAt = CSVNode::getNodeAt(a2, v6);
      ClientContentValidator::validateCSVNode(a1, NodeAt);
      ++v6;
    }
    while ( v6 < CSVNode::getNodeCount(a2) );
  }
  Table = CSVNode::getTable(a2);
  if ( Table )
  {
    v9 = Table;
    v10 = CSVNode::getFileName(a2);
    String::String(v14, v10);
    if ( *CSVNode::getName(a2) )
    {
      v11 = CSVNode::getName(a2);
      operator+("(", v11, v12);
      operator+(v12, ")", v13);
      String::operator+=(v14, v13);
      String::~String(v13);
      String::~String(v12);
    }
    ClientContentValidator::validateCSVTable(a1, v9, v14);
    String::~String(v14);
  }
}

//----- (000000000053D3B4) ----------------------------------------------------
void __fastcall ClientContentValidator::validateGameModeVariationData(__int64 **a1, __int64 a2)
{
  int Variation; // w21
  bool isEnabled; // w0
  void *BannerOverrideSWF; // x21
  void *BannerOverrideExportName; // x0
  void *SquareBannerOverrideSWF; // x21
  void *SquareBannerOverrideExportName; // x0
  __int64 Table; // x21
  unsigned int v11; // w22
  __int64 v12; // x23
  int v13; // w0
  __int64 v14; // x27
  __int64 v15; // x22
  __int64 FallbackPlayerMapLocationThemeData; // x0
  __int64 v17; // x21
  _QWORD *v18; // x24
  __int64 *v19; // x23
  const char **v20; // x0
  __int64 LocationThemeForGMV; // x0
  __int64 v22; // x22
  _QWORD *v23; // x24
  __int64 *v24; // x23
  const char *v25; // [xsp+0h] [xbp-1C0h] BYREF
  const char *v26; // [xsp+8h] [xbp-1B8h]
  _QWORD v27[2]; // [xsp+10h] [xbp-1B0h] BYREF
  __int64 v28; // [xsp+20h] [xbp-1A0h] BYREF
  _QWORD v29[2]; // [xsp+30h] [xbp-190h] BYREF
  __int64 v30; // [xsp+40h] [xbp-180h] BYREF
  _QWORD v31[2]; // [xsp+50h] [xbp-170h] BYREF
  __int64 v32; // [xsp+60h] [xbp-160h] BYREF
  _QWORD v33[2]; // [xsp+70h] [xbp-150h] BYREF
  __int64 v34; // [xsp+80h] [xbp-140h] BYREF
  _QWORD v35[2]; // [xsp+90h] [xbp-130h] BYREF
  __int64 v36; // [xsp+A0h] [xbp-120h] BYREF
  _QWORD v37[2]; // [xsp+B0h] [xbp-110h] BYREF
  __int64 v38; // [xsp+C0h] [xbp-100h] BYREF
  _QWORD v39[2]; // [xsp+D0h] [xbp-F0h] BYREF
  __int64 v40; // [xsp+E0h] [xbp-E0h] BYREF
  _QWORD v41[2]; // [xsp+F0h] [xbp-D0h] BYREF
  __int64 v42; // [xsp+100h] [xbp-C0h] BYREF
  _QWORD v43[2]; // [xsp+110h] [xbp-B0h] BYREF
  __int64 v44; // [xsp+120h] [xbp-A0h] BYREF
  _QWORD v45[2]; // [xsp+130h] [xbp-90h] BYREF
  __int64 v46; // [xsp+140h] [xbp-80h] BYREF
  _QWORD v47[4]; // [xsp+150h] [xbp-70h] BYREF

  v47[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Variation = LogicGameModeVariationData::getVariation(a2);
  if ( LogicData::getInstanceID(a2) != Variation )
  {
    LogicData::getDebuggerName(a2, &v46);
    LogicData::getInstanceID(a2);
    String::format(
      v47,
      "Game Mode Variation '%s' has getInstanceID() = %d != %d = getVariation()",
      v25,
      v26,
      LODWORD(v27[0]));
    ClientContentValidator::validationError(a1, v47, a2, 0);
    String::~String(v47);
    String::~String(&v46);
  }
  isEnabled = LogicGameModeVariationData::isEnabled(a2);
  if ( (Variation | 1) != 0xD && isEnabled )
  {
    if ( !*LogicGameModeVariationData::getChatSuggestionItemName(a2) )
    {
      LogicData::getDebuggerName(a2, &v44);
      String::format(v45, "Game Mode Variation '%s' ChatSuggestionItemName is empty", v25);
      ClientContentValidator::validationError(a1, v45, a2, 0);
      String::~String(v45);
      String::~String(&v44);
    }
    if ( !*LogicGameModeVariationData::getGameModeRoomIconName(a2) )
    {
      LogicData::getDebuggerName(a2, &v42);
      String::format(v43, "Game Mode Variation '%s' GameModeRoomIconName is empty", v25);
      ClientContentValidator::validationError(a1, v43, a2, 0);
      String::~String(v43);
      String::~String(&v42);
    }
    if ( !*LogicGameModeVariationData::getGameModeIconName(a2) )
    {
      LogicData::getDebuggerName(a2, &v40);
      String::format(v41, "Game Mode Variation '%s' GameModeIconName is empty", v25);
      ClientContentValidator::validationError(a1, v41, a2, 0);
      String::~String(v41);
      String::~String(&v40);
    }
    if ( *LogicGameModeVariationData::getBannerOverrideSWF(a2)
      && *LogicGameModeVariationData::getBannerOverrideExportName(a2) )
    {
      BannerOverrideSWF = LogicGameModeVariationData::getBannerOverrideSWF(a2);
      BannerOverrideExportName = LogicGameModeVariationData::getBannerOverrideExportName(a2);
      ClientContentValidator::validateExportName(a1, BannerOverrideSWF, BannerOverrideExportName, a2);
    }
    if ( *LogicGameModeVariationData::getSquareBannerOverrideSWF(a2)
      && *LogicGameModeVariationData::getSquareBannerOverrideExportName(a2) )
    {
      SquareBannerOverrideSWF = LogicGameModeVariationData::getSquareBannerOverrideSWF(a2);
      SquareBannerOverrideExportName = LogicGameModeVariationData::getSquareBannerOverrideExportName(a2);
      ClientContentValidator::validateExportName(a1, SquareBannerOverrideSWF, SquareBannerOverrideExportName, a2);
    }
    Table = LogicDataTables::getTable(54);
    if ( (*(*Table + 32LL))(Table) < 1 )
    {
LABEL_21:
      v12 = 0;
      v14 = 0;
      v15 = *(a2 + 104);
      if ( !v15 )
      {
LABEL_26:
        if ( !v14 )
          return;
        LogicData::getDebuggerName(a2, &v38);
        LogicData::getName(v12);
        String::format(
          v39,
          "Game Mode Variation '%s' FallbackPlayerMapEnvironment is missing, but for example env data %s lists the GMV!",
          v25,
          v26);
        ClientContentValidator::validationError(a1, v39, a2, 0);
        String::~String(v39);
        v20 = &v38;
LABEL_40:
        String::~String(v20);
        return;
      }
    }
    else
    {
      v11 = 0;
      while ( 1 )
      {
        v12 = (*(*Table + 40LL))(Table, v11);
        v13 = LogicGameModeVariationData::getVariation(a2);
        if ( (LogicPlayerMapEnvironmentData::isSupportedGameModeVariation(v12, v13) & 1) != 0 )
          break;
        if ( ++v11 >= (*(*Table + 32LL))(Table) )
          goto LABEL_21;
      }
      v14 = v12;
      v15 = *(a2 + 104);
      if ( !v15 )
        goto LABEL_26;
    }
    FallbackPlayerMapLocationThemeData = LogicGameModeVariationData::tryFindFallbackPlayerMapLocationThemeData(a2);
    v17 = FallbackPlayerMapLocationThemeData;
    if ( FallbackPlayerMapLocationThemeData )
    {
      if ( LogicLocationThemeData::isEnabled(FallbackPlayerMapLocationThemeData) )
        goto LABEL_30;
      v18 = v35;
      v19 = &v34;
      LogicData::getDebuggerName(a2, &v34);
      LogicData::getName(v17);
      String::format(v35, "Game Mode Variation '%s' fallback location theme %s is disabled!", v25, v26);
    }
    else
    {
      v18 = v37;
      v19 = &v36;
      LogicData::getDebuggerName(a2, &v36);
      String::format(v37, "Game Mode Variation '%s' fallback location theme not found!", v25);
    }
    ClientContentValidator::validationError(a1, v18, a2, 0);
    String::~String(v18);
    String::~String(v19);
LABEL_30:
    if ( !v14 )
      return;
    if ( !*(v15 + 104) )
    {
      LogicData::getDebuggerName(a2, &v32);
      String::format(v33, "Game Mode Variation '%s' FallbackPlayerMapEnvironment not enabled!", v25);
      ClientContentValidator::validationError(a1, v33, a2, 0);
      String::~String(v33);
      String::~String(&v32);
    }
    LocationThemeForGMV = LogicPlayerMapEnvironmentData::getLocationThemeForGMV(v15, a2);
    v22 = LocationThemeForGMV;
    if ( LocationThemeForGMV )
    {
      if ( LogicLocationThemeData::isEnabled(LocationThemeForGMV) )
      {
LABEL_38:
        if ( v22 == v17 )
          return;
        LogicData::getDebuggerName(a2, &v25);
        String::format(v27, "Game Mode Variation '%s' fallback location theme not matching!", v25);
        ClientContentValidator::validationError(a1, v27, a2, 0);
        String::~String(v27);
        v20 = &v25;
        goto LABEL_40;
      }
      v23 = v29;
      v24 = &v28;
      LogicData::getDebuggerName(a2, &v28);
      LogicData::getName(v22);
      String::format(
        v29,
        "Game Mode Variation '%s' FallbackPlayerMapEnvironment location theme %s for this GMV is disabled!",
        v25,
        v26);
    }
    else
    {
      v23 = v31;
      v24 = &v30;
      LogicData::getDebuggerName(a2, &v30);
      String::format(
        v31,
        "Game Mode Variation '%s' FallbackPlayerMapEnvironment has no location theme for this GMV!",
        v25);
    }
    ClientContentValidator::validationError(a1, v23, a2, 0);
    String::~String(v23);
    String::~String(v24);
    goto LABEL_38;
  }
}
// 1018214: using guessed type _DWORD crc_table[2048];

//----- (000000000059CBD8) ----------------------------------------------------
void __fastcall ClientContentValidator::validateMileStoneData(__int64 **a1, __int64 a2)
{
  __int64 v2; // x24
  __int64 i; // x26
  __int64 *v6; // x0
  int *v7; // x0
  int v8; // w8
  __int64 Skin; // x0
  _QWORD *v10; // x27
  __int64 v11; // x28
  _QWORD *SkinCampaignByName; // x23
  __int64 v13; // x28
  __int64 UnlockCardFor; // x0
  int v15; // w8
  __int64 v16; // x23
  __int64 v17; // [xsp+30h] [xbp-130h] BYREF
  _QWORD v18[2]; // [xsp+40h] [xbp-120h] BYREF
  __int64 v19; // [xsp+50h] [xbp-110h] BYREF
  _QWORD v20[2]; // [xsp+60h] [xbp-100h] BYREF
  __int64 v21; // [xsp+70h] [xbp-F0h] BYREF
  _QWORD v22[2]; // [xsp+80h] [xbp-E0h] BYREF
  __int64 v23; // [xsp+90h] [xbp-D0h] BYREF
  _QWORD v24[2]; // [xsp+A0h] [xbp-C0h] BYREF
  __int64 v25; // [xsp+B0h] [xbp-B0h] BYREF
  _QWORD v26[2]; // [xsp+C0h] [xbp-A0h] BYREF
  _BYTE v27[16]; // [xsp+D0h] [xbp-90h] BYREF
  __int64 v28; // [xsp+E0h] [xbp-80h] BYREF
  _QWORD v29[4]; // [xsp+F0h] [xbp-70h] BYREF

  v29[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = *(a2 + 96);
  if ( v2 && *(v2 + 20) >= 1 )
  {
    for ( i = 0; i < *(v2 + 20); ++i )
    {
      v7 = *(*(v2 + 8) + 8 * i);
      if ( v7 )
      {
        v8 = *v7;
        if ( *v7 == 3 )
        {
          if ( (*(a2 + 84) - 9) > 1 )
            continue;
          v13 = *(v7 + 1);
          if ( LogicCharacterData::isLockedForChronos(v13) )
          {
            LogicData::getDebuggerName(v13, &v21);
            String::format(v22, "Brawl Pass hero reward should not be lockedForChronos %s");
            ClientContentValidator::validationError(a1, v22, a2, 0);
            String::~String(v22);
            String::~String(&v21);
          }
          UnlockCardFor = LogicDataTables::getUnlockCardFor(v13);
          v15 = *(UnlockCardFor + 132);
          v16 = UnlockCardFor;
          if ( v15 - 1 != *(a2 + 88) )
          {
            LogicData::getDebuggerName(v13, &v19);
            String::format(v20, "Brawl Pass hero reward has wrong dynamicRarityStartSeason %s, is %i, should be %i");
            ClientContentValidator::validationError(a1, v20, a2, 0);
            String::~String(v20);
            String::~String(&v19);
            v15 = *(v16 + 132);
          }
          if ( v15 || *(v16 + 128) == 6 )
            continue;
          LogicData::getDebuggerName(v13, &v17);
          String::format(v18, "Brawl Pass hero reward doesn't have Chromatic rarity %s");
          ClientContentValidator::validationError(a1, v18, a2, 0);
          String::~String(v18);
          v6 = &v17;
        }
        else
        {
          if ( v8 != 24 && v8 != 4 )
            continue;
          Skin = LogicGemOffer::getSkin(v7);
          if ( (*(a2 + 84) - 9) > 1 )
            continue;
          v10 = *(Skin + 200);
          v11 = Skin;
          if ( !v10
            || (String::String(v27, "BRAWLPASS"),
                SkinCampaignByName = LogicDataTables::getSkinCampaignByName(v27, 0),
                String::~String(v27),
                v10 != SkinCampaignByName) )
          {
            LogicData::getDebuggerName(v11, &v25);
            String::format(v26, "Brawl Pass skin reward has wrong skin campaign, should be BRAWLPASS %s");
            ClientContentValidator::validationError(a1, v26, a2, 0);
            String::~String(v26);
            String::~String(&v25);
          }
          if ( LogicSkinData::getObtainType(v11) == 7 )
            continue;
          LogicData::getDebuggerName(v11, &v23);
          String::format(v24, "Brawl Pass skin reward has wrong obtain type, should be 7: %s");
          ClientContentValidator::validationError(a1, v24, a2, 0);
          String::~String(v24);
          v6 = &v23;
        }
      }
      else
      {
        LogicData::getDebuggerName(a2, &v28);
        String::format(v29, "Missing milestone reward %s");
        ClientContentValidator::validationError(a1, v29, a2, 0);
        String::~String(v29);
        v6 = &v28;
      }
      String::~String(v6);
    }
  }
}

//----- (00000000005C484C) ----------------------------------------------------
// Alternative name is '_ZN22ClientContentValidatorD1Ev'
void __fastcall ClientContentValidator::~ClientContentValidator(__int64 a1)
{
  _QWORD *v1; // x21
  __int64 v2; // x20

  v1 = (a1 + 32);
  v2 = a1 + 24;
  std::__tree<std::__value_type<CSVRow const*,std::vector<ClientContentValidator::TIDIssue>>,std::__map_value_compare<CSVRow const*,std::__value_type<CSVRow const*,std::vector<ClientContentValidator::TIDIssue>>,std::less<CSVRow const*>,true>,std::allocator<std::__value_type<CSVRow const*,std::vector<ClientContentValidator::TIDIssue>>>>::destroy(
    a1 + 24,
    *(a1 + 32));
  *(a1 + 24) = v1;
  *(a1 + 40) = 0;
  *v1 = 0;
  std::__tree<std::__value_type<CSVRow const*,std::vector<ClientContentValidator::TIDIssue>>,std::__map_value_compare<CSVRow const*,std::__value_type<CSVRow const*,std::vector<ClientContentValidator::TIDIssue>>,std::less<CSVRow const*>,true>,std::allocator<std::__value_type<CSVRow const*,std::vector<ClientContentValidator::TIDIssue>>>>::destroy(
    v2,
    0);
  std::__tree<std::__value_type<int,std::vector<String>>,std::__map_value_compare<int,std::__value_type<int,std::vector<String>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::vector<String>>>>::destroy(
    a1,
    *(a1 + 8));
}

//----- (00000000005DA024) ----------------------------------------------------
void __fastcall ClientContentValidator::handleGenericTIDIssue(__int64 **a1, __int64 a2)
{
  _QWORD v4[2]; // [xsp+8h] [xbp-68h] BYREF
  _QWORD v5[2]; // [xsp+18h] [xbp-58h] BYREF
  _QWORD v6[2]; // [xsp+28h] [xbp-48h] BYREF
  _QWORD v7[3]; // [xsp+38h] [xbp-38h] BYREF

  v7[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  operator+(a2, " not found, needed by ", v4);
  operator+(v4, (a2 + 32), v5);
  operator+(v5, " column ", v6);
  operator+(v6, (a2 + 16), v7);
  ClientContentValidator::validationError(a1, v7, 0, -999);
  String::~String(v7);
  String::~String(v6);
  String::~String(v5);
  String::~String(v4);
}

//----- (00000000005DB880) ----------------------------------------------------
void __fastcall ClientContentValidator::validateLogicDataTableReferences(__int64 **a1)
{
  _BYTE v2[16]; // [xsp+8h] [xbp-58h] BYREF
  _BYTE v3[16]; // [xsp+18h] [xbp-48h] BYREF
  _BYTE v4[16]; // [xsp+28h] [xbp-38h] BYREF
  _BYTE v5[16]; // [xsp+38h] [xbp-28h] BYREF
  __int64 v6; // [xsp+48h] [xbp-18h]

  v6 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( LogicDataTables::getArchivedSkinCampaignData() )
  {
    if ( LogicDataTables::getSilverSkinCampaignData() )
      goto LABEL_3;
  }
  else
  {
    String::String(v5, "LogicDataTables::getArchivedSkinCampaignData() == nullptr");
    ClientContentValidator::validationError(a1, v5, 0, 0);
    String::~String(v5);
    if ( LogicDataTables::getSilverSkinCampaignData() )
    {
LABEL_3:
      if ( LogicDataTables::getGoldSkinCampaignData() )
        goto LABEL_4;
      goto LABEL_8;
    }
  }
  String::String(v4, "LogicDataTables::getSilverSkinCampaignData() == nullptr");
  ClientContentValidator::validationError(a1, v4, 0, 0);
  String::~String(v4);
  if ( LogicDataTables::getGoldSkinCampaignData() )
  {
LABEL_4:
    if ( LogicDataTables::getRankedSkinCampaignData() )
      return;
LABEL_9:
    String::String(v2, "LogicDataTables::getRankedSkinCampaignData() == nullptr");
    ClientContentValidator::validationError(a1, v2, 0, 0);
    String::~String(v2);
    return;
  }
LABEL_8:
  String::String(v3, "LogicDataTables::getGoldSkinCampaignData() == nullptr");
  ClientContentValidator::validationError(a1, v3, 0, 0);
  String::~String(v3);
  if ( !LogicDataTables::getRankedSkinCampaignData() )
    goto LABEL_9;
}

//----- (00000000005E8298) ----------------------------------------------------
void __fastcall ClientContentValidator::printTileCodeStatistics(__int64 a1)
{
  __int64 v1; // x19
  __int64 v2; // x22
  __int64 v3; // [xsp+0h] [xbp-40h]
  _QWORD v4[3]; // [xsp+8h] [xbp-38h] BYREF

  v1 = 0;
  v2 = a1 + 48;
  v4[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  do
  {
    if ( *(v2 + 4 * v1) >= 1 )
    {
      String::format(v4, "%c      %d", v3);
      String::~String(v4);
    }
    ++v1;
  }
  while ( v1 != 256 );
}
// 5E82F0: variable 'v3' is possibly undefined

//----- (00000000005F0F00) ----------------------------------------------------
void __fastcall ClientContentValidator::validate(__int64 **a1)
{
  int i; // w20
  unsigned __int64 v3; // x0
  __int64 Table; // x0
  __int64 v5; // x23
  unsigned __int64 NativeTime; // x22
  char v7; // w25
  int v8; // w24
  __int64 v9; // x0
  int v10; // w24
  char v11; // w27
  int *v12; // x0
  int *v13; // x1
  int *v14; // kr08_8
  int *v15; // x1
  __int64 j; // x20
  unsigned __int64 StatusReg; // [xsp+0h] [xbp-D0h]
  _DWORD v18[4]; // [xsp+8h] [xbp-C8h] BYREF
  _BYTE v19[16]; // [xsp+18h] [xbp-B8h] BYREF
  _DWORD v20[4]; // [xsp+28h] [xbp-A8h] BYREF
  _DWORD v21[4]; // [xsp+38h] [xbp-98h] BYREF
  _DWORD v22[4]; // [xsp+48h] [xbp-88h] BYREF
  _QWORD v23[2]; // [xsp+58h] [xbp-78h] BYREF
  _QWORD v24[3]; // [xsp+68h] [xbp-68h] BYREF

  StatusReg = _ReadStatusReg(TPIDR_EL0);
  v24[2] = *(StatusReg + 40);
  if ( LogicDataTables::getTableCount() >= 1 )
  {
    for ( i = 0; i < LogicDataTables::getTableCount(); ++i )
    {
      Table = LogicDataTables::getTable(i);
      if ( Table )
      {
        v5 = Table;
        NativeTime = xTimer::getNativeTime();
        if ( i == 58 )
        {
          ClientContentValidator::validateRankedRanksTable(a1, v5);
          v7 = 1;
        }
        else
        {
          v7 = 0;
        }
        if ( (*(*v5 + 32LL))(v5) >= 1 )
        {
          if ( i == 16 )
          {
            v8 = 0;
            do
            {
              v9 = (*(*v5 + 40LL))(v5, v8);
              ClientContentValidator::validateCharacterData(a1, v9);
              ++v8;
            }
            while ( v8 < (*(*v5 + 32LL))(v5) );
          }
          else
          {
            v10 = 0;
            v11 = 1;
            do
            {
              v12 = (*(*v5 + 40LL))(v5, v10);
              v14 = v13;
              v15 = v12;
              switch ( i )
              {
                case 2:
                  ClientContentValidator::validateBillingPackageData(a1, v12);
                  break;
                case 4:
                  ClientContentValidator::validateSoundData(a1, v12);
                  break;
                case 12:
                  ClientContentValidator::validateMusicData(a1, v12);
                  break;
                case 15:
                  ClientContentValidator::validateLocationData(a1, v12);
                  break;
                case 19:
                  ClientContentValidator::validateMapsData(a1, v12);
                  break;
                case 23:
                  ClientContentValidator::validateCardData(a1, v12);
                  break;
                case 29:
                  ClientContentValidator::validateSkinData(a1, v12);
                  break;
                case 39:
                  ClientContentValidator::validateMileStoneData(a1, v12);
                  break;
                case 41:
                  ClientContentValidator::validateThemeData(a1, v12);
                  break;
                case 47:
                  ClientContentValidator::validateLocationThemeData(a1, v12);
                  break;
                case 48:
                  ClientContentValidator::validateGameModeVariationData(a1, v12);
                  break;
                case 49:
                  ClientContentValidator::validateChallengeData(a1, v12);
                  break;
                case 54:
                  ClientContentValidator::validatePlayerMapEnvironmentData(a1, v12);
                  break;
                case 56:
                  ClientContentValidator::validateSeasonalSkinSectionData(a1, v12);
                  break;
                case 57:
                  break;
                default:
                  v15 = v14;
                  v11 = v7;
                  break;
              }
              ++v10;
            }
            while ( v10 < (*(*v5 + 32LL))(v5, v15) );
            if ( (v11 & 1) == 0 )
              continue;
          }
        }
        v3 = xTimer::getNativeTime();
        xTimer::getPassedTimeMs(NativeTime, v3);
        String::format(v23, "Table %d validation took %d ms", StatusReg, v18[0]);
        String::~String(v23);
      }
    }
  }
  ClientContentValidator::validateLogicDataTableReferences(a1);
  ClientContentValidator::validateParsingLogic(a1);
  String::String(v22, "sc3d");
  ClientContentValidator::validateLowercaseFileNames(a1, v22);
  String::~String(v22);
  String::String(v21, "sc3d/background");
  ClientContentValidator::validateLowercaseFileNames(a1, v21);
  String::~String(v21);
  String::String(v20, "sc3d");
  String::String(v19, ".pvr");
  String::String(v18, ".ktx");
  ClientContentValidator::validateFilePairsExist(a1, v20, v19, v18);
  String::~String(v18);
  String::~String(v19);
  String::~String(v20);
  ClientContentValidator::handlePendingTIDIssuesAsGeneric(a1);
  for ( j = 0; j != 256; ++j )
  {
    if ( *(a1 + j + 12) >= 1 )
    {
      String::format(v24, "%c      %d", StatusReg, v18[0]);
      String::~String(v24);
    }
  }
}
// 5F0F78: variable 'StatusReg' is possibly undefined
// 5F1060: variable 'v13' is possibly undefined
// 5F1130: variable 'v15' is possibly undefined

//----- (0000000000635FEC) ----------------------------------------------------
__int64 ClientContentValidator::shouldLogToFile()
{
  return 0;
}

//----- (000000000063B740) ----------------------------------------------------
void __fastcall ClientContentValidator::startSection(__int64 a1, _DWORD *a2, __FILE *a3)
{
  const char *v4; // x20
  __int64 v5; // [xsp+8h] [xbp-4038h] BYREF
  const char *v6; // [xsp+10h] [xbp-4030h] BYREF
  wchar_t v7[4096]; // [xsp+18h] [xbp-4028h] BYREF
  __int64 v8; // [xsp+4018h] [xbp-28h]

  v8 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  operator+(&`anonymous namespace'::CONTENT_VALIDATION_SECTION_PREFIX, a2, &v5);
  if ( a3 )
  {
    if ( SHIDWORD(v5) >= 8 )
      v4 = v6;
    else
      v4 = &v6;
    __memset(v7, 0, sizeof(v7));
    __mbstowcs(v7, v4, 0x1000u);
    v7[4095] = 0;
    __fwprintf(a3, "%", v7);
    __fwprintf(a3, "\n");
    __fflush(a3);
  }
  String::~String(&v5);
}

//----- (00000000006EE9C0) ----------------------------------------------------
void __fastcall ClientContentValidator::validateFilePath(__int64 **a1, __int64 a2, _DWORD *a3, char *a4)
{
  bool doesFileExist; // w23
  bool v9; // w22
  _QWORD v10[2]; // [xsp+8h] [xbp-A8h] BYREF
  _QWORD v11[2]; // [xsp+18h] [xbp-98h] BYREF
  _QWORD v12[2]; // [xsp+28h] [xbp-88h] BYREF
  _QWORD v13[2]; // [xsp+38h] [xbp-78h] BYREF
  _QWORD v14[2]; // [xsp+48h] [xbp-68h] BYREF
  _QWORD v15[2]; // [xsp+58h] [xbp-58h] BYREF
  _QWORD v16[3]; // [xsp+68h] [xbp-48h] BYREF

  v16[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  doesFileExist = ResourceManager::doesFileExist(a2, 0);
  if ( !a4 || doesFileExist || (String::contains(a2, a4) & 1) != 0 )
  {
    if ( doesFileExist )
      goto LABEL_6;
    goto LABEL_5;
  }
  String::format(v16, "%s%s");
  v9 = ResourceManager::doesFileExist(v16, 0);
  String::~String(v16);
  if ( !v9 )
  {
LABEL_5:
    operator+("File '", a2, v13);
    operator+(v13, "' does not exist. Referenced by ", v14);
    operator+(v14, a3, v15);
    ClientContentValidator::validationError(a1, v15, 0, 0);
    String::~String(v15);
    String::~String(v14);
    String::~String(v13);
  }
LABEL_6:
  if ( (String::contains(a2, " ") & 1) != 0 )
  {
    operator+("File '", a2, v10);
    operator+(v10, "' has space(s) in file name. Referenced by ", v11);
    operator+(v11, a3, v12);
    ClientContentValidator::validationError(a1, v12, 0, 0);
    String::~String(v12);
    String::~String(v11);
    String::~String(v10);
  }
}

//----- (0000000000720970) ----------------------------------------------------
// Alternative name is '_ZN22ClientContentValidatorC1Ev'
void *__fastcall ClientContentValidator::ClientContentValidator(_QWORD *a1)
{
  _QWORD *v1; // x21
  _QWORD *v2; // x20

  a1[1] = 0;
  a1[2] = 0;
  *a1 = a1 + 1;
  a1[4] = 0;
  v1 = a1 + 4;
  a1[5] = 0;
  a1[3] = a1 + 4;
  v2 = a1 + 3;
  std::__tree<std::__value_type<CSVRow const*,std::vector<ClientContentValidator::TIDIssue>>,std::__map_value_compare<CSVRow const*,std::__value_type<CSVRow const*,std::vector<ClientContentValidator::TIDIssue>>,std::less<CSVRow const*>,true>,std::allocator<std::__value_type<CSVRow const*,std::vector<ClientContentValidator::TIDIssue>>>>::destroy(
    (a1 + 3),
    0);
  *v2 = v1;
  a1[5] = 0;
  *v1 = 0;
  return __memset(a1 + 6, 0, 0x400u);
}

//----- (000000000073F5DC) ----------------------------------------------------
void __fastcall ClientContentValidator::validateSkinData(__int64 **a1, __int64 a2)
{
  __int64 ConfData; // x0
  __int64 v5; // x21
  __int64 *CSVRow; // x22
  _QWORD *Table; // x23
  int ColumnCount; // w0
  int v9; // w24
  int i; // w25
  __int64 ColumnName; // x0
  bool v12; // w19
  int ArraySizeAt; // w0
  int v14; // w28
  int j; // w20
  _DWORD *ValueAt; // x0
  __int64 v17; // x28
  __int64 **v18; // x23
  void *RawFeaturesList; // x19
  int *v20; // x21
  __int64 v21; // x19
  __int64 v22; // x20
  __int64 v23; // x8
  __int64 v24; // x9
  void *v25; // x19
  __int64 v26; // x20
  __int64 v27; // x22
  void *Name; // x0
  _BOOL4 v29; // w21
  __int64 v30; // x0
  int v31; // w22
  __int64 DefaultSkin; // x0
  _QWORD *v33; // x0
  __int64 v34; // x0
  unsigned int ObtainType; // w0
  int v36; // w9
  int v37; // w19
  _QWORD *v38; // x21
  __int64 *v39; // x20
  int CostInGems; // w19
  int CostInStarPoints; // w20
  int CostInCoins; // w0
  int v43; // w8
  unsigned int v44; // w19
  _DWORD *PortraitCameraFile; // x21
  const char *v46; // x0
  __int64 SC3D; // x0
  int v48; // w8
  __int64 v49; // x22
  __int64 v50; // x27
  int v51; // w26
  char v52; // w20
  int v53; // w19
  __int64 v54; // x25
  __int64 v55; // x28
  _BOOL4 v56; // w0
  _DWORD *IntroCameraFile; // x21
  const char *v58; // x0
  __int64 v59; // x0
  int v60; // w9
  __int64 v61; // x23
  __int64 v62; // x25
  char v63; // w22
  int v64; // w26
  __int64 v65; // x20
  int v66; // w8
  __int64 k; // x27
  bool v68; // w0
  const char *v69; // [xsp+0h] [xbp-330h]
  unsigned __int64 StatusReg; // [xsp+8h] [xbp-328h]
  const char *v71; // [xsp+10h] [xbp-320h]
  __int64 **v72; // [xsp+18h] [xbp-318h]
  __int64 v73; // [xsp+20h] [xbp-310h] BYREF
  _QWORD v74[2]; // [xsp+30h] [xbp-300h] BYREF
  __int64 v75; // [xsp+40h] [xbp-2F0h] BYREF
  _QWORD v76[2]; // [xsp+50h] [xbp-2E0h] BYREF
  _DWORD v77[4]; // [xsp+60h] [xbp-2D0h] BYREF
  __int64 v78; // [xsp+70h] [xbp-2C0h] BYREF
  const char *v79; // [xsp+78h] [xbp-2B8h] BYREF
  __int64 v80; // [xsp+80h] [xbp-2B0h] BYREF
  _QWORD v81[2]; // [xsp+90h] [xbp-2A0h] BYREF
  __int64 v82; // [xsp+A0h] [xbp-290h] BYREF
  _QWORD v83[2]; // [xsp+B0h] [xbp-280h] BYREF
  __int64 v84; // [xsp+C0h] [xbp-270h] BYREF
  _QWORD v85[2]; // [xsp+D0h] [xbp-260h] BYREF
  _DWORD v86[4]; // [xsp+E0h] [xbp-250h] BYREF
  __int64 v87; // [xsp+F0h] [xbp-240h] BYREF
  const char *v88; // [xsp+F8h] [xbp-238h] BYREF
  __int64 v89; // [xsp+100h] [xbp-230h] BYREF
  _QWORD v90[2]; // [xsp+110h] [xbp-220h] BYREF
  __int64 v91; // [xsp+120h] [xbp-210h] BYREF
  _QWORD v92[2]; // [xsp+130h] [xbp-200h] BYREF
  __int64 v93; // [xsp+140h] [xbp-1F0h] BYREF
  _QWORD v94[2]; // [xsp+150h] [xbp-1E0h] BYREF
  __int64 v95; // [xsp+160h] [xbp-1D0h] BYREF
  _QWORD v96[2]; // [xsp+170h] [xbp-1C0h] BYREF
  _QWORD v97[2]; // [xsp+180h] [xbp-1B0h] BYREF
  _QWORD v98[2]; // [xsp+190h] [xbp-1A0h] BYREF
  _QWORD v99[2]; // [xsp+1A0h] [xbp-190h] BYREF
  _QWORD v100[2]; // [xsp+1B0h] [xbp-180h] BYREF
  _QWORD v101[2]; // [xsp+1C0h] [xbp-170h] BYREF
  _QWORD v102[2]; // [xsp+1D0h] [xbp-160h] BYREF
  __int64 v103; // [xsp+1E0h] [xbp-150h] BYREF
  _QWORD v104[2]; // [xsp+1F0h] [xbp-140h] BYREF
  __int64 v105; // [xsp+200h] [xbp-130h] BYREF
  _QWORD v106[2]; // [xsp+210h] [xbp-120h] BYREF
  __int64 v107; // [xsp+220h] [xbp-110h] BYREF
  char v108[4]; // [xsp+230h] [xbp-100h] BYREF
  _BYTE v109[16]; // [xsp+240h] [xbp-F0h] BYREF
  __int64 v110; // [xsp+250h] [xbp-E0h] BYREF
  _QWORD v111[2]; // [xsp+260h] [xbp-D0h] BYREF
  _QWORD v112[2]; // [xsp+270h] [xbp-C0h] BYREF
  __int64 v113; // [xsp+280h] [xbp-B0h] BYREF
  _QWORD v114[2]; // [xsp+290h] [xbp-A0h] BYREF
  _BYTE v115[16]; // [xsp+2A0h] [xbp-90h] BYREF
  __int64 v116; // [xsp+2B0h] [xbp-80h] BYREF
  _QWORD v117[4]; // [xsp+2C0h] [xbp-70h] BYREF

  StatusReg = _ReadStatusReg(TPIDR_EL0);
  v117[2] = *(StatusReg + 40);
  ConfData = LogicSkinData::getConfData(a2);
  v71 = a2;
  v72 = a1;
  if ( ConfData )
  {
    v5 = ConfData;
    CSVRow = LogicData::getCSVRow(ConfData);
    Table = CSVRow::getTable(CSVRow);
    ColumnCount = CSVTable::getColumnCount(Table);
    if ( ColumnCount >= 1 )
    {
      v9 = ColumnCount;
      for ( i = 0; i != v9; ++i )
      {
        ColumnName = CSVTable::getColumnName(Table, i);
        String::toUpperCase(ColumnName, v115);
        v12 = String::endsWith(v115, "Anim");
        String::~String(v115);
        if ( v12 )
        {
          ArraySizeAt = CSVRow::getArraySizeAt(CSVRow, i);
          if ( ArraySizeAt >= 1 )
          {
            v14 = ArraySizeAt;
            for ( j = 0; j != v14; ++j )
            {
              ValueAt = CSVRow::getValueAt(CSVRow, i, j);
              if ( *ValueAt && !LogicDataTables::getAnimationByName(ValueAt, 0) )
              {
                LogicData::getDebuggerName(v5, &v113);
                String::format(v114, "Skin conf '%s' is referring to animation '%s' that is missing");
                ClientContentValidator::validationError(v72, v114, v5, 0);
                String::~String(v114);
                String::~String(&v113);
              }
            }
          }
        }
      }
    }
  }
  else
  {
    LogicData::getDebuggerName(a2, &v116);
    String::format(v117, "Skin '%s' has no conf data", v69);
    ClientContentValidator::validationError(a1, v117, a2, 0);
    String::~String(v117);
    String::~String(&v116);
  }
  v17 = v71;
  v18 = v72;
  if ( *LogicData::getTID(v71) )
  {
    PurchaseOfferHighlightPopupHandler::formatSkinFeatureText(v71, v112);
    if ( !LODWORD(v112[0]) )
    {
      LogicData::getDebuggerName(v71, &v110);
      String::format(v111, "Skin '%s' feature text is empty, although the skin has main TID", v69);
      ClientContentValidator::validationError(v72, v111, v71, 0);
      String::~String(v111);
      String::~String(&v110);
    }
    RawFeaturesList = LogicSkinData::getRawFeaturesList(v71);
    String::String(v109, ",");
    v20 = LogicStringUtil::split(RawFeaturesList, v109, 0);
    String::~String(v109);
    if ( v20[3] >= 1 )
    {
      v21 = 0;
      v22 = 0;
      do
      {
        String::String(v108, *v20 + v21);
        String::trim(v108, &v107);
        if ( !String::equals(v108, &v107) )
        {
          LogicData::getDebuggerName(v17, &v105);
          String::format(
            v106,
            "Skin '%s' has listed feature '%s' that is not properly trimmed of spaces (to '%s')",
            v69,
            StatusReg,
            v71);
          ClientContentValidator::validationError(v72, v106, v17, 0);
          String::~String(v106);
          String::~String(&v105);
        }
        if ( (LogicSkinData::getSkinFeatureIndex(&v107) & 0x80000000) != 0 )
        {
          LogicData::getDebuggerName(v17, &v103);
          String::format(v104, "Skin '%s' has invalid listed feature '%s'", v69, StatusReg);
          ClientContentValidator::validationError(v72, v104, v17, 0);
          String::~String(v104);
          String::~String(&v103);
        }
        String::~String(&v107);
        String::~String(v108);
        ++v22;
        v21 += 16;
      }
      while ( v22 < v20[3] );
    }
    v23 = *v20;
    if ( *v20 )
    {
      v25 = (v23 - 8);
      v24 = *(v23 - 8);
      if ( v24 )
      {
        v26 = 16 * v24;
        v27 = v23 - 16;
        do
        {
          String::~String(v27 + v26);
          v26 -= 16;
        }
        while ( v26 );
      }
      ___ZdaPv(v25);
    }
    ___ZdlPv(v20);
    String::~String(v112);
    v18 = v72;
  }
  Name = LogicData::getName(v17);
  v29 = String::endsWith(Name, "Default");
  if ( v29 )
  {
    if ( LogicSkinData::getObtainType(v17) )
    {
      LogicData::getName(v17);
      LogicSkinData::getObtainType(v17);
      String::format(
        v102,
        "Skin '%s' with name ending 'Default' has obtain type %d that is not used for default skins",
        v69,
        StatusReg);
      ClientContentValidator::validationError(v18, v102, v17, 0);
      String::~String(v102);
    }
    if ( *LogicData::getTID(v17) )
    {
      LogicData::getName(v17);
      String::format(v101, "Skin '%s' with name ending 'Default' has TID that is not used for default skins", v69);
      ClientContentValidator::validationError(v18, v101, v17, 0);
      String::~String(v101);
    }
    if ( *LogicSkinData::getShopTID(v17) )
    {
      LogicData::getName(v17);
      String::format(v100, "Skin '%s' with name ending 'Default' has ShopTID that is not used for default skin", v69);
      ClientContentValidator::validationError(v18, v100, v17, 0);
      String::~String(v100);
    }
    if ( *LogicSkinData::getRawFeaturesList(v17) )
    {
      LogicData::getName(v17);
      LogicSkinData::getRawFeaturesList(v17);
      String::format(
        v99,
        "Skin '%s' with name ending 'Default' has non-empty feature list '%s' that is not used for default skins",
        v69,
        StatusReg);
      ClientContentValidator::validationError(v18, v99, v17, 0);
      String::~String(v99);
    }
  }
  v30 = *(*(v17 + 168) + 88LL);
  if ( v30 && !*(v30 + 412) )
  {
    DefaultSkin = LogicCharacterData::getDefaultSkin(v30);
    if ( ((v29 ^ (DefaultSkin == v17)) & 1) != 0 )
    {
      if ( DefaultSkin == v17 )
      {
        v34 = *(*(v17 + 168) + 88LL);
        if ( v34 )
          LogicData::getName(v34);
        LogicData::getName(v17);
        String::format(
          v98,
          "Skin '%s' is a default skin of character '%s', but does not have name ending 'Default'",
          v69,
          StatusReg);
        ClientContentValidator::validationError(v18, v98, v17, 0);
        v33 = v98;
      }
      else
      {
        LogicData::getName(v17);
        String::format(v97, "Skin '%s' has name ending 'Default', but is not a default skin of referred character", v69);
        ClientContentValidator::validationError(v18, v97, v17, 0);
        v33 = v97;
      }
      String::~String(v33);
    }
    v31 = 1;
  }
  else
  {
    v31 = 0;
  }
  ObtainType = LogicSkinData::getObtainType(v17);
  if ( v29 || (v31 & 1) == 0 )
  {
    v36 = 0;
  }
  else
  {
    v37 = 0;
    if ( ObtainType > 4 )
      goto LABEL_56;
    v36 = 1;
    if ( ((1 << ObtainType) & 0x19) == 0 )
      goto LABEL_56;
  }
  v37 = v36;
  if ( ObtainType == 4 && !*(v17 + 200) )
  {
    LogicData::getDebuggerName(v17, &v95);
    String::format(v96, "Skin '%s' has obtain type 4 (OBTAIN_TYPE_PAST_CAMPAIGN) but no campaign!", v69);
    ClientContentValidator::validationError(v18, v96, v17, 0);
    String::~String(v96);
    String::~String(&v95);
    v37 = 0;
  }
LABEL_56:
  if ( LogicSkinData::getCostInGems(v17) || LogicSkinData::getCostInStarPoints(v17) )
  {
    if ( v37 == 1 )
      goto LABEL_63;
  }
  else if ( (LogicSkinData::getCostInCoins(v17) != 0) == v37 )
  {
    goto LABEL_63;
  }
  if ( v37 )
  {
    v38 = v94;
    v39 = &v93;
    LogicData::getDebuggerName(v17, &v93);
    String::format(v94, "Skin '%s' has zero prices!");
  }
  else
  {
    v38 = v92;
    v39 = &v91;
    LogicData::getDebuggerName(v17, &v91);
    String::format(v92, "Skin '%s' has non-zero prices, but it shouldn't!");
  }
  ClientContentValidator::validationError(v18, v38, v17, 0);
  String::~String(v38);
  String::~String(v39);
LABEL_63:
  CostInGems = LogicSkinData::getCostInGems(v17);
  CostInStarPoints = LogicSkinData::getCostInStarPoints(v17);
  CostInCoins = LogicSkinData::getCostInCoins(v17);
  if ( CostInStarPoints )
    v43 = 2;
  else
    v43 = 1;
  if ( !CostInGems )
    v43 = CostInStarPoints != 0;
  if ( CostInCoins )
    v44 = v43 + 1;
  else
    v44 = v43;
  if ( v44 >= 2 )
  {
    LogicData::getDebuggerName(v17, &v89);
    String::format(v90, "Skin '%s' has price defined in %d currencies!", v69, StatusReg);
    ClientContentValidator::validationError(v18, v90, v17, 0);
    String::~String(v90);
    String::~String(&v89);
  }
  if ( v31 )
  {
    PortraitCameraFile = LogicSkinConfData::getPortraitCameraFile(*(v17 + 168));
    if ( *PortraitCameraFile )
    {
      String::String(v86, PortraitCameraFile);
      Character3D::getPath(v86, &v87);
      String::~String(v86);
      GameMain::loadAsset(&v87, 0);
      if ( SHIDWORD(v87) >= 8 )
        v46 = v88;
      else
        v46 = &v88;
      SC3D = ResourceManager::getSC3D(v46);
      v48 = *(SC3D + 132);
      if ( v48 >= 1 )
      {
        v49 = SC3D;
        v50 = 0;
        v51 = 0;
        v52 = 0;
        v53 = 0;
        while ( 1 )
        {
          v54 = *(*(v49 + 120) + 8 * v50);
          if ( *(v54 + 36) >= 1 )
            break;
LABEL_81:
          if ( ++v50 >= v48 )
            goto LABEL_96;
        }
        v55 = 0;
        while ( 1 )
        {
          if ( !*(*(*(v54 + 24) + 8 * v55) + 8LL) )
          {
            ++v51;
            if ( (v52 & 1) != 0 )
            {
              if ( (v53 & 1) != 0 )
              {
                v53 = 1;
                v52 = 1;
                goto LABEL_85;
              }
            }
            else
            {
              v56 = String::startsWith(v54, &HeroSprite::CAMERA_ID_PORTRAIT_SMALL);
              if ( ((v53 | v56) & 1) != 0 )
              {
                v52 = v56;
                goto LABEL_85;
              }
            }
            v53 |= String::startsWith(v54, &HeroSprite::CAMERA_ID_PORTRAIT_LARGE);
          }
LABEL_85:
          if ( ++v55 >= *(v54 + 36) )
          {
            v48 = *(v49 + 132);
            v17 = v71;
            goto LABEL_81;
          }
        }
      }
      LOBYTE(v53) = 0;
      v52 = 0;
      v51 = 0;
LABEL_96:
      String::~String(&v87);
      if ( v51 )
      {
        v18 = v72;
        if ( (v52 & 1) != 0 )
        {
LABEL_102:
          if ( (v53 & 1) == 0 )
          {
            LogicData::getDebuggerName(v17, &v80);
            String::format(v81, "Skin '%s' has no camera node with prefix '%s' in portrait camera file '%s'");
            ClientContentValidator::validationError(v18, v81, v17, 0);
            String::~String(v81);
            String::~String(&v80);
          }
          IntroCameraFile = LogicSkinConfData::getIntroCameraFile(*(v17 + 168));
          if ( *IntroCameraFile )
          {
            String::String(v77, IntroCameraFile);
            Character3D::getPath(v77, &v78);
            String::~String(v77);
            GameMain::loadAsset(&v78, 0);
            if ( SHIDWORD(v78) >= 8 )
              v58 = v79;
            else
              v58 = &v79;
            v59 = ResourceManager::getSC3D(v58);
            v60 = *(v59 + 132);
            if ( v60 < 1 )
            {
              v64 = 0;
              v63 = 0;
            }
            else
            {
              v61 = v59;
              v62 = 0;
              v63 = 0;
              v64 = 0;
              do
              {
                v65 = *(*(v61 + 120) + 8 * v62);
                v66 = *(v65 + 36);
                if ( v66 >= 1 )
                {
                  for ( k = 0; k < v66; ++k )
                  {
                    if ( !*(*(*(v65 + 24) + 8 * k) + 8LL) )
                    {
                      ++v64;
                      if ( (v63 & 1) != 0 )
                      {
                        v63 = 1;
                      }
                      else
                      {
                        v68 = String::startsWith(v65, "intro_cam");
                        v66 = *(v65 + 36);
                        v63 = v68;
                      }
                    }
                  }
                  v60 = *(v61 + 132);
                }
                ++v62;
              }
              while ( v62 < v60 );
            }
            String::~String(&v78);
            if ( v64 )
            {
              v18 = v72;
              if ( (v63 & 1) != 0 )
                return;
LABEL_126:
              LogicData::getDebuggerName(v17, &v73);
              String::format(v74, "Skin '%s' has no camera node with prefix '%s' in intro camera file '%s'");
              ClientContentValidator::validationError(v18, v74, v17, 0);
              String::~String(v74);
              String::~String(&v73);
              return;
            }
            v18 = v72;
          }
          else
          {
            v63 = 0;
          }
          LogicData::getDebuggerName(v17, &v75);
          String::format(v76, "Skin '%s' has no cameras at all in intro camera file '%s'");
          ClientContentValidator::validationError(v18, v76, v17, 0);
          String::~String(v76);
          String::~String(&v75);
          if ( (v63 & 1) != 0 )
            return;
          goto LABEL_126;
        }
LABEL_101:
        LogicData::getDebuggerName(v17, &v82);
        String::format(v83, "Skin '%s' has no camera node with prefix '%s' in portrait camera file '%s'");
        ClientContentValidator::validationError(v18, v83, v17, 0);
        String::~String(v83);
        String::~String(&v82);
        goto LABEL_102;
      }
      v18 = v72;
    }
    else
    {
      v52 = 0;
      LOBYTE(v53) = 0;
    }
    LogicData::getDebuggerName(v17, &v84);
    String::format(v85, "Skin '%s' has no cameras at all in portrait camera file '%s'");
    ClientContentValidator::validationError(v18, v85, v17, 0);
    String::~String(v85);
    String::~String(&v84);
    if ( (v52 & 1) != 0 )
      goto LABEL_102;
    goto LABEL_101;
  }
}
// 73F784: variable 'v69' is possibly undefined
// 73F9B0: variable 'StatusReg' is possibly undefined
// 73F950: variable 'v71' is possibly undefined
// 1088118: using guessed type _DWORD titan_lv1_checksum_bitcode_checksum_read_ranges_range_table[352002];

//----- (00000000007B82C8) ----------------------------------------------------
bool __fastcall ClientContentValidator::run(__int64 a1)
{
  unsigned __int64 StatusReg; // x22
  __int64 CSV; // x0
  __int64 Table; // x20
  int RowCount; // w0
  int v6; // w21
  int v7; // w22
  char v8; // w28
  __int64 RowAt; // x26
  void *Name; // x0
  _QWORD *v11; // x23
  __int64 v12; // x27
  _QWORD **v13; // x24
  char v14; // w0
  __int64 v15; // x8
  _QWORD *v16; // x23
  _QWORD **v17; // x24
  char v18; // w0
  __int64 v19; // x8
  __int64 v20; // x0
  _BOOL4 v21; // w20
  const char *v23; // [xsp+0h] [xbp-D0h]
  int v24; // [xsp+8h] [xbp-C8h]
  __int64 *v25; // [xsp+10h] [xbp-C0h]
  __int64 **v26; // [xsp+18h] [xbp-B8h]
  _BYTE v27[16]; // [xsp+20h] [xbp-B0h] BYREF
  __int64 v28; // [xsp+30h] [xbp-A0h] BYREF
  __int64 v29; // [xsp+38h] [xbp-98h] BYREF
  __int64 *v30; // [xsp+40h] [xbp-90h] BYREF
  _QWORD *v31[2]; // [xsp+48h] [xbp-88h] BYREF
  _QWORD v32[2]; // [xsp+58h] [xbp-78h] BYREF
  __int64 v33[2]; // [xsp+70h] [xbp-60h] BYREF

  StatusReg = _ReadStatusReg(TPIDR_EL0);
  v33[1] = *(StatusReg + 40);
  GameMain::loadAsset(LogicResources::TEXTS_EN, 0);
  CSV = ResourceManager::getCSV(LogicResources::TEXTS_EN);
  Table = CSVNode::getTable(CSV);
  RowCount = CSVTable::getRowCount(Table);
  v31[0] = 0;
  v31[1] = 0;
  v30 = v31;
  if ( RowCount < 1 )
  {
    std::__tree<std::__value_type<String,CSVRow const*>,std::__map_value_compare<String,std::__value_type<String,CSVRow const*>,std::less<String>,true>,std::allocator<std::__value_type<String,CSVRow const*>>>::destroy(
      &v30,
      0);
LABEL_31:
    ClientContentValidator::loadLogicResources(a1);
    ClientContentValidator::validate(a1);
    v21 = *(a1 + 16) == 0;
    goto LABEL_32;
  }
  v6 = RowCount;
  v24 = StatusReg;
  v7 = 0;
  v8 = 1;
  v25 = &v29;
  v26 = a1;
  do
  {
    RowAt = CSVTable::getRowAt(Table, v7);
    Name = CSVRow::getName(RowAt);
    v11 = v31[0];
    v12 = Name;
    if ( !v31[0] )
      goto LABEL_3;
    v13 = v31;
    do
    {
      v14 = String::operator<((v11 + 4), v12);
      v15 = (v14 & 1) != 0;
      if ( (v14 & 1) == 0 )
        v13 = v11;
      v11 = v11[v15];
    }
    while ( v11 );
    if ( v13 == v31 || (String::operator<(v12, (v13 + 4)) & 1) != 0 )
    {
LABEL_3:
      v33[0] = v12;
      std::__tree<std::__value_type<String,CSVRow const*>,std::__map_value_compare<String,std::__value_type<String,CSVRow const*>,std::less<String>,true>,std::allocator<std::__value_type<String,CSVRow const*>>>::__emplace_unique_key_args<String,std::piecewise_construct_t const&,std::tuple<String const&>,std::tuple<>>(
        &v30,
        v12,
        &ZNSt6__ndk1L19piecewise_constructE_3039,
        v33)[6] = RowAt;
    }
    else
    {
      v16 = v31[0];
      if ( !v31[0] )
        goto LABEL_25;
      v17 = v31;
      do
      {
        v18 = String::operator<((v16 + 4), v12);
        v19 = (v18 & 1) != 0;
        if ( (v18 & 1) == 0 )
          v17 = v16;
        v16 = v16[v19];
      }
      while ( v16 );
      if ( v17 == v31 || (String::operator<(v12, (v17 + 4)) & 1) != 0 )
LABEL_25:
        v20 = 0;
      else
        v20 = v17[6];
      CSVRow::getRowOffset(v20);
      CSVRow::getRowOffset(RowAt);
      String::format(&v28, "Duplicate TID '%s' on row offsets %d and %d", v23, v24, v25);
      String::format(v32, "FATAL ISSUE: %s");
      String::~String(v32);
      ClientContentValidator::validationError(v26, &v28, 0, -999);
      String::~String(&v28);
      v8 = 0;
    }
    ++v7;
  }
  while ( v7 != v6 );
  std::__tree<std::__value_type<String,CSVRow const*>,std::__map_value_compare<String,std::__value_type<String,CSVRow const*>,std::less<String>,true>,std::allocator<std::__value_type<String,CSVRow const*>>>::destroy(
    &v30,
    v31[0]);
  a1 = v26;
  if ( (v8 & 1) != 0 )
    goto LABEL_31;
  String::String(v27, "Fatal issues found - full validation could not be ran!");
  ClientContentValidator::validationError(v26, v27, 0, 0);
  String::~String(v27);
  v21 = 0;
LABEL_32:
  ClientContentValidator::flushValidationErrors(a1);
  return v21;
}
// 7B846C: variable 'v23' is possibly undefined
// 7B846C: variable 'v24' is possibly undefined
// 7B846C: variable 'v25' is possibly undefined
// 11F6B40: using guessed type _DWORD LogicResources::TEXTS_EN[4];

//----- (00000000007C7138) ----------------------------------------------------
void __fastcall ClientContentValidator::validateFilePairsExist(__int64 **a1, _DWORD *a2, __int64 a3, __int64 a4)
{
  unsigned __int64 StatusReg; // x24
  int *ResourcePath; // x0
  char *v10; // x0
  char *v11; // x8
  char *v12; // t1
  char *v13; // x1
  const char *v14; // x0
  DIR *v15; // x0
  DIR *v16; // x22
  struct dirent *v17; // x0
  _BYTE *v18; // x23
  int v19; // w28
  int *v20; // x24
  _QWORD *v21; // x24
  _QWORD **v22; // x23
  char v23; // w0
  __int64 v24; // x8
  __int64 *v25; // x23
  __int64 *v26; // x8
  __int64 v27; // x8
  __int64 v28; // x9
  __int64 *v29; // t1
  const char *v30; // [xsp+0h] [xbp-170h]
  _QWORD v31[2]; // [xsp+8h] [xbp-168h] BYREF
  char v32; // [xsp+18h] [xbp-158h] BYREF
  char v33; // [xsp+28h] [xbp-148h] BYREF
  _BYTE v34[16]; // [xsp+38h] [xbp-138h] BYREF
  int v35[4]; // [xsp+48h] [xbp-128h] BYREF
  char v36[16]; // [xsp+58h] [xbp-118h] BYREF
  __int64 *v37; // [xsp+68h] [xbp-108h] BYREF
  _QWORD *v38[2]; // [xsp+70h] [xbp-100h] BYREF
  _BYTE v39[16]; // [xsp+80h] [xbp-F0h] BYREF
  _BYTE v40[16]; // [xsp+90h] [xbp-E0h] BYREF
  _BYTE v41[16]; // [xsp+A0h] [xbp-D0h] BYREF
  _BYTE v42[16]; // [xsp+B0h] [xbp-C0h] BYREF
  _BYTE v43[16]; // [xsp+C0h] [xbp-B0h] BYREF
  _QWORD v44[2]; // [xsp+D0h] [xbp-A0h] BYREF
  _QWORD v45[2]; // [xsp+E0h] [xbp-90h] BYREF
  _BYTE v46[4]; // [xsp+F0h] [xbp-80h] BYREF
  int v47; // [xsp+F4h] [xbp-7Ch]
  const char *v48; // [xsp+F8h] [xbp-78h] BYREF
  __int64 v49[3]; // [xsp+108h] [xbp-68h] BYREF

  StatusReg = _ReadStatusReg(TPIDR_EL0);
  v49[1] = *(StatusReg + 40);
  ResourcePath = ResourceManager::getResourcePath();
  v12 = *(ResourcePath + 1);
  v10 = (ResourcePath + 2);
  v11 = v12;
  if ( *(v10 - 1) >= 8 )
    v13 = v11;
  else
    v13 = v10;
  String::String(v43, v13);
  operator+(v43, "/", v44);
  operator+(v44, a2, v45);
  String::String(v42, "//");
  String::String(v41, "/");
  String::replace(v45, v42, v41, v46);
  String::~String(v41);
  String::~String(v42);
  String::~String(v45);
  String::~String(v44);
  String::~String(v43);
  String::toLowerCase(a3, v40);
  String::toLowerCase(a4, v39);
  v38[0] = 0;
  v38[1] = 0;
  if ( v47 >= 8 )
    v14 = v48;
  else
    v14 = &v48;
  v37 = v38;
  v15 = __opendir(v14);
  if ( v15 )
  {
    v16 = v15;
    v30 = StatusReg;
    v17 = __readdir(v15);
    if ( v17 )
    {
      while ( 1 )
      {
        if ( v17->d_type == 4 )
          goto LABEL_12;
        v18 = v40;
        String::String(v36, v17->d_name);
        String::String(v35, v36);
        String::toLowerCase(v36, v34);
        if ( String::endsWith(v34, v40) )
          break;
        v18 = v39;
        if ( String::endsWith(v34, v39) )
        {
          v19 = 2;
          v20 = &v32;
          goto LABEL_18;
        }
LABEL_11:
        String::~String(v34);
        String::~String(v35);
        String::~String(v36);
LABEL_12:
        v17 = __readdir(v16);
        if ( !v17 )
          goto LABEL_29;
      }
      v19 = 1;
      v20 = &v33;
LABEL_18:
      String::substring(v36, 0, *v36 - *v18, v20);
      String::operator=(v35, v20);
      String::~String(v20);
      v21 = v38[0];
      if ( !v38[0] )
        goto LABEL_10;
      v22 = v38;
      do
      {
        v23 = String::operator<((v21 + 4), v35);
        v24 = (v23 & 1) != 0;
        if ( (v23 & 1) == 0 )
          v22 = v21;
        v21 = v21[v24];
      }
      while ( v21 );
      if ( v22 == v38 || (String::operator<(v35, (v22 + 4)) & 1) != 0 )
      {
LABEL_10:
        v49[0] = v35;
        *(std::__tree<std::__value_type<String,int>,std::__map_value_compare<String,std::__value_type<String,int>,std::less<String>,true>,std::allocator<std::__value_type<String,int>>>::__emplace_unique_key_args<String,std::piecewise_construct_t const&,std::tuple<String const&>,std::tuple<>>(
            &v37,
            v35,
            &ZNSt6__ndk1L19piecewise_constructE_3039,
            v49)
        + 12) = v19;
      }
      else
      {
        *(v22 + 12) |= v19;
      }
      goto LABEL_11;
    }
LABEL_29:
    __closedir(v16);
  }
  v25 = v37;
  while ( v25 != v38 )
  {
    if ( (v25[6] & 1) != ((*(v25 + 12) >> 1) & 1) )
    {
      String::format(v31, "File '%s' in folder %s exists with extension '%s' but not with extension '%s'!", v30);
      ClientContentValidator::validationError(a1, v31, 0, -997);
      String::~String(v31);
    }
    v26 = v25[1];
    if ( v26 )
    {
      do
      {
        v25 = v26;
        v26 = *v26;
      }
      while ( v26 );
    }
    else
    {
      v27 = (v25 + 2);
      if ( *v25[2] == v25 )
      {
        v25 = v25[2];
      }
      else
      {
        do
        {
          v28 = *v27;
          v29 = *(*v27 + 16LL);
          v27 = *v27 + 16LL;
          v25 = v29;
        }
        while ( *v29 != v28 );
      }
    }
  }
  std::__tree<std::__value_type<String,int>,std::__map_value_compare<String,std::__value_type<String,int>,std::less<String>,true>,std::allocator<std::__value_type<String,int>>>::destroy(
    &v37,
    v38[0]);
  String::~String(v39);
  String::~String(v40);
  String::~String(v46);
}
// 7C7450: variable 'v30' is possibly undefined

//----- (00000000007D01CC) ----------------------------------------------------
__int64 __fastcall ClientContentValidator::validateMapsData(__int64 a1, __int64 a2)
{
  __int64 *CSVRow; // x20
  __int64 result; // x0
  int v5; // w21
  int *ValueAt; // x0
  int *v7; // x22
  int v8; // w23
  unsigned int v9; // w0

  CSVRow = LogicData::getCSVRow(a2);
  result = CSVRow::getArraySizeAt(CSVRow, 1);
  if ( result >= 1 )
  {
    v5 = 0;
    do
    {
      ValueAt = CSVRow::getValueAt(CSVRow, 1, v5);
      if ( *ValueAt >= 1 )
      {
        v7 = ValueAt;
        v8 = 0;
        do
        {
          v9 = String::charAt(v7, v8);
          if ( v9 <= 0xFF )
            ++*(a1 + 4LL * v9 + 48);
          ++v8;
        }
        while ( v8 < *v7 );
      }
      ++v5;
      result = CSVRow::getArraySizeAt(CSVRow, 1);
    }
    while ( v5 < result );
  }
  return result;
}

//----- (0000000000860244) ----------------------------------------------------
void __fastcall ClientContentValidator::validateMusicData(__int64 **a1, __int64 a2)
{
  int v4; // w21
  int v5; // w27
  char v6; // w25
  __int64 *v7; // x0
  char v8; // w25
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x8
  const char *v12; // [xsp+0h] [xbp-150h]
  __int64 v13; // [xsp+10h] [xbp-140h] BYREF
  _QWORD v14[2]; // [xsp+20h] [xbp-130h] BYREF
  __int64 v15; // [xsp+30h] [xbp-120h] BYREF
  _QWORD v16[2]; // [xsp+40h] [xbp-110h] BYREF
  __int64 v17; // [xsp+50h] [xbp-100h] BYREF
  _QWORD v18[2]; // [xsp+60h] [xbp-F0h] BYREF
  __int64 v19; // [xsp+70h] [xbp-E0h] BYREF
  _QWORD v20[2]; // [xsp+80h] [xbp-D0h] BYREF
  __int64 v21; // [xsp+90h] [xbp-C0h] BYREF
  _QWORD v22[2]; // [xsp+A0h] [xbp-B0h] BYREF
  _BYTE v23[16]; // [xsp+B0h] [xbp-A0h] BYREF
  __int64 v24; // [xsp+C0h] [xbp-90h] BYREF
  _QWORD v25[2]; // [xsp+D0h] [xbp-80h] BYREF
  _BYTE v26[16]; // [xsp+E0h] [xbp-70h] BYREF
  __int64 v27; // [xsp+F0h] [xbp-60h]

  v27 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( LogicMusicData::getVariationCount(a2) >= 1 )
  {
    v4 = 0;
    v5 = 0;
    while ( 1 )
    {
      if ( LogicMusicData::isBackgroundFile(a2, v4) )
      {
        LogicMusicData::getFileName(a2, v4, v26);
        v6 = String::contains(v26, "music/background/");
        String::~String(v26);
        if ( (v6 & 1) != 0 )
          goto LABEL_4;
        LogicData::getDebuggerName(a2, &v24);
        String::format(v25, "Marked as background, but file is NOT backgound: %s");
        ClientContentValidator::validationError(a1, v25, a2, 0);
        String::~String(v25);
        v7 = &v24;
      }
      else
      {
        ++v5;
        LogicMusicData::getFileName(a2, v4, v23);
        v8 = String::contains(v23, "music/background/");
        String::~String(v23);
        if ( (v8 & 1) == 0 )
          goto LABEL_4;
        LogicData::getDebuggerName(a2, &v21);
        String::format(v22, "NOT marked as background, but file IS backgound: %s");
        ClientContentValidator::validationError(a1, v22, a2, 0);
        String::~String(v22);
        v7 = &v21;
      }
      String::~String(v7);
LABEL_4:
      if ( ++v4 >= LogicMusicData::getVariationCount(a2) )
        goto LABEL_11;
    }
  }
  v5 = 0;
LABEL_11:
  v9 = *(a2 + 88);
  if ( !v9 )
    goto LABEL_19;
  if ( LogicMusicData::isDisabled(v9) )
  {
    LogicData::getDebuggerName(a2, &v19);
    String::format(v20, "fallback Music is disabled %s", v12);
    ClientContentValidator::validationError(a1, v20, a2, 0);
    String::~String(v20);
    String::~String(&v19);
  }
  v10 = *(a2 + 88);
  if ( !v10 )
    goto LABEL_19;
  if ( LogicMusicData::isBackgroundFile(v10, 0) )
  {
    LogicData::getDebuggerName(a2, &v17);
    String::format(v18, "fallback Music is backgroundFile %s", v12);
    ClientContentValidator::validationError(a1, v18, a2, 0);
    String::~String(v18);
    String::~String(&v17);
  }
  v11 = *(a2 + 88);
  if ( v11 && *(v11 + 88) == a2 )
  {
    LogicData::getDebuggerName(a2, &v15);
    String::format(v16, "fallback Music is this music %s", v12);
    ClientContentValidator::validationError(a1, v16, a2, 0);
    String::~String(v16);
    String::~String(&v15);
    if ( v5 )
      return;
  }
  else
  {
LABEL_19:
    if ( v5 )
      return;
  }
  if ( LogicMusicData::getVariationCount(a2) >= 1 && !*(a2 + 88) )
  {
    LogicData::getDebuggerName(a2, &v13);
    String::format(v14, "All files marked as background %s", v12);
    ClientContentValidator::validationError(a1, v14, a2, 0);
    String::~String(v14);
    String::~String(&v13);
  }
}
// 860420: variable 'v12' is possibly undefined

//----- (000000000086BA74) ----------------------------------------------------
void __fastcall ClientContentValidator::checkLegacySeasonalSkinSectionCampaign(
        __int64 **a1,
        __int64 a2,
        int a3,
        __int64 a4)
{
  __int64 *v7; // x0
  const char *v8; // [xsp+0h] [xbp-80h]
  _QWORD v9[2]; // [xsp+8h] [xbp-78h] BYREF
  _QWORD v10[2]; // [xsp+18h] [xbp-68h] BYREF
  __int64 v11; // [xsp+28h] [xbp-58h] BYREF
  _QWORD v12[3]; // [xsp+38h] [xbp-48h] BYREF

  v12[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( LogicSeasonalSkinSectionData::getMode(a2) == a3 )
  {
    if ( a4 )
    {
      if ( (LogicSeasonalSkinSectionData::isCampaignIncluded(a2, a4) & 1) != 0 )
        return;
      LogicData::getDebuggerName(a2, v9);
      LogicSeasonalSkinSectionData::getMode(a2);
      LogicData::getName(a4);
      String::format(
        v10,
        "Seasonal Skin Section '%s' mode %d does not include campaign '%s')",
        v8,
        LODWORD(v9[0]),
        v9[1]);
      ClientContentValidator::validationError(a1, v10, a2, 0);
      String::~String(v10);
      v7 = v9;
    }
    else
    {
      LogicData::getDebuggerName(a2, &v11);
      LogicSeasonalSkinSectionData::getMode(a2);
      String::format(v12, "Seasonal Skin Section '%s' mode %d campaign NULL)", v8, LODWORD(v9[0]));
      ClientContentValidator::validationError(a1, v12, a2, 0);
      String::~String(v12);
      v7 = &v11;
    }
    String::~String(v7);
  }
}
// 86BB28: variable 'v8' is possibly undefined

//----- (000000000089B42C) ----------------------------------------------------
void __fastcall ClientContentValidator::validateChallengeData(__int64 a1, __int64 a2)
{
  unsigned __int64 CSVRow; // x0
  _QWORD *v5; // x8
  _QWORD *v6; // x20
  _QWORD *v7; // t1
  _QWORD *v8; // x26
  unsigned __int64 v9; // x9
  bool v10; // cf
  _BOOL4 v11; // w9
  __int64 v12; // x23
  unsigned __int64 v13; // x8
  unsigned __int64 v14; // x27
  void *StageTID; // x0
  void *String; // x0
  int *v17; // x8
  int *v18; // x23
  int *v19; // x22
  int *v20; // x22
  int *v21; // x24
  _QWORD *v23; // [xsp+0h] [xbp-80h]
  _QWORD v24[2]; // [xsp+8h] [xbp-78h] BYREF
  __int64 v25; // [xsp+18h] [xbp-68h] BYREF
  _QWORD v26[2]; // [xsp+20h] [xbp-60h] BYREF

  v26[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  CSVRow = LogicData::getCSVRow(a2);
  v7 = *(a1 + 32);
  v6 = (a1 + 32);
  v5 = v7;
  if ( v7 )
  {
    v8 = v6;
    do
    {
      v9 = v5[4];
      v10 = v9 >= CSVRow;
      v11 = v9 < CSVRow;
      if ( v10 )
        v8 = v5;
      v5 = v5[v11];
    }
    while ( v5 );
    if ( v8 != v6 && v8[4] <= CSVRow )
    {
      v12 = v8[5];
      v13 = 0x6DB6DB6DB6DB6DB7LL * ((v8[6] - v12) >> 3);
      if ( v13 >= 1 )
      {
        v14 = v13 - 1LL;
        if ( v13 <= v14 )
LABEL_23:
          __abort();
        v23 = v26;
        while ( 1 )
        {
          if ( String::equals(v12 + 56 * v14 + 16, "StageTID") )
          {
            StageTID = LogicChallengeData::getStageTID(a2);
            operator+(StageTID, "_1", &v25);
            String = StringTable::getString(&v25);
            if ( !String::equals(&v25, String) )
            {
              String::format(v24, "Skipping issue of %s missing (in %s), because %s exists", v23);
              String::~String(v24);
              v17 = v8[6];
              v18 = (v8[5] + 56 * v14);
              v19 = v18 + 14;
              if ( v18 + 14 == v17 )
                goto LABEL_26;
              v20 = v17 - 14;
              do
              {
                v21 = v18;
                v18 += 14;
                String::operator=(v21, v18);
                String::operator=(v21 + 4, v21 + 18);
                String::operator=(v21 + 8, v21 + 22);
                v21[12] = v21[26];
              }
              while ( v20 != v18 );
              v19 = v8[6];
              if ( v19 != v18 )
              {
LABEL_26:
                do
                {
                  String::~String((v19 - 6));
                  String::~String((v19 - 10));
                  String::~String((v19 - 14));
                  v19 -= 14;
                }
                while ( v18 != v19 );
              }
              v8[6] = v18;
            }
            String::~String(&v25);
          }
          if ( v14-- < 1 )
            break;
          v12 = v8[5];
          if ( 0x6DB6DB6DB6DB6DB7LL * ((v8[6] - v12) >> 3) <= v14 )
            goto LABEL_23;
        }
      }
    }
  }
}
// 89B598: variable 'v23' is possibly undefined

//----- (00000000008A8338) ----------------------------------------------------
void __fastcall ClientContentValidator::validateSeasonalSkinSectionData(__int64 **a1, __int64 a2)
{
  _QWORD *SkinCampaignByName; // x0
  _QWORD *v5; // x0
  _QWORD *v6; // x0
  _QWORD *v7; // x0
  int Mode; // w21
  int IncludedCampaignCount; // w21
  int v10; // w22
  __int64 IncludedCampaign; // x0
  __int64 v12; // x25
  int v13; // w26
  unsigned __int64 StatusReg; // [xsp+0h] [xbp-130h]
  int v15; // [xsp+8h] [xbp-128h]
  const char *v16; // [xsp+8h] [xbp-128h]
  __int64 v17; // [xsp+10h] [xbp-120h] BYREF
  _QWORD v18[2]; // [xsp+20h] [xbp-110h] BYREF
  __int64 v19; // [xsp+30h] [xbp-100h] BYREF
  __int64 v20; // [xsp+38h] [xbp-F8h] BYREF
  _QWORD v21[2]; // [xsp+40h] [xbp-F0h] BYREF
  __int64 v22; // [xsp+50h] [xbp-E0h] BYREF
  _QWORD v23[2]; // [xsp+60h] [xbp-D0h] BYREF
  __int64 v24; // [xsp+70h] [xbp-C0h] BYREF
  _QWORD v25[2]; // [xsp+80h] [xbp-B0h] BYREF
  _BYTE v26[16]; // [xsp+90h] [xbp-A0h] BYREF
  _BYTE v27[16]; // [xsp+A0h] [xbp-90h] BYREF
  _BYTE v28[16]; // [xsp+B0h] [xbp-80h] BYREF
  _BYTE v29[16]; // [xsp+C0h] [xbp-70h] BYREF
  __int64 v30; // [xsp+D0h] [xbp-60h]

  StatusReg = _ReadStatusReg(TPIDR_EL0);
  v30 = *(StatusReg + 40);
  String::String(v29, "BRAWLIDAYS");
  SkinCampaignByName = LogicDataTables::getSkinCampaignByName(v29, 0);
  ClientContentValidator::checkLegacySeasonalSkinSectionCampaign(a1, a2, 1, SkinCampaignByName);
  String::~String(v29);
  String::String(v28, "LNY_2019");
  v5 = LogicDataTables::getSkinCampaignByName(v28, 0);
  ClientContentValidator::checkLegacySeasonalSkinSectionCampaign(a1, a2, 2, v5);
  String::~String(v28);
  String::String(v27, "LNY_2020");
  v6 = LogicDataTables::getSkinCampaignByName(v27, 0);
  ClientContentValidator::checkLegacySeasonalSkinSectionCampaign(a1, a2, 2, v6);
  String::~String(v27);
  String::String(v26, "BRAWLOWEEN");
  v7 = LogicDataTables::getSkinCampaignByName(v26, 0);
  ClientContentValidator::checkLegacySeasonalSkinSectionCampaign(a1, a2, 3, v7);
  String::~String(v26);
  Mode = LogicSeasonalSkinSectionData::getMode(a2);
  if ( Mode != LogicData::getInstanceID(a2) + 1 )
  {
    LogicData::getDebuggerName(a2, &v24);
    LogicSeasonalSkinSectionData::getMode(a2);
    LogicData::getInstanceID(a2);
    String::format(
      v25,
      "Seasonal Skin Section '%s' mode number %d is not listed as the order of the row (legacy reasons, current instance id + 1 = %d)",
      StatusReg,
      v15,
      v17);
    ClientContentValidator::validationError(a1, v25, a2, 0);
    String::~String(v25);
    String::~String(&v24);
  }
  IncludedCampaignCount = LogicSeasonalSkinSectionData::getIncludedCampaignCount(a2);
  if ( IncludedCampaignCount <= 0 )
  {
    LogicData::getDebuggerName(a2, &v22);
    String::format(v23, "Seasonal Skin Section '%s' has no campaigns included", StatusReg);
    ClientContentValidator::validationError(a1, v23, a2, 0);
    String::~String(v23);
    String::~String(&v22);
  }
  if ( IncludedCampaignCount - 1 >= 1 )
  {
    v10 = 0;
    v16 = &v20;
    do
    {
      IncludedCampaign = LogicSeasonalSkinSectionData::getIncludedCampaign(a2, v10);
      if ( IncludedCampaign )
      {
        ++v10;
        v12 = IncludedCampaign;
        v13 = v10;
        if ( v10 < IncludedCampaignCount )
        {
          do
          {
            if ( v12 == LogicSeasonalSkinSectionData::getIncludedCampaign(a2, v13) )
            {
              LogicData::getDebuggerName(a2, &v17);
              LogicData::getName(v12);
              String::format(
                v18,
                "Seasonal Skin Section '%s' has campaign '%s' included multiple times",
                StatusReg,
                v16);
              ClientContentValidator::validationError(a1, v18, a2, 0);
              String::~String(v18);
              String::~String(&v17);
            }
            ++v13;
          }
          while ( IncludedCampaignCount != v13 );
        }
      }
      else
      {
        LogicData::getDebuggerName(a2, &v19);
        String::format(v21, "Seasonal Skin Section '%s' has NULL campaign at index %d", StatusReg);
        ClientContentValidator::validationError(a1, v21, a2, 0);
        String::~String(v21);
        String::~String(&v19);
        ++v10;
      }
    }
    while ( v10 != IncludedCampaignCount - 1 );
  }
}
// 8A84C0: variable 'v15' is possibly undefined
// 8A852C: variable 'StatusReg' is possibly undefined
// 8A8670: variable 'v16' is possibly undefined

//----- (00000000008D96E4) ----------------------------------------------------
__int64 __fastcall ClientContentValidator::getPendingTIDIssues(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // x0
  __int64 v3; // x9
  __int64 v4; // t1
  __int64 v5; // x8
  unsigned __int64 v6; // x10
  bool v7; // cf
  _BOOL4 v8; // w10

  v4 = *(a1 + 32);
  v2 = a1 + 32;
  v3 = v4;
  if ( !v4 )
    return 0;
  v5 = v2;
  do
  {
    v6 = *(v3 + 32);
    v7 = v6 >= a2;
    v8 = v6 < a2;
    if ( v7 )
      v5 = v3;
    v3 = *(v3 + 8LL * v8);
  }
  while ( v3 );
  if ( v5 != v2 && *(v5 + 32) <= a2 )
    return v5 + 40;
  else
    return 0;
}

//----- (00000000008E4B00) ----------------------------------------------------
void __fastcall ClientContentValidator::validateLocationThemeData(__int64 **a1, __int64 a2)
{
  unsigned __int64 StatusReg; // x22
  __int64 *CSVRow; // x23
  _QWORD *Table; // x20
  int ColumnCount; // w0
  int v7; // w22
  int v8; // w25
  char *ColumnName; // x27
  bool v10; // w21
  int ArraySizeAt; // w22
  int v12; // w26
  _DWORD *ValueAt; // x0
  __int64 v14; // x24
  _QWORD *v15; // x21
  _QWORD *v16; // x0
  _QWORD *v17; // x28
  int v18; // w8
  int v19; // w9
  int v20; // w8
  int v21; // w1
  __int64 v22; // x22
  __int64 v23; // x25
  __int64 i; // x26
  __int64 *v25; // x24
  _BYTE *v26; // x28
  char *v27; // x0
  _BYTE *v28; // x8
  __int64 v29; // x8
  void *v30; // x23
  __int64 v31; // x24
  __int64 v32; // x22
  int ColumnIndexByName; // w0
  int v34; // w21
  int v35; // w24
  __int64 Music; // x0
  _QWORD *v37; // x22
  __int64 *v38; // x21
  __int64 v39; // x0
  int v40; // w20
  void *BannerSWF; // x21
  void *BannerExportName; // x0
  const char *v43; // [xsp+0h] [xbp-290h]
  const char *v44; // [xsp+8h] [xbp-288h]
  _QWORD *v45; // [xsp+10h] [xbp-280h]
  int v46; // [xsp+28h] [xbp-268h]
  _BOOL4 v47; // [xsp+2Ch] [xbp-264h]
  __int64 *v48; // [xsp+38h] [xbp-258h]
  int v49; // [xsp+4Ch] [xbp-244h]
  int v50; // [xsp+50h] [xbp-240h]
  int v51; // [xsp+54h] [xbp-23Ch]
  __int64 v53; // [xsp+70h] [xbp-220h] BYREF
  _QWORD v54[2]; // [xsp+80h] [xbp-210h] BYREF
  __int64 v55; // [xsp+90h] [xbp-200h] BYREF
  _QWORD v56[2]; // [xsp+A0h] [xbp-1F0h] BYREF
  __int64 v57; // [xsp+B0h] [xbp-1E0h] BYREF
  _QWORD v58[2]; // [xsp+C0h] [xbp-1D0h] BYREF
  __int64 v59; // [xsp+D0h] [xbp-1C0h] BYREF
  _QWORD v60[2]; // [xsp+E0h] [xbp-1B0h] BYREF
  __int64 v61; // [xsp+F0h] [xbp-1A0h] BYREF
  _QWORD v62[2]; // [xsp+100h] [xbp-190h] BYREF
  __int64 v63; // [xsp+110h] [xbp-180h] BYREF
  _QWORD v64[2]; // [xsp+120h] [xbp-170h] BYREF
  __int64 v65; // [xsp+130h] [xbp-160h] BYREF
  _QWORD v66[2]; // [xsp+140h] [xbp-150h] BYREF
  __int64 v67; // [xsp+150h] [xbp-140h] BYREF
  _QWORD v68[2]; // [xsp+160h] [xbp-130h] BYREF
  _BYTE v69[4]; // [xsp+170h] [xbp-120h] BYREF
  __int64 v70; // [xsp+180h] [xbp-110h] BYREF
  __int64 v71; // [xsp+190h] [xbp-100h] BYREF
  _BYTE v72[16]; // [xsp+1A0h] [xbp-F0h] BYREF
  __int64 v73; // [xsp+1B0h] [xbp-E0h] BYREF
  _BYTE v74[16]; // [xsp+1C0h] [xbp-D0h] BYREF
  _BYTE v75[16]; // [xsp+1D0h] [xbp-C0h] BYREF
  __int64 v76; // [xsp+1E0h] [xbp-B0h] BYREF
  _QWORD v77[2]; // [xsp+1F0h] [xbp-A0h] BYREF
  __int64 v78; // [xsp+200h] [xbp-90h] BYREF
  __int64 v79; // [xsp+208h] [xbp-88h] BYREF
  _QWORD v80[2]; // [xsp+210h] [xbp-80h] BYREF
  _BYTE v81[16]; // [xsp+220h] [xbp-70h] BYREF
  __int64 v82; // [xsp+230h] [xbp-60h]

  StatusReg = _ReadStatusReg(TPIDR_EL0);
  v82 = *(StatusReg + 40);
  if ( !LogicLocationThemeData::isEnabled(a2) )
    return;
  v44 = StatusReg;
  CSVRow = LogicData::getCSVRow(a2);
  Table = CSVRow::getTable(CSVRow);
  ColumnCount = CSVTable::getColumnCount(Table);
  if ( ColumnCount >= 1 )
  {
    v43 = &v79;
    v48 = CSVRow;
    v7 = ColumnCount;
    v8 = 0;
    v45 = Table;
    v46 = ColumnCount;
    while ( 1 )
    {
      ColumnName = CSVTable::getColumnName(Table, v8);
      String::toUpperCase(ColumnName, v81);
      v10 = String::endsWith(v81, "SCW");
      String::~String(v81);
      if ( v10 )
        break;
LABEL_5:
      if ( ++v8 == v7 )
        goto LABEL_51;
    }
    ArraySizeAt = CSVRow::getArraySizeAt(CSVRow, v8);
    v51 = ArraySizeAt;
    if ( ArraySizeAt )
    {
      if ( ArraySizeAt >= 1 )
      {
        v12 = 0;
        v47 = ArraySizeAt > 0;
        v49 = v8;
        do
        {
          ValueAt = CSVRow::getValueAt(CSVRow, v8, v12);
          if ( *ValueAt )
          {
            v14 = ValueAt;
            if ( (String::contains(ValueAt, ".scw+") & 1) != 0 )
            {
              String::String(v75, "+");
              v15 = LogicStringUtil::split(v14, v75, 0);
              String::~String(v75);
            }
            else
            {
              v15 = ___Znwm(0x10u);
              *v15 = 0;
              v15[1] = 1;
              v16 = ___Znam(24);
              *v16 = 1;
              v17 = v16 + 1;
              String::String(v16 + 1);
              v19 = *(v15 + 2);
              v18 = *(v15 + 3);
              *v15 = v17;
              if ( v18 == v19 )
              {
                v20 = 2 * v18;
                if ( v20 )
                  v21 = v20;
                else
                  v21 = 5;
                LogicArrayList<String>::ensureCapacity(v15, v21);
                v18 = *(v15 + 3);
                v17 = *v15;
              }
              *(v15 + 3) = v18 + 1;
              String::operator=(&v17[2 * v18], v14);
            }
            v22 = *v15;
            v50 = v12;
            if ( *(v15 + 3) >= 1 )
            {
              v23 = 0;
              for ( i = 0; i < *(v15 + 3); ++i )
              {
                if ( String::startsWith(v22 + v23, "sc3d/") && String::endsWith(v22 + v23, ".scw") )
                {
                  if ( ResourceManager::doesFileExist(v22 + v23, 0) )
                    goto LABEL_24;
                  v25 = &v71;
                  v26 = v72;
                  LogicData::getDebuggerName(a2, &v71);
                  v27 = "SCW file '%s' missing, referred by CSV column '%s' of location theme %s";
                  v28 = v72;
                }
                else
                {
                  v25 = &v73;
                  v26 = v74;
                  LogicData::getDebuggerName(a2, &v73);
                  v27 = "SCW file '%s' has unknown format in CSV column '%s' of location theme %s";
                  v28 = v74;
                }
                String::format(v28, v27, v43);
                ClientContentValidator::validationError(a1, v26, a2, 0);
                String::~String(v26);
                String::~String(v25);
LABEL_24:
                v22 = *v15;
                v23 += 16;
              }
            }
            v8 = v49;
            v12 = v50;
            if ( v22 )
            {
              v30 = (v22 - 8);
              v29 = *(v22 - 8);
              if ( v29 )
              {
                v31 = 16 * v29;
                v32 = v22 - 16;
                do
                {
                  String::~String(v32 + v31);
                  v31 -= 16;
                }
                while ( v31 );
              }
              ___ZdaPv(v30);
            }
            ___ZdlPv(v15);
            CSVRow = v48;
            ArraySizeAt = v51;
          }
          else
          {
            LogicData::getDebuggerName(a2, &v76);
            String::format(v77, "Empty SCW for CSV column '%s' array index %d of location theme %s", v43);
            ClientContentValidator::validationError(a1, v77, a2, 0);
            String::~String(v77);
            String::~String(&v76);
          }
          ++v12;
        }
        while ( v12 != ArraySizeAt );
        Table = v45;
        goto LABEL_45;
      }
    }
    else if ( !String::equals(ColumnName, "MaskedEnvironmentSCW")
           && !String::equals(ColumnName, "CampaignGroundSCW")
           && !String::equals(ColumnName, "RoadSCW")
           && !String::equals(ColumnName, "GroundFillerSCW")
           && (!String::equals(ColumnName, "EnvironmentSCW") || !LogicLocationThemeData::isIsland(a2)) )
    {
      LogicData::getDebuggerName(a2, &v78);
      String::format(v80, "No SCW defined for CSV column '%s' of location theme %s", v43);
      ClientContentValidator::validationError(a1, v80, a2, 0);
      String::~String(v80);
      String::~String(&v78);
    }
    v47 = 0;
LABEL_45:
    String::substring(ColumnName, 0, *ColumnName - 3, v69);
    String::format(&v70, "%sAngleStep", v43);
    String::~String(v69);
    ColumnIndexByName = CSVTable::getColumnIndexByName(Table, &v70);
    if ( ColumnIndexByName != -1 && v47 )
    {
      v34 = ColumnIndexByName;
      v35 = 0;
      do
      {
        if ( CSVRow::isEmptyValueAt(CSVRow, v34, v35) )
        {
          LogicData::getDebuggerName(a2, &v67);
          ArraySizeAt = v51;
          String::format(v68, "Empty angle step value in CSV column '%s' array index %d of location theme %s");
          ClientContentValidator::validationError(a1, v68, a2, 0);
          String::~String(v68);
          String::~String(&v67);
        }
        ++v35;
      }
      while ( ArraySizeAt != v35 );
    }
    String::~String(&v70);
    v7 = v46;
    goto LABEL_5;
  }
LABEL_51:
  if ( !LogicLocationThemeData::getMusic(a2) )
  {
    v37 = v66;
    v38 = &v65;
    LogicData::getDebuggerName(a2, &v65);
    String::format(v66, "Location theme '%s' is missing music", v43);
    goto LABEL_55;
  }
  Music = LogicLocationThemeData::getMusic(a2);
  if ( LogicMusicData::isDisabled(Music) )
  {
    v37 = v64;
    v38 = &v63;
    LogicData::getDebuggerName(a2, &v63);
    v39 = LogicLocationThemeData::getMusic(a2);
    LogicData::getName(v39);
    String::format(v64, "Location theme '%s' music %s is marked disabled", v43, v44);
LABEL_55:
    ClientContentValidator::validationError(a1, v37, a2, 0);
    String::~String(v37);
    String::~String(v38);
  }
  if ( !*LogicLocationThemeData::getMapPreviewBallExportName(a2) )
  {
    LogicData::getDebuggerName(a2, &v61);
    String::format(v62, "Location theme '%s' has no map preview ball export name", v43);
    ClientContentValidator::validationError(a1, v62, a2, 0);
    String::~String(v62);
    String::~String(&v61);
  }
  if ( !*LogicLocationThemeData::getMapPreviewGoal1ExportName(a2) )
  {
    LogicData::getDebuggerName(a2, &v59);
    String::format(v60, "Location theme '%s' has no map preview goal1 export name", v43);
    ClientContentValidator::validationError(a1, v60, a2, 0);
    String::~String(v60);
    String::~String(&v59);
  }
  if ( !*LogicLocationThemeData::getMapPreviewGoal2ExportName(a2) )
  {
    LogicData::getDebuggerName(a2, &v57);
    String::format(v58, "Location theme '%s' has no map preview goal2 export name", v43);
    ClientContentValidator::validationError(a1, v58, a2, 0);
    String::~String(v58);
    String::~String(&v57);
  }
  if ( *LogicLocationThemeData::getBannerExportName(a2) )
  {
    v40 = 1;
  }
  else
  {
    LogicData::getDebuggerName(a2, &v55);
    String::format(v56, "Location theme '%s' has no banner export name", v43);
    ClientContentValidator::validationError(a1, v56, a2, 0);
    String::~String(v56);
    String::~String(&v55);
    v40 = 0;
  }
  if ( *LogicLocationThemeData::getBannerSWF(a2) )
  {
    if ( v40 )
    {
      BannerSWF = LogicLocationThemeData::getBannerSWF(a2);
      BannerExportName = LogicLocationThemeData::getBannerExportName(a2);
      ClientContentValidator::validateExportName(a1, BannerSWF, BannerExportName, a2);
    }
  }
  else
  {
    LogicData::getDebuggerName(a2, &v53);
    String::format(v54, "Location theme '%s' has no banner SWF", v43);
    ClientContentValidator::validationError(a1, v54, a2, 0);
    String::~String(v54);
    String::~String(&v53);
  }
}
// 8E4CA4: variable 'v43' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 1068E0C: using guessed type _BYTE lzham::CLZDecompBase::m_lzx_position_base[512];

//----- (000000000091B6A0) ----------------------------------------------------
bool __fastcall ClientContentValidator::checkTextureFileExists(__int64 a1, char *a2)
{
  bool doesFileExist; // w19
  _BYTE v5[16]; // [xsp+8h] [xbp-78h] BYREF
  _QWORD v6[2]; // [xsp+18h] [xbp-68h] BYREF
  _BYTE v7[16]; // [xsp+28h] [xbp-58h] BYREF
  _QWORD v8[2]; // [xsp+38h] [xbp-48h] BYREF
  _BYTE v9[16]; // [xsp+48h] [xbp-38h] BYREF
  _QWORD v10[3]; // [xsp+58h] [xbp-28h] BYREF

  v10[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::substring(a2, 0, *a2 - 3, v9);
  operator+(v9, "_tex.sc", v10);
  String::~String(v9);
  if ( ResourceManager::doesFileExist(v10, 0) )
  {
    doesFileExist = 1;
  }
  else
  {
    String::substring(a2, 0, *a2 - 3, v7);
    operator+(v7, "_highres_tex.sc", v8);
    String::~String(v7);
    String::substring(a2, 0, *a2 - 3, v5);
    operator+(v5, "_lowres_tex.sc", v6);
    String::~String(v5);
    doesFileExist = 0;
    if ( ResourceManager::doesFileExist(v8, 0) )
      doesFileExist = ResourceManager::doesFileExist(v6, 0);
    String::~String(v6);
    String::~String(v8);
  }
  String::~String(v10);
  return doesFileExist;
}

//----- (000000000091EC98) ----------------------------------------------------
_DWORD *__fastcall ClientContentValidator::validateLocationData(__int64 **a1, __int64 a2)
{
  int v4; // w21
  __int64 v5; // x22
  __int64 *v6; // x0
  __int64 v7; // x22
  int GameModeVariation; // w22
  unsigned int GameModeFromVariation; // w21
  __int64 v10; // x23
  __int64 v11; // x25
  __int64 v12; // x9
  char *v13; // x21
  __int64 v14; // x23
  char *v15; // x25
  __int64 v16; // x21
  const char **v17; // x0
  const char *v19; // [xsp+0h] [xbp-380h] BYREF
  const char *v20; // [xsp+8h] [xbp-378h]
  const char *v21; // [xsp+10h] [xbp-370h] BYREF
  int v22; // [xsp+18h] [xbp-368h]
  __int64 v23; // [xsp+20h] [xbp-360h] BYREF
  _QWORD v24[2]; // [xsp+30h] [xbp-350h] BYREF
  __int64 v25; // [xsp+40h] [xbp-340h] BYREF
  void *v26[2]; // [xsp+50h] [xbp-330h] BYREF
  void *v27; // [xsp+60h] [xbp-320h] BYREF
  __int64 v28; // [xsp+68h] [xbp-318h]
  _BYTE v29[4]; // [xsp+70h] [xbp-310h] BYREF
  int v30; // [xsp+80h] [xbp-300h] BYREF
  __int64 v31; // [xsp+88h] [xbp-2F8h] BYREF
  __int64 v32; // [xsp+98h] [xbp-2E8h] BYREF
  _QWORD v33[2]; // [xsp+A8h] [xbp-2D8h] BYREF
  __int64 v34; // [xsp+B8h] [xbp-2C8h] BYREF
  _QWORD v35[2]; // [xsp+C8h] [xbp-2B8h] BYREF
  __int64 v36; // [xsp+D8h] [xbp-2A8h] BYREF
  _QWORD v37[2]; // [xsp+E8h] [xbp-298h] BYREF
  __int64 v38; // [xsp+F8h] [xbp-288h] BYREF
  _QWORD v39[2]; // [xsp+108h] [xbp-278h] BYREF
  _QWORD v40[2]; // [xsp+118h] [xbp-268h] BYREF
  _QWORD v41[2]; // [xsp+128h] [xbp-258h] BYREF
  _QWORD v42[2]; // [xsp+138h] [xbp-248h] BYREF
  _QWORD v43[2]; // [xsp+148h] [xbp-238h] BYREF
  _QWORD v44[2]; // [xsp+158h] [xbp-228h] BYREF
  _QWORD v45[2]; // [xsp+168h] [xbp-218h] BYREF
  _QWORD v46[2]; // [xsp+178h] [xbp-208h] BYREF
  _QWORD v47[2]; // [xsp+188h] [xbp-1F8h] BYREF
  _QWORD v48[2]; // [xsp+198h] [xbp-1E8h] BYREF
  _QWORD v49[2]; // [xsp+1A8h] [xbp-1D8h] BYREF
  _QWORD v50[2]; // [xsp+1B8h] [xbp-1C8h] BYREF
  _QWORD v51[2]; // [xsp+1C8h] [xbp-1B8h] BYREF
  _QWORD v52[2]; // [xsp+1D8h] [xbp-1A8h] BYREF
  _QWORD v53[2]; // [xsp+1E8h] [xbp-198h] BYREF
  _QWORD v54[2]; // [xsp+1F8h] [xbp-188h] BYREF
  _QWORD v55[2]; // [xsp+208h] [xbp-178h] BYREF
  _QWORD v56[2]; // [xsp+218h] [xbp-168h] BYREF
  _QWORD v57[2]; // [xsp+228h] [xbp-158h] BYREF
  _QWORD v58[2]; // [xsp+238h] [xbp-148h] BYREF
  _QWORD v59[2]; // [xsp+248h] [xbp-138h] BYREF
  _QWORD v60[2]; // [xsp+258h] [xbp-128h] BYREF
  _BYTE v61[8]; // [xsp+268h] [xbp-118h] BYREF
  void *v62; // [xsp+270h] [xbp-110h]
  void *v63; // [xsp+288h] [xbp-F8h]
  __int64 v64; // [xsp+290h] [xbp-F0h]
  void *v65; // [xsp+298h] [xbp-E8h]
  __int64 v66; // [xsp+2A0h] [xbp-E0h]
  _DWORD *v67; // [xsp+2B0h] [xbp-D0h]
  void *v68; // [xsp+2B8h] [xbp-C8h]
  __int64 v69; // [xsp+2C0h] [xbp-C0h]
  void *v70; // [xsp+2C8h] [xbp-B8h]
  __int64 v71; // [xsp+2D0h] [xbp-B0h]
  void *v72; // [xsp+2D8h] [xbp-A8h]
  __int64 v73; // [xsp+2E0h] [xbp-A0h]
  __int64 v74; // [xsp+320h] [xbp-60h]

  v74 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = __rand();
  LogicData::getName(a2);
  String::format(v40, "Validate location '%s', use random seed %d", v19, v20);
  String::~String(v40);
  v5 = *(a2 + 88);
  if ( !v5 )
  {
    LogicData::getDebuggerName(a2, &v38);
    String::format(v39, "Location '%s' has no location theme data set!", v19);
    ClientContentValidator::validationError(a1, v39, a2, 0);
    String::~String(v39);
    v6 = &v38;
    goto LABEL_6;
  }
  if ( !LogicLocationData::isDisabled(a2) && !LogicLocationThemeData::isEnabled(v5) )
  {
    LogicData::getDebuggerName(a2, &v36);
    LogicData::getName(v5);
    String::format(v37, "Location '%s' (not disabled) has location theme %s that is disabled!", v19, v20);
    ClientContentValidator::validationError(a1, v37, a2, 0);
    String::~String(v37);
    v6 = &v36;
LABEL_6:
    String::~String(v6);
  }
  if ( LogicLocationData::isSupportingCampaignGround(a2) && !*LogicLocationThemeData::getCampaignGroundSCW(v5) )
  {
    LogicData::getDebuggerName(a2, &v34);
    String::format(
      v35,
      "Location '%s' has isSupportingCampaignGround == true, but CampaignGroundSCW in location theme data is empty",
      v19);
    ClientContentValidator::validationError(a1, v35, a2, 0);
    String::~String(v35);
    String::~String(&v34);
  }
  v7 = *(a2 + 96);
  if ( !LogicLocationData::isDisabled(a2) && !LogicGameModeVariationData::isEnabled(v7) )
  {
    LogicData::getDebuggerName(a2, &v32);
    LogicData::getDebuggerName(v7, &v31);
    String::format(v33, "Location '%s' (not disabled) uses disabled GMV data '%s'", v19, v20);
    ClientContentValidator::validationError(a1, v33, a2, 0);
    String::~String(v33);
    String::~String(&v31);
    String::~String(&v32);
  }
  LogicRandom::LogicRandom(&v30, v4);
  GameModeVariation = LogicLocationData::getGameModeVariation(a2);
  GameModeFromVariation = LogicBattleModeServer::getGameModeFromVariation(GameModeVariation);
  LogicLocationData::getMap(a2, v29);
  LogicTileMap::LogicTileMap(v61);
  v27 = 0;
  v28 = 0;
  LogicTileMap::loadMap(v61, &v30, GameModeFromVariation, v29, GameModeVariation, 0, &v27);
  if ( SHIDWORD(v28) >= 1 )
  {
    v10 = 0;
    v11 = 0;
    do
    {
      LogicData::getDebuggerName(a2, &v25);
      String::format(v26, "Location '%s' has issue in map '%s':\n%s", v19, v20, v21);
      ClientContentValidator::validationError(a1, v26, a2, 0);
      String::~String(v26);
      String::~String(&v25);
      ++v11;
      v10 += 16;
    }
    while ( v11 < SHIDWORD(v28) );
  }
  if ( v27 )
  {
    v13 = v27 - 8;
    v12 = *(v27 - 1);
    if ( v12 )
    {
      v14 = 16 * v12;
      v15 = v27 - 16;
      do
      {
        String::~String(&v15[v14]);
        v14 -= 16;
      }
      while ( v14 );
    }
    ___ZdaPv(v13);
  }
  v16 = v67;
  if ( v67[5] != v67[1] * *v67 )
  {
    LogicData::getDebuggerName(a2, &v23);
    String::format(v24, "Location '%s' map '%s' data size %d != width (%d) x height (%d)", v19, v20, v21, v22, v23);
    ClientContentValidator::validationError(a1, v24, a2, 0);
    String::~String(v24);
    String::~String(&v23);
  }
  switch ( GameModeVariation )
  {
    case 17:
      if ( LogicMapLoader::getNumTileCodes(v16, 0x31u) != 3 )
      {
        String::format(v54, "Map '%s' has wrong amount (%d) of '%c' tiles, expected %d", v19, v20, v21, v22);
        ClientContentValidator::validationError(a1, v54, a2, 0);
        String::~String(v54);
      }
      if ( LogicMapLoader::getNumTileCodes(v16, 0x32u) != 3 )
      {
        String::format(v55, "Map '%s' has wrong amount (%d) of '%c' tiles, expected %d", v19, v20, v21, v22);
        ClientContentValidator::validationError(a1, v55, a2, 0);
        v17 = v55;
        goto LABEL_45;
      }
      break;
    case 16:
      if ( LogicMapLoader::getNumTileCodes(v16, 0x31u) != 3 )
      {
        String::format(v51, "Map '%s' has wrong amount (%d) of '%c' tiles, expected %d", v19, v20, v21, v22);
        ClientContentValidator::validationError(a1, v51, a2, 0);
        String::~String(v51);
      }
      if ( LogicMapLoader::getNumTileCodes(v16, 0x32u) != 3 )
      {
        String::format(v52, "Map '%s' has wrong amount (%d) of '%c' tiles, expected %d", v19, v20, v21, v22);
        ClientContentValidator::validationError(a1, v52, a2, 0);
        String::~String(v52);
      }
      if ( LogicMapLoader::getNumTileCodes(v16, 0x38u) != 2 )
      {
        String::format(v53, "Map '%s' has wrong amount (%d) of '%c' tiles, expected %d", v19, v20, v21, v22);
        ClientContentValidator::validationError(a1, v53, a2, 0);
        v17 = v53;
        goto LABEL_45;
      }
      break;
    case 5:
      if ( LogicMapLoader::getNumTileCodes(v16, 0x31u) != 3 )
      {
        String::format(v47, "Map '%s' has wrong amount (%d) of '%c' tiles, expected %d", v19, v20, v21, v22);
        ClientContentValidator::validationError(a1, v47, a2, 0);
        String::~String(v47);
      }
      if ( LogicMapLoader::getNumTileCodes(v16, 0x32u) != 3 )
      {
        String::format(v48, "Map '%s' has wrong amount (%d) of '%c' tiles, expected %d", v19, v20, v21, v22);
        ClientContentValidator::validationError(a1, v48, a2, 0);
        String::~String(v48);
      }
      if ( LogicMapLoader::getNumTileCodes(v16, 0x36u) != 3 )
      {
        String::format(v49, "Map '%s' has wrong amount (%d) of '%c' tiles, expected %d", v19, v20, v21, v22);
        ClientContentValidator::validationError(a1, v49, a2, 0);
        String::~String(v49);
      }
      if ( LogicMapLoader::getNumTileCodes(v16, 0x37u) != 3 )
      {
        String::format(v50, "Map '%s' has wrong amount (%d) of '%c' tiles, expected %d", v19, v20, v21, v22);
        ClientContentValidator::validationError(a1, v50, a2, 0);
        v17 = v50;
LABEL_45:
        String::~String(v17);
      }
      break;
    default:
      switch ( GameModeVariation )
      {
        case 6:
        case 9:
          if ( LogicMapLoader::getNumTileCodes(v16, 0x31u) != 10 )
          {
            String::format(v56, "Map '%s' has wrong amount (%d) of '%c' tiles, expected %d", v19, v20, v21, v22);
            ClientContentValidator::validationError(a1, v56, a2, 0);
            String::~String(v56);
          }
          if ( LogicMapLoader::getNumTileCodes(v16, 0x32u) != 10 )
          {
            String::format(v57, "Map '%s' has wrong amount (%d) of '%c' tiles, expected %d", v19, v20, v21, v22);
            ClientContentValidator::validationError(a1, v57, a2, 0);
            String::~String(v57);
          }
          if ( GameModeVariation == 6 && !LogicLocationData::isDisabled(a2) && !LocationItem::getAltLocation(a2, 0) )
          {
            LogicData::getDebuggerName(a2, &v19);
            String::format(&v21, "No alternate location for location '%s' of gmv type %d", v19, v20);
            ClientContentValidator::validationError(a1, &v21, a2, 0);
            String::~String(&v21);
            v17 = &v19;
            goto LABEL_45;
          }
          break;
        case 7:
          if ( LogicMapLoader::getNumTileCodes(v16, 0x31u) != 5 )
          {
            String::format(v58, "Map '%s' has wrong amount (%d) of '%c' tiles, expected %d", v19, v20, v21, v22);
            ClientContentValidator::validationError(a1, v58, a2, 0);
            String::~String(v58);
          }
          if ( LogicMapLoader::getNumTileCodes(v16, 0x32u) != 1 )
          {
            String::format(v59, "Map '%s' has wrong amount (%d) of '%c' tiles, expected %d", v19, v20, v21, v22);
            ClientContentValidator::validationError(a1, v59, a2, 0);
            v17 = v59;
            goto LABEL_45;
          }
          break;
        case 8:
          if ( LogicMapLoader::getNumTileCodes(v16, 0x31u) != 3 )
          {
            String::format(v60, "Map '%s' has wrong amount (%d) of '%c' tiles, expected %d", v19, v20, v21, v22);
            ClientContentValidator::validationError(a1, v60, a2, 0);
            v17 = v60;
            goto LABEL_45;
          }
          break;
        default:
          if ( (LogicGameModeUtil::isTypeOfBossFight(GameModeVariation) & 1) != 0 )
          {
            if ( LogicMapLoader::getNumTileCodes(v16, 0x31u) != 3 )
            {
              String::format(v46, "Map '%s' has wrong amount (%d) of '%c' tiles, expected %d", v19, v20, v21, v22);
              ClientContentValidator::validationError(a1, v46, a2, 0);
              String::~String(v46);
            }
            if ( LogicMapLoader::getNumTileCodes(v16, 0x32u) != 1 )
            {
              String::format(v45, "Map '%s' has wrong amount (%d) of '%c' tiles, expected %d", v19, v20, v21, v22);
              ClientContentValidator::validationError(a1, v45, a2, 0);
              v17 = v45;
              goto LABEL_45;
            }
          }
          else if ( (GameModeVariation | 1) == 0xF )
          {
            if ( LogicMapLoader::getNumTileCodes(v16, 0x31u) != 10 )
            {
              String::format(v43, "Map '%s' has wrong amount (%d) of '%c' tiles, expected %d", v19, v20, v21, v22);
              ClientContentValidator::validationError(a1, v43, a2, 0);
              v17 = v43;
              goto LABEL_45;
            }
          }
          else if ( (GameModeVariation | 1) == 0xD )
          {
            if ( LogicMapLoader::getNumTileCodes(v16, 0x31u) != 1 )
            {
              String::format(v44, "Map '%s' has wrong amount (%d) of '%c' tiles, expected %d", v19, v20, v21, v22);
              ClientContentValidator::validationError(a1, v44, a2, 0);
              v17 = v44;
              goto LABEL_45;
            }
          }
          else
          {
            if ( LogicMapLoader::getNumTileCodes(v16, 0x31u) != 3 )
            {
              String::format(v42, "Map '%s' has wrong amount (%d) of '%c' tiles, expected %d", v19, v20, v21, v22);
              ClientContentValidator::validationError(a1, v42, a2, 0);
              String::~String(v42);
            }
            if ( LogicMapLoader::getNumTileCodes(v16, 0x32u) != 3 )
            {
              String::format(v41, "Map '%s' has wrong amount (%d) of '%c' tiles, expected %d", v19, v20, v21, v22);
              ClientContentValidator::validationError(a1, v41, a2, 0);
              v17 = v41;
              goto LABEL_45;
            }
          }
          break;
      }
      break;
  }
  LogicTileMap::destruct(v61);
  if ( v72 )
    ___ZdaPv(v72);
  v72 = 0;
  v73 = 0;
  if ( v70 )
    ___ZdaPv(v70);
  v70 = 0;
  v71 = 0;
  if ( v68 )
    ___ZdaPv(v68);
  v68 = 0;
  v69 = 0;
  if ( v65 )
    ___ZdaPv(v65);
  v65 = 0;
  v66 = 0;
  if ( v63 )
    ___ZdaPv(v63);
  v63 = 0;
  v64 = 0;
  if ( v62 )
    ___ZdaPv(v62);
  String::~String(v29);
  return LogicRandom::destruct(&v30);
}

//----- (00000000009625BC) ----------------------------------------------------
void __fastcall ClientContentValidator::validationError(__int64 **a1, __int64 a2, __int64 a3, int a4)
{
  int GlobalID; // w21
  __int64 *v8; // x8
  __int64 **v9; // x25
  __int64 *v10; // x22
  __int64 *v11; // x9
  __int64 **v12; // x24
  int v13; // w9
  __int64 *v14; // x9
  __int64 v15; // x0
  __int64 *v16; // x8
  __int64 *v17; // x1
  __int64 v18; // x20
  int v19; // [xsp+0h] [xbp-60h]
  _QWORD v20[3]; // [xsp+8h] [xbp-58h] BYREF

  v20[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a3 )
  {
    GlobalID = LogicData::getGlobalID(a3);
    if ( a4 )
    {
      String::format(v20, "Using nonzero custom content validation issue section key %d when pData != nullptr", v19);
      Debugger::warning();
      String::~String(v20);
    }
  }
  else
  {
    GlobalID = a4;
  }
  v9 = a1 + 1;
  v8 = a1[1];
  if ( !v8 )
  {
    v12 = a1 + 1;
    v10 = *v9;
    if ( !*v9 )
      goto LABEL_24;
    goto LABEL_28;
  }
  v10 = (a1 + 1);
  v11 = a1[1];
  do
  {
    if ( *(v11 + 8) >= GlobalID )
      v10 = v11;
    v11 = v11[*(v11 + 8) < GlobalID];
  }
  while ( v11 );
  if ( v10 != v9 && GlobalID >= *(v10 + 8) )
    goto LABEL_28;
  v12 = a1 + 1;
  while ( 1 )
  {
    v13 = *(v8 + 8);
    if ( GlobalID >= v13 )
      break;
    v14 = *v8;
    if ( !*v8 )
    {
      v9 = v8;
      v12 = v8;
      goto LABEL_24;
    }
    v12 = v8;
LABEL_13:
    v8 = v14;
  }
  if ( v13 < GlobalID )
  {
    v12 = (v8 + 1);
    v14 = v8[1];
    if ( v14 )
      goto LABEL_13;
  }
  v9 = v8;
  v10 = *v12;
  if ( *v12 )
    goto LABEL_28;
LABEL_24:
  v15 = ___Znwm(0x40u);
  *(v15 + 32) = GlobalID;
  *v15 = 0;
  *(v15 + 8) = 0;
  *(v15 + 48) = 0;
  *(v15 + 56) = 0;
  *(v15 + 40) = 0;
  *(v15 + 16) = v9;
  *v12 = v15;
  v10 = v15;
  v16 = **a1;
  if ( v16 )
  {
    *a1 = v16;
    v17 = *v12;
  }
  else
  {
    v17 = v15;
  }
  std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(a1[1], v17);
  a1[2] = (a1[2] + 1);
LABEL_28:
  v18 = v10[5];
  if ( v18 == v10[6] )
  {
LABEL_31:
    if ( v18 == v10[7] )
    {
      std::vector<String>::__push_back_slow_path<String const&>(v10 + 5, a2);
    }
    else
    {
      String::String(v18, a2);
      v10[6] = v18 + 16;
    }
  }
  else
  {
    while ( !String::equals(v18, a2) )
    {
      v18 += 16;
      if ( v18 == v10[6] )
        goto LABEL_31;
    }
  }
}
// 962614: variable 'v19' is possibly undefined

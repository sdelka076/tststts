//
// Group: TencentLoginState
// Total functions: 28
//

//----- (000000000019D024) ----------------------------------------------------
void __usercall TencentLoginState::wrapColor(_QWORD *a1@<X8>)
{
  String::format(a1, "<c00FFFF>%s</c>");
}

//----- (0000000000228494) ----------------------------------------------------
void __fastcall TencentLoginState::termsRefused(__int64 a1)
{
  _QWORD *v2; // x0
  __int64 v3; // x19
  _BYTE v4[16]; // [xsp+8h] [xbp-38h] BYREF
  _BYTE v5[16]; // [xsp+18h] [xbp-28h] BYREF
  __int64 v6; // [xsp+28h] [xbp-18h]

  v6 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(a1 + 202) )
  {
    TencentLoginState::toggleCheckAgreements(a1);
  }
  else
  {
    TencentLoginState::getLoginAgreementNotice(a1, v4);
    v2 = *(a1 + 160);
    if ( v2 )
    {
      HudPrint::removeAll(v2);
      v3 = *(a1 + 160);
      String::String(v5, v4);
      HudPrint::print(v3, v5, 0, 0.0);
      String::~String(v5);
    }
    String::~String(v4);
  }
}

//----- (00000000002E317C) ----------------------------------------------------
void __fastcall TencentLoginState::dialogDidCancel(__int64 a1, int a2)
{
  __int64 Instance; // x0

  if ( !a2 )
  {
    Instance = TencentManager::getInstance();
    TencentManager::loginGuest(Instance);
  }
}

//----- (00000000003259AC) ----------------------------------------------------
void *TencentLoginState::getAnalyticsName()
{
  unsigned __int8 v0; // w8

  v0 = atomic_load(&`guard variable for'TencentLoginState::getAnalyticsName(void)::NAME);
  if ( (v0 & 1) == 0 && ____cxa_guard_acquire(&`guard variable for'TencentLoginState::getAnalyticsName(void)::NAME) )
  {
    String::String(&TencentLoginState::getAnalyticsName(void)const::NAME, "tencent");
    ____cxa_atexit(String::~String, &TencentLoginState::getAnalyticsName(void)const::NAME, &_dso_handle_const);
    ____cxa_guard_release(&`guard variable for'TencentLoginState::getAnalyticsName(void)::NAME);
  }
  return &TencentLoginState::getAnalyticsName(void)const::NAME;
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;

//----- (00000000003AB884) ----------------------------------------------------
__int64 __fastcall TencentLoginState::update(__int64 result, double a2, long double a3)
{
  __int64 v3; // x19
  _BYTE *v5; // x20
  _QWORD *v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 Instance; // x20
  char v10; // w23
  char v11; // w20
  __int64 v12; // x0
  float v13; // s1
  float v14; // s8
  __int64 v15; // x0
  _QWORD *v16; // x0
  __int64 v17; // x21
  __int64 v18; // x0
  int v19; // w0
  _QWORD *v20; // x0
  __int64 v21; // x21
  _BYTE *v22; // x0
  int v23; // w0
  __int64 v24; // x0
  __int64 v25; // x8
  __int64 v26; // x1
  _QWORD *v27; // x0
  __int64 v28; // x21
  int v29; // w8
  __int64 v30; // x0
  _DWORD *v31; // x0
  __int64 MovieClipByName; // x0
  char *v33; // x1
  __int64 v34; // x21
  __int64 i; // x24
  __int64 v36; // x0
  _BYTE v37[16]; // [xsp+8h] [xbp-D8h] BYREF
  _QWORD v38[2]; // [xsp+18h] [xbp-C8h] BYREF
  _BYTE v39[16]; // [xsp+28h] [xbp-B8h] BYREF
  _QWORD v40[2]; // [xsp+38h] [xbp-A8h] BYREF
  _BYTE v41[16]; // [xsp+48h] [xbp-98h] BYREF
  _QWORD v42[2]; // [xsp+58h] [xbp-88h] BYREF
  _BYTE v43[16]; // [xsp+68h] [xbp-78h] BYREF
  _BYTE v44[16]; // [xsp+78h] [xbp-68h] BYREF
  _BYTE v45[16]; // [xsp+88h] [xbp-58h] BYREF
  __int64 v46; // [xsp+98h] [xbp-48h]

  v3 = result;
  v46 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v5 = *(result + 32);
  if ( v5 )
  {
    if ( v5[69] != 2 )
      return result;
    MovieClip::~MovieClip(*(result + 32));
    ___ZdlPv(v5);
    *(v3 + 32) = 0;
  }
  v6 = *(v3 + 160);
  if ( v6 )
    HudPrint::update(v6, *&a3);
  v7 = *(v3 + 96);
  if ( v7 )
    (*(*v7 + 360LL))(v7, a3);
  v8 = *(v3 + 104);
  if ( v8 )
    (*(*v8 + 360LL))(v8, a3);
  Instance = TencentManager::getInstance();
  if ( !TencentManager::getLoggedInPlatform(Instance) )
  {
    if ( (TencentManager::isWaiting(Instance) & 1) != 0 )
      goto LABEL_13;
    v23 = TencentManager::removeLaunchPlatform();
    if ( v23 == 1 )
    {
      v36 = *(v3 + 56);
      if ( *(v36 + 8) && CustomButton::isEnabled(v36) )
      {
        v25 = *v3;
        v26 = *(v3 + 56);
        goto LABEL_47;
      }
    }
    else
    {
      if ( v23 != 2 )
      {
        v10 = 0;
        v11 = 1;
        *(v3 + 200) = 1;
        v12 = *(v3 + 144);
        if ( !v12 )
        {
LABEL_15:
          v15 = TencentManager::getInstance();
          if ( TencentManager::removeLoggedOutReason(v15) == 2 )
          {
            String::String(v41, "TID_TENCENT_AUTH_EXPIRED");
            (*(*v3 + 184LL))(v42, v3, v41);
            v16 = *(v3 + 160);
            if ( v16 )
            {
              HudPrint::removeAll(v16);
              v17 = *(v3 + 160);
              String::String(v44, v42);
              HudPrint::print(v17, v44, 1, 0.0);
              String::~String(v44);
            }
            String::~String(v42);
            String::~String(v41);
          }
          v18 = TencentManager::getInstance();
          v19 = TencentManager::removeSkippedLogOutReason(v18);
          if ( v19 == 7 )
          {
            String::String(v39, "TID_AUTH_QQ_CANCEL");
            (*(*v3 + 184LL))(v40, v3, v39);
            v20 = *(v3 + 160);
            if ( v20 )
            {
              HudPrint::removeAll(v20);
              v21 = *(v3 + 160);
              String::String(v45, v40);
              HudPrint::print(v21, v45, 0, 0.0);
              String::~String(v45);
            }
            String::~String(v40);
            v22 = v39;
          }
          else
          {
            if ( (v19 | 1) != 9 )
              goto LABEL_33;
            String::String(v37, "TID_AUTH_WECHAT_CANCEL");
            (*(*v3 + 184LL))(v38, v3, v37);
            v27 = *(v3 + 160);
            if ( v27 )
            {
              HudPrint::removeAll(v27);
              v28 = *(v3 + 160);
              String::String(v43, v38);
              HudPrint::print(v28, v43, 0, 0.0);
              String::~String(v43);
            }
            String::~String(v38);
            v22 = v37;
          }
          String::~String(v22);
          goto LABEL_33;
        }
LABEL_14:
        v13 = fminf(*(v3 + 152) + (fmaxf(fminf(*&a3, 0.1), 0.0) / 0.6), 1.0);
        v14 = 1.0 - v13;
        *(v3 + 152) = v13;
        DisplayObject::setAlpha(v12, 1.0 - v13);
        *(*(v3 + 144) + 8LL) = v14 > 0.0;
        goto LABEL_15;
      }
      v24 = *(v3 + 64);
      if ( *(v24 + 8) && CustomButton::isEnabled(v24) )
      {
        v25 = *v3;
        v26 = *(v3 + 64);
LABEL_47:
        (*(v25 + 168))(v3, v26);
LABEL_13:
        v11 = 0;
        v10 = 1;
        v12 = *(v3 + 144);
        if ( !v12 )
          goto LABEL_15;
        goto LABEL_14;
      }
    }
    v10 = 0;
    v11 = 1;
    v12 = *(v3 + 144);
    if ( !v12 )
      goto LABEL_15;
    goto LABEL_14;
  }
  TencentLoginState::moveToNextState(v3);
  TencentManager::saveLoggedInPlatform(Instance);
  v10 = 0;
  v11 = 0;
LABEL_33:
  v29 = *(v3 + 200);
  v30 = *(v3 + 64);
  *(v30 + 8) = v29;
  if ( v29 )
    LOBYTE(v29) = *(v3 + 201);
  *(*(v3 + 56) + 8LL) = v29;
  CustomButton::setEnabled(v30, v11);
  CustomButton::setEnabled(*(v3 + 56), v11);
  v31 = *(v3 + 72);
  if ( v31 )
  {
    CustomButton::setEnabled(v31, v11);
    *(*(v3 + 72) + 8LL) = *(v3 + 200);
  }
  MovieClipByName = MovieClip::getMovieClipByName(*(*(v3 + 80) + 96LL), "state");
  if ( *(v3 + 202) )
    v33 = "enable";
  else
    v33 = "disable";
  MovieClip::gotoAndStop(MovieClipByName, v33);
  CustomButton::setEnabled(*(v3 + 80), v11);
  DisplayObject::setScale(*(*(v3 + 80) + 96LL), 1.0);
  result = CustomButton::setEnabled(*(v3 + 88), v11);
  v34 = *(v3 + 112);
  for ( i = *(v3 + 120); i != v34; v34 += 88 )
    result = CustomButton::setEnabled(*(v34 + 72), v11);
  *(*(v3 + 136) + 8LL) = v10;
  return result;
}

//----- (00000000004009B0) ----------------------------------------------------
void __usercall TencentLoginState::getTID(__int64 a1@<X0>, LoginState *a2@<X1>, int *a3@<X8>)
{
  LoginState::getCustomLanguageTID(a2, a1 + 168, (a1 + 184), 1, a3);
}

//----- (00000000004143D4) ----------------------------------------------------
void __fastcall TencentLoginState::showWeChatMissingFloater(_QWORD *a1)
{
  _QWORD *v2; // x0
  __int64 v3; // x19
  _BYTE v4[16]; // [xsp+8h] [xbp-48h] BYREF
  _QWORD v5[2]; // [xsp+18h] [xbp-38h] BYREF
  _BYTE v6[16]; // [xsp+28h] [xbp-28h] BYREF
  __int64 v7; // [xsp+38h] [xbp-18h]

  v7 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v4, "TID_WECHAT_NOT_INSTALLED");
  (*(*a1 + 184LL))(v5, a1, v4);
  v2 = a1[20];
  if ( v2 )
  {
    HudPrint::removeAll(v2);
    v3 = a1[20];
    String::String(v6, v5);
    HudPrint::print(v3, v6, 1, 0.0);
    String::~String(v6);
  }
  String::~String(v5);
  String::~String(v4);
}

//----- (000000000044C3F8) ----------------------------------------------------
void __fastcall TencentLoginState::~TencentLoginState(void *a1)
{
  TencentLoginState::~TencentLoginState(a1);
  ___ZdlPv(a1);
}

//----- (000000000049DB9C) ----------------------------------------------------
__int64 __fastcall TencentLoginState::closeTermsPopup(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 96);
  if ( result )
  {
    DisplayObject::removeFromParent(result);
    result = *(a1 + 96);
    if ( result )
      result = (*(*result + 8LL))(result);
    *(a1 + 96) = 0;
  }
  return result;
}

//----- (000000000052C654) ----------------------------------------------------
void __fastcall TencentLoginState::toggleCheckAgreements(__int64 a1)
{
  int v1; // w8
  char *v3; // x1
  _QWORD *v4; // x0
  __int64 v5; // x19
  _BYTE v6[16]; // [xsp+8h] [xbp-48h] BYREF
  _BYTE v7[16]; // [xsp+18h] [xbp-38h] BYREF
  _BYTE v8[16]; // [xsp+28h] [xbp-28h] BYREF
  __int64 v9; // [xsp+38h] [xbp-18h]

  v9 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v1 = *(a1 + 202);
  *(a1 + 202) = v1 ^ 1;
  if ( v1 )
    v3 = "1";
  else
    v3 = "0";
  String::String(v7, v3);
  ServerConnection::storeKeyValue(`anonymous namespace'::TENCENT_TERMS_UNCHECKED_KEY, v7);
  String::~String(v7);
  if ( !*(a1 + 202) )
  {
    TencentLoginState::getLoginAgreementNotice(a1, v6);
    v4 = *(a1 + 160);
    if ( v4 )
    {
      HudPrint::removeAll(v4);
      v5 = *(a1 + 160);
      String::String(v8, v6);
      HudPrint::print(v5, v8, 0, 0.0);
      String::~String(v8);
    }
    String::~String(v6);
  }
}
// 11F03B0: using guessed type _DWORD `anonymous namespace'::TENCENT_TERMS_UNCHECKED_KEY[4];

//----- (000000000054E964) ----------------------------------------------------
void __fastcall TencentLoginState::openLocaleTermsUrl(__int64 a1, __int64 a2)
{
  __int64 v2; // x20
  __int64 CSV; // x0
  __int64 Table; // x0
  __int64 RowByName; // x0
  void *ClampedValue; // x1
  _QWORD v7[2]; // [xsp+8h] [xbp-58h] BYREF
  _QWORD v8[2]; // [xsp+18h] [xbp-48h] BYREF
  _DWORD v9[4]; // [xsp+28h] [xbp-38h] BYREF
  __int64 v10; // [xsp+38h] [xbp-28h]

  v2 = a1 + 168;
  v10 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  LogicLocaleData::getPublisherTermsUrlColumnName(a2, v8);
  CSV = ResourceManager::getCSV(LogicResources::LOCALES);
  Table = CSVNode::getTable(CSV);
  RowByName = CSVTable::getRowByName(Table, v2);
  if ( RowByName )
    ClampedValue = CSVRow::getClampedValue(RowByName, v8, 0);
  else
    ClampedValue = EMPTY_STRING;
  String::String(v9, ClampedValue);
  String::~String(v8);
  if ( v9[0] )
  {
    Application::openURL(v9);
  }
  else
  {
    String::format(v7, "Tencent link url missing for '%s'!");
    Debugger::error(v7);
    String::~String(v7);
  }
  String::~String(v9);
}
// 11EEE28: using guessed type _DWORD LogicResources::LOCALES[4];
// 11EFE18: using guessed type __int64 EMPTY_STRING;

//----- (0000000000556AD0) ----------------------------------------------------
void __usercall TencentLoginState::getLoginAgreementNotice(__int64 a1@<X0>, __int64 a2@<X8>)
{
  const char *v4; // [xsp+0h] [xbp-140h]
  _BYTE v5[16]; // [xsp+8h] [xbp-138h] BYREF
  __int64 v6; // [xsp+18h] [xbp-128h] BYREF
  _QWORD v7[2]; // [xsp+28h] [xbp-118h] BYREF
  _BYTE v8[16]; // [xsp+38h] [xbp-108h] BYREF
  _BYTE v9[16]; // [xsp+48h] [xbp-F8h] BYREF
  __int64 v10; // [xsp+58h] [xbp-E8h] BYREF
  _QWORD v11[2]; // [xsp+68h] [xbp-D8h] BYREF
  _BYTE v12[16]; // [xsp+78h] [xbp-C8h] BYREF
  _BYTE v13[16]; // [xsp+88h] [xbp-B8h] BYREF
  __int64 v14; // [xsp+98h] [xbp-A8h] BYREF
  _QWORD v15[2]; // [xsp+A8h] [xbp-98h] BYREF
  _BYTE v16[16]; // [xsp+B8h] [xbp-88h] BYREF
  _BYTE v17[16]; // [xsp+C8h] [xbp-78h] BYREF
  _QWORD v18[2]; // [xsp+D8h] [xbp-68h] BYREF
  _BYTE v19[16]; // [xsp+E8h] [xbp-58h] BYREF
  _BYTE v20[16]; // [xsp+F8h] [xbp-48h] BYREF
  __int64 v21; // [xsp+108h] [xbp-38h]

  v21 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v17, "TID_TENCENT_LOGIN_AGREEMENT_NOTE");
  (*(*a1 + 184LL))(v18, a1, v17);
  String::String(v16, "<TOS>");
  String::String(v13, "TID_TENCENT_LOGIN_TOS");
  (*(*a1 + 184LL))(&v14, a1, v13);
  String::format(v15, "<c00FFFF>%s</c>", v4);
  String::replace(v18, v16, v15, v19);
  String::String(v12, "<PP>");
  String::String(v9, "TID_TENCENT_LOGIN_PP");
  (*(*a1 + 184LL))(&v10, a1, v9);
  String::format(v11, "<c00FFFF>%s</c>");
  String::replace(v19, v12, v11, v20);
  String::String(v8, "<CHILDREN>");
  String::String(v5, "TID_TENCENT_LOGIN_CHILDREN");
  (*(*a1 + 184LL))(&v6, a1, v5);
  String::format(v7, "<c00FFFF>%s</c>");
  String::replace(v20, v8, v7, a2);
  String::~String(v7);
  String::~String(&v6);
  String::~String(v5);
  String::~String(v8);
  String::~String(v20);
  String::~String(v11);
  String::~String(&v10);
  String::~String(v9);
  String::~String(v12);
  String::~String(v19);
  String::~String(v15);
  String::~String(&v14);
  String::~String(v13);
  String::~String(v16);
  String::~String(v18);
  String::~String(v17);
}
// 556B84: variable 'v4' is possibly undefined

//----- (000000000055B660) ----------------------------------------------------
void __fastcall TencentLoginState::enter(__int64 a1)
{
  __int64 Instance; // x20
  __int64 v3; // x0
  char v4; // w8
  void *LocalizationFile; // x0
  void *SystemFont; // x0
  float v7; // s0
  float v8; // s10
  float v9; // s11
  float v10; // s12
  float v11; // s13
  __int64 MovieClip; // x0
  __int64 v13; // x20
  __int64 MovieClipByName; // x0
  __int64 v15; // x0
  __int64 v16; // x20
  __int64 v17; // x20
  __int64 v18; // x20
  __int64 TextField; // x0
  __int64 v20; // x20
  float v21; // s8
  float v22; // s0
  __int64 v23; // x20
  float v24; // s8
  float v25; // s0
  __int64 v26; // x20
  float v27; // s0
  __int64 *v28; // x0
  unsigned __int64 v29; // x26
  char **v30; // x22
  __int128 v31; // q0
  unsigned __int64 v32; // x26
  __int128 v33; // q0
  unsigned __int64 v34; // x26
  __int128 v35; // q0
  char *v36; // x9
  char **v37; // x26
  char *v38; // x23
  char *v39; // x20
  char *v40; // x0
  char *v41; // x20
  __int64 v42; // x21
  __int64 v43; // x25
  __int64 *v44; // x0
  __int64 v45; // x26
  const char *v46; // x27
  char *v47; // x21
  int v48; // w1
  char *v49; // x24
  int v50; // w20
  _QWORD *v51; // x23
  __int64 v52; // x24
  float v53; // s12
  int v54; // w21
  __int64 v55; // x25
  __int64 *v56; // x28
  __int64 v57; // x20
  __int64 v58; // x27
  __int64 v59; // x25
  float v60; // s13
  __int64 v61; // x28
  float v62; // s14
  __int64 v63; // x20
  __int64 v64; // x20
  float v65; // s0
  _BYTE *TextFieldByName; // x26
  float v67; // s8
  float v68; // s0
  float32x2_t *v69; // x8
  float v70; // s3
  float v71; // s8
  float v72; // s2
  float32x4_t *v73; // x20
  long double Width; // q0
  float v75; // s0
  float v76; // s8
  char *v77; // x8
  __int64 v78; // x20
  float v79; // s0
  float v80; // s1
  float v81; // s8
  float v82; // s0
  _QWORD *v83; // x21
  __int64 v84; // x20
  float v85; // s0
  char *v86; // x22
  char *i; // x25
  __int64 v88; // x20
  float v89; // s0
  __int64 v90; // x20
  _QWORD *v91; // x22
  int v92; // w25
  float v93; // s11
  __int64 v94; // x0
  __int64 ChildByName; // x0
  __int64 v96; // x21
  __int64 v97; // x20
  float v98; // s1
  __int64 v99; // x20
  float v100; // s2
  __int64 v101; // x1
  float v102; // [xsp+0h] [xbp-3F0h]
  float v103; // [xsp+4h] [xbp-3ECh]
  float v104; // [xsp+10h] [xbp-3E0h]
  int v105; // [xsp+14h] [xbp-3DCh]
  int v106; // [xsp+18h] [xbp-3D8h]
  bool hasPopupTermsBeenAnswered; // [xsp+1Ch] [xbp-3D4h]
  char **v108; // [xsp+28h] [xbp-3C8h]
  _QWORD *v109; // [xsp+30h] [xbp-3C0h] BYREF
  _QWORD *v110; // [xsp+38h] [xbp-3B8h]
  __int64 v111; // [xsp+40h] [xbp-3B0h]
  _DWORD v112[4]; // [xsp+48h] [xbp-3A8h] BYREF
  _BYTE v113[16]; // [xsp+58h] [xbp-398h] BYREF
  _BYTE v114[16]; // [xsp+68h] [xbp-388h] BYREF
  _BYTE v115[16]; // [xsp+78h] [xbp-378h] BYREF
  _QWORD v116[2]; // [xsp+88h] [xbp-368h] BYREF
  _QWORD v117[2]; // [xsp+98h] [xbp-358h] BYREF
  _BYTE v118[16]; // [xsp+A8h] [xbp-348h] BYREF
  __int64 v119; // [xsp+B8h] [xbp-338h]
  _BYTE v120[16]; // [xsp+C0h] [xbp-330h] BYREF
  __int64 v121; // [xsp+D0h] [xbp-320h]
  _BYTE v122[16]; // [xsp+D8h] [xbp-318h] BYREF
  _BYTE v123[16]; // [xsp+E8h] [xbp-308h] BYREF
  _QWORD v124[2]; // [xsp+F8h] [xbp-2F8h] BYREF
  _BYTE v125[16]; // [xsp+108h] [xbp-2E8h] BYREF
  _BYTE v126[16]; // [xsp+118h] [xbp-2D8h] BYREF
  _QWORD v127[2]; // [xsp+128h] [xbp-2C8h] BYREF
  _BYTE v128[16]; // [xsp+138h] [xbp-2B8h] BYREF
  _QWORD v129[2]; // [xsp+148h] [xbp-2A8h] BYREF
  _BYTE v130[16]; // [xsp+158h] [xbp-298h] BYREF
  _QWORD v131[2]; // [xsp+168h] [xbp-288h] BYREF
  _BYTE v132[16]; // [xsp+178h] [xbp-278h] BYREF
  _QWORD v133[2]; // [xsp+188h] [xbp-268h] BYREF
  _BYTE v134[16]; // [xsp+198h] [xbp-258h] BYREF
  _BYTE v135[16]; // [xsp+1A8h] [xbp-248h] BYREF
  _BYTE v136[16]; // [xsp+1B8h] [xbp-238h] BYREF
  _BYTE v137[16]; // [xsp+1C8h] [xbp-228h] BYREF
  int v138[4]; // [xsp+1D8h] [xbp-218h] BYREF
  _QWORD v139[2]; // [xsp+1E8h] [xbp-208h] BYREF
  int v140[4]; // [xsp+1F8h] [xbp-1F8h] BYREF
  _DWORD v141[4]; // [xsp+208h] [xbp-1E8h] BYREF
  _BYTE v142[16]; // [xsp+218h] [xbp-1D8h] BYREF
  _QWORD v143[2]; // [xsp+228h] [xbp-1C8h] BYREF
  _BYTE v144[16]; // [xsp+238h] [xbp-1B8h] BYREF
  _BYTE v145[16]; // [xsp+248h] [xbp-1A8h] BYREF
  _BYTE v146[16]; // [xsp+258h] [xbp-198h] BYREF
  _BYTE v147[16]; // [xsp+268h] [xbp-188h] BYREF
  _BYTE v148[16]; // [xsp+278h] [xbp-178h] BYREF
  __int128 v149; // [xsp+288h] [xbp-168h]
  char v150; // [xsp+298h] [xbp-158h]
  _BYTE v151[16]; // [xsp+2A0h] [xbp-150h] BYREF
  _BYTE v152[16]; // [xsp+2B0h] [xbp-140h] BYREF
  _BYTE v153[16]; // [xsp+2C0h] [xbp-130h] BYREF
  _BYTE v154[16]; // [xsp+2D0h] [xbp-120h] BYREF
  __int128 v155; // [xsp+2E0h] [xbp-110h]
  char v156; // [xsp+2F0h] [xbp-100h]
  _BYTE v157[16]; // [xsp+2F8h] [xbp-F8h] BYREF
  _BYTE v158[16]; // [xsp+308h] [xbp-E8h] BYREF
  _BYTE v159[16]; // [xsp+318h] [xbp-D8h] BYREF
  _BYTE v160[16]; // [xsp+328h] [xbp-C8h] BYREF
  __int128 v161; // [xsp+338h] [xbp-B8h]
  char v162; // [xsp+348h] [xbp-A8h]
  __int64 v163; // [xsp+350h] [xbp-A0h]

  v163 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Instance = TencentManager::getInstance();
  String::String(v144, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9035);
  TencentManager::init(Instance, v144);
  String::~String(v144);
  ServerConnection::getKeyValue(`anonymous namespace'::TENCENT_TERMS_UNCHECKED_KEY, v143);
  *(a1 + 202) = !String::equals(v143, "1");
  hasPopupTermsBeenAnswered = TencentTermsPopup::hasPopupTermsBeenAnswered();
  if ( !hasPopupTermsBeenAnswered )
  {
    TencentLoginState::sm_tryAutoLogin = 0;
    if ( !*(a1 + 202) )
      goto LABEL_6;
    *(a1 + 202) = 0;
    String::String(v142, "1");
    ServerConnection::storeKeyValue(`anonymous namespace'::TENCENT_TERMS_UNCHECKED_KEY, v142);
    String::~String(v142);
  }
  if ( TencentLoginState::sm_tryAutoLogin )
  {
    TencentLoginState::sm_tryAutoLogin = 0;
    v3 = TencentManager::getInstance();
    TencentManager::tryAutoLogin(v3);
    v4 = 0;
    goto LABEL_7;
  }
LABEL_6:
  v4 = 1;
LABEL_7:
  *(a1 + 200) = v4;
  String::String(v141, "sc/loading.sc");
  GameMain::loadAsset(v141, 0);
  String::~String(v141);
  GameMain::loadAsset(LogicResources::TEXTS_EN, 0);
  GameMain::loadAsset(LogicResources::TEXTS_PATCH, 0);
  GameMain::loadAsset(LogicResources::CLIENT_GLOBALS, 0);
  GameMain::loadAsset(LogicResources::LOCALES, 0);
  InitState::initFonts();
  InitState::getDefaultLanguageCode(v140);
  String::operator=((a1 + 168), v140);
  String::~String(v140);
  if ( Settings::sm_pInstance )
  {
    Settings::getSelectedLanguage(v139);
    if ( LODWORD(v139[0])
      || (ServerConnection::getDefaultLanguageCode(v138),
          String::operator=(v139, v138),
          String::~String(v138),
          LODWORD(v139[0])) )
    {
      if ( (LoginState::isValidLanguageCode(v139) & 1) != 0 )
        String::operator=(a1 + 168, v139);
    }
    String::~String(v139);
  }
  LocalizationFile = LoginState::getLocalizationFile(a1 + 168);
  String::operator=(a1 + 184, LocalizationFile);
  if ( *(a1 + 184) && !String::equals(a1 + 184, LogicResources::TEXTS_EN) )
    GameMain::loadAsset((a1 + 184), 0);
  SystemFont = LoginState::getSystemFont(a1 + 168);
  String::String(v137, SystemFont);
  InitState::setUpFonts(v137);
  v7 = *(Stage::sm_pInstance + 324);
  v106 = *(Stage::sm_pInstance + 484);
  v8 = *(Stage::sm_pInstance + 60);
  v9 = *(Stage::sm_pInstance + 64);
  v10 = *(Stage::sm_pInstance + 68);
  v11 = *(Stage::sm_pInstance + 72);
  if ( v7 == 0.0 )
    v7 = 0.1;
  v104 = v7;
  v105 = *(Stage::sm_pInstance + 488);
  if ( !TencentLoginState::sm_hasShownLoadingSplashOnce )
  {
    TencentLoginState::sm_hasShownLoadingSplashOnce = 1;
    *(a1 + 32) = LoadingScreen::createLoadingSplash();
  }
  MovieClip = ResourceManager::getMovieClip("sc/loading.sc", "loading_screen");
  *(a1 + 40) = MovieClip;
  *(MovieClip + 64) = 1;
  LoadingScreen::showOnlyLocalizedLogo(a1 + 168, MovieClip);
  LoadingScreen::setupChinaVersionItemVisibility(*(a1 + 40));
  MovieClip::setChildVisible(*(a1 + 40), "loading_bar", 0);
  MovieClip::setChildVisible(*(a1 + 40), "buttons_yoozoo", 0);
  MovieClip::setChildVisible(*(a1 + 40), "supercell_id", 0);
  v13 = ___Znwm(0xB8u);
  MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 40), "buttons_tencent");
  DropGUIContainer::DropGUIContainer(v13, MovieClipByName);
  v15 = *(a1 + 40);
  *(a1 + 48) = v13;
  Sprite::addChild(v15, v13);
  String::String(v136, "sc/loading.sc");
  String::String(v135, "button_timeline");
  CustomButton::setDefaultTimelineResource(v136, v135);
  String::~String(v135);
  String::~String(v136);
  v16 = DropGUIContainer::addGameButton(*(a1 + 48), "button_qq", 1);
  *(a1 + 64) = v16;
  String::String(v134, "QQ");
  GameButton::setText(v16, "txt", v134);
  String::~String(v134);
  v17 = *(a1 + 64);
  String::String(v132, "TID_QQ_LOGIN_BUTTON");
  (*(*a1 + 184LL))(v133, a1, v132);
  GameButton::setText(v17, "txt", v133);
  String::~String(v133);
  String::~String(v132);
  MovieClipHelper::setTextFieldVerticallyCentered(*(*(a1 + 64) + 96LL), "txt");
  v18 = *(a1 + 48);
  String::String(v130, "TID_CHINA_LOGIN_DESC");
  (*(*a1 + 184LL))(v131, a1, v130);
  GUIContainer::setText(v18, "txt", v131, 1);
  String::~String(v131);
  String::~String(v130);
  TextField = GUIContainer::getTextField(*(a1 + 48), "txt");
  MovieClipHelper::autoAdjustText(TextField, 1, 1, 1);
  CustomButton::setButtonListener(*(a1 + 64), a1 + 8);
  v20 = DropGUIContainer::addGameButton(*(a1 + 48), "button_wechat", 1);
  *(a1 + 56) = v20;
  String::String(v128, "TID_WECHAT_LOGIN_BUTTON");
  (*(*a1 + 184LL))(v129, a1, v128);
  GameButton::setText(v20, "txt", v129);
  String::~String(v129);
  String::~String(v128);
  MovieClipHelper::setTextFieldVerticallyCentered(*(*(a1 + 56) + 96LL), "txt");
  CustomButton::setButtonListener(*(a1 + 56), a1 + 8);
  GUIContainer::setChildVisible(*(a1 + 48), "button_guest_sdk", 0);
  v21 = DisplayObject::getX(*(a1 + 56));
  v22 = DisplayObject::getX(*(a1 + 64));
  v23 = *(a1 + 56);
  v24 = (v22 + v21) * -0.5;
  v25 = DisplayObject::getX(v23);
  DisplayObject::setX(v23, v25 + v24);
  v26 = *(a1 + 64);
  v27 = DisplayObject::getX(v26);
  DisplayObject::setX(v26, v27 + v24);
  v28 = DropGUIContainer::addGameButton(*(a1 + 48), "legal_checkbox_button", 1);
  *(a1 + 80) = v28;
  GameButton::setStateAnimsDisabled(v28, 1);
  GameButton::setClickSound(*(a1 + 80), 0);
  CustomButton::setButtonListener(*(a1 + 80), a1 + 8);
  String::String(v126, "TID_TENCENT_LOGIN_AGREEMENTS");
  (*(*a1 + 184LL))(v127, a1, v126);
  String::~String(v126);
  String::String(v157, "button_tos");
  String::String(v158, "txt_tos_link");
  String::String(v159, "TID_TENCENT_LOGIN_TOS");
  String::String(v160, "<TOS>");
  v162 = 0;
  v161 = 0xFFFFFFFF00000001LL;
  v29 = *(a1 + 120);
  v30 = (a1 + 112);
  v108 = (a1 + 120);
  if ( v29 >= *(a1 + 128) )
  {
    std::vector<TextLinkButton>::__emplace_back_slow_path<TextLinkButton>((a1 + 112), v157);
  }
  else
  {
    String::String(v29, v157);
    String::String(v29 + 16, v158);
    String::String(v29 + 32, v159);
    String::String(v29 + 48, v160);
    v31 = v161;
    *(v29 + 80) = v162;
    *(v29 + 64) = v31;
    *(a1 + 120) = v29 + 88;
  }
  String::~String(v160);
  String::~String(v159);
  String::~String(v158);
  String::~String(v157);
  String::String(v151, "button_privacy");
  String::String(v152, "txt_privacy_link");
  String::String(v153, "TID_TENCENT_LOGIN_PP");
  String::String(v154, "<PP>");
  v156 = 1;
  v155 = 0xFFFFFFFF00000002LL;
  v32 = *(a1 + 120);
  if ( v32 >= *(a1 + 128) )
  {
    std::vector<TextLinkButton>::__emplace_back_slow_path<TextLinkButton>((a1 + 112), v151);
  }
  else
  {
    String::String(*(a1 + 120), v151);
    String::String(v32 + 16, v152);
    String::String(v32 + 32, v153);
    String::String(v32 + 48, v154);
    v33 = v155;
    *(v32 + 80) = v156;
    *(v32 + 64) = v33;
    *v108 = (v32 + 88);
  }
  String::~String(v154);
  String::~String(v153);
  String::~String(v152);
  String::~String(v151);
  String::String(v145, "button_privacy_children");
  String::String(v146, "txt_privacy_link");
  String::String(v147, "TID_TENCENT_LOGIN_CHILDREN");
  String::String(v148, "<CHILDREN>");
  v150 = 0;
  v149 = 0xFFFFFFFF00000003LL;
  v34 = *(a1 + 120);
  if ( v34 >= *(a1 + 128) )
  {
    std::vector<TextLinkButton>::__emplace_back_slow_path<TextLinkButton>((a1 + 112), v145);
    v37 = (a1 + 120);
  }
  else
  {
    String::String(*(a1 + 120), v145);
    String::String(v34 + 16, v146);
    String::String(v34 + 32, v147);
    String::String(v34 + 48, v148);
    v35 = v149;
    v36 = (v34 + 88);
    *(v34 + 80) = v150;
    *(v34 + 64) = v35;
    v37 = (a1 + 120);
    *v108 = v36;
  }
  String::~String(v148);
  String::~String(v147);
  String::~String(v146);
  String::~String(v145);
  v38 = *v30;
  v39 = *v37;
  if ( *v30 == *v37 )
  {
    v40 = *v30;
  }
  else
  {
    do
    {
      *(v38 + 17) = String::indexOf(v127, (v38 + 48));
      v38 += 88;
    }
    while ( v39 != v38 );
    v40 = *v30;
    v38 = *v37;
  }
  std::__sort<TencentLoginState::enter(void)::$_0 &,TextLinkButton *>(v40, v38);
  v41 = *v37;
  if ( *v30 == *v37 )
  {
    v48 = 0;
    v110 = 0;
    v111 = 0;
    v109 = 0;
  }
  else
  {
    v42 = (*v30 + 24);
    do
    {
      v43 = v42 - 24;
      v44 = DropGUIContainer::addGameButton(*(a1 + 48), v42 - 24, 1);
      *(v42 + 48) = v44;
      GameButton::setStateAnimsDisabled(v44, 1);
      GameButton::setClickSound(*(v42 + 48), 0);
      CustomButton::setButtonListener(*(v42 + 48), a1 + 8);
      v45 = *(v42 + 48);
      v46 = v42;
      if ( *(v42 - 4) >= 8 )
        v46 = *v42;
      (*(*a1 + 184LL))(v124, a1, v42 + 8);
      String::String(v123, "\n");
      String::String(v122, " ");
      String::replace(v124, v123, v122, v125);
      GameButton::setText(v45, v46, v125);
      String::~String(v125);
      String::~String(v122);
      String::~String(v123);
      String::~String(v124);
      v42 += 88;
    }
    while ( (v43 + 88) != v41 );
    v37 = (a1 + 120);
    v47 = *v30;
    v48 = 0;
    v49 = *v108;
    v110 = 0;
    v111 = 0;
    v109 = 0;
    if ( v47 != v49 )
    {
      v50 = *(v47 + 17);
      if ( (v50 & 0x80000000) == 0 )
        goto LABEL_42;
      while ( 1 )
      {
        v47 += 88;
        if ( v49 == v47 )
          break;
        v50 = *(v47 + 17);
        if ( (v50 & 0x80000000) == 0 )
        {
LABEL_42:
          if ( v48 > v50 )
            v48 = v50;
          String::substring(v127, v48, v50, v120);
          v121 = 0;
          std::vector<`anonymous namespace'::NonLinkTextPart>::emplace_back<`anonymous namespace'::NonLinkTextPart>(
            &v109,
            v120);
          String::~String(v120);
          v48 = String::indexOf(v127, ">", v50) + 1;
        }
      }
    }
  }
  v103 = v9 + v8;
  v102 = v11 + v10;
  String::substring(v127, v48, v118);
  v119 = 0;
  std::vector<`anonymous namespace'::NonLinkTextPart>::emplace_back<`anonymous namespace'::NonLinkTextPart>(&v109, v118);
  String::~String(v118);
  v51 = v109;
  v52 = v110;
  v53 = 0.0;
  v54 = -1431655765 * (v110 - v109);
  if ( v54 < 1 )
  {
    v62 = 0.0;
    v60 = 0.0;
  }
  else
  {
    v55 = 0;
    v56 = v109 + 2;
    do
    {
      ++v55;
      v57 = GUIContainer::getMovieClip(*(a1 + 48));
      String::format(v117, "legal_%d_txt", LODWORD(v102));
      *v56 = MovieClip::getTextFieldByName(v57, v117);
      v56 += 3;
      String::~String(v117);
    }
    while ( v55 < v54 );
    v37 = (a1 + 120);
    v58 = 0;
    v59 = 0;
    v60 = 0.0;
    v61 = v51;
    v62 = 0.0;
    v53 = 0.0;
    v63 = v51[2];
    if ( v63 )
      goto LABEL_54;
LABEL_55:
    String::format(v116, "Text part %d missing", LODWORD(v102));
    Debugger::warning();
    String::~String(v116);
    while ( 1 )
    {
      if ( v59 < (-1171354717 * ((*v37 - *v30) >> 3)) )
      {
        v77 = &(*v30)[v58];
        if ( v77[80] )
        {
          v62 = fminf(v62, v60);
          v53 = fmaxf(v53, v60);
          v60 = 0.0;
        }
        v64 = *(v77 + 9);
        v65 = DisplayObject::getX(v64);
        DisplayObject::setX(v64, v65 - v60);
        TextFieldByName = MovieClip::getTextFieldByName(*(v64 + 96), &(*v30)[v58 + 16]);
        TextFieldByName[72] = 0;
        v67 = COERCE_FLOAT(COERCE_UNSIGNED_INT128(TextField::getTextWidth(TextFieldByName)));
        v68 = (*(*TextFieldByName + 88LL))(TextFieldByName);
        v69 = *(v64 + 80);
        v70 = v67 + 3.0;
        v71 = v68 - v67;
        v72 = v69[1].n64_f32[1] + 15.0;
        v69->n64_u64[0] = vadd_f32(v69->n64_u64[0], 0xC1200000C0400000LL).n64_u64[0];
        v69[1].n64_f32[0] = v70;
        v69[1].n64_f32[1] = v72;
        v73 = MovieClip::getMovieClipByName(*(v64 + 96), "text_link_underline");
        Width = DisplayObject::getWidth(v73);
        DisplayObject::setWidth(v73, (4.0 - v71) + *&Width);
        v37 = (a1 + 120);
        v60 = v71 + v60;
      }
      ++v59;
      v58 += 88;
      v61 += 24;
      if ( v54 == v59 )
        break;
      v63 = *(v61 + 16);
      if ( !v63 )
        goto LABEL_55;
LABEL_54:
      TextField::setText(v63, v61);
      v75 = DisplayObject::getX(v63);
      DisplayObject::setX(v63, v75 - v60);
      v76 = COERCE_FLOAT(COERCE_UNSIGNED_INT128(TextField::getTextWidth(v63)));
      v60 = (v60 - v76) + (*(*v63 + 88LL))(v63);
    }
  }
  v78 = *(a1 + 80);
  v79 = fminf(v62, v60);
  v80 = fmaxf(v53, v60);
  if ( fabsf(v80) > fabsf(v79) )
    v79 = v80;
  v81 = v79 * 0.5;
  v82 = DisplayObject::getX(*(a1 + 80));
  DisplayObject::setX(v78, v82 + v81);
  if ( v51 != v52 )
  {
    v83 = v51;
    do
    {
      v84 = v83[2];
      v85 = DisplayObject::getX(v84);
      DisplayObject::setX(v84, v85 + v81);
      v83 += 3;
    }
    while ( v52 != v83 );
  }
  v86 = *v30;
  for ( i = *v37; i != v86; v86 += 88 )
  {
    v88 = *(v86 + 9);
    v89 = DisplayObject::getX(v88);
    DisplayObject::setX(v88, v89 + v81);
  }
  v90 = *(a1 + 40);
  v91 = *(a1 + 48);
  v92 = v106 - (v103 / v104);
  String::String(v115, "icon_prc_age");
  *(a1 + 88) = DropGUIContainer::addGameButton(v91, v90, v115);
  String::~String(v115);
  CustomButton::setButtonListener(*(a1 + 88), a1 + 8);
  if ( v51 )
  {
    while ( v51 != v52 )
    {
      v52 -= 24;
      String::~String(v52);
    }
    v110 = v51;
    ___ZdlPv(v51);
  }
  v93 = (v105 - (v102 / v104));
  String::~String(v127);
  v94 = GUIContainer::getMovieClip(*(a1 + 48));
  ChildByName = MovieClip::getChildByName(v94, "spinner");
  *(a1 + 136) = ChildByName;
  if ( !ChildByName )
  {
    Debugger::error("spinner not found");
    ChildByName = *(a1 + 136);
  }
  *(ChildByName + 8) = 0;
  String::String(v114, "sc/ui.sc");
  String::String(v113, "button_timeline");
  CustomButton::setDefaultTimelineResource(v114, v113);
  String::~String(v113);
  String::~String(v114);
  DisplayObject::setPixelSnappedXY(*(a1 + 40), v92 * 0.5, v93 * 0.5);
  DisplayObject::setY(*(a1 + 48), (v93 - 576.0) * 0.4);
  v96 = *(GameMain::getInstance() + 176);
  Sprite::addChild(v96, *(a1 + 40));
  if ( !hasPopupTermsBeenAnswered )
  {
    String::String(v112, "sc/ui.sc");
    GameMain::loadAsset(v112, 0);
    String::~String(v112);
    v97 = ___Znwm(0x180u);
    TencentTermsPopup::TencentTermsPopup(v97, a1);
    *(a1 + 96) = v97;
    Sprite::addChild(v96, v97);
    v98 = *(Stage::sm_pInstance + 324);
    if ( v98 == 0.0 )
      v98 = 0.1;
    DisplayObject::setPixelSnappedXY(
      *(a1 + 96),
      (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v98)) * 0.5,
      (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v98)) * 0.5);
  }
  v99 = ___Znwm(0xC8u);
  HudPrint::HudPrint(v99);
  *(a1 + 160) = v99;
  Sprite::addChild(v96, v99);
  v100 = 0.1;
  if ( *(Stage::sm_pInstance + 324) != 0.0 )
    v100 = *(Stage::sm_pInstance + 324);
  DisplayObject::setPixelSnappedXY(
    *(a1 + 160),
    (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v100)) * 0.5,
    (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v100)) * 0.4);
  v101 = *(a1 + 32);
  if ( v101 )
  {
    Sprite::addChild(v96, v101);
    DisplayObject::setXY(*(a1 + 32), v92 * 0.5, v93 * 0.5);
  }
  String::~String(v137);
  String::~String(v143);
}
// 55C1DC: conditional instruction was optimized away because w21.4>=1
// 55C1A8: variable 'v102' is possibly undefined
// 55C39C: variable 'v103' is possibly undefined
// BA260C: using guessed type int ZN3GUI15UI_ASSET_HEIGHTE;
// 11EEE28: using guessed type _DWORD LogicResources::LOCALES[4];
// 11F03B0: using guessed type _DWORD `anonymous namespace'::TENCENT_TERMS_UNCHECKED_KEY[4];
// 11F0748: using guessed type char TencentLoginState::sm_hasShownLoadingSplashOnce;
// 11F2E48: using guessed type _DWORD LogicResources::TEXTS_PATCH[4];
// 11F4C30: using guessed type __int64 Settings::sm_pInstance;
// 11F6B40: using guessed type _DWORD LogicResources::TEXTS_EN[4];
// 11F6C98: using guessed type _DWORD LogicResources::CLIENT_GLOBALS[4];
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;
// 11FC038: using guessed type char TencentLoginState::sm_tryAutoLogin;

//----- (0000000000589EC4) ----------------------------------------------------
bool TencentLoginState::shouldShowSplashOnLoadingScreen()
{
  return TencentLoginState::sm_hasShownLoadingSplashOnce == 0;
}
// 11F0748: using guessed type char TencentLoginState::sm_hasShownLoadingSplashOnce;

//----- (000000000059C574) ----------------------------------------------------
float __fastcall TencentLoginState::openChinaLoginExtraTermsPopup(__int64 a1)
{
  _QWORD *v2; // x20
  __int64 Instance; // x0
  float v4; // s1
  float result; // s0
  _DWORD v6[4]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v7; // [xsp+18h] [xbp-28h]

  v7 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !*(a1 + 104) )
  {
    String::String(v6, "sc/ui.sc");
    GameMain::loadAsset(v6, 0);
    String::~String(v6);
    v2 = ___Znwm(0x158u);
    ChinaLoginExtraTermsPopup::ChinaLoginExtraTermsPopup(v2, a1 + 24);
    *(a1 + 104) = v2;
    Instance = GameMain::getInstance();
    Sprite::addChild(*(Instance + 176), *(a1 + 104));
    v4 = *(Stage::sm_pInstance + 324);
    if ( v4 == 0.0 )
      v4 = 0.1;
    return DisplayObject::setPixelSnappedXY(
             *(a1 + 104),
             (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v4)) * 0.5,
             (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v4)) * 0.5);
  }
  return result;
}
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (000000000059D8F8) ----------------------------------------------------
__int64 __fastcall TencentLoginState::moveToNextState(__int64 a1)
{
  __int64 Instance; // x20
  bool v3; // w8
  __int64 v4; // x0
  _BYTE v6[16]; // [xsp+8h] [xbp-48h] BYREF
  _QWORD v7[3]; // [xsp+18h] [xbp-38h] BYREF

  v7[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Instance = TencentManager::getInstance();
  TencentManager::removeLaunchPlatform();
  if ( TencentManager::getLoggedInPlatform(Instance) == 5 )
  {
    v3 = !TencentManager::wasLastLoginAsGuest(Instance);
  }
  else
  {
    TencentManager::queryOwnInfo(Instance);
    TencentManager::queryFriendsInfo(Instance);
    String::String(v6, "TID_TENCENT_AUTH_SUCCESS");
    (*(*a1 + 184LL))(v7, a1, v6);
    InitState::setPendingFloatingTextOnEntry(v7);
    String::~String(v7);
    String::~String(v6);
    v3 = 0;
  }
  ServerConnection::loadAccounts(ServerConnection::sm_pInstance, 0, v3);
  *(GameMain::getInstance() + 552) = 1;
  v4 = GameStateManager::getInstance();
  return GameStateManager::changeState(v4, 2);
}
// 11EEED8: using guessed type __int64 ServerConnection::sm_pInstance;

//----- (00000000005D4F28) ----------------------------------------------------
void __fastcall TencentLoginState::showFloater(__int64 a1, __int64 a2, char a3)
{
  _QWORD *v4; // x0
  __int64 v7; // x20
  _BYTE v8[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v9; // [xsp+18h] [xbp-28h]

  v9 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = *(a1 + 160);
  if ( v4 )
  {
    HudPrint::removeAll(v4);
    v7 = *(a1 + 160);
    String::String(v8, a2);
    HudPrint::print(v7, v8, a3 & 1, 0.0);
    String::~String(v8);
  }
}

//----- (000000000065AB60) ----------------------------------------------------
// Alternative name is '_ZN17TencentLoginStateC1Ev'
__int64 __fastcall TencentLoginState::TencentLoginState(__int64 a1)
{
  __int128 v1; // q0
  __int128 v2; // q1

  *&v1 = off_D6C4A8;
  *&v2 = &off_D6C5A0;
  *(&v1 + 1) = &off_D6C580;
  *(&v2 + 1) = &off_D6C5B8;
  *(a1 + 120) = 0;
  *(a1 + 128) = 0;
  *(a1 + 112) = 0;
  *a1 = v1;
  *(a1 + 16) = v2;
  String::String((a1 + 168));
  String::String((a1 + 184));
  return TencentLoginState::initializeMembers(a1);
}
// D6C4A8: using guessed type __int64 (__fastcall *off_D6C4A8[3])();
// D6C580: using guessed type __int64 (__fastcall *off_D6C580)(TencentLoginState *__hidden this);
// D6C5A0: using guessed type __int64 (__fastcall *off_D6C5A0)(TencentLoginState *__hidden this, int);
// D6C5B8: using guessed type __int64 (__fastcall *off_D6C5B8)(TencentLoginState *__hidden this);

//----- (0000000000663050) ----------------------------------------------------
float TencentLoginState::getLoadingProgress()
{
  return 1.0;
}

//----- (00000000006B7C64) ----------------------------------------------------
bool TencentLoginState::hasSeenGuestLoginWarning()
{
  __int64 Instance; // x0
  __int64 v1; // x0

  Instance = TencentManager::getInstance();
  if ( (TencentManager::isFeatureEnabled(Instance) & 1) == 0 )
    return 0;
  v1 = TencentManager::getInstance();
  return TencentManager::wasLastLoginAsGuest(v1);
}

//----- (00000000006BCCE8) ----------------------------------------------------
void __fastcall TencentLoginState::buttonClicked(__int64 a1, __int64 a2)
{
  __int64 Instance; // x0
  __int64 v5; // x20
  __int64 v6; // x8
  __int64 v7; // x9
  const String *v8; // x3
  const String *v9; // x3
  const String *v10; // x3
  __int64 v11; // x0
  __int64 v12; // x0
  _QWORD *v13; // x0
  __int64 v14; // x19
  _QWORD *v15; // x0
  __int64 v16; // x19
  _QWORD *v17; // x0
  __int64 v18; // x19
  int v19; // w8
  void *v20; // x1
  _BYTE v21[16]; // [xsp+8h] [xbp-1B8h] BYREF
  _BYTE v22[16]; // [xsp+18h] [xbp-1A8h] BYREF
  _QWORD v23[2]; // [xsp+28h] [xbp-198h] BYREF
  _BYTE v24[16]; // [xsp+38h] [xbp-188h] BYREF
  _QWORD v25[2]; // [xsp+48h] [xbp-178h] BYREF
  _BYTE v26[16]; // [xsp+58h] [xbp-168h] BYREF
  _QWORD v27[2]; // [xsp+68h] [xbp-158h] BYREF
  _BYTE v28[16]; // [xsp+78h] [xbp-148h] BYREF
  _QWORD v29[2]; // [xsp+88h] [xbp-138h] BYREF
  String v30; // [xsp+98h] [xbp-128h] BYREF
  String v31; // [xsp+A8h] [xbp-118h] BYREF
  _BYTE v32[16]; // [xsp+B8h] [xbp-108h] BYREF
  _BYTE v33[16]; // [xsp+C8h] [xbp-F8h] BYREF
  String v34; // [xsp+D8h] [xbp-E8h] BYREF
  String v35; // [xsp+E8h] [xbp-D8h] BYREF
  _BYTE v36[16]; // [xsp+F8h] [xbp-C8h] BYREF
  _BYTE v37[16]; // [xsp+108h] [xbp-B8h] BYREF
  String v38; // [xsp+118h] [xbp-A8h] BYREF
  String v39; // [xsp+128h] [xbp-98h] BYREF
  _BYTE v40[16]; // [xsp+138h] [xbp-88h] BYREF
  _BYTE v41[16]; // [xsp+148h] [xbp-78h] BYREF
  _BYTE v42[16]; // [xsp+158h] [xbp-68h] BYREF
  _BYTE v43[16]; // [xsp+168h] [xbp-58h] BYREF
  _BYTE v44[16]; // [xsp+178h] [xbp-48h] BYREF
  __int64 v45; // [xsp+188h] [xbp-38h]

  v45 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Instance = TencentManager::getInstance();
  if ( !*(a1 + 96) && !*(a1 + 104) )
  {
    v5 = Instance;
    if ( *(a1 + 64) == a2 )
    {
      if ( *(a1 + 202) )
      {
        String::String(v40, "Session");
        String::String(&v39, "loginButtonPress");
        String::String(&v38, "qq");
        EventTracker::sendEvent(v40, &v39, &v38, v8);
        String::~String(&v38);
        String::~String(&v39);
        String::~String(v40);
        TencentManager::loginQQ(v5, 1);
      }
      else
      {
        TencentLoginState::getLoginAgreementNotice(a1, v41);
        v13 = *(a1 + 160);
        if ( v13 )
        {
          HudPrint::removeAll(v13);
          v14 = *(a1 + 160);
          String::String(v42, v41);
          HudPrint::print(v14, v42, 0, 0.0);
          String::~String(v42);
        }
        String::~String(v41);
      }
    }
    else if ( *(a1 + 56) == a2 )
    {
      if ( *(a1 + 202) )
      {
        String::String(v36, "Session");
        String::String(&v35, "loginButtonPress");
        String::String(&v34, "wechat");
        EventTracker::sendEvent(v36, &v35, &v34, v9);
        String::~String(&v34);
        String::~String(&v35);
        String::~String(v36);
        if ( TencentManager::isPlatformInstalled(v5, 1u) )
          TencentManager::loginWeChat(v5, 1);
        else
          TencentLoginState::showWeChatMissingFloater(a1);
      }
      else
      {
        TencentLoginState::getLoginAgreementNotice(a1, v37);
        v15 = *(a1 + 160);
        if ( v15 )
        {
          HudPrint::removeAll(v15);
          v16 = *(a1 + 160);
          String::String(v43, v37);
          HudPrint::print(v16, v43, 0, 0.0);
          String::~String(v43);
        }
        String::~String(v37);
      }
    }
    else if ( *(a1 + 72) == a2 )
    {
      if ( *(a1 + 202) )
      {
        String::String(v32, "Session");
        String::String(&v31, "loginButtonPress");
        String::String(&v30, "guest");
        EventTracker::sendEvent(v32, &v31, &v30, v10);
        String::~String(&v30);
        String::~String(&v31);
        String::~String(v32);
        v11 = TencentManager::getInstance();
        if ( (TencentManager::isFeatureEnabled(v11) & 1) != 0
          && (v12 = TencentManager::getInstance(), TencentManager::wasLastLoginAsGuest(v12)) )
        {
          TencentManager::loginGuest(v5);
        }
        else
        {
          String::String(v28, "TID_TENCENT_GUEST_LOGIN_WARNING_TITLE");
          (*(*a1 + 184LL))(v29, a1, v28);
          String::String(v26, "TID_TENCENT_GUEST_LOGIN_WARNING");
          (*(*a1 + 184LL))(v27, a1, v26);
          String::String(v24, "TID_BUTTON_OKAY");
          (*(*a1 + 184LL))(v25, a1, v24);
          String::String(v22, "TID_BUTTON_CANCEL");
          (*(*a1 + 184LL))(v23, a1, v22);
          String::String(v21, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9035);
          nativeDialog(a1 + 16, v29, v27, v25, v23, v21);
          String::~String(v21);
          String::~String(v23);
          String::~String(v22);
          String::~String(v25);
          String::~String(v24);
          String::~String(v27);
          String::~String(v26);
          String::~String(v29);
          String::~String(v28);
        }
      }
      else
      {
        TencentLoginState::getLoginAgreementNotice(a1, v33);
        v17 = *(a1 + 160);
        if ( v17 )
        {
          HudPrint::removeAll(v17);
          v18 = *(a1 + 160);
          String::String(v44, v33);
          HudPrint::print(v18, v44, 0, 0.0);
          String::~String(v44);
        }
        String::~String(v33);
      }
    }
    else
    {
      if ( *(a1 + 80) == a2 )
      {
        TencentLoginState::toggleCheckAgreements(a1);
        return;
      }
      if ( *(a1 + 88) == a2 )
      {
        TencentLoginState::openChinaLoginExtraTermsPopup(a1);
        return;
      }
      v6 = *(a1 + 112);
      v7 = *(a1 + 120);
      if ( v6 != v7 )
      {
        while ( *(v6 + 72) != a2 )
        {
          v6 += 88;
          if ( v7 == v6 )
            return;
        }
        v19 = *(v6 + 64);
        switch ( v19 )
        {
          case 3:
            v20 = &LogicLocaleData::ATTRIBUTE_PREFIX_PARENTS_GUIDE_URL;
            break;
          case 2:
            v20 = &LogicLocaleData::ATTRIBUTE_PREFIX_PP_URL;
            break;
          case 1:
            v20 = &LogicLocaleData::ATTRIBUTE_PREFIX_TOS_URL;
            break;
          default:
            return;
        }
        TencentLoginState::openLocaleTermsUrl(a1, v20);
      }
    }
  }
}
// 6BCDFC: variable 'v8' is possibly undefined
// 6BCE6C: variable 'v9' is possibly undefined
// 6BCEEC: variable 'v10' is possibly undefined
// 48A538: using guessed type _QWORD EventTracker::sendEvent(EventTracker *__hidden this, const String *, const String *, const String *);
// 6A0DDC: using guessed type __int64 __fastcall nativeDialog(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD);

//----- (000000000075A658) ----------------------------------------------------
void *__fastcall TencentLoginState::getLocaleClampedStringValue(__int64 a1, __int64 a2, int a3)
{
  __int64 CSV; // x0
  __int64 Table; // x0
  __int64 RowByName; // x0

  CSV = ResourceManager::getCSV(LogicResources::LOCALES);
  Table = CSVNode::getTable(CSV);
  RowByName = CSVTable::getRowByName(Table, a1);
  if ( RowByName )
    return CSVRow::getClampedValue(RowByName, a2, a3);
  else
    return EMPTY_STRING;
}
// 11EEE28: using guessed type _DWORD LogicResources::LOCALES[4];
// 11EFE18: using guessed type __int64 EMPTY_STRING;

//----- (00000000007C0DEC) ----------------------------------------------------
__int64 __fastcall TencentLoginState::destroyUI(_QWORD *a1)
{
  __int64 v2; // x0
  void *v3; // x20
  void *v4; // x20
  void *v5; // x20
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 result; // x0

  v2 = a1[6];
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = a1[5];
  a1[6] = 0;
  if ( v3 )
  {
    MovieClip::~MovieClip(v3);
    ___ZdlPv(v3);
  }
  v4 = a1[18];
  a1[5] = 0;
  if ( v4 )
  {
    MovieClip::~MovieClip(v4);
    ___ZdlPv(v4);
  }
  v5 = a1[4];
  a1[18] = 0;
  if ( v5 )
  {
    MovieClip::~MovieClip(v5);
    ___ZdlPv(v5);
  }
  v6 = a1[20];
  a1[4] = 0;
  a1[7] = 0;
  a1[8] = 0;
  if ( v6 )
  {
    DisplayObject::removeFromParent(v6);
    v7 = a1[20];
    if ( v7 )
      (*(*v7 + 8LL))(v7);
    a1[20] = 0;
  }
  v8 = a1[12];
  if ( v8 )
  {
    DisplayObject::removeFromParent(v8);
    v9 = a1[12];
    if ( v9 )
      (*(*v9 + 8LL))(v9);
    a1[12] = 0;
  }
  result = a1[13];
  if ( result )
  {
    DisplayObject::removeFromParent(result);
    result = a1[13];
    if ( result )
      result = (*(*result + 8LL))(result);
    a1[13] = 0;
  }
  return result;
}

//----- (00000000007D01BC) ----------------------------------------------------
void __fastcall TencentLoginState::termsAgreed(__int64 a1)
{
  if ( !*(a1 + 202) )
    TencentLoginState::toggleCheckAgreements(a1);
}

//----- (00000000007D8164) ----------------------------------------------------
// Alternative name is '_ZN17TencentLoginStateD1Ev'
void __fastcall TencentLoginState::~TencentLoginState(__int64 a1)
{
  __int128 v1; // q0
  __int128 v2; // q1
  __int64 v4; // x21
  __int64 v5; // x22
  void *v6; // x0

  *&v1 = off_D6C4A8;
  *&v2 = &off_D6C5A0;
  *(&v1 + 1) = &off_D6C580;
  *(&v2 + 1) = &off_D6C5B8;
  *a1 = v1;
  *(a1 + 16) = v2;
  TencentLoginState::destroyUI(a1);
  TencentLoginState::initializeMembers(a1);
  String::~String(a1 + 184);
  String::~String(a1 + 168);
  v4 = *(a1 + 112);
  if ( v4 )
  {
    v5 = *(a1 + 120);
    if ( v5 == v4 )
    {
      v6 = *(a1 + 112);
    }
    else
    {
      do
      {
        String::~String(v5 - 40);
        String::~String(v5 - 56);
        String::~String(v5 - 72);
        String::~String(v5 - 88);
        v5 -= 88;
      }
      while ( v4 != v5 );
      v6 = *(a1 + 112);
    }
    *(a1 + 120) = v4;
    ___ZdlPv(v6);
  }
}
// D6C4A8: using guessed type __int64 (__fastcall *off_D6C4A8[3])();
// D6C580: using guessed type __int64 (__fastcall *off_D6C580)(TencentLoginState *__hidden this);
// D6C5A0: using guessed type __int64 (__fastcall *off_D6C5A0)(TencentLoginState *__hidden this, int);
// D6C5B8: using guessed type __int64 (__fastcall *off_D6C5B8)(TencentLoginState *__hidden this);

//----- (00000000008A910C) ----------------------------------------------------
__int64 TencentLoginState::isLoaded()
{
  return 1;
}

//----- (0000000000934388) ----------------------------------------------------
__int64 __fastcall TencentLoginState::closeChinaLoginExtraTerms(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 104);
  if ( result )
  {
    DisplayObject::removeFromParent(result);
    result = *(a1 + 104);
    if ( result )
      result = (*(*result + 8LL))(result);
    *(a1 + 104) = 0;
  }
  return result;
}

//----- (00000000009F2AC4) ----------------------------------------------------
__int64 __fastcall TencentLoginState::initializeMembers(__int64 a1)
{
  __int64 v1; // x21
  __int64 v2; // x22
  __int64 result; // x0

  v1 = *(a1 + 112);
  v2 = *(a1 + 120);
  *(a1 + 136) = 0;
  *(a1 + 32) = 0u;
  *(a1 + 48) = 0u;
  *(a1 + 64) = 0u;
  *(a1 + 80) = 0u;
  for ( *(a1 + 96) = 0u; v1 != v2; v2 -= 88 )
  {
    String::~String(v2 - 40);
    String::~String(v2 - 56);
    String::~String(v2 - 72);
    String::~String(v2 - 88);
  }
  *(a1 + 120) = v1;
  String::operator=(a1 + 168, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9035);
  result = String::operator=(a1 + 184, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9035);
  *(a1 + 160) = 0;
  *(a1 + 144) = 0;
  *(a1 + 152) = 0;
  *(a1 + 200) = 256;
  *(a1 + 202) = 1;
  return result;
}

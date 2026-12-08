//
// Group: EventTracker
// Total functions: 21
//

//----- (0000000000195FE4) ----------------------------------------------------
void __fastcall EventTracker::sendBillingEvent(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 v8; // x3
  _BYTE v9[16]; // [xsp+8h] [xbp-68h] BYREF
  String v10; // [xsp+18h] [xbp-58h] BYREF
  _DWORD v11[4]; // [xsp+28h] [xbp-48h] BYREF
  __int64 v12; // [xsp+38h] [xbp-38h]

  v12 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v11, &str_166_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12207);
  String::String(&v10, &str_166_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12207);
  String::String(v9, &str_166_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12207);
  EventTracker::sendBillingEvent(a1, v11, &v10, v8, 0, a2, a3, a4);
  String::~String(v9);
  String::~String(&v10);
  String::~String(v11);
}
// 196060: variable 'v8' is possibly undefined

//----- (00000000001CF548) ----------------------------------------------------
void __fastcall EventTracker::sendGainFreeDiamondsEvent(__int64 a1, __int64 a2, int a3)
{
  const String *v4; // x3
  String v5; // [xsp+8h] [xbp-48h] BYREF
  _QWORD v6[3]; // [xsp+18h] [xbp-38h] BYREF

  v6[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (LogicVersion::isChinaVersion() & 1) == 0 )
  {
    String::format(v6, "%s.%s.%s.%s");
    String::valueOf(a3, &v5);
    Track::event(v6, &EventTracker::EVENT_PARAM_FREE_DIAMOND_CHANGE, &v5, v4);
    String::~String(&v5);
    String::~String(v6);
  }
}
// 1CF600: variable 'v4' is possibly undefined
// 73F374: using guessed type _QWORD Track::event(Track *__hidden this, const String *, const String *, const String *);
// 1018214: using guessed type _DWORD crc_table[2048];
// 11F07B8: using guessed type String EventTracker::EVENT_PARAM_FREE_DIAMOND_CHANGE;

//----- (0000000000268C10) ----------------------------------------------------
void __usercall EventTracker::createEventText(_QWORD *a1@<X8>)
{
  String::format(a1, "%s.%s.%s");
}

//----- (0000000000355CA8) ----------------------------------------------------
void __fastcall EventTracker::sendBillingEvent(__int64 a1, _DWORD *a2, __int64 a3, int a4)
{
  __int64 v8; // x3
  _BYTE v9[16]; // [xsp+8h] [xbp-58h] BYREF
  String v10; // [xsp+18h] [xbp-48h] BYREF
  __int64 v11; // [xsp+28h] [xbp-38h]

  v11 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(&v10, &str_166_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12207);
  String::String(v9, &str_166_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12207);
  EventTracker::sendBillingEvent(a1, a2, &v10, v8, 0, a3, 0, a4);
  String::~String(v9);
  String::~String(&v10);
}
// 355D18: variable 'v8' is possibly undefined

//----- (00000000003F1058) ----------------------------------------------------
__int64 __fastcall EventTracker::sendAnalyticsEvent(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        int a9,
        __int64 a10,
        int a11,
        int a12,
        int a13,
        pthread_mutex_t *a14,
        __int16 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        int a19,
        int a20,
        int a21,
        int a22,
        int a23,
        int a24,
        __int64 a25,
        int a26,
        __int64 a27,
        int a28,
        __int64 a29,
        int a30,
        int a31,
        int a32,
        int a33,
        int a34,
        int a35,
        int a36,
        int a37,
        int a38,
        int a39)
{
  _QWORD *AnalyticsEvent; // x0
  __int64 v40; // x1
  __int64 v41; // x2
  __int64 v42; // x3
  __int64 v43; // x4
  __int64 v44; // x5
  __int64 v45; // x6
  __int64 v46; // x7

  AnalyticsEvent = EventTracker::createAnalyticsEvent(a1, a2, a3, a4);
  return AnalyticEventManager::sendEvent(
           AnalyticsEvent,
           v40,
           v41,
           v42,
           v43,
           v44,
           v45,
           v46,
           a9,
           a10,
           a11,
           a12,
           a13,
           a14,
           a15,
           a16,
           a17,
           a18,
           a19,
           a20,
           a21,
           a22,
           a23,
           a24,
           a25,
           a26,
           a27,
           a28,
           a29,
           a30,
           a31,
           a32,
           a33,
           a34,
           a35,
           a36,
           a37,
           a38,
           a39);
}
// 3F1068: variable 'v40' is possibly undefined
// 3F1068: variable 'v41' is possibly undefined
// 3F1068: variable 'v42' is possibly undefined
// 3F1068: variable 'v43' is possibly undefined
// 3F1068: variable 'v44' is possibly undefined
// 3F1068: variable 'v45' is possibly undefined
// 3F1068: variable 'v46' is possibly undefined

//----- (00000000003F1418) ----------------------------------------------------
void __fastcall EventTracker::sendBillingEvent(
        __int64 a1,
        _DWORD *a2,
        const String *a3,
        __int64 a4,
        int a5,
        __int64 a6,
        int a7,
        int a8)
{
  const String *BillingPackageByName; // x0
  const String *v15; // x20
  int CurrencyInUSD; // w19
  __int64 isChinaVersion; // x0
  __int64 v18; // x19
  int v19; // w23
  String *v20; // x27
  String *v21; // x21
  String *v22; // x22
  const String *v23; // x6
  String *v24; // x26
  Track *v25; // x0
  __int64 isInitialized; // x0
  _QWORD *v27; // x27
  __int64 v28; // x1
  __int64 v29; // x2
  __int64 v30; // x3
  __int64 v31; // x4
  __int64 v32; // x5
  __int64 v33; // x6
  __int64 v34; // x7
  const char *v35; // [xsp+0h] [xbp-2B0h]
  const char *v36; // [xsp+0h] [xbp-2B0h]
  int v37; // [xsp+0h] [xbp-2B0h]
  const char *v38; // [xsp+8h] [xbp-2A8h]
  __int64 v39; // [xsp+8h] [xbp-2A8h]
  const char *v40; // [xsp+10h] [xbp-2A0h]
  int v41; // [xsp+10h] [xbp-2A0h]
  const char *v42; // [xsp+18h] [xbp-298h]
  const String *v43; // [xsp+18h] [xbp-298h]
  int v44; // [xsp+20h] [xbp-290h]
  pthread_mutex_t *v45; // [xsp+28h] [xbp-288h]
  String *v46; // [xsp+30h] [xbp-280h]
  String *v47; // [xsp+38h] [xbp-278h]
  __int64 v48; // [xsp+40h] [xbp-270h]
  __int64 v49; // [xsp+48h] [xbp-268h]
  __int64 v50; // [xsp+50h] [xbp-260h] BYREF
  int v51; // [xsp+58h] [xbp-258h]
  int v52[4]; // [xsp+60h] [xbp-250h] BYREF
  __int64 v53; // [xsp+70h] [xbp-240h] BYREF
  int v54; // [xsp+78h] [xbp-238h]
  __int64 v55; // [xsp+80h] [xbp-230h] BYREF
  int v56; // [xsp+88h] [xbp-228h]
  __int64 v57; // [xsp+90h] [xbp-220h] BYREF
  int v58; // [xsp+98h] [xbp-218h]
  __int64 v59; // [xsp+A0h] [xbp-210h] BYREF
  int v60; // [xsp+A8h] [xbp-208h]
  int v61[4]; // [xsp+B0h] [xbp-200h] BYREF
  int v62[4]; // [xsp+C0h] [xbp-1F0h] BYREF
  __int64 v63; // [xsp+D0h] [xbp-1E0h] BYREF
  int v64; // [xsp+D8h] [xbp-1D8h]
  int v65[4]; // [xsp+E0h] [xbp-1D0h] BYREF
  int v66[4]; // [xsp+F0h] [xbp-1C0h] BYREF
  _BYTE v67[16]; // [xsp+100h] [xbp-1B0h] BYREF
  _BYTE v68[16]; // [xsp+110h] [xbp-1A0h] BYREF
  String v69; // [xsp+120h] [xbp-190h] BYREF
  String v70; // [xsp+130h] [xbp-180h] BYREF
  String v71; // [xsp+140h] [xbp-170h] BYREF
  String v72; // [xsp+150h] [xbp-160h] BYREF
  String v73; // [xsp+160h] [xbp-150h] BYREF
  String v74; // [xsp+170h] [xbp-140h] BYREF
  String v75; // [xsp+180h] [xbp-130h] BYREF
  String v76; // [xsp+190h] [xbp-120h] BYREF
  String v77; // [xsp+1A0h] [xbp-110h] BYREF
  String v78; // [xsp+1B0h] [xbp-100h] BYREF
  String v79; // [xsp+1C0h] [xbp-F0h] BYREF
  String v80; // [xsp+1D0h] [xbp-E0h] BYREF
  String v81; // [xsp+1E0h] [xbp-D0h] BYREF
  String v82; // [xsp+1F0h] [xbp-C0h] BYREF
  String v83; // [xsp+200h] [xbp-B0h] BYREF
  _QWORD v84[2]; // [xsp+210h] [xbp-A0h] BYREF
  __int64 v85; // [xsp+220h] [xbp-90h] BYREF
  String v86; // [xsp+230h] [xbp-80h] BYREF
  _QWORD v87[4]; // [xsp+240h] [xbp-70h] BYREF

  HIDWORD(v49) = a5;
  v87[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *a2 && LogicDataTables::getTable(2) )
  {
    BillingPackageByName = LogicDataTables::getBillingPackageByName(a2, 0);
    v15 = BillingPackageByName;
    if ( BillingPackageByName )
    {
      CurrencyInUSD = LogicBillingPackagesData::getCurrencyInUSD(BillingPackageByName);
      LODWORD(v15) = LogicBillingPackagesData::getDiamonds(v15);
      goto LABEL_7;
    }
    String::format(v87, "EventTracker::could not find data with productId:%s");
    Debugger::warning();
    String::~String(v87);
  }
  else
  {
    LODWORD(v15) = 0;
  }
  CurrencyInUSD = 0;
LABEL_7:
  LogicStringUtil::intToString(CurrencyInUSD, 0, &v86);
  String::format(&v85, "%s.%s.%s.%s", v35, v38, v40, v42);
  String::format(v84, "Sending event: %s", v36);
  String::~String(v84);
  isChinaVersion = LogicVersion::isChinaVersion();
  v18 = a3;
  if ( (isChinaVersion & 1) == 0 )
  {
    HIDWORD(v48) = a8;
    LODWORD(v49) = v15;
    v15 = a6;
    v19 = a7;
    Track::addDeviceIdentificationParams(isChinaVersion);
    if ( a3->m_length )
    {
      String::String(&v76, "Revenue");
      v47 = &v75;
      LogicStringUtil::intToString(v49, 0, &v75);
      v46 = &v74;
      String::String(&v74, "Transaction id");
      String::String(&v73, "Error code");
      v20 = &v72;
      LogicStringUtil::intToString(SHIDWORD(v49), 0, &v72);
      v21 = &v71;
      String::String(&v71, "Store country");
      v22 = &v70;
      String::String(&v70, "Count");
      LogicStringUtil::intToString(v19, 0, &v69);
      v18 = a3;
      v23 = a3;
      v24 = &v76;
      Track::event(
        &v85,
        &v76,
        &v86,
        &EventTracker::EVENT_PARAM_DIAMOND_CHANGE,
        &v75,
        &v74,
        v23,
        &v73,
        &v72,
        &v71,
        v15,
        &v70,
        &v69,
        &v73);
      String::~String(&v69);
    }
    else
    {
      v24 = &v83;
      String::String(&v83, "Revenue");
      v47 = &v82;
      LogicStringUtil::intToString(v49, 0, &v82);
      v46 = &v81;
      String::String(&v81, "Error code");
      v45 = &v80;
      LogicStringUtil::intToString(SHIDWORD(v49), 0, &v80);
      v20 = &v79;
      String::String(&v79, "Store country");
      v21 = &v78;
      String::String(&v78, "Count");
      v22 = &v77;
      LogicStringUtil::intToString(v19, 0, &v77);
      Track::event(
        &v85,
        &v83,
        &v86,
        &EventTracker::EVENT_PARAM_DIAMOND_CHANGE,
        &v82,
        &v81,
        &v80,
        &v79,
        v15,
        &v78,
        &v77,
        v43);
    }
    String::~String(v22);
    String::~String(v21);
    String::~String(v20);
    String::~String(v45);
    String::~String(v46);
    String::~String(v47);
    String::~String(v24);
    Track::removeDeviceIdentificationParams(v25);
    a7 = v19;
    a6 = v15;
    a8 = HIDWORD(v48);
    LODWORD(v15) = v49;
  }
  if ( (LogicVersion::isChinaVersion() & 1) == 0 )
  {
    isInitialized = Track::isInitialized();
    if ( (isInitialized & 1) != 0 )
      Track::flush(isInitialized);
  }
  v27 = ___Znwm(0x20u);
  AnalyticEvent::AnalyticEvent(v27);
  String::operator=((v27 + 1), &EventTracker::EVENT_TYPE_ECONOMY);
  String::String(v68, "subType");
  AnalyticEvent::setString(v27, v68, &EventTracker::EVENT_SUBTYPE_IN_APP_PURCHASE);
  String::~String(v68);
  String::String(v67, "product");
  AnalyticEvent::setString(v27, v67, a1);
  String::~String(v67);
  String::String(v66, "productDetails");
  AnalyticEvent::setString(v27, v66, a2);
  String::~String(v66);
  String::String(v65, "Revenue");
  AnalyticEvent::setString(v27, v65, &v86);
  String::~String(v65);
  LogicStringUtil::intToString(v15, 0, &v63);
  AnalyticEvent::setString(v27, &EventTracker::EVENT_PARAM_DIAMOND_CHANGE, &v63);
  String::~String(&v63);
  String::String(v62, "Transaction id");
  AnalyticEvent::setString(v27, v62, v18);
  String::~String(v62);
  String::String(v61, "Error code");
  LogicStringUtil::intToString(SHIDWORD(v49), 0, &v59);
  AnalyticEvent::setString(v27, v61, &v59);
  String::~String(&v59);
  String::~String(v61);
  String::String(&v57, "Store country");
  AnalyticEvent::setString(v27, &v57, a6);
  String::~String(&v57);
  String::String(&v55, "Count");
  LogicStringUtil::intToString(a7, 0, &v53);
  AnalyticEvent::setString(v27, &v55, &v53);
  String::~String(&v53);
  String::~String(&v55);
  if ( a8 >= 1 )
  {
    String::String(v52, "ChronosEvent");
    LogicStringUtil::intToString(a8, 0, &v50);
    AnalyticEvent::setString(v27, v52, &v50);
    String::~String(&v50);
    String::~String(v52);
  }
  AnalyticEventManager::sendEvent(
    v27,
    v28,
    v29,
    v30,
    v31,
    v32,
    v33,
    v34,
    v37,
    v39,
    v41,
    v43,
    v44,
    v45,
    v46,
    v47,
    v48,
    v49,
    v50,
    v51,
    v52[0],
    v52[2],
    v53,
    v54,
    v55,
    v56,
    v57,
    v58,
    v59,
    v60,
    v61[0],
    v61[2],
    v62[0],
    v62[2],
    v63,
    v64,
    v65[0],
    v65[2],
    v66[0]);
  String::~String(&v85);
  String::~String(&v86);
}
// 3F152C: variable 'v35' is possibly undefined
// 3F152C: variable 'v38' is possibly undefined
// 3F152C: variable 'v40' is possibly undefined
// 3F152C: variable 'v42' is possibly undefined
// 3F1550: variable 'v36' is possibly undefined
// 3F1734: variable 'v43' is possibly undefined
// 3F1754: variable 'v45' is possibly undefined
// 3F1770: variable 'v25' is possibly undefined
// 3F19A0: variable 'v28' is possibly undefined
// 3F19A0: variable 'v29' is possibly undefined
// 3F19A0: variable 'v30' is possibly undefined
// 3F19A0: variable 'v31' is possibly undefined
// 3F19A0: variable 'v32' is possibly undefined
// 3F19A0: variable 'v33' is possibly undefined
// 3F19A0: variable 'v34' is possibly undefined
// 3F19A0: variable 'v37' is possibly undefined
// 3F19A0: variable 'v39' is possibly undefined
// 3F19A0: variable 'v41' is possibly undefined
// 3F19A0: variable 'v44' is possibly undefined
// 3F19A0: variable 'v46' is possibly undefined
// 3F19A0: variable 'v47' is possibly undefined
// 3F19A0: variable 'v48' is possibly undefined
// 3F19A0: variable 'v49' is possibly undefined
// 27A4E4: using guessed type _QWORD Track::removeDeviceIdentificationParams(Track *__hidden this);
// 413894: using guessed type _QWORD Track::flush(Track *__hidden this);
// 428664: using guessed type _QWORD Track::event(Track *__hidden this, const String *, const String *, const String *, const String *, const String *, const String *, const String *, const String *, const String *, const String *, const String *);
// 6098C0: using guessed type _QWORD Track::addDeviceIdentificationParams(Track *__hidden this);
// 7C32D8: using guessed type _QWORD Track::event(Track *__hidden this, const String *, const String *, const String *, const String *, const String *, const String *, const String *, const String *, const String *, const String *, const String *, const String *, const String *);
// 11F2C98: using guessed type String EventTracker::EVENT_PARAM_DIAMOND_CHANGE;

//----- (000000000040EB3C) ----------------------------------------------------
void EventTracker::loggedOut()
{
  __int64 isChinaVersion; // x0

  if ( EventTracker::sm_sessionOnGoing )
  {
    isChinaVersion = LogicVersion::isChinaVersion();
    if ( (isChinaVersion & 1) == 0 )
      Track::endSession(isChinaVersion);
    EventTracker::sm_sessionOnGoing = 0;
  }
}
// 94B120: using guessed type _QWORD Track::endSession(Track *__hidden this);
// 11F9960: using guessed type char EventTracker::sm_sessionOnGoing;

//----- (0000000000500618) ----------------------------------------------------
__int64 __fastcall EventTracker::loggedIn(
        const String *a1,
        const String *a2,
        const String *a3,
        int a4,
        int a5,
        int a6,
        const String *a7,
        const String *a8,
        const String *a9,
        const String *a10,
        const String *a11,
        const String *a12,
        const String *a13,
        int a14,
        const String *a15,
        const String *a16)
{
  __int64 isChinaVersion; // x0
  const String *v25; // x2
  const String *v26; // x2
  const String *v27; // x2
  const String *v28; // x2
  const String *v29; // x2
  const String *v30; // x2
  const String *v31; // x2
  const String *v32; // x2
  Track *v33; // x0
  const String *v34; // x2
  const String *v35; // x2
  const String *v36; // x2
  const String *v37; // x2
  __int64 result; // x0
  bool v39; // w8
  bool v40; // w8
  String v41; // [xsp+18h] [xbp-B8h] BYREF
  String v42; // [xsp+28h] [xbp-A8h] BYREF
  String v43; // [xsp+38h] [xbp-98h] BYREF
  String v44; // [xsp+48h] [xbp-88h] BYREF
  String v45; // [xsp+58h] [xbp-78h] BYREF
  String v46; // [xsp+68h] [xbp-68h] BYREF
  __int64 v47; // [xsp+78h] [xbp-58h]

  v47 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( EventTracker::sm_sessionOnGoing )
  {
    isChinaVersion = LogicVersion::isChinaVersion();
    if ( (isChinaVersion & 1) == 0 )
      Track::endSession(isChinaVersion);
    EventTracker::sm_sessionOnGoing = 0;
  }
  if ( (LogicVersion::isChinaVersion() & 1) == 0 )
  {
    Track::setGlobalParam(&EventTracker::GLOBAL_PARAM_ACCOUNT_ID, a1, v25);
    String::valueOf(a6, &v46);
    Track::setGlobalParam(&EventTracker::GLOBAL_PARAM_SESSION_COUNT, &v46, v26);
    String::~String(&v46);
    String::valueOf(a4, &v45);
    Track::setGlobalParam(&EventTracker::GLOBAL_PARAM_DAYS_SINCE_STARTED_PLAYING, &v45, v27);
    String::~String(&v45);
    String::valueOf(a5 / 60, &v44);
    Track::setGlobalParam(&EventTracker::GLOBAL_PARAM_TOTAL_MINUTES_PLAYED, &v44, v28);
    String::~String(&v44);
    Track::setGlobalParam(&EventTracker::GLOBAL_PARAM_DEVICE, a9, v29);
    Track::setGlobalParam(&EventTracker::GLOBAL_PARAM_GAME_LANGUAGE, a10, v30);
    Track::setGlobalParam(&EventTracker::GLOBAL_PARAM_OS_VERSION, a12, v31);
    v33 = Track::setGlobalParam(&EventTracker::GLOBAL_PARAM_PLATFORM, a13, v32);
    if ( a7->m_length )
      v33 = Track::setGlobalParam(&EventTracker::GLOBAL_PARAM_SERVER_TIME, a7, v34);
    if ( a8->m_length )
      v33 = Track::setGlobalParam(&EventTracker::GLOBAL_PARAM_ACCOUNT_CREATED_DATE, a8, v34);
    if ( a2->m_length >= 1 )
      v33 = Track::setGlobalParam(&EventTracker::GLOBAL_PARAM_FACEBOOK_ID, a2, v34);
    if ( a3->m_length >= 1 )
      v33 = Track::setGlobalParam(&EventTracker::GLOBAL_PARAM_GAMECENTER_ID, a3, v34);
    if ( a11->m_length >= 1 )
      v33 = Track::setGlobalParam(&EventTracker::GLOBAL_PARAM_GOOGLE_ID, a11, v34);
    if ( a15->m_length >= 1 )
      v33 = Track::setGlobalParam(&EventTracker::GLOBAL_PARAM_LOGIN_COUNTRY, a15, v34);
    if ( a16->m_length >= 1 )
      v33 = Track::setGlobalParam(&EventTracker::GLOBAL_PARAM_RESOLUTION, a16, v34);
    Track::startSession(v33);
    String::String(&v43, &str_166_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12207);
    Track::setGlobalParam(&EventTracker::GLOBAL_PARAM_SERVER_TIME, &v43, v35);
    String::~String(&v43);
    String::String(&v42, &str_166_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12207);
    Track::setGlobalParam(&EventTracker::GLOBAL_PARAM_ACCOUNT_CREATED_DATE, &v42, v36);
    String::~String(&v42);
    String::String(&v41, &str_166_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12207);
    Track::setGlobalParam(&EventTracker::GLOBAL_PARAM_GAME_LANGUAGE, &v41, v37);
    String::~String(&v41);
  }
  EventTracker::sm_sessionOnGoing = 1;
  EventTracker::sm_playtimeSeconds = 0;
  *&EventTracker::sm_playtimeSecondsAtSessionStart = a5;
  result = LogicDataTables::getClientGlobals();
  if ( result )
  {
    v39 = *(LogicDataTables::getClientGlobals() + 1000) >= 1 && a14 % *(LogicDataTables::getClientGlobals() + 1000) == 0;
    EventTracker::sm_trackGCSpend = v39;
    result = LogicDataTables::getClientGlobals();
    if ( *(result + 1232) < 1 )
    {
      v40 = 0;
    }
    else
    {
      result = LogicDataTables::getClientGlobals();
      v40 = a14 % *(result + 1232) == 0;
    }
    EventTracker::sm_trackEnabled = v40;
  }
  return result;
}
// 5006AC: variable 'v25' is possibly undefined
// 5006C8: variable 'v26' is possibly undefined
// 5006EC: variable 'v27' is possibly undefined
// 500728: variable 'v28' is possibly undefined
// 500740: variable 'v29' is possibly undefined
// 500750: variable 'v30' is possibly undefined
// 500760: variable 'v31' is possibly undefined
// 500770: variable 'v32' is possibly undefined
// 500788: variable 'v34' is possibly undefined
// 500868: variable 'v35' is possibly undefined
// 50088C: variable 'v36' is possibly undefined
// 5008B0: variable 'v37' is possibly undefined
// 45BDF8: using guessed type _QWORD Track::startSession(Track *__hidden this);
// 91C30C: using guessed type _QWORD Track::setGlobalParam(Track *__hidden this, const String *, const String *);
// 94B120: using guessed type _QWORD Track::endSession(Track *__hidden this);
// DC3128: using guessed type char EventTracker::sm_trackEnabled;
// 11EEE38: using guessed type int EventTracker::sm_playtimeSeconds;
// 11F63D0: using guessed type char EventTracker::sm_trackGCSpend;
// 11F9960: using guessed type char EventTracker::sm_sessionOnGoing;
// 1201B4C: using guessed type int EventTracker::sm_playtimeSecondsAtSessionStart;

//----- (0000000000504504) ----------------------------------------------------
void __usercall EventTracker::createEventText(_QWORD *a1@<X8>)
{
  String::format(a1, "%s.%s");
}

//----- (0000000000598058) ----------------------------------------------------
bool EventTracker::useOldTrack()
{
  return (LogicVersion::isChinaVersion() & 1) == 0;
}

//----- (00000000006126C4) ----------------------------------------------------
void __fastcall EventTracker::levelUp(int a1)
{
  const String *v2; // x2
  const String *v3; // x1
  const char *v4; // [xsp+0h] [xbp-40h]
  _QWORD v5[2]; // [xsp+8h] [xbp-38h] BYREF
  String v6; // [xsp+18h] [xbp-28h] BYREF
  __int64 v7; // [xsp+28h] [xbp-18h]

  v7 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (LogicVersion::isChinaVersion() & 1) == 0 )
  {
    String::valueOf(a1, &v6);
    Track::setGlobalParam(&EventTracker::GLOBAL_PARAM_EXP_LEVEL, &v6, v2);
    String::~String(&v6);
    String::format(v5, "%s.%s", v4);
    Track::event(v5, v3);
    String::~String(v5);
  }
}
// 612704: variable 'v2' is possibly undefined
// 612754: variable 'v4' is possibly undefined
// 61275C: variable 'v3' is possibly undefined
// 662CA8: using guessed type _QWORD Track::event(Track *__hidden this, const String *);
// 91C30C: using guessed type _QWORD Track::setGlobalParam(Track *__hidden this, const String *, const String *);

//----- (0000000000625814) ----------------------------------------------------
void __fastcall EventTracker::sendPurchaseEvent(__int64 a1, __int64 a2, int a3, int a4)
{
  const String *v6; // x5
  String v7; // [xsp+8h] [xbp-68h] BYREF
  String v8; // [xsp+18h] [xbp-58h] BYREF
  _QWORD v9[3]; // [xsp+28h] [xbp-48h] BYREF

  v9[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (LogicVersion::isChinaVersion() & 1) == 0 )
  {
    String::format(v9, "%s.%s.%s.%s");
    String::valueOf(a3, &v8);
    String::valueOf(a4, &v7);
    Track::event(
      v9,
      &EventTracker::EVENT_PARAM_DIAMOND_CHANGE,
      &v8,
      &EventTracker::EVENT_PARAM_FREE_DIAMOND_CHANGE,
      &v7,
      v6);
    String::~String(&v7);
    String::~String(&v8);
    String::~String(v9);
  }
}
// 6258EC: variable 'v6' is possibly undefined
// 8A7A60: using guessed type _QWORD Track::event(Track *__hidden this, const String *, const String *, const String *, const String *, const String *);
// 1018214: using guessed type _DWORD crc_table[2048];
// 11F07B8: using guessed type String EventTracker::EVENT_PARAM_FREE_DIAMOND_CHANGE;
// 11F2C98: using guessed type String EventTracker::EVENT_PARAM_DIAMOND_CHANGE;

//----- (0000000000635FF4) ----------------------------------------------------
_QWORD *__fastcall EventTracker::createAnalyticsEvent(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v8; // x19
  _BYTE v10[16]; // [xsp+8h] [xbp-68h] BYREF
  _BYTE v11[16]; // [xsp+18h] [xbp-58h] BYREF
  _BYTE v12[16]; // [xsp+28h] [xbp-48h] BYREF
  __int64 v13; // [xsp+38h] [xbp-38h]

  v13 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v8 = ___Znwm(0x20u);
  AnalyticEvent::AnalyticEvent(v8);
  String::operator=((v8 + 1), a1);
  String::String(v12, "subType");
  AnalyticEvent::setString(v8, v12, a2);
  String::~String(v12);
  String::String(v11, "product");
  AnalyticEvent::setString(v8, v11, a3);
  String::~String(v11);
  String::String(v10, "productDetails");
  AnalyticEvent::setString(v8, v10, a4);
  String::~String(v10);
  return v8;
}

//----- (000000000065BFF8) ----------------------------------------------------
__int64 __fastcall EventTracker::accountConnectedWithGameCenter(const String *a1)
{
  __int64 result; // x0
  const String *v3; // x2
  const String *v4; // x1

  result = LogicVersion::isChinaVersion();
  if ( (result & 1) == 0 )
  {
    Track::setGlobalParam(&EventTracker::GLOBAL_PARAM_GAMECENTER_ID, a1, v3);
    return Track::event(&EventTracker::EVENT_TYPE_CONNECT_WITH_GAMECENTER, v4);
  }
  return result;
}
// 65C028: variable 'v3' is possibly undefined
// 65C03C: variable 'v4' is possibly undefined
// 662CA8: using guessed type _QWORD Track::event(Track *__hidden this, const String *);
// 91C30C: using guessed type _QWORD Track::setGlobalParam(Track *__hidden this, const String *, const String *);

//----- (0000000000703240) ----------------------------------------------------
float __fastcall EventTracker::updateTime(float a1)
{
  float result; // s0

  result = *&EventTracker::sm_playtimeSeconds + a1;
  EventTracker::sm_playtimeSeconds = LODWORD(result);
  return result;
}
// 11EEE38: using guessed type int EventTracker::sm_playtimeSeconds;

//----- (0000000000764A70) ----------------------------------------------------
void __usercall EventTracker::createEventText(_QWORD *a1@<X8>)
{
  String::format(a1, "%s.%s.%s.%s");
}

//----- (00000000007CAE94) ----------------------------------------------------
__int64 __fastcall EventTracker::accountConnectedWithKakao(const String *a1)
{
  __int64 result; // x0
  const String *v3; // x2
  const String *v4; // x1

  result = LogicVersion::isChinaVersion();
  if ( (result & 1) == 0 )
  {
    Track::setGlobalParam(&EventTracker::GLOBAL_PARAM_KAKAO_ID, a1, v3);
    return Track::event(&EventTracker::EVENT_TYPE_CONNECT_WITH_KAKAO, v4);
  }
  return result;
}
// 7CAEC4: variable 'v3' is possibly undefined
// 7CAED8: variable 'v4' is possibly undefined
// 662CA8: using guessed type _QWORD Track::event(Track *__hidden this, const String *);
// 91C30C: using guessed type _QWORD Track::setGlobalParam(Track *__hidden this, const String *, const String *);

//----- (00000000007FC97C) ----------------------------------------------------
__int64 __fastcall EventTracker::accountConnectedWithFacebook(const String *a1)
{
  __int64 result; // x0
  const String *v3; // x2
  const String *v4; // x1

  result = LogicVersion::isChinaVersion();
  if ( (result & 1) == 0 )
  {
    Track::setGlobalParam(&EventTracker::GLOBAL_PARAM_FACEBOOK_ID, a1, v3);
    return Track::event(&EventTracker::EVENT_TYPE_CONNECT_WITH_FACEBOOK, v4);
  }
  return result;
}
// 7FC9AC: variable 'v3' is possibly undefined
// 7FC9C0: variable 'v4' is possibly undefined
// 662CA8: using guessed type _QWORD Track::event(Track *__hidden this, const String *);
// 91C30C: using guessed type _QWORD Track::setGlobalParam(Track *__hidden this, const String *, const String *);

//----- (000000000088F854) ----------------------------------------------------
__int64 EventTracker::flush()
{
  __int64 result; // x0

  result = LogicVersion::isChinaVersion();
  if ( (result & 1) == 0 )
  {
    result = Track::isInitialized();
    if ( (result & 1) != 0 )
      return Track::flush(result);
  }
  return result;
}
// 413894: using guessed type _QWORD Track::flush(Track *__hidden this);

//----- (00000000008BCFB8) ----------------------------------------------------
void __fastcall EventTracker::sendBillingEvent(__int64 a1, _DWORD *a2, int a3, __int64 a4, int a5)
{
  __int64 v10; // x3
  _BYTE v11[16]; // [xsp+8h] [xbp-68h] BYREF
  String v12; // [xsp+18h] [xbp-58h] BYREF
  __int64 v13; // [xsp+28h] [xbp-48h]

  v13 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(&v12, &str_166_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12207);
  String::String(v11, &str_166_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12207);
  EventTracker::sendBillingEvent(a1, a2, &v12, v10, a3, a4, 0, a5);
  String::~String(v11);
  String::~String(&v12);
}
// 8BD030: variable 'v10' is possibly undefined

//----- (00000000008D8EFC) ----------------------------------------------------
__int64 __fastcall EventTracker::accountConnectedWithLine(const String *a1)
{
  __int64 result; // x0
  const String *v3; // x2
  const String *v4; // x1

  result = LogicVersion::isChinaVersion();
  if ( (result & 1) == 0 )
  {
    Track::setGlobalParam(&EventTracker::GLOBAL_PARAM_LINE_ID, a1, v3);
    return Track::event(&EventTracker::EVENT_TYPE_CONNECT_WITH_LINE, v4);
  }
  return result;
}
// 8D8F2C: variable 'v3' is possibly undefined
// 8D8F40: variable 'v4' is possibly undefined
// 662CA8: using guessed type _QWORD Track::event(Track *__hidden this, const String *);
// 91C30C: using guessed type _QWORD Track::setGlobalParam(Track *__hidden this, const String *, const String *);

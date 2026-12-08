//
// Group: QuestionPopUp
// Total functions: 15
//

//----- (00000000001C0C30) ----------------------------------------------------
void __fastcall QuestionPopUp::fadeOut(__int64 a1)
{
  PopupBase::fadeOut(a1);
  *(a1 + 496) = 0;
  if ( g_androidAppStore <= 0x1D && ((1 << g_androidAppStore) & 0x28000004) != 0 )
  {
    if ( *(a1 + 509) )
    {
      *(a1 + 509) = 0;
      GoogleServiceManager::signOut(GoogleServiceManager::sm_pInstance);
    }
  }
}
// DEA54C: using guessed type int g_androidAppStore;
// 11F7100: using guessed type __int64 GoogleServiceManager::sm_pInstance;

//----- (00000000002C5160) ----------------------------------------------------
__int64 __fastcall QuestionPopUp::backButtonPressed(__int64 a1)
{
  return (*(*a1 + 392LL))(a1);
}

//----- (000000000050C128) ----------------------------------------------------
bool __fastcall QuestionPopUp::isAccountStronglyBound(__int64 a1)
{
  return *(a1 + 152) > 0;
}

//----- (000000000052FFA0) ----------------------------------------------------
void __fastcall QuestionPopUp::update(__int64 a1, float a2)
{
  __int64 v3; // x20
  __int64 TextFieldByName; // x0
  __int64 v5; // x21
  __int64 StringObject; // x0
  void *String; // x0
  __int64 v8; // x19
  __int64 v9; // x0
  __int64 v10; // x20
  __int64 v11; // x0
  void *v12; // x0
  _BYTE v13[16]; // [xsp+8h] [xbp-48h] BYREF
  _BYTE v14[16]; // [xsp+18h] [xbp-38h] BYREF
  __int64 v15; // [xsp+28h] [xbp-28h]

  v15 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  PopupBase::update(a1, a2);
  v3 = *(a1 + 336);
  String::String(v14, "TID_BUTTON_OKAY");
  if ( v3 )
  {
    TextFieldByName = MovieClip::getTextFieldByName(*(v3 + 96), "txt");
    if ( TextFieldByName )
    {
      v5 = TextFieldByName;
      StringObject = TextField::getStringObject(TextFieldByName);
      if ( !StringObject || String::equals(StringObject, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6132) )
      {
        String = StringTable::getString(v14);
        TextField::setText(v5, String);
      }
      MovieClipHelper::autoAdjustChildTexts(v3, 1, 0, 1);
    }
  }
  String::~String(v14);
  v8 = *(a1 + 344);
  String::String(v13, "TID_BUTTON_CANCEL");
  if ( v8 )
  {
    v9 = MovieClip::getTextFieldByName(*(v8 + 96), "txt");
    if ( v9 )
    {
      v10 = v9;
      v11 = TextField::getStringObject(v9);
      if ( !v11 || String::equals(v11, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6132) )
      {
        v12 = StringTable::getString(v13);
        TextField::setText(v10, v12);
      }
      MovieClipHelper::autoAdjustChildTexts(v8, 1, 0, 1);
    }
  }
  String::~String(v13);
}

//----- (00000000005436BC) ----------------------------------------------------
void __fastcall QuestionPopUp::~QuestionPopUp(void *a1)
{
  QuestionPopUp::~QuestionPopUp(a1);
  ___ZdlPv(a1);
}

//----- (000000000063F134) ----------------------------------------------------
// Alternative name is '_ZN13QuestionPopUpD1Ev'
double __fastcall QuestionPopUp::~QuestionPopUp(__int64 a1)
{
  void *v2; // x0
  void *v3; // x0
  void *v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  void (__fastcall ***v7)(_QWORD); // x0
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x0

  v2 = *(a1 + 368);
  *a1 = off_D5FB58;
  *(a1 + 96) = &off_D5FDB8;
  if ( v2 )
    ___ZdlPv(v2);
  v3 = *(a1 + 400);
  *(a1 + 368) = 0;
  if ( v3 )
    ___ZdlPv(v3);
  v4 = *(a1 + 376);
  *(a1 + 400) = 0;
  if ( v4 )
    ___ZdlPv(v4);
  v5 = *(a1 + 384);
  *(a1 + 376) = 0;
  if ( v5 )
  {
    (*(*v5 + 56LL))(v5);
    v6 = *(a1 + 384);
    if ( v6 )
      (*(*v6 + 8LL))(v6);
    *(a1 + 384) = 0;
  }
  v7 = *(a1 + 392);
  if ( v7 )
  {
    (**v7)(v7);
    v8 = *(a1 + 392);
    if ( v8 )
      (*(*v8 + 16LL))(v8);
    *(a1 + 392) = 0;
  }
  v9 = *(a1 + 448);
  if ( v9 )
    (*(*v9 + 8LL))(v9);
  *(a1 + 336) = 0;
  *(a1 + 344) = 0;
  *(a1 + 360) = 0;
  *(a1 + 352) = 0;
  *(a1 + 400) = 0;
  *(a1 + 368) = 0u;
  *(a1 + 384) = 0u;
  *(a1 + 503) = 0;
  *(a1 + 496) = 0;
  *(a1 + 440) = 0;
  *(a1 + 448) = 0;
  *(a1 + 456) = 0;
  v10 = String::operator=(a1 + 480, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6132);
  String::~String(v10);
  String::~String(a1 + 464);
  String::~String(a1 + 424);
  String::~String(a1 + 408);
  return PopupBase::~PopupBase(a1);
}
// D5FB58: using guessed type void (__fastcall *off_D5FB58[2])(QuestionPopUp *__hidden this);
// D5FDB8: using guessed type __int64 (__fastcall *off_D5FDB8)(GUIContainer *__hidden this);

//----- (0000000000645654) ----------------------------------------------------
__int64 __fastcall QuestionPopUp::init(__int64 a1, int a2, __int64 a3, __int64 a4, char a5)
{
  HomeMode *v10; // x0
  int v11; // w8
  __int64 String; // x0
  char *v13; // x0
  __int64 v14; // x0
  __int64 v15; // x0
  int v16; // w22
  GameButton *v17; // x0
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x21
  char *v22; // x0
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x0
  char *v27; // x0
  __int64 v28; // x0
  __int64 v29; // x0
  __int64 v30; // x1
  String *v31; // x0
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 v36; // x1
  __int64 v37; // x0
  __int64 v38; // x21
  _BYTE *v39; // x0
  GameButton *v40; // x0
  __int64 MovieClip; // x0
  __int64 ChildByName; // x0
  TextField *v43; // x21
  bool v44; // w4
  __int64 v45; // x0
  __int64 v46; // x0
  const String *v47; // x1
  __int64 v48; // x0
  TextField *v49; // x21
  const String *v50; // x1
  __int64 TextField; // x0
  TextField *v52; // x19
  int FontSize; // w0
  int v54; // w8
  __int64 v56; // x0
  __int64 v57; // x0
  HomeMode *v58; // x0
  __int64 v59; // x0
  __int64 PlayerAvatar; // x21
  LogicStringUtil *v61; // x0
  bool v62; // w2
  int Diamonds; // w22
  int FreeDiamonds; // w0
  bool v65; // w2
  LogicStringUtil *v66; // x0
  bool v67; // w2
  __int64 v68; // x21
  __int64 v69; // x0
  __int64 v70; // x0
  __int64 v71; // x22
  __int64 v72; // x0
  __int64 v73; // x23
  __int64 v74; // x0
  __int64 v75; // x22
  __int64 v76; // x0
  __int64 v77; // x22
  __int64 v78; // x0
  __int64 v79; // x22
  __int64 v80; // x0
  __int64 v81; // x22
  __int64 v82; // x0
  __int64 v83; // x22
  __int64 v84; // x0
  __int64 v85; // x0
  __int64 v86; // x0
  _BYTE v87[16]; // [xsp+8h] [xbp-288h] BYREF
  _BYTE v88[16]; // [xsp+18h] [xbp-278h] BYREF
  _QWORD v89[2]; // [xsp+28h] [xbp-268h] BYREF
  _QWORD v90[2]; // [xsp+38h] [xbp-258h] BYREF
  _BYTE v91[16]; // [xsp+48h] [xbp-248h] BYREF
  _QWORD v92[2]; // [xsp+58h] [xbp-238h] BYREF
  _BYTE v93[16]; // [xsp+68h] [xbp-228h] BYREF
  _QWORD v94[2]; // [xsp+78h] [xbp-218h] BYREF
  _BYTE v95[16]; // [xsp+88h] [xbp-208h] BYREF
  _QWORD v96[2]; // [xsp+98h] [xbp-1F8h] BYREF
  _BYTE v97[16]; // [xsp+A8h] [xbp-1E8h] BYREF
  _QWORD v98[2]; // [xsp+B8h] [xbp-1D8h] BYREF
  _BYTE v99[16]; // [xsp+C8h] [xbp-1C8h] BYREF
  _QWORD v100[2]; // [xsp+D8h] [xbp-1B8h] BYREF
  _BYTE v101[16]; // [xsp+E8h] [xbp-1A8h] BYREF
  _BYTE v102[16]; // [xsp+F8h] [xbp-198h] BYREF
  _QWORD v103[2]; // [xsp+108h] [xbp-188h] BYREF
  _QWORD v104[2]; // [xsp+118h] [xbp-178h] BYREF
  _BYTE v105[16]; // [xsp+128h] [xbp-168h] BYREF
  _QWORD v106[2]; // [xsp+138h] [xbp-158h] BYREF
  _BYTE v107[16]; // [xsp+148h] [xbp-148h] BYREF
  _QWORD v108[2]; // [xsp+158h] [xbp-138h] BYREF
  _BYTE v109[16]; // [xsp+168h] [xbp-128h] BYREF
  _QWORD v110[2]; // [xsp+178h] [xbp-118h] BYREF
  _BYTE v111[16]; // [xsp+188h] [xbp-108h] BYREF
  _BYTE v112[16]; // [xsp+198h] [xbp-F8h] BYREF
  _BYTE v113[16]; // [xsp+1A8h] [xbp-E8h] BYREF
  _BYTE v114[16]; // [xsp+1B8h] [xbp-D8h] BYREF
  _QWORD v115[2]; // [xsp+1C8h] [xbp-C8h] BYREF
  _BYTE v116[16]; // [xsp+1D8h] [xbp-B8h] BYREF
  String v117; // [xsp+1E8h] [xbp-A8h] BYREF
  String v118; // [xsp+1F8h] [xbp-98h] BYREF
  String v119; // [xsp+208h] [xbp-88h] BYREF
  String v120; // [xsp+218h] [xbp-78h] BYREF
  _QWORD v121[2]; // [xsp+228h] [xbp-68h] BYREF
  _QWORD v122[3]; // [xsp+238h] [xbp-58h] BYREF

  v122[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *(a1 + 360) = a2;
  String::String(&v120);
  String::String(&v119);
  String::String(&v118, str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6137);
  String::String(&v117, str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6138);
  PopupBase::initWithMovieClip(a1, &v118, &v117, 0, 0);
  String::~String(&v117);
  String::~String(&v118);
  *(a1 + 344) = DropGUIContainer::addGameButton(a1, str_34_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6164);
  v10 = DropGUIContainer::addGameButton(a1, str_13_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6147);
  v11 = *(a1 + 360);
  *(a1 + 336) = v10;
  switch ( v11 )
  {
    case 16:
      String = StringTable::getString(str_44_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6174);
      String::operator=(&v120, String);
      v13 = str_45_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6175;
      goto LABEL_15;
    case 31:
      v24 = StringTable::getString(str_58_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6188);
      String::operator=(&v120, v24);
      v13 = str_59_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6189;
      goto LABEL_15;
    case 87:
      v14 = StringTable::getString(str_42_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6172);
      String::operator=(&v120, v14);
      v15 = StringTable::getString(str_43_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6173);
      String::operator=(&v119, v15);
      v16 = 0;
      *(a1 + 510) = 1;
      v17 = *(a1 + 344);
      if ( !v17 )
        goto LABEL_27;
      goto LABEL_26;
    case 88:
      v28 = StringTable::getString(str_40_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6170);
      String::operator=(&v120, v28);
      v13 = str_41_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6171;
      goto LABEL_15;
    case 101:
      v29 = StringTable::getString(str_46_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6176);
      String::operator=(&v120, v29);
      v13 = str_47_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6177;
      goto LABEL_15;
    case 103:
      v18 = StringTable::getString(str_48_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6178);
      String::operator=(&v120, v18);
      v13 = str_49_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6179;
      goto LABEL_15;
    case 104:
      v25 = StringTable::getString(str_54_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6184);
      String::operator=(&v120, v25);
      v13 = str_55_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6185;
LABEL_15:
      v30 = StringTable::getString(v13);
      v31 = &v119;
LABEL_16:
      String::operator=(v31, v30);
      goto LABEL_25;
    case 105:
      v26 = StringTable::getString(str_50_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6180);
      String::operator=(&v120, v26);
      v27 = str_51_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6181;
      goto LABEL_18;
    case 106:
      Instance = HomeMode::getInstance(v10);
      Home = LogicHomeMode::getHome(*(Instance + 48));
      v36 = *(LogicClientHome::getPlayerData(Home) + 312);
      if ( v36 )
        String::String(v116, v36);
      else
        String::String(v116, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6132);
      v37 = StringTable::getString(str_56_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6186);
      String::operator=(&v120, v37);
      v38 = StringTable::getString(str_57_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6187);
      String::String(v114, str_30_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6160);
      String::replace(v115, v38, v114, v116);
      String::operator=(&v119, v115);
      String::~String(v115);
      String::~String(v114);
      v39 = v116;
LABEL_24:
      String::~String(v39);
LABEL_25:
      v16 = 0;
      v17 = *(a1 + 344);
      if ( v17 )
        goto LABEL_26;
      goto LABEL_27;
    case 107:
      v32 = StringTable::getString(str_52_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6182);
      String::operator=(&v120, v32);
      v27 = str_53_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6183;
LABEL_18:
      v33 = StringTable::getString(v27);
      String::operator=(&v119, v33);
      v16 = 1;
      v17 = *(a1 + 344);
      if ( !v17 )
        goto LABEL_27;
LABEL_26:
      GameButton::scaleFirstTextIfNeeded(v17, 0, 0);
LABEL_27:
      v40 = *(a1 + 336);
      if ( v40 )
        GameButton::scaleFirstTextIfNeeded(v40, 0, 0);
      MovieClip = GUIContainer::getMovieClip(a1);
      MovieClip::setChildVisible(MovieClip, str_35_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6165);
      if ( *(a1 + 352) )
      {
        if ( *(a1 + 184) )
          goto LABEL_31;
      }
      else
      {
        v45 = GUIContainer::getMovieClip(a1);
        MovieClip::setChildVisible(v45, str_36_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6166);
        if ( *(a1 + 184) )
          goto LABEL_31;
      }
      v46 = GUIContainer::getMovieClip(a1);
      MovieClip::setChildVisible(v46, str_37_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6167);
LABEL_31:
      ChildByName = MovieClip::getChildByName(*(a1 + 112), str_38_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6168);
      if ( ChildByName )
      {
        v43 = ChildByName;
        *(ChildByName + 78) = 0;
        TextField::setText(ChildByName, &v120);
        TextField::getTextHeight(v43);
        MovieClipHelper::autoAdjustText(v43, 0, 1, 1, v44);
      }
      else
      {
        String::format(
          v122,
          "TextBoxBase: Unable to find TextField with instance name %s",
          str_38_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6168);
        Debugger::warning(v122, v47);
        String::~String(v122);
      }
      v48 = MovieClip::getChildByName(*(a1 + 112), str_39_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6131);
      if ( v48 )
      {
        v49 = v48;
        *(v48 + 78) = a5 & 1;
        TextField::setText(v48, &v119);
        TextField::getTextHeight(v49);
        (*(*v49 + 96LL))(v49);
        if ( !v16 )
          goto LABEL_45;
      }
      else
      {
        String::format(
          v121,
          "TextBoxBase: Unable to find TextField with instance name %s",
          str_39_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6131);
        Debugger::warning(v121, v50);
        String::~String(v121);
        if ( !v16 )
          goto LABEL_45;
      }
      TextField = GUIContainer::getTextField(a1, str_39_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6131);
      if ( TextField )
      {
        v52 = TextField;
        FontSize = TextField::getFontSize();
        if ( FontSize <= 4 )
          v54 = 4;
        else
          v54 = FontSize;
        TextField::setFontSize(v52, v54 - 2);
      }
LABEL_45:
      String::~String(&v119);
      return String::~String(&v120);
    default:
      switch ( a2 )
      {
        case 'n':
          v19 = StringTable::getString(str_65_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6195);
          String::operator=(&v120, v19);
          v20 = StringTable::getString(str_66_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6196);
          String::operator=(&v119, v20);
          *(*(a1 + 344) + 8LL) = 0;
          *(*(a1 + 336) + 8LL) = 0;
          v21 = DropGUIContainer::addGameButton(a1, str_36_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6166);
          *(a1 + 352) = v21;
          v22 = str_67_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6197;
          goto LABEL_8;
        case 'o':
          v72 = StringTable::getString(str_68_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6198);
          String::operator=(&v120, v72);
          v73 = StringTable::getString(str_69_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6199);
          String::String(v102, str_30_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6160);
          String::replace(v103, v73, v102, a3);
          String::String(v101, str_70_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6200);
          String::replace(v104, v103, v101, a4);
          String::operator=(&v119, v104);
          String::~String(v104);
          String::~String(v101);
          String::~String(v103);
          v39 = v102;
          goto LABEL_24;
        case 'p':
          v74 = StringTable::getString(str_68_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6198);
          String::operator=(&v120, v74);
          v75 = StringTable::getString(str_71_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6201);
          String::String(v99, str_30_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6160);
          String::replace(v100, v75, v99, a3);
          String::operator=(&v119, v100);
          String::~String(v100);
          v39 = v99;
          goto LABEL_24;
        case 'q':
        case 'r':
        case 's':
          goto LABEL_48;
        case 't':
          v76 = StringTable::getString(str_72_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6202);
          String::operator=(&v120, v76);
          v77 = StringTable::getString(str_73_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6203);
          String::String(v97, str_30_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6160);
          String::replace(v98, v77, v97, a3);
          String::operator=(&v119, v98);
          String::~String(v98);
          v39 = v97;
          goto LABEL_24;
        default:
          if ( a2 == 58 )
          {
            v56 = StringTable::getString(str_60_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6190);
            String::operator=(&v120, v56);
            v57 = StringTable::getString(str_61_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6191);
            v58 = String::operator=(&v119, v57);
            v59 = HomeMode::getInstance(v58);
            PlayerAvatar = HomeMode::getPlayerAvatar(v59);
            v61 = (LogicClientAvatar::getFreeDiamonds)();
            LogicStringUtil::intToString(v61, 1, v62);
            Diamonds = LogicClientAvatar::getDiamonds(PlayerAvatar);
            FreeDiamonds = LogicClientAvatar::getFreeDiamonds(PlayerAvatar);
            LogicStringUtil::intToString((Diamonds - FreeDiamonds), 1, v65);
            v66 = LogicClientAvatar::getDiamonds(PlayerAvatar);
            LogicStringUtil::intToString(v66, 1, v67);
            String::String(v109, str_62_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6192);
            String::replace(v110, &v119, v109, v113);
            String::operator=(&v119, v110);
            String::~String(v110);
            String::~String(v109);
            String::String(v107, str_63_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6193);
            String::replace(v108, &v119, v107, v112);
            String::operator=(&v119, v108);
            String::~String(v108);
            String::~String(v107);
            String::String(v105, str_64_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6194);
            String::replace(v106, &v119, v105, v111);
            String::operator=(&v119, v106);
            String::~String(v106);
            String::~String(v105);
            *(*(a1 + 344) + 8LL) = 0;
            *(*(a1 + 336) + 8LL) = 0;
            v68 = DropGUIContainer::addGameButton(a1, str_36_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6166);
            *(a1 + 352) = v68;
            v69 = StringTable::getString(str_14_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6130);
            (*(*v68 + 368LL))(v68, v69, 1);
            *(a1 + 184) = DropGUIContainer::addGameButton(a1, str_37_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6167);
            String::~String(v111);
            String::~String(v112);
            v39 = v113;
            goto LABEL_24;
          }
LABEL_48:
          switch ( v11 )
          {
            case 'd':
              v70 = StringTable::getString(str_76_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6206);
              String::operator=(&v120, v70);
              v71 = StringTable::getString(str_77_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6207);
              String::String(v93, str_9_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6143);
              String::replace(v94, v71, v93, a3);
              String::operator=(&v119, v94);
              String::~String(v94);
              v39 = v93;
              goto LABEL_24;
            case 'e':
            case 'g':
            case 'h':
            case 'i':
            case 'j':
            case 'k':
              goto LABEL_55;
            case 'f':
              v82 = StringTable::getString(str_78_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6208);
              String::operator=(&v120, v82);
              v83 = StringTable::getString(str_79_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6209);
              String::String(v91, str_9_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6143);
              String::replace(v92, v83, v91, a3);
              String::operator=(&v119, v92);
              String::~String(v92);
              v39 = v91;
              goto LABEL_24;
            case 'l':
              v84 = StringTable::getString(str_80_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6210);
              String::operator=(&v120, v84);
              v85 = StringTable::getString(str_81_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6211);
              String::operator=(&v119, v85);
              v31 = (a1 + 480);
              v30 = a3;
              goto LABEL_16;
            case 'm':
              v86 = StringTable::getString(str_82_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6212);
              String::operator=(&v120, v86);
              v13 = str_83_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6213;
              goto LABEL_15;
            default:
              if ( v11 == 14 )
              {
                v78 = StringTable::getString(str_74_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6204);
                String::operator=(&v120, v78);
                v79 = StringTable::getString(str_75_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6205);
                String::String(v95, str_9_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6143);
                String::replace(v96, v79, v95, a3);
                String::operator=(&v119, v96);
                String::~String(v96);
                v39 = v95;
                goto LABEL_24;
              }
LABEL_55:
              if ( a2 != 117 )
                goto LABEL_25;
              v80 = StringTable::getString(str_84_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6214);
              String::operator=(&v120, v80);
              v81 = StringTable::getString(str_85_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6215);
              String::String(v88, str_86_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6216);
              String::replace(v89, v81, v88, a3);
              String::String(v87, str_86_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6216);
              String::replace(v90, v89, v87, a3);
              String::operator=(&v119, v90);
              String::~String(v90);
              String::~String(v87);
              String::~String(v89);
              String::~String(v88);
              *(*(a1 + 344) + 8LL) = 0;
              *(*(a1 + 336) + 8LL) = 0;
              v21 = DropGUIContainer::addGameButton(a1, str_36_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6166);
              *(a1 + 352) = v21;
              v22 = str_87_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6217;
              break;
          }
LABEL_8:
          v23 = StringTable::getString(v22);
          (*(*v21 + 368LL))(v21, v23, 1);
          v16 = 0;
          *(a1 + 184) = DropGUIContainer::addGameButton(a1, str_37_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6167);
          v17 = *(a1 + 344);
          if ( !v17 )
            goto LABEL_27;
          goto LABEL_26;
      }
  }
}
// 645AD8: variable 'v44' is possibly undefined
// 645B38: variable 'v47' is possibly undefined
// 645BA8: variable 'v50' is possibly undefined
// 645C78: variable 'v62' is possibly undefined
// 645C9C: variable 'v65' is possibly undefined
// 645CB0: variable 'v67' is possibly undefined
// 19E6C8: using guessed type __int64 __fastcall String::operator=(_QWORD, _QWORD);
// 2A46C8: using guessed type _QWORD MovieClipHelper::autoAdjustText(MovieClipHelper *__hidden this, TextField *, bool, bool, bool);
// 317A90: using guessed type __int64 __fastcall String::~String(_QWORD);
// 3AD3B0: using guessed type __int64 __fastcall GUIContainer::getTextField(_QWORD, _QWORD);
// 44EF20: using guessed type _QWORD *String::format(_QWORD *__return_ptr, const char *, ...);
// 474DE4: using guessed type _QWORD TextField::getTextHeight(TextField *__hidden this);
// 53A5E4: using guessed type __int64 __fastcall String::operator=(_QWORD, _QWORD);
// 53CD34: using guessed type __int64 __fastcall String::String(_QWORD, _QWORD);
// 58C478: using guessed type _QWORD Debugger::warning(Debugger *__hidden this, const String *);
// 598C2C: using guessed type __int64 __fastcall LogicHomeMode::getHome(_QWORD);
// 59C698: using guessed type _QWORD *__fastcall String::replace(_QWORD *__return_ptr, _QWORD, _QWORD, _QWORD);
// 5D0878: using guessed type _QWORD PopupBase::initWithMovieClip(PopupBase *__hidden this, const String *, const String *, bool, bool);
// 5F2E34: using guessed type __int64 __fastcall LogicClientHome::getPlayerData(_QWORD);
// 635EDC: using guessed type _QWORD HomeMode::getInstance(HomeMode *__hidden this);
// 69AD50: using guessed type String *String::String(String *__hidden this);
// 69C510: using guessed type __int64 __fastcall String::String(_QWORD, _QWORD);
// 6ED904: using guessed type __int64 __fastcall HomeMode::getPlayerAvatar(_QWORD);
// 6F4528: using guessed type __int64 __fastcall LogicClientAvatar::getDiamonds(_QWORD);
// 6FA95C: using guessed type __int64 TextField::getFontSize(void);
// 766BB8: using guessed type _QWORD GameButton::scaleFirstTextIfNeeded(GameButton *__hidden this, bool, bool);
// 771348: using guessed type __int64 __fastcall LogicClientAvatar::getFreeDiamonds(_QWORD);
// 86D4BC: using guessed type _QWORD TextField::setFontSize(TextField *__hidden this, int);
// 8A00F8: using guessed type __int64 __fastcall StringTable::getString(_QWORD);
// 8A8920: using guessed type __int64 __fastcall MovieClip::setChildVisible(_QWORD, _QWORD);
// 8EB33C: using guessed type __int64 __fastcall TextField::setText(_QWORD, _QWORD);
// 90FFF8: using guessed type _QWORD LogicStringUtil::intToString(LogicStringUtil *__hidden this, int, bool);
// 956E6C: using guessed type __int64 __fastcall GUIContainer::getMovieClip(_QWORD);

//----- (000000000068B438) ----------------------------------------------------
void __fastcall QuestionPopUp::fixButtonText(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 TextFieldByName; // x0
  __int64 v6; // x21
  __int64 StringObject; // x0
  void *String; // x0

  if ( a2 )
  {
    TextFieldByName = MovieClip::getTextFieldByName(*(a2 + 96), "txt");
    if ( TextFieldByName )
    {
      v6 = TextFieldByName;
      StringObject = TextField::getStringObject(TextFieldByName);
      if ( !StringObject || String::equals(StringObject, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6132) )
      {
        String = StringTable::getString(a3);
        TextField::setText(v6, String);
      }
      MovieClipHelper::autoAdjustChildTexts(a2, 1, 0, 1);
    }
  }
}

//----- (00000000006A0EE4) ----------------------------------------------------
// Alternative name is '_ZN13QuestionPopUpC1EPK15LogicLocaleData'
void __fastcall QuestionPopUp::QuestionPopUp(__int64 a1, __int64 a2)
{
  __int64 MovieClip; // x0
  __int64 v5; // x0
  GameButton *v6; // x0
  GameButton *v7; // x8
  void *String; // x21
  void *v9; // x20
  __int64 ChildByName; // x0
  __int64 v11; // x22
  __int64 v12; // x0
  __int64 v13; // x21
  long double TextHeight; // q0
  const char *v15; // [xsp+0h] [xbp-B0h]
  _DWORD v16[4]; // [xsp+8h] [xbp-A8h] BYREF
  _BYTE v17[16]; // [xsp+18h] [xbp-98h] BYREF
  _BYTE v18[16]; // [xsp+28h] [xbp-88h] BYREF
  _BYTE v19[16]; // [xsp+38h] [xbp-78h] BYREF
  _BYTE v20[16]; // [xsp+48h] [xbp-68h] BYREF
  _QWORD v21[2]; // [xsp+58h] [xbp-58h] BYREF
  _QWORD v22[3]; // [xsp+68h] [xbp-48h] BYREF

  v22[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v20, "sc/ui.sc");
  String::String(v19, "popup_generic");
  String::String(v18, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6132);
  String::String(v17, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6132);
  String::String(v16, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6132);
  PopupBase::PopupBase(a1, v20, v19, 0, 0, v18, v17, v16);
  String::~String(v16);
  String::~String(v17);
  String::~String(v18);
  String::~String(v19);
  String::~String(v20);
  *a1 = off_D5FB58;
  *(a1 + 96) = &off_D5FDB8;
  String::String((a1 + 408));
  String::String((a1 + 424));
  String::String((a1 + 464));
  String::String((a1 + 480));
  *(a1 + 336) = 0;
  *(a1 + 344) = 0;
  *(a1 + 360) = 0;
  *(a1 + 352) = 0;
  *(a1 + 400) = 0;
  *(a1 + 440) = 0;
  *(a1 + 448) = 0;
  *(a1 + 456) = 0;
  *(a1 + 496) = 0;
  *(a1 + 368) = 0u;
  *(a1 + 384) = 0u;
  *(a1 + 503) = 0;
  String::operator=(a1 + 480, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6132);
  if ( GUIContainer::getMovieClip(a1) )
  {
    MovieClip = GUIContainer::getMovieClip(a1);
    MovieClip::setChildVisible(MovieClip, "button_negative", 0);
    v5 = GUIContainer::getMovieClip(a1);
    MovieClip::setChildVisible(v5, "button_ok", 0);
  }
  *(a1 + 344) = DropGUIContainer::addGameButton(a1, "button_no", 1);
  v6 = DropGUIContainer::addGameButton(a1, "button_yes", 1);
  v7 = *(a1 + 344);
  *(a1 + 336) = v6;
  if ( v7 )
  {
    GameButton::scaleFirstTextIfNeeded(v7, 0, 0);
    v6 = *(a1 + 336);
  }
  if ( v6 )
    GameButton::scaleFirstTextIfNeeded(v6, 0, 0);
  PopupBase::addCloseButton(a1);
  *(a1 + 440) = a2;
  *(a1 + 360) = 20;
  String = StringTable::getString("TID_POPUP_CHANGE_LANGUAGE_TITLE");
  v9 = StringTable::getString("TID_POPUP_CHANGE_LANGUAGE");
  ChildByName = MovieClip::getChildByName(*(a1 + 112), "title_txt");
  if ( ChildByName )
  {
    v11 = ChildByName;
    *(ChildByName + 78) = 0;
    TextField::setText(ChildByName, String);
    TextField::getTextHeight(v11);
    MovieClipHelper::autoAdjustText(v11, 0, 1, 1);
  }
  else
  {
    String::format(v21, "TextBoxBase: Unable to find TextField with instance name %s", v15);
    Debugger::warning();
    String::~String(v21);
  }
  v12 = MovieClip::getChildByName(*(a1 + 112), "txt");
  if ( v12 )
  {
    v13 = v12;
    *(v12 + 78) = 1;
    TextField::setText(v12, v9);
    TextHeight = TextField::getTextHeight(v13);
    (*(*v13 + 96LL))(v13, TextHeight);
  }
  else
  {
    String::format(v22, "TextBoxBase: Unable to find TextField with instance name %s", v15);
    Debugger::warning();
    String::~String(v22);
  }
  MovieClipHelper::autoAdjustChildTexts(*(a1 + 112), 1, 0, 1);
}
// 6A1144: variable 'v15' is possibly undefined
// 766BB8: using guessed type _QWORD GameButton::scaleFirstTextIfNeeded(GameButton *__hidden this, bool, bool);
// D5FB58: using guessed type void (__fastcall *off_D5FB58[2])(QuestionPopUp *__hidden this);
// D5FDB8: using guessed type __int64 (__fastcall *off_D5FDB8)(GUIContainer *__hidden this);

//----- (00000000006DE71C) ----------------------------------------------------
// Alternative name is '_ZN13QuestionPopUpC1Ei'
__int64 __fastcall QuestionPopUp::QuestionPopUp(__int64 a1, int a2)
{
  unsigned __int8 v4; // w8

  PopupBase::PopupBase(a1);
  *a1 = off_D5FB58;
  *(a1 + 96) = &off_D5FDB8;
  String::String((a1 + 408));
  String::String((a1 + 424));
  String::String((a1 + 464));
  String::String((a1 + 480));
  *(a1 + 336) = 0;
  *(a1 + 344) = 0;
  *(a1 + 360) = 0;
  *(a1 + 352) = 0;
  *(a1 + 400) = 0;
  *(a1 + 440) = 0;
  *(a1 + 448) = 0;
  *(a1 + 456) = 0;
  *(a1 + 496) = 0;
  *(a1 + 368) = 0u;
  *(a1 + 384) = 0u;
  *(a1 + 503) = 0;
  String::operator=(a1 + 480, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6132);
  v4 = atomic_load(&`guard variable for'QuestionPopUp::QuestionPopUp(int)::EMPTY);
  if ( (v4 & 1) == 0 && ____cxa_guard_acquire(&`guard variable for'QuestionPopUp::QuestionPopUp(int)::EMPTY) )
  {
    String::String(&QuestionPopUp::QuestionPopUp(int)::EMPTY, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6132);
    ____cxa_atexit(String::~String, &QuestionPopUp::QuestionPopUp(int)::EMPTY, &_dso_handle_const);
    ____cxa_guard_release(&`guard variable for'QuestionPopUp::QuestionPopUp(int)::EMPTY);
  }
  return QuestionPopUp::init(
           a1,
           a2,
           &QuestionPopUp::QuestionPopUp(int)::EMPTY,
           &QuestionPopUp::QuestionPopUp(int)::EMPTY,
           1);
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// D5FB58: using guessed type void (__fastcall *off_D5FB58[2])(QuestionPopUp *__hidden this);
// D5FDB8: using guessed type __int64 (__fastcall *off_D5FDB8)(GUIContainer *__hidden this);
// 11F0040: using guessed type char `guard variable for'QuestionPopUp::QuestionPopUp(int)::EMPTY;

//----- (000000000071F04C) ----------------------------------------------------
// Alternative name is '_ZN13QuestionPopUpC1EiRK6StringS2_'
void __fastcall QuestionPopUp::QuestionPopUp(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  PopupBase::PopupBase(a1);
  *a1 = off_D5FB58;
  *(a1 + 96) = &off_D5FDB8;
  String::String((a1 + 408));
  String::String((a1 + 424));
  String::String((a1 + 464));
  String::String((a1 + 480));
  *(a1 + 336) = 0;
  *(a1 + 344) = 0;
  *(a1 + 360) = 0;
  *(a1 + 352) = 0;
  *(a1 + 400) = 0;
  *(a1 + 440) = 0;
  *(a1 + 448) = 0;
  *(a1 + 456) = 0;
  *(a1 + 496) = 0;
  *(a1 + 368) = 0u;
  *(a1 + 384) = 0u;
  *(a1 + 503) = 0;
  String::operator=(a1 + 480, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6132);
  QuestionPopUp::init(a1, a2, a3, a4, 0);
  MovieClipHelper::autoAdjustChildTexts(*(a1 + 112), 1, 0, 1);
}
// D5FB58: using guessed type void (__fastcall *off_D5FB58[2])(QuestionPopUp *__hidden this);
// D5FDB8: using guessed type __int64 (__fastcall *off_D5FDB8)(GUIContainer *__hidden this);

//----- (00000000007EDF64) ----------------------------------------------------
// Alternative name is '_ZN13QuestionPopUpC1EiRK6String'
void __fastcall QuestionPopUp::QuestionPopUp(__int64 a1, int a2, __int64 a3)
{
  unsigned __int8 v6; // w8

  PopupBase::PopupBase(a1);
  *a1 = off_D5FB58;
  *(a1 + 96) = &off_D5FDB8;
  String::String((a1 + 408));
  String::String((a1 + 424));
  String::String((a1 + 464));
  String::String((a1 + 480));
  *(a1 + 336) = 0;
  *(a1 + 344) = 0;
  *(a1 + 360) = 0;
  *(a1 + 352) = 0;
  *(a1 + 400) = 0;
  *(a1 + 440) = 0;
  *(a1 + 448) = 0;
  *(a1 + 456) = 0;
  *(a1 + 496) = 0;
  *(a1 + 368) = 0u;
  *(a1 + 384) = 0u;
  *(a1 + 503) = 0;
  String::operator=(a1 + 480, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6132);
  v6 = atomic_load(&`guard variable for'QuestionPopUp::QuestionPopUp(int,String const&)::EMPTY);
  if ( (v6 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'QuestionPopUp::QuestionPopUp(int,String const&)::EMPTY) )
  {
    String::String(
      &QuestionPopUp::QuestionPopUp(int,String const&)::EMPTY,
      &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6132);
    ____cxa_atexit(String::~String, &QuestionPopUp::QuestionPopUp(int,String const&)::EMPTY, &_dso_handle_const);
    ____cxa_guard_release(&`guard variable for'QuestionPopUp::QuestionPopUp(int,String const&)::EMPTY);
  }
  QuestionPopUp::init(a1, a2, a3, &QuestionPopUp::QuestionPopUp(int,String const&)::EMPTY, 0);
  MovieClipHelper::autoAdjustChildTexts(*(a1 + 112), 1, 0, 1);
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// D5FB58: using guessed type void (__fastcall *off_D5FB58[2])(QuestionPopUp *__hidden this);
// D5FDB8: using guessed type __int64 (__fastcall *off_D5FDB8)(GUIContainer *__hidden this);
// 11EEA58: using guessed type char `guard variable for'QuestionPopUp::QuestionPopUp(int,String const&)::EMPTY;

//----- (000000000091098C) ----------------------------------------------------
void __fastcall QuestionPopUp::setText(__int64 a1, char *a2, __int64 a3, char a4, char a5, char a6)
{
  __int64 ChildByName; // x0
  __int64 v11; // x20
  long double TextHeight; // q0
  const char *v13; // [xsp+0h] [xbp-60h]
  _QWORD v14[3]; // [xsp+8h] [xbp-58h] BYREF

  v14[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  ChildByName = MovieClip::getChildByName(*(a1 + 112), a2);
  if ( ChildByName )
  {
    v11 = ChildByName;
    *(ChildByName + 78) = a6 & 1;
    TextField::setText(ChildByName, a3);
    TextHeight = TextField::getTextHeight(v11);
    if ( ((a4 & 1) == 0 || *&TextHeight <= (*(*v11 + 96LL))(v11)) && (a5 & 1) != 0 )
      MovieClipHelper::autoAdjustText(v11, 0, 1, 1);
  }
  else
  {
    String::format(v14, "TextBoxBase: Unable to find TextField with instance name %s", v13);
    Debugger::warning();
    String::~String(v14);
  }
}
// 910A40: variable 'v13' is possibly undefined

//----- (0000000000918940) ----------------------------------------------------
// Alternative name is '_ZN13QuestionPopUpC1EiP14PiranhaMessagePK6String'
void __fastcall QuestionPopUp::QuestionPopUp(__int64 a1, int a2, _BYTE *a3, __int64 a4)
{
  __int64 v8; // x0
  __int64 v9; // x24
  __int64 Name; // x0
  __int64 v11; // x0
  __int64 v12; // x24
  __int64 v13; // x0
  __int64 MovieClipByName; // x20
  void *v15; // x0
  char *v16; // x0
  void *v17; // x25
  void *v18; // x24
  __int64 v19; // x0
  void *String; // x0
  void *v21; // x0
  void *v22; // x0
  void *v23; // x21
  void *v24; // x0
  void *v25; // x0
  __int64 ConfData; // x0
  char *v27; // x20
  void *v28; // x20
  const char **v29; // x0
  __int64 v30; // x0
  void *v31; // x0
  void *v32; // x0
  __int64 Instance; // x0
  __int64 QuestionPopUp; // x0
  __int64 v35; // x8
  void *v36; // x24
  void *v37; // x21
  void *v38; // x0
  void *v39; // x0
  void *v40; // x0
  void *v41; // x0
  void *v42; // x0
  void *v43; // x20
  GameButton *v44; // x8
  GameButton **v45; // x21
  GameButton *v46; // x0
  __int64 MovieClip; // x0
  __int64 v48; // x0
  __int64 v49; // x0
  __int64 ChildByName; // x0
  __int64 v51; // x21
  void *v52; // x0
  void *v53; // x0
  void *v54; // x0
  void *v55; // x21
  __int64 v56; // x0
  __int64 v57; // x20
  void *v58; // x0
  const char *v59[2]; // [xsp+0h] [xbp-360h] BYREF
  int v60[4]; // [xsp+10h] [xbp-350h] BYREF
  _BYTE v61[16]; // [xsp+20h] [xbp-340h] BYREF
  _BYTE v62[16]; // [xsp+30h] [xbp-330h] BYREF
  _BYTE v63[16]; // [xsp+40h] [xbp-320h] BYREF
  int v64[4]; // [xsp+50h] [xbp-310h] BYREF
  _BYTE v65[16]; // [xsp+60h] [xbp-300h] BYREF
  _BYTE v66[16]; // [xsp+70h] [xbp-2F0h] BYREF
  _BYTE v67[16]; // [xsp+80h] [xbp-2E0h] BYREF
  _BYTE v68[16]; // [xsp+90h] [xbp-2D0h] BYREF
  _BYTE v69[16]; // [xsp+A0h] [xbp-2C0h] BYREF
  _BYTE v70[16]; // [xsp+B0h] [xbp-2B0h] BYREF
  _BYTE v71[16]; // [xsp+C0h] [xbp-2A0h] BYREF
  int v72[4]; // [xsp+D0h] [xbp-290h] BYREF
  _QWORD v73[2]; // [xsp+E0h] [xbp-280h] BYREF
  _BYTE v74[16]; // [xsp+F0h] [xbp-270h] BYREF
  int v75[4]; // [xsp+100h] [xbp-260h] BYREF
  int v76[4]; // [xsp+110h] [xbp-250h] BYREF
  int v77[4]; // [xsp+120h] [xbp-240h] BYREF
  _BYTE v78[16]; // [xsp+130h] [xbp-230h] BYREF
  int v79[4]; // [xsp+140h] [xbp-220h] BYREF
  _QWORD v80[2]; // [xsp+150h] [xbp-210h] BYREF
  _BYTE v81[16]; // [xsp+160h] [xbp-200h] BYREF
  int v82[4]; // [xsp+170h] [xbp-1F0h] BYREF
  _BYTE v83[16]; // [xsp+180h] [xbp-1E0h] BYREF
  _BYTE v84[16]; // [xsp+190h] [xbp-1D0h] BYREF
  _BYTE v85[16]; // [xsp+1A0h] [xbp-1C0h] BYREF
  int v86[4]; // [xsp+1B0h] [xbp-1B0h] BYREF
  _QWORD v87[2]; // [xsp+1C0h] [xbp-1A0h] BYREF
  _BYTE v88[16]; // [xsp+1D0h] [xbp-190h] BYREF
  int v89[4]; // [xsp+1E0h] [xbp-180h] BYREF
  _BYTE v90[16]; // [xsp+1F0h] [xbp-170h] BYREF
  _BYTE v91[16]; // [xsp+200h] [xbp-160h] BYREF
  _BYTE v92[16]; // [xsp+210h] [xbp-150h] BYREF
  _BYTE v93[16]; // [xsp+220h] [xbp-140h] BYREF
  _BYTE v94[16]; // [xsp+230h] [xbp-130h] BYREF
  int v95[4]; // [xsp+240h] [xbp-120h] BYREF
  _QWORD v96[2]; // [xsp+250h] [xbp-110h] BYREF
  _BYTE v97[16]; // [xsp+260h] [xbp-100h] BYREF
  int v98[4]; // [xsp+270h] [xbp-F0h] BYREF
  _BYTE v99[16]; // [xsp+280h] [xbp-E0h] BYREF
  _BYTE v100[16]; // [xsp+290h] [xbp-D0h] BYREF
  int v101[4]; // [xsp+2A0h] [xbp-C0h] BYREF
  int v102[4]; // [xsp+2B0h] [xbp-B0h] BYREF
  _BYTE v103[16]; // [xsp+2C0h] [xbp-A0h] BYREF
  _QWORD v104[2]; // [xsp+2D0h] [xbp-90h] BYREF
  int v105[4]; // [xsp+2E0h] [xbp-80h] BYREF
  _QWORD v106[4]; // [xsp+2F0h] [xbp-70h] BYREF

  v106[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  PopupBase::PopupBase(a1);
  *a1 = off_D5FB58;
  *(a1 + 96) = &off_D5FDB8;
  String::String((a1 + 408));
  String::String((a1 + 424));
  String::String((a1 + 464));
  String::String((a1 + 480));
  *(a1 + 336) = 0;
  *(a1 + 344) = 0;
  *(a1 + 360) = 0;
  *(a1 + 352) = 0;
  *(a1 + 400) = 0;
  *(a1 + 440) = 0;
  *(a1 + 448) = 0;
  *(a1 + 456) = 0;
  *(a1 + 496) = 0;
  *(a1 + 368) = 0u;
  *(a1 + 384) = 0u;
  *(a1 + 503) = 0;
  String::operator=(a1 + 480, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6132);
  *(a1 + 360) = a2;
  String::String(v105);
  String::String(v104);
  if ( a4 )
    String::String(v103, a4);
  else
    String::String(v103, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6132);
  if ( (*(*a3 + 40LL))(a3) == 22687 )
  {
    v8 = GamecenterAccountAlreadyBoundMessage::removeLogicClientAvatar(a3);
    if ( v8 )
    {
      v9 = v8;
      *(a1 + 456) = *(v8 + 136);
      Name = LogicClientAvatar::getName(v8);
      String::operator=(a1 + 464, Name);
      (*(*v9 + 16LL))(v9);
      (*(*v9 + 8LL))(v9);
    }
    else
    {
      Debugger::warning();
    }
    v17 = GamecenterAccountAlreadyBoundMessage::removeGamecenterId(a3);
    v18 = GamecenterAccountAlreadyBoundMessage::removePassToken(a3);
    if ( v17 )
      String::String(v102, v17);
    else
      String::String(v102, "null");
    String::operator=((a1 + 424), v102);
    String::~String(v102);
    if ( v18 )
      String::String(v101, v18);
    else
      String::String(v101, "null");
    String::operator=((a1 + 408), v101);
    String::~String(v101);
    if ( v17 )
    {
      String::~String(v17);
      ___ZdlPv(v17);
    }
    if ( v18 )
    {
      String::~String(v18);
      ___ZdlPv(v18);
    }
    v19 = GamecenterAccountAlreadyBoundMessage::removeAccountId(a3);
    *(a1 + 400) = v19;
    if ( a3[176] )
    {
      String::String(v100, "sc/ui.sc");
      String::String(v99, "popup_generic");
      PopupBase::initWithMovieClip(a1, v100, v99);
      String::~String(v99);
      String::~String(v100);
      *(a1 + 360) = 99;
      String = StringTable::getString("TID_BOUND_TO_OTHER_ACCOUNT_LOAD_VILLAGE_TITLE");
      String::operator=(v104, String);
      v21 = StringTable::getString("TID_CANNOT_SWITCH_TO_ACCOUNT_WITHOUT_SUPERCELL_ID");
      String::operator=(v105, v21);
      String::String(v97, "<number>");
      String::format(v96, "%d", LODWORD(v59[0]));
      String::replace(v105, v97, v96, v98);
      String::operator=(v105, v98);
      String::~String(v98);
      String::~String(v96);
      String::~String(v97);
      String::String(v94, "<name>");
      String::replace(v105, v94, a1 + 464, v95);
      String::operator=(v105, v95);
      String::~String(v95);
      String::~String(v94);
    }
    else if ( v19 )
    {
      String::String(v91, "sc/ui.sc");
      String::String(v90, "popup_generic");
      PopupBase::initWithMovieClip(a1, v91, v90);
      String::~String(v90);
      String::~String(v91);
      *(a1 + 360) = 13;
      v22 = StringTable::getString("TID_BOUND_TO_OTHER_ACCOUNT_LOAD_VILLAGE_TITLE");
      String::operator=(v104, v22);
      v23 = StringTable::getString("TID_GAMECENTER_BOUND_TO_OTHER_ACCOUNT");
      String::String(v88, "<number>");
      String::format(v87, "%d", LODWORD(v59[0]));
      String::replace(v23, v88, v87, v89);
      String::operator=(v105, v89);
      String::~String(v89);
      String::~String(v87);
      String::~String(v88);
      String::String(v85, "<name>");
      String::replace(v105, v85, a1 + 464, v86);
      String::operator=(v105, v86);
      String::~String(v86);
      String::~String(v85);
      MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 112), "button_yes");
      if ( !MovieClipByName )
        goto LABEL_53;
      v24 = StringTable::getString("TID_BUTTON_AVATAR_LOAD");
      MovieClip::setText(MovieClipByName, "TID_BUTTON_OKAY", v24);
    }
    else
    {
      String::String(v93, "sc/ui.sc");
      String::String(v92, "popup_generic");
      PopupBase::initWithMovieClip(a1, v93, v92);
      String::~String(v92);
      String::~String(v93);
      *(a1 + 360) = 19;
      v38 = StringTable::getString("TID_BIND_TO_NEW_GAMECENTER_ACCOUNT_TITLE");
      String::operator=(v104, v38);
      v39 = StringTable::getString("TID_BIND_TO_NEW_GAMECENTER_ACCOUNT");
      String::operator=(v105, v39);
    }
    goto LABEL_47;
  }
  if ( (*(*a3 + 40LL))(a3) == 23494 )
  {
    String::String(v84, "sc/ui.sc");
    String::String(v83, "popup_generic");
    PopupBase::initWithMovieClip(a1, v84, v83);
    String::~String(v83);
    String::~String(v84);
    v11 = GoogleServiceAccountAlreadyBoundMessage::removeLogicClientAvatar(a3);
    if ( v11 )
    {
      v12 = v11;
      *(a1 + 456) = *(v11 + 136);
      v13 = LogicClientAvatar::getName(v11);
      String::operator=(a1 + 464, v13);
      (*(*v12 + 16LL))(v12);
      (*(*v12 + 8LL))(v12);
    }
    else
    {
      Debugger::warning();
    }
    *(a1 + 509) = 1;
    v30 = GoogleServiceAccountAlreadyBoundMessage::removeAccountId(a3);
    *(a1 + 400) = v30;
    if ( a3[168] )
    {
      *(a1 + 360) = 99;
      v31 = StringTable::getString("TID_BOUND_TO_OTHER_ACCOUNT_LOAD_VILLAGE_TITLE");
      String::operator=(v104, v31);
      v32 = StringTable::getString("TID_CANNOT_SWITCH_TO_ACCOUNT_WITHOUT_SUPERCELL_ID");
      String::operator=(v105, v32);
      String::String(v81, "<number>");
      String::format(v80, "%d", LODWORD(v59[0]));
      String::replace(v105, v81, v80, v82);
      String::operator=(v105, v82);
      String::~String(v82);
      String::~String(v80);
      String::~String(v81);
      String::String(v78, "<name>");
      String::replace(v105, v78, a1 + 464, v79);
      String::operator=(v105, v79);
      String::~String(v79);
      String::~String(v78);
      *(a1 + 509) = 0;
    }
    else
    {
      if ( !v30 )
      {
        *(a1 + 360) = 34;
        v52 = StringTable::getString("TID_BIND_TO_NEW_GOOGLE_SERVICE_ACCOUNT_TITLE");
        String::operator=(v104, v52);
        v53 = StringTable::getString("TID_BIND_TO_NEW_GOOGLE_SERVICE_ACCOUNT");
        String::operator=(v105, v53);
        if ( GUI::getInstance() )
          goto LABEL_40;
        goto LABEL_47;
      }
      *(a1 + 360) = 13;
      v36 = GoogleServiceAccountAlreadyBoundMessage::removeGoogleServiceId(a3);
      v37 = GoogleServiceAccountAlreadyBoundMessage::removePassToken(a3);
      if ( v36 )
        String::String(v77, v36);
      else
        String::String(v77, "null");
      String::operator=((a1 + 424), v77);
      String::~String(v77);
      if ( v37 )
        String::String(v76, v37);
      else
        String::String(v76, "null");
      String::operator=((a1 + 408), v76);
      String::~String(v76);
      if ( v36 )
      {
        String::~String(v36);
        ___ZdlPv(v36);
      }
      if ( v37 )
      {
        String::~String(v37);
        ___ZdlPv(v37);
      }
      v54 = StringTable::getString("TID_BOUND_TO_OTHER_ACCOUNT_LOAD_VILLAGE_TITLE");
      String::operator=(v104, v54);
      v55 = StringTable::getString("TID_GOOGLE_SERVICE_BOUND_TO_OTHER_ACCOUNT");
      String::String(v74, "<number>");
      String::format(v73, "%d", LODWORD(v59[0]));
      String::replace(v55, v74, v73, v75);
      String::operator=(v105, v75);
      String::~String(v75);
      String::~String(v73);
      String::~String(v74);
      String::String(v71, "<name>");
      String::replace(v105, v71, a1 + 464, v72);
      String::operator=(v105, v72);
      String::~String(v72);
      String::~String(v71);
      v56 = MovieClip::getMovieClipByName(*(a1 + 112), "button_yes");
      if ( v56 )
      {
        v57 = v56;
        v58 = StringTable::getString("TID_BUTTON_VILLAGE_LOAD");
        MovieClip::setText(v57, "TID_BUTTON_OKAY", v58);
        if ( GUI::getInstance() )
          goto LABEL_40;
        goto LABEL_47;
      }
    }
    if ( GUI::getInstance() )
    {
LABEL_40:
      Instance = GUI::getInstance();
      QuestionPopUp = GUI::getQuestionPopUp(Instance);
      if ( QuestionPopUp && *(QuestionPopUp + 360) == *(a1 + 360) )
      {
        v35 = *QuestionPopUp;
        *(QuestionPopUp + 509) = 0;
        (*(v35 + 392))();
      }
    }
LABEL_47:
    LOBYTE(MovieClipByName) = 0;
    goto LABEL_53;
  }
  LOBYTE(MovieClipByName) = 1;
  if ( a2 > 112 )
  {
    if ( a2 == 113 )
    {
      String::String(v66, "sc/ui.sc");
      String::String(v65, "popup_generic");
      PopupBase::initWithMovieClip(a1, v66, v65);
      String::~String(v65);
      String::~String(v66);
      *(a1 + 384) = a3;
      v42 = StringTable::getString("TID_PUBLISH_MAP_TITLE");
      String::operator=(v104, v42);
      v43 = StringTable::getString("TID_PUBLISH_MAP_DESC");
      String::String(v63, "<NAME>");
      String::replace(v43, v63, v103, v64);
      String::operator=(v105, v64);
      String::~String(v64);
      v29 = v63;
    }
    else
    {
      if ( a2 != 114 )
        goto LABEL_53;
      String::String(v62, "sc/ui.sc");
      String::String(v61, "popup_generic");
      PopupBase::initWithMovieClip(a1, v62, v61);
      String::~String(v61);
      String::~String(v62);
      *(a1 + 384) = a3;
      v25 = StringTable::getString("TID_SUBMIT_MAP_TITLE");
      String::operator=(v104, v25);
      ConfData = HomeMode::getConfData();
      v27 = "TID_SUBMIT_MAP_DESC";
      if ( ConfData && LogicConfData::getIntValue(ConfData, 10040) == 1 )
        v27 = "TID_SUBMIT_MAP_DESC_AUTOREVIEW";
      v28 = StringTable::getString(v27);
      String::String(v59, "<NAME>");
      String::replace(v28, v59, v103, v60);
      String::operator=(v105, v60);
      String::~String(v60);
      v29 = v59;
    }
    String::~String(v29);
  }
  else
  {
    if ( a2 == 50 )
    {
      String::String(v70, "sc/ui.sc");
      String::String(v69, "popup_generic");
      PopupBase::initWithMovieClip(a1, v70, v69);
      String::~String(v69);
      String::~String(v70);
      *(a1 + 384) = a3;
      v40 = StringTable::getString("TID_POPUP_REMOVE_WAR_DONATION_TITLE");
      String::operator=(v104, v40);
      v16 = "TID_POPUP_REMOVE_WAR_DONATION_DESCR";
    }
    else
    {
      if ( a2 != 83 )
        goto LABEL_53;
      String::String(v68, "sc/ui.sc");
      String::String(v67, "popup_generic");
      PopupBase::initWithMovieClip(a1, v68, v67);
      String::~String(v67);
      String::~String(v68);
      *(a1 + 384) = a3;
      v15 = StringTable::getString("TID_CANCEL_FRIENDLY_WAR_HEADER");
      String::operator=(v104, v15);
      v16 = "TID_CANCEL_FRIENDLY_WAR_TEXT";
    }
    v41 = StringTable::getString(v16);
    String::operator=(v105, v41);
  }
  LOBYTE(MovieClipByName) = 1;
LABEL_53:
  v44 = *(a1 + 344);
  v45 = (a1 + 336);
  if ( v44 )
  {
    v46 = *v45;
    if ( *v45 )
      goto LABEL_55;
  }
  else
  {
    v44 = DropGUIContainer::addGameButton(a1, "button_no", 1);
    *(a1 + 344) = v44;
    v46 = *v45;
    if ( *v45 )
    {
LABEL_55:
      if ( !v44 )
        goto LABEL_57;
      goto LABEL_56;
    }
  }
  v46 = DropGUIContainer::addGameButton(a1, "button_yes", 1);
  v44 = *(a1 + 344);
  *(a1 + 336) = v46;
  if ( v44 )
  {
LABEL_56:
    GameButton::scaleFirstTextIfNeeded(v44, 0, 0);
    v46 = *v45;
  }
LABEL_57:
  if ( v46 )
    GameButton::scaleFirstTextIfNeeded(v46, 0, 0);
  MovieClip = GUIContainer::getMovieClip(a1);
  MovieClip::setChildVisible(MovieClip, "button_negative", 0);
  v48 = GUIContainer::getMovieClip(a1);
  MovieClip::setChildVisible(v48, "button_ok", 0);
  v49 = GUIContainer::getMovieClip(a1);
  MovieClip::setChildVisible(v49, "button_close", 0);
  ChildByName = MovieClip::getChildByName(*(a1 + 112), "title_txt");
  if ( ChildByName )
  {
    v51 = ChildByName;
    *(ChildByName + 78) = 0;
    TextField::setText(ChildByName, v104);
    TextField::getTextHeight(v51);
    MovieClipHelper::autoAdjustText(v51, 0, 1, 1);
  }
  else
  {
    String::format(v106, "TextBoxBase: Unable to find TextField with instance name %s", v59[0]);
    Debugger::warning();
    String::~String(v106);
  }
  QuestionPopUp::setText(a1, "txt", v105, 1, 1, MovieClipByName);
  String::~String(v103);
  String::~String(v104);
  String::~String(v105);
}
// 766BB8: using guessed type _QWORD GameButton::scaleFirstTextIfNeeded(GameButton *__hidden this, bool, bool);
// D5FB58: using guessed type void (__fastcall *off_D5FB58[2])(QuestionPopUp *__hidden this);
// D5FDB8: using guessed type __int64 (__fastcall *off_D5FDB8)(GUIContainer *__hidden this);

//----- (0000000000A3E60C) ----------------------------------------------------
__int64 QuestionPopUp::getPopupType()
{
  return 3;
}

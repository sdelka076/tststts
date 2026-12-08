//
// Group: CcTeaserPopup
// Total functions: 5
//

//----- (0000000000366A28) ----------------------------------------------------
// Alternative name is '_ZN13CcTeaserPopupC1EP9EventData'
void __fastcall CcTeaserPopup::CcTeaserPopup(_QWORD *a1, __int64 a2)
{
  __int64 ChallengeByType; // x20
  void *TeaserTitleTID; // x0
  __int64 MovieClip; // x0
  __int64 TextFieldByName; // x21
  void *TeaserInfoTID; // x0
  void *String; // x24
  void *NameFromEvent; // x0
  __int64 v11; // x22
  void *TID; // x0
  void *v13; // x0
  __int64 CompletionRewardFromEvent; // x0
  __int64 v15; // x22
  _OWORD *v16; // x22
  __int64 v17; // x0
  int v18; // [xsp+0h] [xbp-190h]
  int v19; // [xsp+0h] [xbp-190h]
  int v20[4]; // [xsp+8h] [xbp-188h] BYREF
  _BYTE v21[16]; // [xsp+18h] [xbp-178h] BYREF
  int v22[4]; // [xsp+28h] [xbp-168h] BYREF
  int v23[4]; // [xsp+38h] [xbp-158h] BYREF
  _BYTE v24[16]; // [xsp+48h] [xbp-148h] BYREF
  int v25[4]; // [xsp+58h] [xbp-138h] BYREF
  int v26[4]; // [xsp+68h] [xbp-128h] BYREF
  _BYTE v27[16]; // [xsp+78h] [xbp-118h] BYREF
  _QWORD v28[2]; // [xsp+88h] [xbp-108h] BYREF
  _BYTE v29[16]; // [xsp+98h] [xbp-F8h] BYREF
  _QWORD v30[2]; // [xsp+A8h] [xbp-E8h] BYREF
  _BYTE v31[16]; // [xsp+B8h] [xbp-D8h] BYREF
  _BYTE v32[16]; // [xsp+C8h] [xbp-C8h] BYREF
  _BYTE v33[16]; // [xsp+D8h] [xbp-B8h] BYREF
  int v34[4]; // [xsp+E8h] [xbp-A8h] BYREF
  _BYTE v35[16]; // [xsp+F8h] [xbp-98h] BYREF
  _BYTE v36[16]; // [xsp+108h] [xbp-88h] BYREF
  _BYTE v37[16]; // [xsp+118h] [xbp-78h] BYREF
  _BYTE v38[16]; // [xsp+128h] [xbp-68h] BYREF
  __int64 v39; // [xsp+138h] [xbp-58h]

  v39 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v38, "popup_cc_teaser");
  String::String(v37, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3656);
  String::String(v36, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3656);
  String::String(v35, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3656);
  GenericPopup::GenericPopup(a1, v38, 0, 1, v37, v36, v35);
  String::~String(v35);
  String::~String(v36);
  String::~String(v37);
  String::~String(v38);
  *a1 = off_D70230;
  a1[12] = &off_D704A0;
  a1[46] = 0;
  ChallengeByType = LogicDataTables::getChallengeByType(*(a2 + 92));
  TeaserTitleTID = LogicChallengeData::getTeaserTitleTID(ChallengeByType);
  GenericPopup::setTitleTid(a1, TeaserTitleTID);
  MovieClip = GUIContainer::getMovieClip(a1);
  TextFieldByName = MovieClip::getTextFieldByName(MovieClip, "info_txt");
  ChampionshipChallengePopup::getFutureEventMaxWins();
  ChampionshipChallengePopup::getFutureEventDuration();
  TeaserInfoTID = LogicChallengeData::getTeaserInfoTID(ChallengeByType);
  String = StringTable::getString(TeaserInfoTID);
  String::String(v31, "<WIN>");
  String::format(v30, "%i", v18);
  String::replace(String, v31, v30, v32);
  String::String(v29, "<DURATION>");
  String::format(v28, "%i", v19);
  String::replace(v32, v29, v28, v33);
  String::String(v27, "<CHALLENGE>");
  NameFromEvent = ChampionshipChallengePopup::getNameFromEvent(ChallengeByType);
  StringTable::stripLineBreaks(NameFromEvent, v26);
  String::replace(v33, v27, v26, v34);
  String::~String(v26);
  String::~String(v27);
  String::~String(v33);
  String::~String(v28);
  String::~String(v29);
  String::~String(v32);
  String::~String(v30);
  String::~String(v31);
  v11 = *(ChallengeByType + 104);
  if ( v11 )
  {
    String::String(v24, "<SKIN>");
    TID = LogicData::getTID(v11);
    v13 = StringTable::getString(TID);
    StringTable::stripLineBreaks(v13, v23);
    String::replace(v34, v24, v23, v25);
    String::operator=(v34, v25);
    String::~String(v25);
    String::~String(v23);
    String::~String(v24);
  }
  CompletionRewardFromEvent = ChampionshipChallengePopup::getCompletionRewardFromEvent();
  if ( CompletionRewardFromEvent )
  {
    v15 = CompletionRewardFromEvent;
    String::String(v21, "<REWARD>");
    GemOfferItem::getItemName(v15, v20);
    String::replace(v34, v21, v20, v22);
    String::operator=(v34, v22);
    String::~String(v22);
    String::~String(v20);
    String::~String(v21);
  }
  TextField::setText(TextFieldByName, v34);
  v16 = ___Znwm(0x20u);
  ChronosResourceHelper::ChronosResourceHelper(v16);
  a1[46] = v16;
  v17 = GUIContainer::getMovieClip(a1);
  ChampionshipChallengePopup::loadRewardAnim(v17, ChallengeByType, a1[46]);
  PopupBase::addCloseButton(a1);
  MovieClipHelper::scaleMultilineText(TextFieldByName);
  String::~String(v34);
}
// 366B80: variable 'v18' is possibly undefined
// 366BB4: variable 'v19' is possibly undefined
// D70230: using guessed type void (__fastcall *off_D70230[2])(CcTeaserPopup *__hidden this);
// D704A0: using guessed type __int64 (__fastcall *off_D704A0)(GUIContainer *__hidden this);

//----- (000000000038F934) ----------------------------------------------------
// Alternative name is '_ZN13CcTeaserPopupD1Ev'
double __fastcall CcTeaserPopup::~CcTeaserPopup(_QWORD *a1)
{
  int ***v1; // x20

  v1 = a1[46];
  *a1 = off_D70230;
  a1[12] = &off_D704A0;
  if ( v1 )
  {
    ChronosResourceHelper::~ChronosResourceHelper(v1);
    ___ZdlPv(v1);
  }
  a1[46] = 0;
  return GenericPopup::~GenericPopup(a1);
}
// D70230: using guessed type void (__fastcall *off_D70230[2])(CcTeaserPopup *__hidden this);
// D704A0: using guessed type __int64 (__fastcall *off_D704A0)(GUIContainer *__hidden this);

//----- (000000000040AC28) ----------------------------------------------------
__int64 __fastcall CcTeaserPopup::customButtonTapped(__int64 a1)
{
  return (*(*a1 + 392LL))(a1);
}

//----- (0000000000518B14) ----------------------------------------------------
void __fastcall CcTeaserPopup::~CcTeaserPopup(_QWORD *a1)
{
  int ***v1; // x20

  v1 = a1[46];
  *a1 = off_D70230;
  a1[12] = &off_D704A0;
  if ( v1 )
  {
    ChronosResourceHelper::~ChronosResourceHelper(v1);
    ___ZdlPv(v1);
  }
  a1[46] = 0;
  GenericPopup::~GenericPopup(a1);
  ___ZdlPv(a1);
}
// D70230: using guessed type void (__fastcall *off_D70230[2])(CcTeaserPopup *__hidden this);
// D704A0: using guessed type __int64 (__fastcall *off_D704A0)(GUIContainer *__hidden this);

//----- (00000000006BA554) ----------------------------------------------------
__int64 CcTeaserPopup::getPopupType()
{
  return 92;
}

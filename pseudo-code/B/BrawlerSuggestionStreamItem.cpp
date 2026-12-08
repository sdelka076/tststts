//
// Group: BrawlerSuggestionStreamItem
// Total functions: 8
//

//----- (00000000001C5C00) ----------------------------------------------------
// Alternative name is '_ZN27BrawlerSuggestionStreamItemD1Ev'
double __fastcall BrawlerSuggestionStreamItem::~BrawlerSuggestionStreamItem(_QWORD *a1)
{
  __int64 v2; // x0

  v2 = a1[50];
  *a1 = off_D5E510;
  a1[42] = &off_D5E6E0;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  a1[50] = 0;
  a1[51] = 0;
  return StreamItem::~StreamItem(a1);
}
// D5E510: using guessed type void (__fastcall *off_D5E510[2])(BrawlerSuggestionStreamItem *__hidden this);
// D5E6E0: using guessed type __int64 (__fastcall *off_D5E6E0)(StreamItem *__hidden this);

//----- (000000000038F2F8) ----------------------------------------------------
void __fastcall BrawlerSuggestionStreamItem::~BrawlerSuggestionStreamItem(_QWORD *a1)
{
  __int64 v2; // x0

  v2 = a1[50];
  *a1 = off_D5E510;
  a1[42] = &off_D5E6E0;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  a1[50] = 0;
  a1[51] = 0;
  StreamItem::~StreamItem(a1);
  ___ZdlPv(a1);
}
// D5E510: using guessed type void (__fastcall *off_D5E510[2])(BrawlerSuggestionStreamItem *__hidden this);
// D5E6E0: using guessed type __int64 (__fastcall *off_D5E6E0)(StreamItem *__hidden this);

//----- (000000000064203C) ----------------------------------------------------
__int64 __fastcall BrawlerSuggestionStreamItem::updateVisible(__int64 result)
{
  __int64 v1; // x19
  int v2; // w1

  if ( *(result + 408) )
  {
    v1 = result;
    v2 = BrawlerSuggestionPopup::isSuggestionValidToMe(*(result + 344)) & 1;
    return MovieClip::gotoAndStopFrameIndex(*(v1 + 408), v2);
  }
  return result;
}

//----- (0000000000662450) ----------------------------------------------------
void __fastcall BrawlerSuggestionStreamItem::refreshEntry(float *a1, __int64 a2)
{
  StreamItem::refreshEntry(a1, a2);
  a1[88] = (*(*a1 + 96LL))(a1);
}

//----- (00000000007E3098) ----------------------------------------------------
void __fastcall BrawlerSuggestionStreamItem::buttonClicked(__int64 a1)
{
  __int64 v1; // x19
  __int64 Instance; // x20
  _QWORD *v3; // x0
  unsigned int v4; // w1
  __int64 v5; // x19

  v1 = *(a1 + 344);
  if ( v1 )
  {
    if ( (BrawlerSuggestionPopup::isSuggestionValidToMe(*(a1 + 344)) & 1) != 0 )
    {
      Instance = GUI::getInstance();
      v3 = ___Znwm(0x180u);
      v4 = *(v1 + 76);
      v5 = v3;
      BrawlerSuggestionPopup::BrawlerSuggestionPopup(v3, v4);
      GUI::showPopup(Instance, v5, 1, 0, 1);
    }
  }
}

//----- (0000000000892F30) ----------------------------------------------------
void __usercall BrawlerSuggestionStreamItem::formatSuggestionTargetPlayerName(__int64 a1@<X0>, __int64 a2@<X8>)
{
  void *String; // x1

  if ( *(a1 + 64) )
  {
    if ( StreamItemList::isMyAvatarId(*(a1 + 56)) )
    {
      String = StringTable::getString("TID_STREAM_SENDER_YOU");
      String::String(a2, String);
    }
    else
    {
      StringTable::stripUnsupportedText(*(a1 + 64), a2);
    }
  }
  else
  {
    String::String(a2, &str_15_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2704);
  }
}

//----- (00000000008A5210) ----------------------------------------------------
// Alternative name is '_ZN27BrawlerSuggestionStreamItemC1EP20QuickChatStreamEntry'
__int64 __fastcall BrawlerSuggestionStreamItem::BrawlerSuggestionStreamItem(__int64 a1, __int64 a2)
{
  bool isMyAvatarId; // w0
  unsigned int v5; // w20
  bool v6; // w21
  char *v7; // x1
  DisplayObject *MovieClip; // x21
  float v9; // s0
  __int64 v10; // x0
  __int64 TextFieldByName; // x0
  __int64 v12; // x21
  void *String; // x0
  void *v14; // x0
  void *v15; // x22
  __int64 DataById; // x0
  __int64 v17; // x22
  __int64 MovieClipByName; // x0
  __int64 v19; // x21
  _QWORD *v20; // x23
  char *IconExportName; // x0
  __int64 v22; // x22
  __int64 v23; // x0
  __int64 result; // x0
  char isSuggestionValidToMe; // w0
  int v26; // [xsp+0h] [xbp-F0h]
  _QWORD v27[2]; // [xsp+8h] [xbp-E8h] BYREF
  _BYTE v28[16]; // [xsp+18h] [xbp-D8h] BYREF
  _BYTE v29[16]; // [xsp+28h] [xbp-C8h] BYREF
  _QWORD v30[2]; // [xsp+38h] [xbp-B8h] BYREF
  _QWORD v31[2]; // [xsp+48h] [xbp-A8h] BYREF
  _BYTE v32[16]; // [xsp+58h] [xbp-98h] BYREF
  _BYTE v33[16]; // [xsp+68h] [xbp-88h] BYREF
  _BYTE v34[16]; // [xsp+78h] [xbp-78h] BYREF
  _DWORD v35[4]; // [xsp+88h] [xbp-68h] BYREF
  _BYTE v36[16]; // [xsp+98h] [xbp-58h] BYREF
  _BYTE v37[16]; // [xsp+A8h] [xbp-48h] BYREF
  __int64 v38; // [xsp+B8h] [xbp-38h]

  v38 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  StreamItem::StreamItem(a1);
  *a1 = off_D5E510;
  *(a1 + 400) = 0;
  *(a1 + 408) = 0;
  *(a1 + 336) = &off_D5E6E0;
  *(a1 + 64) = 1;
  isMyAvatarId = StreamItemList::isMyAvatarId(*(a2 + 16));
  v5 = *(a2 + 76);
  v6 = isMyAvatarId;
  String::String(v37, "sc/ui.sc");
  if ( v6 )
    v7 = "team_chat_swap_brawler_you";
  else
    v7 = "team_chat_swap_brawler_others";
  String::String(v36, v7);
  MovieClip = StringTable::getMovieClip(v37, v36);
  String::~String(v36);
  String::~String(v37);
  *(MovieClip + 64) = 1;
  (*(*a1 + 296LL))(a1, MovieClip, 0);
  v9 = (*(*a1 + 96LL))(a1);
  v10 = *(a1 + 96);
  *(a1 + 352) = v9;
  TextFieldByName = MovieClip::getTextFieldByName(v10, "letsplay_txt");
  if ( TextFieldByName )
  {
    v12 = TextFieldByName;
    if ( StreamItemList::isMyAvatarId(*(a2 + 56)) )
    {
      String = StringTable::getString("TID_CHAT_SWAP_BRAWLER_ITEM_YOU");
      TextField::setText(v12, String);
    }
    else
    {
      if ( *(a2 + 64) )
      {
        if ( StreamItemList::isMyAvatarId(*(a2 + 56)) )
        {
          v14 = StringTable::getString("TID_STREAM_SENDER_YOU");
          String::String(v35, v14);
        }
        else
        {
          StringTable::stripUnsupportedText(*(a2 + 64), v35);
        }
      }
      else
      {
        String::String(v35, &str_15_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2704);
      }
      v15 = StringTable::getString("TID_CHAT_SWAP_BRAWLER_ITEM");
      String::String(v33, "<NAME>");
      String::replace(v15, v33, v35, v34);
      TextField::setText(v12, v34);
      String::~String(v34);
      String::~String(v33);
      if ( !v35[0] )
      {
        Debugger::warning();
        *(v12 + 8) = 0;
      }
      String::~String(v35);
    }
  }
  DataById = LogicDataTables::getDataById(v5, 16);
  if ( DataById )
  {
    v17 = DataById;
    MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 96), "suggested_brawler");
    v19 = MovieClip::getMovieClipByName(MovieClipByName, "image_ph");
    v20 = ___Znwm(0x80u);
    DataIcon::DataIcon(v20, 0);
    *(a1 + 400) = v20;
    String::String(v32, "sc/ui.sc");
    IconExportName = LogicData::getIconExportName(v17);
    String::substring(IconExportName, 10, v29);
    operator+("hero_icon_", v29, v30);
    operator+(v30, "_small", v31);
    DataIcon::setIconClip(v20, v32, v31);
    String::~String(v31);
    String::~String(v30);
    String::~String(v29);
    String::~String(v32);
    v22 = *(a1 + 400);
    String::String(v28, "image_ph");
    DataIcon::replaceInstanceWithIcon(v22, v19, v28, 3, 1);
    String::~String(v28);
    *(MovieClip::getMovieClipByName(v19, "image_ph") + 8) = 0;
  }
  else
  {
    String::format(v27, "Unknown brawler id %d", v26);
    Debugger::warning();
    String::~String(v27);
  }
  v23 = MovieClip::getMovieClipByName(*(a1 + 96), "suggested_brawler");
  result = MovieClip::getMovieClipByName(v23, "state_bg");
  *(a1 + 408) = result;
  if ( result )
  {
    isSuggestionValidToMe = BrawlerSuggestionPopup::isSuggestionValidToMe(*(a1 + 344));
    return MovieClip::gotoAndStopFrameIndex(*(a1 + 408), isSuggestionValidToMe & 1);
  }
  return result;
}
// 8A5510: variable 'v26' is possibly undefined
// D5E510: using guessed type void (__fastcall *off_D5E510[2])(BrawlerSuggestionStreamItem *__hidden this);
// D5E6E0: using guessed type __int64 (__fastcall *off_D5E6E0)(StreamItem *__hidden this);

//----- (00000000009567C4) ----------------------------------------------------
__int64 __fastcall BrawlerSuggestionStreamItem::refreshVisualState(__int64 result)
{
  __int64 v1; // x19
  int v2; // w1

  if ( *(result + 408) )
  {
    v1 = result;
    v2 = BrawlerSuggestionPopup::isSuggestionValidToMe(*(result + 344)) & 1;
    return MovieClip::gotoAndStopFrameIndex(*(v1 + 408), v2);
  }
  return result;
}

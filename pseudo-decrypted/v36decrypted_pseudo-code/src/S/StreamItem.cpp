//
// Group: StreamItem
// Total functions: 23
//

//----- (000000000022768C) ----------------------------------------------------
void __fastcall StreamItem::~StreamItem(void *a1)
{
  StreamItem::~StreamItem(a1);
  ___ZdlPv(a1);
}

//----- (000000000026E5A8) ----------------------------------------------------
__int64 __fastcall StreamItem::init(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  __int64 v5; // x8
  _BYTE v6[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v7; // [xsp+18h] [xbp-28h]

  v7 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v6, "sc/ui.sc");
  *(a1 + 368) = StringTable::getMovieClip(v6, a2);
  String::~String(v6);
  result = (*(*a1 + 296LL))(a1, *(a1 + 368), 0);
  v5 = *(a1 + 96);
  *(a1 + 64) = 1;
  *(v5 + 64) = 1;
  return result;
}

//----- (00000000002881DC) ----------------------------------------------------
void __fastcall StreamItem::refreshEntry(__int64 a1, __int64 a2)
{
  __int64 v4; // x8
  void *String; // x0
  __int64 TextFieldByName; // x0
  __int64 v7; // x0
  __int64 v8; // x21
  unsigned int v9; // w0
  __int64 v10; // x0
  void *TID; // x0
  void *v12; // x0
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x0
  _BYTE v16[16]; // [xsp+8h] [xbp-58h] BYREF
  _BYTE v17[16]; // [xsp+18h] [xbp-48h] BYREF
  _BYTE v18[16]; // [xsp+28h] [xbp-38h] BYREF
  __int64 v19; // [xsp+38h] [xbp-28h]

  v19 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = *(a1 + 344);
  if ( v4 && *(v4 + 40) )
    Debugger::warning();
  if ( ((*(*a1 + 432LL))(a1) & 1) != 0 )
    *(a1 + 384) = xTimer::getNativeTime();
  *(a1 + 392) = 0;
  if ( StreamItemList::isMyAvatarId(*(a2 + 16)) )
  {
    String = StringTable::getString("TID_STREAM_SENDER_YOU");
    String::String(v18, String);
  }
  else
  {
    StringTable::stripUnsupportedText(*(a2 + 24), v18);
  }
  TextFieldByName = MovieClip::getTextFieldByName(*(a1 + 96), "player_name_txt");
  if ( TextFieldByName )
    MovieClipHelper::setTextAndScaleIfNecessary(TextFieldByName, v18, 0, 0);
  v7 = MovieClip::getTextFieldByName(*(a1 + 96), "member_status_txt");
  if ( v7 )
  {
    v8 = v7;
    v9 = *(a2 + 32);
    if ( v9 )
    {
      v10 = LogicAllianceRoleData::findByCode(v9);
      TID = LogicData::getTID(v10);
      v12 = StringTable::getString(TID);
      MovieClipHelper::setTextAndScaleIfNecessary(v8, v12, 0, 0);
    }
    else
    {
      String::String(v17, &str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2930);
      TextField::setText(v8, v17);
      String::~String(v17);
    }
  }
  if ( *(a2 + 36) <= 59 )
  {
    String::String(v16, &str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2930);
    v13 = *(a1 + 360);
    if ( !v13 )
      v13 = *(a1 + 96);
    MovieClip::setText(v13, "time_txt", v16);
    String::~String(v16);
  }
  v14 = *(a1 + 344);
  if ( v14 != a2 )
  {
    if ( v14 )
    {
      (*(*v14 + 56LL))(v14);
      v15 = *(a1 + 344);
      if ( v15 )
        (*(*v15 + 8LL))(v15);
      *(a1 + 344) = 0;
    }
    *(a1 + 344) = a2;
  }
  String::~String(v18);
}

//----- (00000000002A1914) ----------------------------------------------------
void __fastcall StreamItem::init(__int64 a1, __int64 a2, __int64 a3)
{
  DisplayObject *MovieClip; // x21
  long double Height; // q0
  __int64 v8; // x8
  _BYTE v9[16]; // [xsp+8h] [xbp-58h] BYREF
  _BYTE v10[16]; // [xsp+18h] [xbp-48h] BYREF
  __int64 v11; // [xsp+28h] [xbp-38h]

  v11 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v10, "sc/ui.sc");
  MovieClip = StringTable::getMovieClip(v10, a2);
  String::~String(v10);
  Height = DisplayObject::getHeight(MovieClip);
  DisplayObject::setY(MovieClip, floorf(*&Height));
  (*(*a1 + 296LL))(a1, MovieClip, 0);
  v8 = *(a1 + 96);
  *(a1 + 64) = 1;
  *(v8 + 64) = 1;
  String::String(v9, "sc/ui.sc");
  *(a1 + 360) = StringTable::getMovieClip(v9, a3);
  String::~String(v9);
  Sprite::addChild(a1, *(a1 + 360));
  *(*(a1 + 360) + 64LL) = 1;
  *(a1 + 352) = (*(*a1 + 96LL))(a1);
}

//----- (000000000038CE1C) ----------------------------------------------------
__int64 __fastcall StreamItem::setRemoved(__int64 result)
{
  *(*(result + 344) + 40LL) = 1;
  return result;
}

//----- (0000000000398040) ----------------------------------------------------
void __fastcall StreamItem::update(float *a1, long double a2, long double a3)
{
  float v3; // s8
  float v4; // s1
  float v5; // s2
  float v7; // s3
  float v8; // s2
  __int64 v9; // x8
  void (__fastcall *v10)(float *, long double, long double); // x8
  float v11; // s0

  v3 = *&a2;
  v4 = *&a2 + *&a2;
  v5 = -1.0;
  LODWORD(a2) = 1.0;
  if ( !*(*(a1 + 43) + 40LL) )
    v5 = 1.0;
  v7 = a1[94] + (v4 * v5);
  LODWORD(a3) = 0;
  v8 = 0.0;
  a1[94] = v7;
  if ( v7 >= 0.0 )
  {
    v8 = 1.0;
    if ( v7 <= 1.0 )
      v8 = v7;
  }
  v9 = *a1;
  a1[94] = v8;
  v10 = *(v9 + 80);
  if ( v8 <= 0.1 )
    *&a2 = 0.0;
  v10(a1, a2, a3);
  (*(*a1 + 40LL))(a1, (2.0 - a1[94]) * a1[94]);
  v11 = a1[98] - v3;
  a1[98] = v11;
  if ( v11 <= 0.0 )
  {
    StreamItem::refreshTime(a1);
    a1[98] = 60.0;
  }
}

//----- (00000000003A61F8) ----------------------------------------------------
// Alternative name is '_ZN10StreamItemD1Ev'
double __fastcall StreamItem::~StreamItem(__int64 a1)
{
  int v1; // w8
  __int64 v3; // x0
  __int64 v4; // x0
  void *v5; // x20

  v1 = *(a1 + 396);
  *a1 = off_D2F598;
  *(a1 + 336) = &off_D2F768;
  if ( v1 )
  {
    v3 = *(a1 + 344);
    if ( v3 )
    {
      (*(*v3 + 56LL))(v3);
      v4 = *(a1 + 344);
      if ( v4 )
        (*(*v4 + 8LL))(v4);
      *(a1 + 344) = 0;
    }
  }
  v5 = *(a1 + 360);
  if ( v5 )
  {
    MovieClip::~MovieClip(*(a1 + 360));
    ___ZdlPv(v5);
  }
  *(a1 + 360) = 0;
  *(a1 + 392) = 0;
  *(a1 + 384) = 0;
  *(a1 + 344) = 0;
  *(a1 + 376) = 0;
  *(a1 + 352) = 0;
  String::operator=(a1 + 120, "StreamItem");
  *(a1 + 396) = 1;
  *(a1 + 368) = 0;
  return GameButton::~GameButton(a1);
}
// D2F598: using guessed type void (__fastcall *off_D2F598[2])(StreamItem *__hidden this);
// D2F768: using guessed type __int64 (__fastcall *off_D2F768)(StreamItem *__hidden this);

//----- (0000000000447A9C) ----------------------------------------------------
void __fastcall StreamItem::buttonClicked(__int64 a1, __int64 a2)
{
  __int64 Instance; // x0
  __int64 VisiblePopOver; // x0

  Instance = GUI::getInstance();
  VisiblePopOver = GUI::getVisiblePopOver(Instance);
  if ( VisiblePopOver )
    Popover::fadeOut(VisiblePopOver);
  if ( a1 == a2 && ((*(*a1 + 408LL))(a1) & 1) != 0 )
    ChatStreamBase::openChatContextMenu(a1);
}

//----- (000000000045283C) ----------------------------------------------------
float *__fastcall StreamItem::createStreamItem(__int64 a1, char a2)
{
  int v4; // w0
  float *v5; // x20
  __int64 v6; // x0

  v4 = (*(*a1 + 32LL))(a1);
  switch ( v4 )
  {
    case 2:
    case 6:
LABEL_2:
      v5 = ___Znwm(0x1B8u);
      ChatStreamItem::ChatStreamItem(v5, a1, a2 & 1);
      return v5;
    case 3:
      v5 = ___Znwm(0x1B0u);
      JoinRequestStreamItem::JoinRequestStreamItem(v5, a1);
      return v5;
    case 4:
      v5 = ___Znwm(0x190u);
      AllianceEventStreamItem::AllianceEventStreamItem(v5, a1, a2 & 1);
      return v5;
    case 5:
    case 7:
      goto LABEL_11;
    case 8:
      v6 = *(a1 + 48);
      if ( !v6 )
        goto LABEL_11;
      switch ( LogicMessageData::getMessageType(v6) )
      {
        case 0u:
        case 5u:
        case 6u:
          goto LABEL_2;
        case 1u:
          v5 = ___Znwm(0x1A0u);
          BrawlerSuggestionStreamItem::BrawlerSuggestionStreamItem(v5, a1);
          break;
        case 2u:
        case 4u:
          v5 = ___Znwm(0x198u);
          EventSuggestionStreamItem::EventSuggestionStreamItem(v5, a1);
          break;
        case 3u:
        case 8u:
          v5 = ___Znwm(0x198u);
          EmojiStreamItem::EmojiStreamItem(v5, a1);
          break;
        case 7u:
          v5 = ___Znwm(0x1A8u);
          UnmuteChatStreamItem::UnmuteChatStreamItem(v5, a1);
          break;
        default:
          goto LABEL_11;
      }
      break;
    default:
      if ( v4 == 77 )
      {
        v5 = ___Znwm(0x1A0u);
        TeamCreatedStreamItem::TeamCreatedStreamItem(v5, a1);
      }
      else
      {
LABEL_11:
        Debugger::warning();
        v5 = 0;
      }
      break;
  }
  return v5;
}

//----- (00000000004645D4) ----------------------------------------------------
__int64 __fastcall StreamItem::isEventPositive(unsigned int a1)
{
  unsigned int v1; // w9
  __int64 result; // x0

  v1 = a1 - 103;
  result = 0;
  if ( (v1 > 6 || ((1 << v1) & 0x4B) == 0) && (a1 > 6 || ((1 << a1) & 0x52) == 0) )
    return 1;
  return result;
}

//----- (000000000048E2C4) ----------------------------------------------------
bool __fastcall StreamItem::shouldDestroy(__int64 a1, char a2)
{
  int v3; // w9
  _BOOL8 result; // x0

  v3 = *(*(a1 + 344) + 40LL);
  result = *(*(a1 + 344) + 40LL) != 0;
  if ( v3 )
  {
    if ( (a2 & 1) != 0 )
      return *(a1 + 376) <= 0.0;
  }
  return result;
}

//----- (000000000053CA84) ----------------------------------------------------
float __fastcall StreamItem::getItemHeight(__int64 a1)
{
  return *(a1 + 352) - (((1.0 - *(a1 + 376)) * ((1.0 - *(a1 + 376)) * (1.0 - *(a1 + 376)))) * *(a1 + 352));
}

//----- (000000000058EBA4) ----------------------------------------------------
_QWORD *__fastcall StreamItem::fixTF(float *a1)
{
  float v2; // s8
  float v3; // s0
  float v4; // s9
  float v5; // s8
  float v6; // s0
  float Width; // s8
  float Height; // s0
  long double v10; // [xsp+8h] [xbp-38h] BYREF
  __int64 v11; // [xsp+18h] [xbp-28h]

  v11 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Rect::Rect(&v10);
  TextField::getTextFieldBounds(a1, &v10);
  v2 = *&v10;
  v3 = DisplayObject::getX(a1);
  v4 = *(&v10 + 1);
  v5 = v3 + v2;
  v6 = DisplayObject::getY(a1);
  DisplayObject::setPixelSnappedXY(a1, v5, v6 + v4);
  Width = Rect::getWidth(&v10);
  Height = Rect::getHeight(&v10);
  TextField::setBounds(a1, 0.0, 0.0, Width, Height);
  return Rect::~Rect(&v10);
}

//----- (0000000000595F58) ----------------------------------------------------
// Alternative name is '_ZN10StreamItemC1EP11StreamEntry'
__int64 __fastcall StreamItem::StreamItem(__int64 a1)
{
  __int64 v2; // x8

  GameButton::GameButton(a1);
  *a1 = off_D2F598;
  *(a1 + 360) = 0;
  *(a1 + 392) = 0;
  *(a1 + 384) = 0;
  *(a1 + 376) = 0;
  *(a1 + 352) = 0;
  *(a1 + 336) = &off_D2F768;
  *(a1 + 344) = 0;
  String::operator=(a1 + 120, "StreamItem");
  v2 = *a1;
  *(a1 + 396) = 1;
  *(a1 + 368) = 0;
  (*(v2 + 80))(a1, 0.0);
  return CustomButton::setButtonListener(a1, a1 + 336);
}
// D2F598: using guessed type void (__fastcall *off_D2F598[2])(StreamItem *__hidden this);
// D2F768: using guessed type __int64 (__fastcall *off_D2F768)(StreamItem *__hidden this);

//----- (0000000000627520) ----------------------------------------------------
__int64 __fastcall StreamItem::getCurrentAgeSeconds(__int64 a1)
{
  unsigned __int64 v1; // x20
  unsigned __int64 NativeTime; // x0

  v1 = *(a1 + 384);
  NativeTime = xTimer::getNativeTime();
  return (*(*(a1 + 344) + 36LL) + (xTimer::getPassedTimeMs(v1, NativeTime) * 0.001));
}

//----- (00000000007599C8) ----------------------------------------------------
__int64 StreamItem::closePopovers()
{
  __int64 Instance; // x0
  __int64 result; // x0

  Instance = GUI::getInstance();
  result = GUI::getVisiblePopOver(Instance);
  if ( result )
  {
    Popover::fadeOut(result);
    return 1;
  }
  return result;
}

//----- (00000000007FEA3C) ----------------------------------------------------
void __fastcall StreamItem::refreshTime(_QWORD *a1)
{
  unsigned __int64 v2; // x20
  unsigned __int64 NativeTime; // x0
  int v4; // w8
  void *String; // x20
  __int64 v6; // x0
  _BYTE v7[16]; // [xsp+8h] [xbp-58h] BYREF
  _BYTE v8[16]; // [xsp+18h] [xbp-48h] BYREF
  _BYTE v9[16]; // [xsp+28h] [xbp-38h] BYREF
  __int64 v10; // [xsp+38h] [xbp-28h]

  v10 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = a1[48];
  NativeTime = xTimer::getNativeTime();
  v4 = *(a1[43] + 36LL) + (xTimer::getPassedTimeMs(v2, NativeTime) * 0.001);
  if ( v4 >= 60 )
  {
    TimeUtil::getTimeStringMinimal(60 * (v4 / 0x3Cu), 0, v9);
    String = StringTable::getString("TID_STREAM_ENTRY_AGE");
    String::String(v7, "<time>");
    String::replace(String, v7, v9, v8);
    String::~String(v7);
    v6 = a1[45];
    if ( !v6 )
      v6 = a1[12];
    MovieClip::setText(v6, "time_txt", v8);
    String::~String(v8);
    String::~String(v9);
  }
}

//----- (00000000008B7B8C) ----------------------------------------------------
void __fastcall StreamItem::setTimeText(__int64 a1, __int64 a2)
{
  __int64 v3; // x0

  v3 = *(a1 + 360);
  if ( !v3 )
    v3 = *(a1 + 96);
  MovieClip::setText(v3, "time_txt", a2);
}

//----- (00000000009803CC) ----------------------------------------------------
__int64 StreamItem::shouldUpdateReceiveTime()
{
  return 1;
}

//----- (00000000009BFEFC) ----------------------------------------------------
__int64 StreamItem::needsAction()
{
  return 0;
}

//----- (0000000000A2A138) ----------------------------------------------------
__int64 StreamItem::allowOpenDefaultContextMenu()
{
  return 1;
}

//----- (0000000000A5C92C) ----------------------------------------------------
__int64 StreamItem::getMessageCount()
{
  return 1;
}

//----- (0000000000A6D45C) ----------------------------------------------------
__int64 __fastcall StreamItem::getAnalyticsName(__int64 a1)
{
  return a1 + 120;
}

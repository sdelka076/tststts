//
// Group: MovieClipHelper
// Total functions: 48
//

//----- (00000000002139E8) ----------------------------------------------------
void __fastcall MovieClipHelper::scaleMultilineTextForLongestWord(__int64 a1, char a2)
{
  __int64 StringObject; // x0
  _BYTE v5[16]; // [xsp+8h] [xbp-48h] BYREF
  signed int v6[4]; // [xsp+18h] [xbp-38h] BYREF
  __int64 v7; // [xsp+28h] [xbp-28h]

  v7 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a1 )
  {
    if ( (TextField::isMultiLine(a1) & 1) != 0 )
    {
      TextField::setMultiLine(a1, 0);
      TextField::setAutoAdjustFontSize(a1, 0);
      StringObject = TextField::getStringObject(a1);
      String::String(v6, StringObject);
      StringTable::getLongestWord(v6, v5);
      TextField::setText(a1, v5);
      MovieClipHelper::scaleSingleLineText(a1, 0, 0, a2 & 1);
      TextField::setMultiLine(a1, 1);
      TextField::setText(a1, v6);
      String::~String(v5);
      String::~String(v6);
    }
  }
}

//----- (0000000000228A34) ----------------------------------------------------
MovieClipHelper *__fastcall MovieClipHelper::getDisplayObjectRecursive(__int64 a1, DisplayObject *a2)
{
  int v4; // w21
  __int64 DisplayObjectRecursive; // x0
  __int64 TimelineChild; // x0
  MovieClipHelper *v7; // x22
  const char *TimelineChildInstanceName; // x0
  const String *v9; // x2

  if ( ((*(*a1 + 120LL))(a1) & 1) == 0 || MovieClip::getTimelineChildCount(a1) < 1 )
    return 0;
  v4 = 0;
  while ( 1 )
  {
    TimelineChild = MovieClip::getTimelineChild(a1, v4);
    if ( TimelineChild )
    {
      v7 = TimelineChild;
      TimelineChildInstanceName = MovieClip::getTimelineChildInstanceName(a1, v4);
      if ( TimelineChildInstanceName && String::equals(a2, TimelineChildInstanceName) )
        return v7;
      DisplayObjectRecursive = MovieClipHelper::getDisplayObjectRecursive(v7, a2, v9);
      if ( DisplayObjectRecursive )
        break;
    }
    if ( ++v4 >= MovieClip::getTimelineChildCount(a1) )
      return 0;
  }
  return DisplayObjectRecursive;
}
// 228A7C: variable 'v9' is possibly undefined

//----- (000000000024C3A4) ----------------------------------------------------
__int64 __fastcall MovieClipHelper::resetTextFieldColor(__int64 result)
{
  *(result + 9) = -1;
  *(result + 11) = -1;
  return result;
}

//----- (00000000002543F8) ----------------------------------------------------
void __fastcall MovieClipHelper::setTextAndScaleIfNecessary(__int64 a1, __int64 a2, char a3, char a4)
{
  int OriginalFontSize; // w0
  int v9; // w24
  float v10; // s8
  float MaxLineWidth; // s0
  int v12; // w22
  float v13; // s9
  float TextFieldHeight; // s0
  float v15; // s8
  __int16 FontSize; // w21
  long double TextHeight; // q0
  __int16 v18; // w21
  unsigned int v19; // w22
  long double v20; // q0
  char v21; // w8
  bool v22; // cf
  char Align; // w0
  int v24[4]; // [xsp+8h] [xbp-78h] BYREF
  signed int v25[4]; // [xsp+18h] [xbp-68h] BYREF
  _QWORD v26[3]; // [xsp+28h] [xbp-58h] BYREF

  v26[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !a1 )
  {
    String::format(v26, "Trying to set %s into NULL TextField!");
    Debugger::warning();
    String::~String(v26);
    return;
  }
  TextField::fetchFont(a1);
  OriginalFontSize = TextField::getOriginalFontSize(a1);
  if ( OriginalFontSize >= 1 )
    TextField::setFontSize(a1, OriginalFontSize);
  if ( (TextField::isMultiLine(a1) & 1) != 0 && (a4 & 1) != 0 )
  {
    String::String(v25, a2);
    StringTable::getLongestWord(v25, v24);
    String::operator=(v25, v24);
    String::~String(v24);
    TextField::setText(a1, v25);
    TextField::setMultiLine(a1, 0);
    String::~String(v25);
    v9 = 1;
  }
  else
  {
    TextField::setText(a1, a2);
    v9 = 0;
  }
  v10 = COERCE_FLOAT(COERCE_UNSIGNED_INT128(TextField::getTextWidth(a1)));
  MaxLineWidth = TextField::getMaxLineWidth(a1);
  if ( v10 <= MaxLineWidth )
  {
    if ( v9 )
    {
      TextField::setMultiLine(a1, 1);
      TextField::setText(a1, a2);
    }
  }
  else
  {
    v12 = ((MaxLineWidth * TextField::getFontSize(a1)) / v10);
    if ( v9 )
    {
      TextField::setMultiLine(a1, 1);
      TextField::setText(a1, a2);
    }
    TextField::setFontSize(a1, v12);
    *(a1 + 74) = 1;
  }
  v13 = COERCE_FLOAT(COERCE_UNSIGNED_INT128(TextField::getTextHeight(a1)));
  TextFieldHeight = TextField::getTextFieldHeight(a1);
  if ( v13 <= TextFieldHeight )
  {
    v21 = 0;
    goto LABEL_23;
  }
  v15 = TextFieldHeight;
  FontSize = TextField::getFontSize(a1);
  TextHeight = TextField::getTextHeight(a1);
  if ( *&TextHeight > v15 )
  {
    v18 = FontSize - 1;
    v19 = 1;
    do
    {
      TextField::setFontSize(a1, v18);
      v20 = TextField::getTextHeight(a1);
      v21 = 1;
      if ( *&v20 <= v15 )
        break;
      v22 = v19++ >= 0x1E;
      --v18;
    }
    while ( !v22 );
LABEL_23:
    *(a1 + 74) = v21;
    if ( (a3 & 1) == 0 )
      return;
    goto LABEL_24;
  }
  *(a1 + 74) = 1;
  if ( (a3 & 1) == 0 )
    return;
LABEL_24:
  Align = TextField::getAlign(a1);
  TextField::setAlign(a1, Align & 0xF | 0x10);
}

//----- (0000000000265E08) ----------------------------------------------------
void __fastcall MovieClipHelper::autoAdjustChildTexts(__int64 a1, char a2, char a3, char a4)
{
  int NumChildren; // w0
  __int64 v9; // x23
  __int64 v10; // x24
  MovieClipHelper *v11; // x22
  bool v12; // w4
  MovieClipHelper *v13; // x22
  bool v14; // w4

  if ( a1 )
  {
    NumChildren = Sprite::getNumChildren(a1);
    if ( NumChildren >= 1 )
    {
      v9 = NumChildren;
      v10 = 0;
      if ( (a2 & 1) != 0 )
      {
        do
        {
          v13 = *(*(a1 + 72) + 8 * v10);
          if ( ((*(*v13 + 128LL))(v13) & 1) != 0 )
          {
            if ( v13 )
            {
              if ( (TextField::isMultiLine(v13) & 1) != 0 )
                MovieClipHelper::scaleMultilineTextForHeight(v13, a4 & 1);
              else
                MovieClipHelper::scaleSingleLineText(v13, 1, a3 & 1, a4 & 1);
            }
          }
          else if ( ((*(*v13 + 136LL))(v13) & 1) != 0 )
          {
            MovieClipHelper::autoAdjustChildTexts(
              v13,
              (&PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1),
              a3 & 1,
              a4 & 1,
              v14);
          }
          ++v10;
        }
        while ( v9 != v10 );
      }
      else
      {
        do
        {
          v11 = *(*(a1 + 72) + 8 * v10);
          if ( ((*(*v11 + 128LL))(v11) & 1) != 0 )
          {
            if ( v11 && (TextField::isMultiLine(v11) & 1) == 0 )
              MovieClipHelper::scaleSingleLineText(v11, 1, a3 & 1, a4 & 1);
          }
          else if ( ((*(*v11 + 136LL))(v11) & 1) != 0 )
          {
            MovieClipHelper::autoAdjustChildTexts(v11, 0, a3 & 1, a4 & 1, v12);
          }
          ++v10;
        }
        while ( v9 != v10 );
      }
    }
  }
}
// 265EC0: variable 'v12' is possibly undefined
// 265F48: variable 'v14' is possibly undefined
// 0: using guessed type __int64 (__fastcall *PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646)(_QWORD, _QWORD, _QWORD);

//----- (000000000026D538) ----------------------------------------------------
__int64 __fastcall MovieClipHelper::handleRTL(__int64 result)
{
  __int64 v1; // x19
  char v2; // w1

  if ( result )
  {
    v1 = result;
    result = StringTable::getLocale();
    if ( *(result + 124) )
    {
      result = TextField::getAlign(v1);
      if ( (result & 0xF) == 0 )
      {
        v2 = TextField::getAlign(v1) | 1;
        return TextField::setAlign(v1, v2);
      }
    }
  }
  return result;
}

//----- (000000000026DEB0) ----------------------------------------------------
void __fastcall MovieClipHelper::setTextFieldBottomAligned(__int64 a1)
{
  long double TextHeight; // q0
  float v3; // s8
  float TextFieldHeight; // s0
  float v5; // s9
  float v6; // s10
  float v7; // s0

  if ( a1 )
  {
    if ( (TextField::isMultiLine(a1) & 1) != 0 )
    {
      TextHeight = TextField::getTextHeight(a1);
      if ( *&TextHeight != 0.0 )
      {
        v3 = *&TextHeight;
        TextFieldHeight = TextField::getTextFieldHeight(a1);
        if ( TextFieldHeight > v3 )
        {
          v5 = TextFieldHeight;
          v6 = DisplayObject::getX(a1);
          v7 = DisplayObject::getY(a1);
          DisplayObject::setPixelSnappedXY(a1, v6, (v5 - v3) + v7);
        }
      }
    }
  }
}

//----- (0000000000287530) ----------------------------------------------------
__int64 __fastcall MovieClipHelper::handleRedState(__int64 result, __int64 a2, int a3)
{
  __int64 v4; // x19

  if ( result )
  {
    result = MovieClip::getMovieClipByName(result, "red");
    if ( result )
    {
      v4 = result;
      MovieClip::setChildVisible(result, "year_1", a3 == 1);
      MovieClip::setChildVisible(v4, "year_2", a3 == 2);
      MovieClip::setChildVisible(v4, "year_3", a3 == 3);
      return MovieClip::setChildVisible(v4, "year_4", a3 > 3);
    }
  }
  return result;
}
// 107299A: using guessed type __int16 _indic_syllable_machine_indicies[5908];

//----- (00000000002A46C8) ----------------------------------------------------
void __fastcall MovieClipHelper::autoAdjustText(__int64 a1, char a2, char a3, char a4)
{
  if ( a1 )
  {
    if ( (TextField::isMultiLine(a1) & 1) != 0 )
    {
      if ( (a2 & 1) != 0 )
        MovieClipHelper::scaleMultilineTextForHeight(a1, a4 & 1);
    }
    else
    {
      MovieClipHelper::scaleSingleLineText(a1, 1, a3 & 1, a4 & 1);
    }
  }
}

//----- (00000000002B3DD4) ----------------------------------------------------
void __fastcall MovieClipHelper::setPriceText(__int64 a1, signed int a2, int a3, __int64 a4, char *a5)
{
  __int64 PlayerAvatar; // x0
  int v11; // w8
  __int64 ChildByName; // x0

  HomeMode::getInstance();
  PlayerAvatar = HomeMode::getPlayerAvatar();
  if ( (LogicClientAvatar::hasEnoughResources(PlayerAvatar, a4, a2, 0, 0, 0) & 1) != 0 )
    v11 = a3;
  else
    v11 = -65536;
  *(a1 + 64) = v11;
  TextField::setNumberText(a1, a2, 1);
  if ( a5 && ((*(**(a1 + 48) + 120LL))(*(a1 + 48)) & 1) != 0 )
  {
    ChildByName = MovieClip::getChildByName(*(a1 + 48), a5);
    if ( ChildByName )
      MovieClipHelper::centerAmountTextField(a1, ChildByName);
  }
}

//----- (00000000002BF488) ----------------------------------------------------
void __fastcall MovieClipHelper::scaleSingleLineText(__int64 a1, char a2, char a3, char a4)
{
  int OriginalFontSize; // w0
  long double TextWidth; // q0
  float v9; // s8
  float MaxLineWidth; // s0
  float v11; // s9
  int FontSize; // w0
  char v13; // w1

  if ( a1 && ((a2 & 1) == 0 || (TextField::isMultiLine(a1) & 1) == 0) )
  {
    OriginalFontSize = TextField::getOriginalFontSize(a1);
    if ( OriginalFontSize >= 1 && (a4 & 1) != 0 )
      TextField::setFontSize(a1, OriginalFontSize);
    TextWidth = TextField::getTextWidth(a1);
    if ( *&TextWidth != 0.0 )
    {
      v9 = *&TextWidth;
      MaxLineWidth = TextField::getMaxLineWidth(a1);
      if ( v9 <= MaxLineWidth )
      {
        *(a1 + 74) = 0;
      }
      else
      {
        v11 = MaxLineWidth;
        FontSize = TextField::getFontSize(a1);
        TextField::setFontSize(a1, ((v11 * FontSize) / v9));
        LogicDataTables::getClientGlobals();
        *(a1 + 74) = 1;
        if ( (a3 & 1) != 0 )
        {
          v13 = TextField::getAlign(a1) & 0xF | 0x10;
          TextField::setAlign(a1, v13);
        }
      }
    }
  }
}

//----- (00000000002E81F4) ----------------------------------------------------
void __fastcall MovieClipHelper::setAndScaleMultilineText(__int64 a1, __int64 a2)
{
  void *String; // x0

  String = StringTable::getString(a2);
  TextField::setText(a1, String);
  MovieClipHelper::scaleMultilineText(a1);
}

//----- (0000000000395C50) ----------------------------------------------------
__int64 __fastcall MovieClipHelper::allChildrenSetFrameTime(__int64 result, float a2)
{
  __int64 v3; // x19
  __int64 i; // x21
  MovieClipHelper *v5; // x20
  MovieClip *v6; // x1

  if ( result )
  {
    v3 = result;
    MovieClip::setFrameTime(result, a2);
    result = Sprite::getNumChildren(v3);
    if ( result >= 1 )
    {
      for ( i = result; i > 0; --i )
      {
        v5 = *(*(v3 + 72) + 8 * i - 8);
        result = (*(*v5 + 120LL))(v5);
        if ( (result & 1) != 0 )
          result = MovieClipHelper::allChildrenSetFrameTime(v5, v6, a2);
      }
    }
  }
  return result;
}
// 395CC0: variable 'v6' is possibly undefined

//----- (0000000000445408) ----------------------------------------------------
__int64 __fastcall MovieClipHelper::replaceChildWithMovieClip(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 ChildByName; // x0
  __int64 v8; // x21
  __int64 MovieClip; // x19
  _QWORD v11[3]; // [xsp+8h] [xbp-48h] BYREF

  v11[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  ChildByName = MovieClip::getChildByName(a1, a2);
  if ( ChildByName )
  {
    v8 = ChildByName;
    MovieClip = ResourceManager::getMovieClip(a3, a4);
    if ( MovieClip )
    {
      MovieClip::changeTimelineChild(a1, v8, MovieClip);
      (*(*v8 + 8LL))(v8);
    }
  }
  else
  {
    String::format(v11, "MovieClipHelper::replaceChildWithMovieClip unable to find child with name %s!");
    Debugger::warning();
    String::~String(v11);
    return 0;
  }
  return MovieClip;
}

//----- (00000000004974D8) ----------------------------------------------------
__int64 __fastcall MovieClipHelper::setNoMoneyColor(_BYTE *a1)
{
  __int64 result; // x0

  a1[9] = *(LogicDataTables::getClientGlobals() + 936);
  a1[10] = *(LogicDataTables::getClientGlobals() + 940);
  result = LogicDataTables::getClientGlobals();
  a1[11] = *(result + 944);
  return result;
}

//----- (0000000000506668) ----------------------------------------------------
__int64 __fastcall MovieClipHelper::getPixelsWasted(int a1, int a2)
{
  float v2; // s0
  int v3; // w9
  bool v4; // vf
  int v5; // w9
  int v7; // w8

  v2 = 0.1;
  if ( *(Stage::sm_pInstance + 324) != 0.0 )
    v2 = *(Stage::sm_pInstance + 324);
  v3 = *(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v2);
  v4 = __OFSUB__(v3, a1);
  v5 = v3 - a1;
  if ( v5 < 0 != v4 )
    return 0xFFFFFFF;
  v7 = *(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v2);
  if ( v7 >= a2 )
    return (v7 * v5 + (v7 - a2) * a1);
  else
    return 0xFFFFFFF;
}
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (000000000051E354) ----------------------------------------------------
void __fastcall MovieClipHelper::centerMultilineText(__int64 a1, char a2)
{
  char v4; // w1

  if ( a1 && (TextField::isMultiLine(a1) & 1) != 0 )
  {
    if ( (a2 & 1) != 0 )
    {
      MovieClipHelper::scaleMultilineTextForLongestWord(a1, 1);
      v4 = TextField::getAlign(a1) & 0xF | 0x10;
      TextField::setAlign(a1, v4);
    }
    else
    {
      MovieClipHelper::scaleMultilineTextForHeight(a1, 1);
    }
  }
}

//----- (0000000000533F50) ----------------------------------------------------
__int64 __fastcall MovieClipHelper::allChildrenGotoAndPlayFrameIndex(__int64 result, unsigned int a2, int a3)
{
  __int64 v5; // x21
  __int64 i; // x23
  MovieClipHelper *v7; // x22
  int v8; // w3

  if ( result )
  {
    v5 = result;
    MovieClip::gotoAndPlayFrameIndex(result, a2, a3);
    result = Sprite::getNumChildren(v5);
    if ( result >= 1 )
    {
      for ( i = result; i > 0; --i )
      {
        v7 = *(*(v5 + 72) + 8 * i - 8);
        result = (*(*v7 + 120LL))(v7);
        if ( (result & 1) != 0 )
          result = MovieClipHelper::allChildrenGotoAndPlayFrameIndex(v7, a2, a3, v8);
      }
    }
  }
  return result;
}
// 533FC8: variable 'v8' is possibly undefined

//----- (000000000053C4A0) ----------------------------------------------------
void __fastcall MovieClipHelper::setDiamondPriceText(__int64 a1, int a2, int a3, char *a4)
{
  __int64 PlayerAvatar; // x23
  int v9; // w8
  void *String; // x0
  __int64 ChildByName; // x0

  HomeMode::getInstance();
  PlayerAvatar = HomeMode::getPlayerAvatar();
  if ( !PlayerAvatar )
    Debugger::error("setDiamondPriceText: avatar is null");
  if ( (LogicClientAvatar::hasEnoughDiamonds(PlayerAvatar, a2, 0) & 1) != 0 )
    v9 = a3;
  else
    v9 = -65536;
  *(a1 + 64) = v9;
  if ( a2 )
  {
    TextField::setNumberText(a1, a2, 1);
    if ( !a4 )
      return;
  }
  else
  {
    String = StringTable::getString("TID_DIAMOND_BUTTON_FREE");
    TextField::setText(a1, String);
    if ( !a4 )
      return;
  }
  if ( ((*(**(a1 + 48) + 120LL))(*(a1 + 48)) & 1) != 0 )
  {
    ChildByName = MovieClip::getChildByName(*(a1 + 48), a4);
    if ( ChildByName )
      MovieClipHelper::centerAmountTextField(a1, ChildByName);
  }
}

//----- (0000000000562A4C) ----------------------------------------------------
MovieClipHelper *__fastcall MovieClipHelper::getMovieClipRecursive(__int64 a1, DisplayObject *a2)
{
  MovieClipHelper *DisplayObjectRecursive; // x0
  MovieClipHelper *v3; // x19

  if ( !a1 )
    return 0;
  DisplayObjectRecursive = MovieClipHelper::getDisplayObjectRecursive(a1, a2);
  if ( !DisplayObjectRecursive )
    return 0;
  v3 = DisplayObjectRecursive;
  if ( ((*(*DisplayObjectRecursive + 120LL))(DisplayObjectRecursive) & 1) != 0 )
    return v3;
  else
    return 0;
}

//----- (0000000000569748) ----------------------------------------------------
DisplayObject *__fastcall MovieClipHelper::createScreenContainer(__int64 a1, __int64 a2, int a3)
{
  int v5; // w23
  float v6; // s10
  float v7; // s11
  int v8; // w24
  float v9; // s12
  float v10; // s13
  float v12; // s8
  float v13; // s9
  float v14; // s10
  float v15; // s8
  char *v16; // x1
  float v17; // s0
  __int64 SupercellSWF; // x21
  DisplayObject *MovieClip; // x20
  _BYTE v21[16]; // [xsp+8h] [xbp-A8h] BYREF
  int v22[4]; // [xsp+18h] [xbp-98h] BYREF
  int v23[4]; // [xsp+28h] [xbp-88h] BYREF
  _DWORD v24[4]; // [xsp+38h] [xbp-78h] BYREF
  __int64 v25; // [xsp+48h] [xbp-68h]

  v25 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v5 = *(Stage::sm_pInstance + 484);
  v6 = *(Stage::sm_pInstance + 60);
  v7 = *(Stage::sm_pInstance + 64);
  v8 = *(Stage::sm_pInstance + 488);
  v9 = *(Stage::sm_pInstance + 68);
  v10 = *(Stage::sm_pInstance + 72);
  if ( *(Stage::sm_pInstance + 324) == 0.0 )
    v12 = 0.1;
  else
    v12 = *(Stage::sm_pInstance + 324);
  String::String(v24, &str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9630);
  v13 = 0.0;
  v14 = (v5 - ((v7 + v6) / v12));
  v15 = (v8 - ((v10 + v9) / v12));
  switch ( a3 )
  {
    case 0:
      v16 = "bg";
      goto LABEL_10;
    case 1:
      v16 = "center";
LABEL_10:
      String::operator=(v24, v16);
      v17 = 0.5;
      v13 = v14 * 0.5;
      goto LABEL_15;
    case 2:
      String::operator=(v24, "hud_top");
      v13 = v14 * 0.5;
      v15 = 0.0;
      break;
    case 3:
      String::operator=(v24, "hud_bottom");
      v13 = v14 * 0.5;
      break;
    case 4:
      String::operator=(v24, "hud_bottom_right");
      goto LABEL_18;
    case 5:
      String::operator=(v24, "hud_left");
      v17 = 0.5;
LABEL_15:
      v15 = v15 * v17;
      break;
    case 6:
      String::operator=(v24, "hud_right");
      v15 = v15 * 0.5;
      goto LABEL_18;
    case 7:
      String::operator=(v24, "hud_top_left");
      goto LABEL_13;
    case 8:
      String::operator=(v24, "hud_top_right");
      v15 = 0.0;
LABEL_18:
      v13 = v14;
      break;
    case 9:
      String::operator=(v24, "hud_bottom_left");
      break;
    default:
LABEL_13:
      v15 = 0.0;
      break;
  }
  SupercellSWF = ResourceManager::getSupercellSWF("sc/ui.sc", 0);
  String::String(v23, a2);
  if ( (SupercellSWF::hasExportName(SupercellSWF, v23) & 1) == 0 )
  {
    operator+(a2, v24, v22);
    String::operator=(v23, v22);
    String::~String(v22);
  }
  if ( (SupercellSWF::hasExportName(SupercellSWF, v23) & 1) != 0 )
  {
    String::String(v21, "sc/ui.sc");
    MovieClip = StringTable::getMovieClip(v21, v23);
    String::~String(v21);
    Sprite::addChild(a1, MovieClip);
    DisplayObject::setPixelSnappedXY(MovieClip, v13, v15);
    MovieClip::setInteractiveRecursive(MovieClip, 1);
  }
  else
  {
    MovieClip = 0;
  }
  String::~String(v23);
  String::~String(v24);
  return MovieClip;
}
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (00000000005CD264) ----------------------------------------------------
_QWORD *__fastcall MovieClipHelper::setPriceText(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  __int64 v8; // x0
  int v9; // w8
  __int64 PlayerAvatar; // x22
  int v11; // w8
  void *String; // x0

  if ( LogicDataTables::getDiamondData() == a4 )
  {
    HomeMode::getInstance();
    PlayerAvatar = HomeMode::getPlayerAvatar();
    if ( !PlayerAvatar )
      Debugger::error("setDiamondPriceText: avatar is null");
    if ( (LogicClientAvatar::hasEnoughDiamonds(PlayerAvatar, a3, 0) & 1) != 0 )
      v11 = -1;
    else
      v11 = -65536;
    *(a1 + 64) = v11;
    if ( !a3 )
    {
      String = StringTable::getString("TID_DIAMOND_BUTTON_FREE");
      TextField::setText(a1, String);
      return MovieClipHelper::moveIconNextToText(a1, a2, 0, 5.0);
    }
    goto LABEL_13;
  }
  if ( LogicDataTables::getGoldData() == a4 )
  {
    HomeMode::getInstance();
    v8 = HomeMode::getPlayerAvatar();
    if ( (LogicClientAvatar::hasEnoughResources(v8, a4, a3, 0, 0, 0) & 1) != 0 )
      v9 = -1;
    else
      v9 = -65536;
    *(a1 + 64) = v9;
LABEL_13:
    TextField::setNumberText(a1, a3, 1);
  }
  return MovieClipHelper::moveIconNextToText(a1, a2, 0, 5.0);
}

//----- (00000000005E78F8) ----------------------------------------------------
void __fastcall MovieClipHelper::initScreenContainers(__int64 a1, __int64 a2, _QWORD *a3)
{
  int i; // w22
  DisplayObject *ScreenContainer; // x0
  unsigned __int64 v8; // x8
  DisplayObject **v9; // x9
  DisplayObject *v10; // x24
  void *v11; // x23
  signed __int64 v12; // x25
  unsigned __int64 v13; // x9
  __int64 v14; // x8
  unsigned __int64 v15; // x8
  unsigned __int64 v16; // x27
  char *v17; // x26
  DisplayObject **v18; // x28
  char *v19; // x27
  _QWORD *v20; // x28

  if ( a3[1] != *a3 )
    a3[1] = *a3;
  for ( i = 0; i != 10; ++i )
  {
    ScreenContainer = MovieClipHelper::createScreenContainer(a1, a2, i);
    v9 = a3[1];
    v8 = a3[2];
    v10 = ScreenContainer;
    if ( v9 < v8 )
    {
      *v9 = ScreenContainer;
      a3[1] = v9 + 1;
      continue;
    }
    v11 = *a3;
    v12 = v9 - *a3;
    v13 = (v12 >> 3) + 1;
    if ( v13 >> 61 )
      goto LABEL_23;
    v14 = v8 - v11;
    if ( (v14 >> 3) > 0xFFFFFFFFFFFFFFELL )
    {
      v16 = 0x1FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v15 = v14 >> 2;
      if ( v15 >= v13 )
        v16 = v15;
      else
        v16 = (v12 >> 3) + 1;
      if ( !v16 )
      {
        v17 = 0;
        goto LABEL_17;
      }
      if ( v16 >> 61 )
LABEL_23:
        __abort();
    }
    v17 = ___Znwm(8 * v16);
LABEL_17:
    v18 = &v17[8 * (v12 >> 3)];
    v19 = &v17[8 * v16];
    *v18 = v10;
    v20 = v18 + 1;
    if ( v12 >= 1 )
      __memcpy(v17, v11, v12);
    *a3 = v17;
    a3[1] = v20;
    a3[2] = v19;
    if ( v11 )
      ___ZdlPv(v11);
  }
}

//----- (00000000005F5500) ----------------------------------------------------
__int64 __fastcall MovieClipHelper::centerAmountTextField(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  __int64 v5; // x21
  float v6; // s8
  long double TextWidth; // q0
  float v8; // s8
  float v9; // s0
  float v10; // s0
  __int64 v11; // [xsp+8h] [xbp-58h] BYREF
  float v12; // [xsp+10h] [xbp-50h]
  __int64 v13; // [xsp+18h] [xbp-48h] BYREF
  float v14; // [xsp+20h] [xbp-40h]
  __int64 v15; // [xsp+28h] [xbp-38h]

  v15 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  result = (*(**(a1 + 48) + 120LL))(*(a1 + 48));
  if ( (result & 1) != 0 )
  {
    v5 = *(a1 + 48);
    Rect::Rect(&v13);
    DisplayObject::getBounds(a2, v5, &v13, 0);
    Rect::Rect(&v11);
    DisplayObject::getBounds(a1, v5, &v11, 0);
    v6 = v12;
    TextWidth = TextField::getTextWidth(a1);
    v8 = floorf((*&TextWidth - v6) + ((v14 + (*&TextWidth - v6)) * -0.5));
    v9 = DisplayObject::getX(a2);
    DisplayObject::setX(a2, floorf(v8 + v9));
    v10 = DisplayObject::getX(a1);
    DisplayObject::setX(a1, floorf(v8 + v10));
    Rect::~Rect(&v11);
    return Rect::~Rect(&v13);
  }
  return result;
}

//----- (0000000000606A58) ----------------------------------------------------
__int64 __fastcall MovieClipHelper::setTextVerticallyCentered(__int64 a1, __int64 a2)
{
  char v4; // w1

  if ( !a1 )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9630);
  TextField::setText(a1, a2);
  v4 = TextField::getAlign(a1) & 0xF | 0x10;
  return TextField::setAlign(a1, v4);
}

//----- (000000000060EBA0) ----------------------------------------------------
__int64 __fastcall MovieClipHelper::setTextFieldVerticallyCentered(__int64 a1, const char *a2)
{
  __int64 result; // x0
  __int64 v3; // x19
  char v4; // w1

  result = MovieClip::getTextFieldByName(a1, a2);
  if ( result )
  {
    v3 = result;
    v4 = TextField::getAlign(result) & 0xF | 0x10;
    return TextField::setAlign(v3, v4);
  }
  return result;
}

//----- (000000000061B048) ----------------------------------------------------
__int64 __fastcall MovieClipHelper::allChildrenGotoAndStopFrameIndex(__int64 result, unsigned int a2)
{
  __int64 v3; // x20
  __int64 i; // x22
  MovieClipHelper *v5; // x21
  int v6; // w2

  if ( result )
  {
    v3 = result;
    MovieClip::gotoAndStopFrameIndex(result, a2);
    result = Sprite::getNumChildren(v3);
    if ( result >= 1 )
    {
      for ( i = result; i > 0; --i )
      {
        v5 = *(*(v3 + 72) + 8 * i - 8);
        result = (*(*v5 + 120LL))(v5);
        if ( (result & 1) != 0 )
          result = MovieClipHelper::allChildrenGotoAndStopFrameIndex(v5, a2, v6);
      }
    }
  }
  return result;
}
// 61B0B4: variable 'v6' is possibly undefined

//----- (0000000000627348) ----------------------------------------------------
_QWORD *__fastcall MovieClipHelper::alignChildrenToStageBounds(__int64 a1)
{
  int32x2_t v2; // d0
  float32x2_t v3; // d1
  _QWORD v5[3]; // [xsp+8h] [xbp-28h] BYREF

  v5[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Rect::Rect(v5);
  v5[0] = 0;
  v2.n64_u32[0] = 1036831949;
  if ( *(Stage::sm_pInstance + 324) != 0.0 )
    v2.n64_u32[0] = *(Stage::sm_pInstance + 324);
  v3.n64_u32[1] = *(Stage::sm_pInstance + 72);
  v3.n64_u32[0] = *(Stage::sm_pInstance + 60);
  v5[1] = vcvt_f32_s32(
            vsub_s32(
              *(Stage::sm_pInstance + 484),
              vcvt_s32_f32(vdiv_f32(vadd_f32(*(Stage::sm_pInstance + 64), v3), vdup_lane_s32(v2, 0))))).n64_u64[0];
  MovieClipHelper::alignChildrenToBounds(a1, v5);
  return Rect::~Rect(v5);
}
// 6273B0: variable 'v2' is possibly undefined
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (000000000064C6A4) ----------------------------------------------------
void __fastcall MovieClipHelper::scaleMultilineText(__int64 a1)
{
  float TextFieldHeight; // s8
  int OriginalFontSize; // w0
  long double TextHeight; // q0
  int FontSize; // w0
  long double v6; // q0
  int v7; // w0
  long double v8; // q0
  int v9; // w0
  long double v10; // q0
  int v11; // w0
  long double v12; // q0
  int v13; // w0
  long double v14; // q0
  int v15; // w0
  long double v16; // q0
  int v17; // w0
  long double v18; // q0
  int v19; // w0
  long double v20; // q0
  int v21; // w0
  long double v22; // q0
  int v23; // w0
  long double v24; // q0
  int v25; // w0
  long double v26; // q0
  int v27; // w0
  long double v28; // q0
  int v29; // w0
  long double v30; // q0
  int v31; // w0
  long double v32; // q0
  int v33; // w0
  long double v34; // q0
  int v35; // w0

  TextFieldHeight = TextField::getTextFieldHeight(a1);
  OriginalFontSize = TextField::getOriginalFontSize(a1);
  if ( OriginalFontSize >= 1 )
    TextField::setFontSize(a1, OriginalFontSize);
  TextHeight = TextField::getTextHeight(a1);
  if ( TextFieldHeight <= *&TextHeight )
  {
    FontSize = TextField::getFontSize(a1);
    if ( FontSize >= 2 )
    {
      TextField::setFontSize(a1, FontSize - 1);
      v6 = TextField::getTextHeight(a1);
      if ( TextFieldHeight <= *&v6 )
      {
        v7 = TextField::getFontSize(a1);
        if ( v7 >= 2 )
        {
          TextField::setFontSize(a1, v7 - 1);
          v8 = TextField::getTextHeight(a1);
          if ( TextFieldHeight <= *&v8 )
          {
            v9 = TextField::getFontSize(a1);
            if ( v9 >= 2 )
            {
              TextField::setFontSize(a1, v9 - 1);
              v10 = TextField::getTextHeight(a1);
              if ( TextFieldHeight <= *&v10 )
              {
                v11 = TextField::getFontSize(a1);
                if ( v11 >= 2 )
                {
                  TextField::setFontSize(a1, v11 - 1);
                  v12 = TextField::getTextHeight(a1);
                  if ( TextFieldHeight <= *&v12 )
                  {
                    v13 = TextField::getFontSize(a1);
                    if ( v13 >= 2 )
                    {
                      TextField::setFontSize(a1, v13 - 1);
                      v14 = TextField::getTextHeight(a1);
                      if ( TextFieldHeight <= *&v14 )
                      {
                        v15 = TextField::getFontSize(a1);
                        if ( v15 >= 2 )
                        {
                          TextField::setFontSize(a1, v15 - 1);
                          v16 = TextField::getTextHeight(a1);
                          if ( TextFieldHeight <= *&v16 )
                          {
                            v17 = TextField::getFontSize(a1);
                            if ( v17 >= 2 )
                            {
                              TextField::setFontSize(a1, v17 - 1);
                              v18 = TextField::getTextHeight(a1);
                              if ( TextFieldHeight <= *&v18 )
                              {
                                v19 = TextField::getFontSize(a1);
                                if ( v19 >= 2 )
                                {
                                  TextField::setFontSize(a1, v19 - 1);
                                  v20 = TextField::getTextHeight(a1);
                                  if ( TextFieldHeight <= *&v20 )
                                  {
                                    v21 = TextField::getFontSize(a1);
                                    if ( v21 >= 2 )
                                    {
                                      TextField::setFontSize(a1, v21 - 1);
                                      v22 = TextField::getTextHeight(a1);
                                      if ( TextFieldHeight <= *&v22 )
                                      {
                                        v23 = TextField::getFontSize(a1);
                                        if ( v23 >= 2 )
                                        {
                                          TextField::setFontSize(a1, v23 - 1);
                                          v24 = TextField::getTextHeight(a1);
                                          if ( TextFieldHeight <= *&v24 )
                                          {
                                            v25 = TextField::getFontSize(a1);
                                            if ( v25 >= 2 )
                                            {
                                              TextField::setFontSize(a1, v25 - 1);
                                              v26 = TextField::getTextHeight(a1);
                                              if ( TextFieldHeight <= *&v26 )
                                              {
                                                v27 = TextField::getFontSize(a1);
                                                if ( v27 >= 2 )
                                                {
                                                  TextField::setFontSize(a1, v27 - 1);
                                                  v28 = TextField::getTextHeight(a1);
                                                  if ( TextFieldHeight <= *&v28 )
                                                  {
                                                    v29 = TextField::getFontSize(a1);
                                                    if ( v29 >= 2 )
                                                    {
                                                      TextField::setFontSize(a1, v29 - 1);
                                                      v30 = TextField::getTextHeight(a1);
                                                      if ( TextFieldHeight <= *&v30 )
                                                      {
                                                        v31 = TextField::getFontSize(a1);
                                                        if ( v31 >= 2 )
                                                        {
                                                          TextField::setFontSize(a1, v31 - 1);
                                                          v32 = TextField::getTextHeight(a1);
                                                          if ( TextFieldHeight <= *&v32 )
                                                          {
                                                            v33 = TextField::getFontSize(a1);
                                                            if ( v33 >= 2 )
                                                            {
                                                              TextField::setFontSize(a1, v33 - 1);
                                                              v34 = TextField::getTextHeight(a1);
                                                              if ( TextFieldHeight <= *&v34 )
                                                              {
                                                                v35 = TextField::getFontSize(a1);
                                                                if ( v35 >= 2 )
                                                                  TextField::setFontSize(a1, v35 - 1);
                                                              }
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
}

//----- (0000000000672184) ----------------------------------------------------
void __fastcall MovieClipHelper::alignChildrenToBounds(__int64 a1, __int64 a2)
{
  int TimelineChildCount; // w0
  int v5; // w21
  char *TimelineChildInstanceName; // x0
  __int64 TimelineChild; // x0
  _DWORD v8[4]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v9; // [xsp+18h] [xbp-28h]

  v9 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  TimelineChildCount = MovieClip::getTimelineChildCount(a1);
  if ( TimelineChildCount >= 1 )
  {
    v5 = TimelineChildCount;
    do
    {
      TimelineChildInstanceName = MovieClip::getTimelineChildInstanceName(a1, --v5);
      if ( TimelineChildInstanceName )
      {
        String::String(v8, TimelineChildInstanceName);
        if ( v8[0] )
        {
          TimelineChild = MovieClip::getTimelineChild(a1, v5);
          MovieClipHelper::alignToBounds(TimelineChild, v8, a2);
        }
        String::~String(v8);
      }
    }
    while ( v5 > 0 );
  }
}

//----- (000000000067FA9C) ----------------------------------------------------
void __fastcall MovieClipHelper::scaleMultilineTextForHeight(__int64 a1, char a2)
{
  float v4; // s8
  int OriginalFontSize; // w0
  long double TextHeight; // q0
  int FontSize; // w0
  long double v8; // q0
  int v9; // w0
  long double v10; // q0
  int v11; // w0
  long double v12; // q0
  int v13; // w0
  long double v14; // q0
  int v15; // w0
  long double v16; // q0
  int v17; // w0
  long double v18; // q0
  int v19; // w0
  long double v20; // q0
  int v21; // w0
  long double v22; // q0
  int v23; // w0
  long double v24; // q0
  int v25; // w0
  long double v26; // q0
  int v27; // w0
  long double v28; // q0
  int v29; // w0
  long double v30; // q0
  int v31; // w0
  long double v32; // q0
  int v33; // w0
  long double v34; // q0
  int v35; // w0
  long double v36; // q0
  int v37; // w0

  v4 = TextField::getMaxTextHeight(a1) + 2.0;
  OriginalFontSize = TextField::getOriginalFontSize(a1);
  if ( OriginalFontSize >= 1 && (a2 & 1) != 0 )
    TextField::setFontSize(a1, OriginalFontSize);
  TextHeight = TextField::getTextHeight(a1);
  if ( v4 <= *&TextHeight )
  {
    FontSize = TextField::getFontSize(a1);
    if ( FontSize >= 2 )
    {
      TextField::setFontSize(a1, FontSize - 1);
      v8 = TextField::getTextHeight(a1);
      if ( v4 <= *&v8 )
      {
        v9 = TextField::getFontSize(a1);
        if ( v9 >= 2 )
        {
          TextField::setFontSize(a1, v9 - 1);
          v10 = TextField::getTextHeight(a1);
          if ( v4 <= *&v10 )
          {
            v11 = TextField::getFontSize(a1);
            if ( v11 >= 2 )
            {
              TextField::setFontSize(a1, v11 - 1);
              v12 = TextField::getTextHeight(a1);
              if ( v4 <= *&v12 )
              {
                v13 = TextField::getFontSize(a1);
                if ( v13 >= 2 )
                {
                  TextField::setFontSize(a1, v13 - 1);
                  v14 = TextField::getTextHeight(a1);
                  if ( v4 <= *&v14 )
                  {
                    v15 = TextField::getFontSize(a1);
                    if ( v15 >= 2 )
                    {
                      TextField::setFontSize(a1, v15 - 1);
                      v16 = TextField::getTextHeight(a1);
                      if ( v4 <= *&v16 )
                      {
                        v17 = TextField::getFontSize(a1);
                        if ( v17 >= 2 )
                        {
                          TextField::setFontSize(a1, v17 - 1);
                          v18 = TextField::getTextHeight(a1);
                          if ( v4 <= *&v18 )
                          {
                            v19 = TextField::getFontSize(a1);
                            if ( v19 >= 2 )
                            {
                              TextField::setFontSize(a1, v19 - 1);
                              v20 = TextField::getTextHeight(a1);
                              if ( v4 <= *&v20 )
                              {
                                v21 = TextField::getFontSize(a1);
                                if ( v21 >= 2 )
                                {
                                  TextField::setFontSize(a1, v21 - 1);
                                  v22 = TextField::getTextHeight(a1);
                                  if ( v4 <= *&v22 )
                                  {
                                    v23 = TextField::getFontSize(a1);
                                    if ( v23 >= 2 )
                                    {
                                      TextField::setFontSize(a1, v23 - 1);
                                      v24 = TextField::getTextHeight(a1);
                                      if ( v4 <= *&v24 )
                                      {
                                        v25 = TextField::getFontSize(a1);
                                        if ( v25 >= 2 )
                                        {
                                          TextField::setFontSize(a1, v25 - 1);
                                          v26 = TextField::getTextHeight(a1);
                                          if ( v4 <= *&v26 )
                                          {
                                            v27 = TextField::getFontSize(a1);
                                            if ( v27 >= 2 )
                                            {
                                              TextField::setFontSize(a1, v27 - 1);
                                              v28 = TextField::getTextHeight(a1);
                                              if ( v4 <= *&v28 )
                                              {
                                                v29 = TextField::getFontSize(a1);
                                                if ( v29 >= 2 )
                                                {
                                                  TextField::setFontSize(a1, v29 - 1);
                                                  v30 = TextField::getTextHeight(a1);
                                                  if ( v4 <= *&v30 )
                                                  {
                                                    v31 = TextField::getFontSize(a1);
                                                    if ( v31 >= 2 )
                                                    {
                                                      TextField::setFontSize(a1, v31 - 1);
                                                      v32 = TextField::getTextHeight(a1);
                                                      if ( v4 <= *&v32 )
                                                      {
                                                        v33 = TextField::getFontSize(a1);
                                                        if ( v33 >= 2 )
                                                        {
                                                          TextField::setFontSize(a1, v33 - 1);
                                                          v34 = TextField::getTextHeight(a1);
                                                          if ( v4 <= *&v34 )
                                                          {
                                                            v35 = TextField::getFontSize(a1);
                                                            if ( v35 >= 2 )
                                                            {
                                                              TextField::setFontSize(a1, v35 - 1);
                                                              v36 = TextField::getTextHeight(a1);
                                                              if ( v4 <= *&v36 )
                                                              {
                                                                v37 = TextField::getFontSize(a1);
                                                                if ( v37 >= 2 )
                                                                  TextField::setFontSize(a1, v37 - 1);
                                                              }
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
}

//----- (00000000006B6524) ----------------------------------------------------
void __fastcall MovieClipHelper::replaceEffects(_QWORD *a1, char a2)
{
  unsigned __int8 v4; // w8
  int TimelineChildCount; // w0
  int v6; // w21
  int v7; // w22
  int *v8; // x23
  _DWORD *v9; // x27
  __int64 TimelineChild; // x0
  MovieClipHelper *v11; // x26
  char *TimelineChildInstanceName; // x0
  int v13; // w24
  _QWORD *EffectByName; // x0
  __int64 v15; // x28
  int *v16; // x25
  _DWORD *v17; // x23
  MovieClipHelper *v18; // x27
  __int64 v19; // x0
  __int64 v20; // x8
  MovieClipHelper *v21; // x0
  int v22; // w24
  bool v23; // w2
  int NumChildren; // w0
  __int64 v25; // x22
  __int64 v26; // x23
  MovieClipHelper *v27; // x21
  bool v28; // w2
  _QWORD v29[2]; // [xsp+8h] [xbp-98h] BYREF
  int v30[4]; // [xsp+18h] [xbp-88h] BYREF
  int v31[4]; // [xsp+28h] [xbp-78h] BYREF
  char v32[16]; // [xsp+38h] [xbp-68h] BYREF
  __int64 v33; // [xsp+48h] [xbp-58h]

  v33 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = atomic_load(&`guard variable for'MovieClipHelper::replaceEffects(Sprite *,bool)::prefix);
  if ( (v4 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'MovieClipHelper::replaceEffects(Sprite *,bool)::prefix) )
  {
    String::String(&MovieClipHelper::replaceEffects(Sprite *,bool)::prefix, "effect_");
    ____cxa_atexit(String::~String, &MovieClipHelper::replaceEffects(Sprite *,bool)::prefix, &_dso_handle_const);
    ____cxa_guard_release(&`guard variable for'MovieClipHelper::replaceEffects(Sprite *,bool)::prefix);
  }
  if ( ((*(*a1 + 120LL))(a1) & 1) != 0 )
  {
    TimelineChildCount = MovieClip::getTimelineChildCount(a1);
    if ( TimelineChildCount >= 1 )
    {
      v6 = TimelineChildCount;
      v7 = 0;
      v8 = &MovieClipHelper::replaceEffects(Sprite *,bool)::prefix;
      v9 = &unk_11FB000;
      while ( 1 )
      {
        TimelineChild = MovieClip::getTimelineChild(a1, v7);
        if ( !TimelineChild )
          goto LABEL_5;
        v11 = TimelineChild;
        TimelineChildInstanceName = MovieClip::getTimelineChildInstanceName(a1, v7);
        if ( !TimelineChildInstanceName )
          goto LABEL_25;
        String::String(v32, TimelineChildInstanceName);
        if ( !String::startsWith(v32, v8) )
          goto LABEL_23;
        if ( (a2 & 1) == 0 )
          break;
        String::substring(v32, v9[978], v31);
        if ( String::startsWith(v31, "loop_") )
        {
          String::substring(v31, 5, v30);
          String::operator=(v31, v30);
          String::~String(v30);
          v13 = 1;
        }
        else
        {
          v13 = 0;
        }
        EffectByName = LogicDataTables::getEffectByName(v31, 0);
        if ( EffectByName )
        {
          v15 = EffectByName;
          v16 = v8;
          v17 = v9;
          v18 = ___Znwm(0x88u);
          EffectManager2D::EffectManager2D(v18);
          v19 = EffectManager2D::addEffect(v18, v15, 0.0, 0.0);
          if ( v19 )
          {
            if ( v13 )
              (*(*v19 + 56LL))(v19, 1);
            MovieClip::changeTimelineChild(a1, v11, v18);
            v20 = *v11;
            v21 = v11;
          }
          else
          {
            (*(*v11 + 8LL))(v11);
            v20 = *v18;
            v21 = v18;
          }
          (*(v20 + 8))(v21);
          v9 = v17;
          v8 = v16;
          v11 = 0;
          v22 = 7;
        }
        else
        {
          operator+("replaceEffects unable to find ", v31, v29);
          Debugger::warning();
          String::~String(v29);
          v22 = 0;
        }
        String::~String(v31);
        if ( !v22 )
          goto LABEL_23;
LABEL_24:
        String::~String(v32);
        if ( !v22 )
        {
LABEL_25:
          if ( ((*(*v11 + 136LL))(v11) & 1) != 0 )
            MovieClipHelper::replaceEffects(v11, (a2 & 1), v23);
        }
LABEL_5:
        if ( v6 == ++v7 )
          return;
      }
      *(v11 + 8) = 0;
LABEL_23:
      v22 = 0;
      goto LABEL_24;
    }
  }
  else
  {
    NumChildren = Sprite::getNumChildren(a1);
    if ( NumChildren >= 1 )
    {
      v25 = 0;
      v26 = NumChildren;
      do
      {
        v27 = *(a1[9] + 8 * v25);
        if ( ((*(*v27 + 136LL))(v27) & 1) != 0 )
          MovieClipHelper::replaceEffects(v27, (a2 & 1), v28);
        ++v25;
      }
      while ( v26 != v25 );
    }
  }
}
// 6B6760: variable 'v23' is possibly undefined
// 6B67B4: variable 'v28' is possibly undefined
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11F9B00: using guessed type char `guard variable for'MovieClipHelper::replaceEffects(Sprite *,bool)::prefix;
// 11FBF48: using guessed type int MovieClipHelper::replaceEffects(Sprite *,bool)::prefix;

//----- (00000000006C54C8) ----------------------------------------------------
__int64 __fastcall MovieClipHelper::hasMovieClip(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  result = ResourceManager::getSupercellSWF(a1, 0);
  if ( result )
    return SupercellSWF::hasExportName(result, a2);
  return result;
}

//----- (00000000006C8050) ----------------------------------------------------
void __fastcall MovieClipHelper::alignToBounds(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // x23
  __int64 *v7; // x22
  char v8; // w0
  __int64 v9; // x8
  float MidX; // s8
  float v11; // s0
  float v12; // s1
  float v13; // s0
  float v14; // s0
  float MidY; // s0
  _BYTE v16[16]; // [xsp+0h] [xbp-210h] BYREF
  _BYTE v17[16]; // [xsp+10h] [xbp-200h] BYREF
  _BYTE v18[16]; // [xsp+20h] [xbp-1F0h] BYREF
  _BYTE v19[16]; // [xsp+30h] [xbp-1E0h] BYREF
  _BYTE v20[16]; // [xsp+40h] [xbp-1D0h] BYREF
  _BYTE v21[16]; // [xsp+50h] [xbp-1C0h] BYREF
  _BYTE v22[16]; // [xsp+60h] [xbp-1B0h] BYREF
  _BYTE v23[16]; // [xsp+70h] [xbp-1A0h] BYREF
  _BYTE v24[16]; // [xsp+80h] [xbp-190h] BYREF
  _BYTE v25[16]; // [xsp+90h] [xbp-180h] BYREF
  _BYTE v26[16]; // [xsp+A0h] [xbp-170h] BYREF
  _BYTE v27[16]; // [xsp+B0h] [xbp-160h] BYREF
  _BYTE v28[16]; // [xsp+C0h] [xbp-150h] BYREF
  _BYTE *v29; // [xsp+D8h] [xbp-138h] BYREF
  _BYTE *v30; // [xsp+E8h] [xbp-128h] BYREF
  _BYTE *v31; // [xsp+F8h] [xbp-118h] BYREF
  _BYTE *v32; // [xsp+108h] [xbp-108h] BYREF
  _BYTE *v33; // [xsp+118h] [xbp-F8h] BYREF
  _BYTE *v34; // [xsp+128h] [xbp-E8h] BYREF
  _BYTE *v35; // [xsp+138h] [xbp-D8h] BYREF
  _BYTE *v36; // [xsp+148h] [xbp-C8h] BYREF
  _BYTE *v37; // [xsp+158h] [xbp-B8h] BYREF
  _BYTE *v38; // [xsp+168h] [xbp-A8h] BYREF
  _BYTE *v39; // [xsp+178h] [xbp-98h] BYREF
  _BYTE *v40; // [xsp+188h] [xbp-88h] BYREF
  __int64 v41[3]; // [xsp+198h] [xbp-78h] BYREF

  v41[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !qword_11FBF68 )
  {
    String::String(v28, "left_top");
    v29 = v28;
    *(std::__tree<std::__value_type<String,Align::Enum>,std::__map_value_compare<String,std::__value_type<String,Align::Enum>,std::less<String>,true>,std::allocator<std::__value_type<String,Align::Enum>>>::__emplace_unique_key_args<String,std::piecewise_construct_t const&,std::tuple<String&&>,std::tuple<>>(
        &s_alignMap,
        v28,
        &ZNSt6__ndk1L19piecewise_constructE_3167,
        &v29)
    + 12) = 20;
    String::~String(v28);
    String::String(v27, "top");
    v30 = v27;
    *(std::__tree<std::__value_type<String,Align::Enum>,std::__map_value_compare<String,std::__value_type<String,Align::Enum>,std::less<String>,true>,std::allocator<std::__value_type<String,Align::Enum>>>::__emplace_unique_key_args<String,std::piecewise_construct_t const&,std::tuple<String&&>,std::tuple<>>(
        &s_alignMap,
        v27,
        &ZNSt6__ndk1L19piecewise_constructE_3167,
        &v30)
    + 12) = 16;
    String::~String(v27);
    String::String(v26, "right_top");
    v31 = v26;
    *(std::__tree<std::__value_type<String,Align::Enum>,std::__map_value_compare<String,std::__value_type<String,Align::Enum>,std::less<String>,true>,std::allocator<std::__value_type<String,Align::Enum>>>::__emplace_unique_key_args<String,std::piecewise_construct_t const&,std::tuple<String&&>,std::tuple<>>(
        &s_alignMap,
        v26,
        &ZNSt6__ndk1L19piecewise_constructE_3167,
        &v31)
    + 12) = 24;
    String::~String(v26);
    String::String(v25, "left");
    v32 = v25;
    *(std::__tree<std::__value_type<String,Align::Enum>,std::__map_value_compare<String,std::__value_type<String,Align::Enum>,std::less<String>,true>,std::allocator<std::__value_type<String,Align::Enum>>>::__emplace_unique_key_args<String,std::piecewise_construct_t const&,std::tuple<String&&>,std::tuple<>>(
        &s_alignMap,
        v25,
        &ZNSt6__ndk1L19piecewise_constructE_3167,
        &v32)
    + 12) = 4;
    String::~String(v25);
    String::String(v24, "center");
    v33 = v24;
    *(std::__tree<std::__value_type<String,Align::Enum>,std::__map_value_compare<String,std::__value_type<String,Align::Enum>,std::less<String>,true>,std::allocator<std::__value_type<String,Align::Enum>>>::__emplace_unique_key_args<String,std::piecewise_construct_t const&,std::tuple<String&&>,std::tuple<>>(
        &s_alignMap,
        v24,
        &ZNSt6__ndk1L19piecewise_constructE_3167,
        &v33)
    + 12) = 3;
    String::~String(v24);
    String::String(v23, "right");
    v34 = v23;
    *(std::__tree<std::__value_type<String,Align::Enum>,std::__map_value_compare<String,std::__value_type<String,Align::Enum>,std::less<String>,true>,std::allocator<std::__value_type<String,Align::Enum>>>::__emplace_unique_key_args<String,std::piecewise_construct_t const&,std::tuple<String&&>,std::tuple<>>(
        &s_alignMap,
        v23,
        &ZNSt6__ndk1L19piecewise_constructE_3167,
        &v34)
    + 12) = 8;
    String::~String(v23);
    String::String(v22, "left_bottom");
    v35 = v22;
    *(std::__tree<std::__value_type<String,Align::Enum>,std::__map_value_compare<String,std::__value_type<String,Align::Enum>,std::less<String>,true>,std::allocator<std::__value_type<String,Align::Enum>>>::__emplace_unique_key_args<String,std::piecewise_construct_t const&,std::tuple<String&&>,std::tuple<>>(
        &s_alignMap,
        v22,
        &ZNSt6__ndk1L19piecewise_constructE_3167,
        &v35)
    + 12) = 36;
    String::~String(v22);
    String::String(v21, "bottom");
    v36 = v21;
    *(std::__tree<std::__value_type<String,Align::Enum>,std::__map_value_compare<String,std::__value_type<String,Align::Enum>,std::less<String>,true>,std::allocator<std::__value_type<String,Align::Enum>>>::__emplace_unique_key_args<String,std::piecewise_construct_t const&,std::tuple<String&&>,std::tuple<>>(
        &s_alignMap,
        v21,
        &ZNSt6__ndk1L19piecewise_constructE_3167,
        &v36)
    + 12) = 32;
    String::~String(v21);
    String::String(v20, "right_bottom");
    v37 = v20;
    *(std::__tree<std::__value_type<String,Align::Enum>,std::__map_value_compare<String,std::__value_type<String,Align::Enum>,std::less<String>,true>,std::allocator<std::__value_type<String,Align::Enum>>>::__emplace_unique_key_args<String,std::piecewise_construct_t const&,std::tuple<String&&>,std::tuple<>>(
        &s_alignMap,
        v20,
        &ZNSt6__ndk1L19piecewise_constructE_3167,
        &v37)
    + 12) = 40;
    String::~String(v20);
    String::String(v19, "top_center");
    v38 = v19;
    *(std::__tree<std::__value_type<String,Align::Enum>,std::__map_value_compare<String,std::__value_type<String,Align::Enum>,std::less<String>,true>,std::allocator<std::__value_type<String,Align::Enum>>>::__emplace_unique_key_args<String,std::piecewise_construct_t const&,std::tuple<String&&>,std::tuple<>>(
        &s_alignMap,
        v19,
        &ZNSt6__ndk1L19piecewise_constructE_3167,
        &v38)
    + 12) = 17;
    String::~String(v19);
    String::String(v18, "left_center");
    v39 = v18;
    *(std::__tree<std::__value_type<String,Align::Enum>,std::__map_value_compare<String,std::__value_type<String,Align::Enum>,std::less<String>,true>,std::allocator<std::__value_type<String,Align::Enum>>>::__emplace_unique_key_args<String,std::piecewise_construct_t const&,std::tuple<String&&>,std::tuple<>>(
        &s_alignMap,
        v18,
        &ZNSt6__ndk1L19piecewise_constructE_3167,
        &v39)
    + 12) = 6;
    String::~String(v18);
    String::String(v17, "right_center");
    v40 = v17;
    *(std::__tree<std::__value_type<String,Align::Enum>,std::__map_value_compare<String,std::__value_type<String,Align::Enum>,std::less<String>,true>,std::allocator<std::__value_type<String,Align::Enum>>>::__emplace_unique_key_args<String,std::piecewise_construct_t const&,std::tuple<String&&>,std::tuple<>>(
        &s_alignMap,
        v17,
        &ZNSt6__ndk1L19piecewise_constructE_3167,
        &v40)
    + 12) = 10;
    String::~String(v17);
    String::String(v16, "bottom_center");
    v41[0] = v16;
    *(std::__tree<std::__value_type<String,Align::Enum>,std::__map_value_compare<String,std::__value_type<String,Align::Enum>,std::less<String>,true>,std::allocator<std::__value_type<String,Align::Enum>>>::__emplace_unique_key_args<String,std::piecewise_construct_t const&,std::tuple<String&&>,std::tuple<>>(
        &s_alignMap,
        v16,
        &ZNSt6__ndk1L19piecewise_constructE_3167,
        v41)
    + 12) = 33;
    String::~String(v16);
    s_alignMapEnd = &qword_11FBF60;
  }
  v6 = qword_11FBF60;
  if ( !qword_11FBF60 )
    goto LABEL_13;
  v7 = &qword_11FBF60;
  do
  {
    v8 = String::operator<(v6 + 32, a2);
    if ( (v8 & 1) != 0 )
      v9 = 8;
    else
      v9 = 0;
    if ( (v8 & 1) == 0 )
      v7 = v6;
    v6 = *(v6 + v9);
  }
  while ( v6 );
  if ( v7 == &qword_11FBF60 || (String::operator<(a2, (v7 + 4)) & 1) != 0 )
LABEL_13:
    v7 = &qword_11FBF60;
  if ( v7 != s_alignMapEnd )
  {
    switch ( *(v7 + 12) )
    {
      case 3:
        MidX = Rect::getMidX(a3);
        goto LABEL_25;
      case 4:
        v14 = *a3;
        goto LABEL_27;
      case 6:
        MidX = *a3;
        goto LABEL_25;
      case 8:
        v14 = *(a3 + 8);
LABEL_27:
        DisplayObject::setX(a1, v14);
        return;
      case 0xA:
        MidX = *(a3 + 8);
LABEL_25:
        MidY = Rect::getMidY(a3);
        DisplayObject::setXY(a1, MidX, MidY);
        return;
      case 0x10:
        v13 = *(a3 + 4);
        goto LABEL_34;
      case 0x11:
        v11 = Rect::getMidX(a3);
        goto LABEL_30;
      case 0x14:
        v11 = *a3;
LABEL_30:
        v12 = *(a3 + 4);
        goto LABEL_32;
      case 0x18:
        v12 = *(a3 + 4);
        v11 = *(a3 + 8);
        goto LABEL_32;
      case 0x20:
        v13 = *(a3 + 12);
LABEL_34:
        DisplayObject::setY(a1, v13);
        return;
      case 0x21:
        v11 = Rect::getMidX(a3);
        v12 = *(a3 + 12);
        goto LABEL_32;
      case 0x24:
        v11 = *a3;
        v12 = *(a3 + 12);
        goto LABEL_32;
      case 0x28:
        v11 = *(a3 + 8);
        v12 = *(a3 + 12);
LABEL_32:
        DisplayObject::setXY(a1, v11, v12);
        break;
      default:
        Debugger::error("alignChildrenToBounds: switch case or align map is broken!");
        break;
    }
  }
}
// 11EEEC0: using guessed type __int64 s_alignMapEnd;
// 11FBF58: using guessed type __int64 s_alignMap;
// 11FBF60: using guessed type __int64 qword_11FBF60;
// 11FBF68: using guessed type __int64 qword_11FBF68;

//----- (00000000006DF44C) ----------------------------------------------------
__int64 __fastcall MovieClipHelper::setTextFieldVerticallyCentered(__int64 a1)
{
  char v2; // w1

  v2 = TextField::getAlign(a1) & 0xF | 0x10;
  return TextField::setAlign(a1, v2);
}

//----- (00000000006EC03C) ----------------------------------------------------
__int64 __fastcall MovieClipHelper::removeEmptyTextFields(__int64 a1)
{
  __int64 result; // x0
  int v3; // w20
  int v4; // w22
  MovieClipHelper *v5; // x21
  MovieClip *v6; // x1

  result = Sprite::getNumChildren(a1);
  if ( result >= 1 )
  {
    v3 = result;
    v4 = 0;
    while ( 1 )
    {
      v5 = *(*(a1 + 72) + 8LL * v4);
      if ( ((*(*v5 + 128LL))(v5) & 1) == 0 )
        break;
      result = TextField::getStringObject(v5);
      if ( *result )
      {
LABEL_4:
        if ( ++v4 >= v3 )
          return result;
      }
      else
      {
        if ( v5 )
          result = (*(*v5 + 8LL))(v5);
        if ( v4 >= --v3 )
          return result;
      }
    }
    result = (*(*v5 + 120LL))(v5);
    if ( (result & 1) != 0 )
      result = MovieClipHelper::removeEmptyTextFields(v5, v6);
    goto LABEL_4;
  }
  return result;
}
// 6EC0B8: variable 'v6' is possibly undefined

//----- (00000000006F581C) ----------------------------------------------------
void __fastcall MovieClipHelper::scaleAndCenterButtonText(__int64 a1)
{
  __int64 v1; // x19
  int NumChildren; // w0
  __int64 v3; // x23
  __int64 v4; // x24
  char Align; // w0
  __int64 v6; // x21
  _BYTE v7[16]; // [xsp+8h] [xbp-58h] BYREF
  __int64 v8; // [xsp+18h] [xbp-48h]

  v8 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v1 = *(a1 + 96);
  if ( v1 )
  {
    NumChildren = Sprite::getNumChildren(*(a1 + 96));
    if ( NumChildren >= 1 )
    {
      v3 = 0;
      v4 = NumChildren;
      do
      {
        v6 = *(*(v1 + 72) + 8 * v3);
        if ( ((*(*v6 + 128LL))(v6) & 1) != 0 )
        {
          MovieClip::getNameOfChild(v1, v6, v7);
          if ( (String::startsWith(v7, "TID_") || String::equals(v7, GameButton::DEFAULT_TEXT_FIELD_NAME)) && v6 )
          {
            if ( (TextField::isMultiLine(v6) & 1) != 0 )
              MovieClipHelper::scaleMultilineText(v6);
            else
              MovieClipHelper::scaleSingleLineText(v6, 1, 0, 1);
            Align = TextField::getAlign(v6);
            TextField::setAlign(v6, Align & 0xF | 0x10);
          }
          String::~String(v7);
        }
        ++v3;
      }
      while ( v4 != v3 );
    }
  }
}
// E10B88: using guessed type char *GameButton::DEFAULT_TEXT_FIELD_NAME;

//----- (000000000075A448) ----------------------------------------------------
__int64 __fastcall MovieClipHelper::setDisabledGrayedOut(__int64 result, unsigned __int8 a2, unsigned __int8 a3)
{
  __int64 v5; // x19
  long double v6; // q0

  if ( result )
  {
    v5 = result;
    (*(*result + 192LL))(result, a2 & 1);
    LODWORD(v6) = 1060320051;
    if ( (a2 & a3 & 1) == 0 )
      *&v6 = 1.0;
    return (*(*v5 + 80LL))(v5, v6);
  }
  return result;
}
// 75A4AC: variable 'v6' is possibly undefined

//----- (0000000000768134) ----------------------------------------------------
__int64 __fastcall MovieClipHelper::scaleAndCenterText(__int64 result)
{
  __int64 v1; // x19
  char v2; // w1

  if ( result )
  {
    v1 = result;
    if ( (TextField::isMultiLine(result) & 1) != 0 )
      MovieClipHelper::scaleMultilineText(v1);
    else
      MovieClipHelper::scaleSingleLineText(v1, 1, 0, 1);
    v2 = TextField::getAlign(v1) & 0xF | 0x10;
    return TextField::setAlign(v1, v2);
  }
  return result;
}

//----- (00000000007692F8) ----------------------------------------------------
__int64 __fastcall MovieClipHelper::setGrayoutRecursively(__int64 result, char a2)
{
  __int64 v3; // x20
  unsigned int v4; // w8
  int v5; // w21
  MovieClipHelper *TimelineChild; // x0
  bool v7; // w2
  bool v8; // w2
  __int64 v9; // x21
  bool v10; // w2
  __int64 v11; // x21

  if ( result )
  {
    v3 = result;
    (*(*result + 192LL))(result, a2 & 1);
    if ( (a2 & 1) != 0 )
    {
      v4 = *(v3 + 14) + *(v3 + 13) + *(v3 + 15);
      if ( v4 >= 3 )
        ColorTransform::setAddColor((v3 + 9), (v4 / 3) * 0.0039216, (v4 / 3) * 0.0039216, (v4 / 3) * 0.0039216);
    }
    if ( ((*(*v3 + 120LL))(v3) & 1) != 0 )
    {
      if ( MovieClip::getTimelineChildCount(v3) >= 1 )
      {
        v5 = 0;
        do
        {
          TimelineChild = MovieClip::getTimelineChild(v3, v5);
          MovieClipHelper::setGrayoutRecursively(TimelineChild, (a2 & 1), v7);
          ++v5;
        }
        while ( v5 < MovieClip::getTimelineChildCount(v3) );
      }
      result = Sprite::getNumChildren(v3);
      if ( result >= 1 )
      {
        v9 = 0;
        do
        {
          MovieClipHelper::setGrayoutRecursively(*(*(v3 + 72) + 8 * v9++), (a2 & 1), v8);
          result = Sprite::getNumChildren(v3);
        }
        while ( v9 < result );
      }
    }
    else
    {
      result = (*(*v3 + 136LL))(v3);
      if ( (result & 1) != 0 )
      {
        result = Sprite::getNumChildren(v3);
        if ( result >= 1 )
        {
          v11 = 0;
          do
          {
            MovieClipHelper::setGrayoutRecursively(*(*(v3 + 72) + 8 * v11++), (a2 & 1), v10);
            result = Sprite::getNumChildren(v3);
          }
          while ( v11 < result );
        }
      }
    }
  }
  return result;
}
// 7693B0: variable 'v7' is possibly undefined
// 7693E8: variable 'v8' is possibly undefined
// 769438: variable 'v10' is possibly undefined

//----- (00000000007BC5C0) ----------------------------------------------------
__int64 __fastcall MovieClipHelper::setTextFieldPixelSnapping(__int64 a1, char a2)
{
  __int64 result; // x0
  __int64 v5; // x22
  unsigned int v6; // w20
  __int64 v7; // x23
  MovieClipHelper *v8; // x21
  bool v9; // w2

  result = Sprite::getNumChildren(a1);
  if ( result >= 1 )
  {
    v5 = 0;
    v6 = a2 & 1;
    v7 = result;
    do
    {
      v8 = *(*(a1 + 72) + 8 * v5);
      result = (*(*v8 + 128LL))(v8);
      if ( (result & 1) != 0 )
      {
        *(v8 + 73) = v6;
      }
      else
      {
        result = (*(*v8 + 136LL))(v8);
        if ( (result & 1) != 0 )
          result = MovieClipHelper::setTextFieldPixelSnapping(v8, v6, v9);
      }
      ++v5;
    }
    while ( v7 != v5 );
  }
  return result;
}
// 7BC640: variable 'v9' is possibly undefined

//----- (00000000008674D0) ----------------------------------------------------
MovieClipHelper *__fastcall MovieClipHelper::getTextFieldRecursive(__int64 a1, DisplayObject *a2)
{
  MovieClipHelper *DisplayObjectRecursive; // x0
  MovieClipHelper *v3; // x19

  if ( !a1 )
    return 0;
  DisplayObjectRecursive = MovieClipHelper::getDisplayObjectRecursive(a1, a2);
  if ( !DisplayObjectRecursive )
    return 0;
  v3 = DisplayObjectRecursive;
  if ( ((*(*DisplayObjectRecursive + 128LL))(DisplayObjectRecursive) & 1) != 0 )
    return v3;
  else
    return 0;
}

//----- (000000000089410C) ----------------------------------------------------
__int64 __fastcall MovieClipHelper::autoCreateButtons(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // x0
  int v7; // w22
  __int64 TimelineChild; // x0
  __int64 v9; // x28
  char *TimelineChildInstanceName; // x23
  int ChildIndex; // w27
  __int64 v12; // x26
  __int64 *v13; // x8
  __int64 *v14; // x9
  _BYTE *v15; // x28
  signed __int64 v16; // x25
  unsigned __int64 v17; // x9
  __int64 v18; // x8
  unsigned __int64 v19; // x8
  unsigned __int64 v20; // x20
  char *v21; // x23
  __int64 *v22; // x24
  char *v23; // x20
  _QWORD *v24; // x24
  __int64 v25; // [xsp+8h] [xbp-A8h]
  _BYTE v26[16]; // [xsp+18h] [xbp-98h] BYREF
  _QWORD v27[2]; // [xsp+28h] [xbp-88h] BYREF
  int v28[4]; // [xsp+38h] [xbp-78h] BYREF
  int v29[4]; // [xsp+48h] [xbp-68h] BYREF
  __int64 v30; // [xsp+58h] [xbp-58h]

  v30 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  result = MovieClip::getTimelineChildCount(a1);
  if ( result >= 1 )
  {
    v7 = 0;
    v25 = a2;
    while ( 1 )
    {
      TimelineChild = MovieClip::getTimelineChild(a1, v7);
      if ( !TimelineChild )
        goto LABEL_5;
      v9 = TimelineChild;
      if ( ((*(*TimelineChild + 120LL))(TimelineChild) & 1) == 0 )
        goto LABEL_5;
      TimelineChildInstanceName = MovieClip::getTimelineChildInstanceName(a1, v7);
      String::String(v29, &str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9630);
      if ( TimelineChildInstanceName )
      {
        String::String(v28, TimelineChildInstanceName);
        String::operator=(v29, v28);
        String::~String(v28);
      }
      if ( (String::contains(v29, "button") & 1) != 0 )
        break;
      MovieClipHelper::autoCreateButtons(v9, a2, a3);
LABEL_4:
      String::~String(v29);
LABEL_5:
      ++v7;
      result = MovieClip::getTimelineChildCount(a1);
      if ( v7 >= result )
        return result;
    }
    ChildIndex = Sprite::getChildIndex(a1, v9);
    v12 = ___Znwm(0x150u);
    GameButton::GameButton(v12);
    (*(*v12 + 296LL))(v12, v9, 1);
    String::operator=(v12 + 304, v29);
    v14 = *(a3 + 8);
    v13 = *(a3 + 16);
    if ( v14 != v13 )
    {
      *v14 = v12;
      *(a3 + 8) = v14 + 1;
LABEL_27:
      if ( ChildIndex < 0 )
        Sprite::addChild(a1, v12);
      else
        Sprite::addChildAt(a1, v12, ChildIndex);
      CustomButton::setButtonListener(v12, a2);
      (*(*v12 + 104LL))(v12, 1);
      String::toUpperCase(v29, v26);
      operator+("TID_", v26, v27);
      String::~String(v26);
      GameButton::setTextByTID(v12, v27);
      String::~String(v27);
      goto LABEL_4;
    }
    v15 = *a3;
    v16 = v14 - *a3;
    v17 = (v16 >> 3) + 1;
    if ( v17 >> 61 )
      goto LABEL_33;
    v18 = v13 - v15;
    if ( (v18 >> 3) > 0xFFFFFFFFFFFFFFELL )
    {
      v20 = 0x1FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v19 = v18 >> 2;
      if ( v19 >= v17 )
        v20 = v19;
      else
        v20 = (v16 >> 3) + 1;
      if ( !v20 )
      {
        v21 = 0;
        goto LABEL_23;
      }
      if ( v20 >> 61 )
LABEL_33:
        __abort();
    }
    v21 = ___Znwm(8 * v20);
LABEL_23:
    v22 = &v21[8 * (v16 >> 3)];
    v23 = &v21[8 * v20];
    *v22 = v12;
    v24 = v22 + 1;
    if ( v16 >= 1 )
      __memcpy(v21, v15, v16);
    *a3 = v21;
    *(a3 + 8) = v24;
    *(a3 + 16) = v23;
    a2 = v25;
    if ( v15 )
      ___ZdlPv(v15);
    goto LABEL_27;
  }
  return result;
}

//----- (00000000008A12C0) ----------------------------------------------------
DisplayObject *__fastcall MovieClipHelper::addScreenContainer(__int64 a1, __int64 a2, int a3, _QWORD *a4)
{
  DisplayObject *result; // x0

  result = MovieClipHelper::createScreenContainer(a1, a2, a3);
  if ( result )
    *(*a4 + 8LL * a3) = result;
  return result;
}

//----- (00000000008C79B0) ----------------------------------------------------
_QWORD *__fastcall MovieClipHelper::moveIconNextToText(__int64 a1, __int64 a2, char a3, float a4)
{
  int Align; // w0
  float v9; // s9
  float MidX; // s0
  float v11; // s1
  float v12; // s0
  float v13; // s9
  float v14; // s0
  long double v15; // q0
  float v16; // s1
  float v17; // s2
  float v18; // s0
  long double TextWidth; // q0
  float v20; // s0
  __int64 v22; // [xsp+8h] [xbp-58h] BYREF
  float v23; // [xsp+10h] [xbp-50h]
  __int64 v24; // [xsp+18h] [xbp-48h] BYREF
  float v25; // [xsp+20h] [xbp-40h]
  __int64 v26; // [xsp+28h] [xbp-38h]

  v26 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Rect::Rect(&v24);
  DisplayObject::getBounds(a1, *(a1 + 48), &v24, 0);
  Rect::Rect(&v22);
  DisplayObject::getBounds(a2, 0, &v22, 0);
  Align = TextField::getAlign(a1);
  if ( (a3 & 1) != 0 )
  {
    if ( !Align )
    {
      v11 = v23;
      v12 = *&v24 - a4;
      goto LABEL_15;
    }
    if ( Align != 1 )
    {
      if ( Align == 2 )
      {
        v9 = COERCE_FLOAT(COERCE_UNSIGNED_INT128(TextField::getTextWidth(a1)));
        MidX = Rect::getMidX(&v24);
        v11 = v23;
        v12 = MidX - (a4 - (v9 * -0.5));
LABEL_15:
        v20 = v12 - v11;
        goto LABEL_16;
      }
      goto LABEL_17;
    }
    TextWidth = TextField::getTextWidth(a1);
    v16 = v25;
    v17 = v23;
    v18 = -a4 - *&TextWidth;
LABEL_13:
    v20 = (v18 + v16) - v17;
LABEL_16:
    DisplayObject::setX(a2, v20);
    goto LABEL_17;
  }
  switch ( Align )
  {
    case 0:
      v15 = TextField::getTextWidth(a1);
      v16 = *&v24;
      v17 = *&v22;
      v18 = *&v15 + a4;
      goto LABEL_13;
    case 1:
      v11 = *&v22;
      v12 = v25 + a4;
      goto LABEL_15;
    case 2:
      v13 = COERCE_FLOAT(COERCE_UNSIGNED_INT128(TextField::getTextWidth(a1)));
      v14 = Rect::getMidX(&v24);
      v11 = *&v22;
      v12 = (a4 + (v13 * 0.5)) + v14;
      goto LABEL_15;
  }
LABEL_17:
  Rect::~Rect(&v22);
  return Rect::~Rect(&v24);
}

//----- (00000000008C9274) ----------------------------------------------------
void __fastcall MovieClipHelper::setHitAreaIfFound(__int64 a1)
{
  __int64 TextFieldByName; // x0
  __int64 v3; // x20
  long double *v4; // x21

  TextFieldByName = MovieClip::getTextFieldByName(a1, "hit_area");
  if ( TextFieldByName )
  {
    v3 = TextFieldByName;
    v4 = ___Znwm(0x10u);
    Rect::Rect(v4);
    TextField::getTextFieldBounds(v3, v4);
    Sprite::setHitArea(a1, v4);
  }
}

//----- (00000000008DAE00) ----------------------------------------------------
__int64 __fastcall MovieClipHelper::getButtonRecursive(__int64 a1, DisplayObject *a2)
{
  if ( a1 )
    return MovieClipHelper::getDisplayObjectRecursive(a1, a2);
  return a1;
}

//----- (000000000096ED88) ----------------------------------------------------
__int64 __fastcall MovieClipHelper::centerAmountTextField(__int64 a1, char *a2)
{
  __int64 result; // x0

  result = (*(**(a1 + 48) + 120LL))(*(a1 + 48));
  if ( (result & 1) != 0 )
  {
    result = MovieClip::getChildByName(*(a1 + 48), a2);
    if ( result )
      return MovieClipHelper::centerAmountTextField(a1, result);
  }
  return result;
}

//
// Group: MainHUD
// Total functions: 2
//

//----- (00000000001B9690) ----------------------------------------------------
_QWORD *__fastcall MainHUD::showTextPopoverWithTitle(
        _DWORD *a1,
        _DWORD *a2,
        __int64 a3,
        char a4,
        int a5,
        int a6,
        char a7,
        char a8,
        float a9)
{
  __int64 Instance; // x0
  __int64 Popover; // x0
  int v20; // w8
  __int64 v21; // x0
  __int64 v23; // x21
  __int64 MovieClip; // x24
  __int64 TextFieldByName; // x0
  __int64 v26; // x27
  long double TextWidth; // q0
  float v28; // w22
  float v29; // w23
  float Width; // s8
  float Height; // s0
  float v32; // s2
  float v33; // s0
  __int64 v34; // x0
  int v35; // [xsp+4h] [xbp-BCh]
  float v36[4]; // [xsp+8h] [xbp-B8h] BYREF
  _QWORD v37[2]; // [xsp+18h] [xbp-A8h] BYREF
  _QWORD v38[2]; // [xsp+28h] [xbp-98h] BYREF
  _BYTE v39[16]; // [xsp+38h] [xbp-88h] BYREF
  _BYTE v40[16]; // [xsp+48h] [xbp-78h] BYREF
  __int64 v41; // [xsp+58h] [xbp-68h]

  v41 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Instance = GUI::getInstance();
  Popover = GUI::getPopover(Instance);
  if ( Popover )
  {
    v20 = *(Popover + 176);
    if ( v20 != -1 && v20 == a5 )
    {
      v21 = GUI::getInstance();
      return GUI::fadeOutPopover(v21);
    }
  }
  v35 = a6;
  v23 = ___Znwm(0xF0u);
  Popover::Popover(v23, 1, a5);
  String::String(v40, "sc/ui.sc");
  String::String(v39, "popover_text_left");
  MovieClip = HomeScreen::getMovieClip(v40, v39);
  String::~String(v39);
  String::~String(v40);
  TextFieldByName = MovieClip::getTextFieldByName(MovieClip, "text");
  v26 = TextFieldByName;
  if ( a9 > 0.0 )
    TextField::setTextFieldWidth(TextFieldByName, a9);
  if ( (a7 & 1) != 0 )
    TextField::setAlign(v26, 2);
  TextField::setMultiLine(v26, 1);
  *(v26 + 78) = 1;
  if ( *a1 )
  {
    operator+(a1, "\n\n", v37);
    operator+(v37, a2, v38);
    TextField::setText(v26, v38);
    String::~String(v38);
    String::~String(v37);
  }
  else
  {
    TextField::setText(v26, a2);
  }
  MovieClipHelper::handleRTL(v26);
  if ( *(StringTable::getLocale() + 123) )
    MovieClipHelper::scaleMultilineTextForLongestWord(v26, 1);
  if ( a9 == -1.0 && (a8 & 1) != 0 )
  {
    TextWidth = TextField::getTextWidth(v26);
    TextField::setTextFieldWidth(v26, *&TextWidth + 4.0);
  }
  Popover::addContent(v23, MovieClip);
  Rect::Rect(v36);
  DisplayObject::getGlobalBounds(a3, v36, 0);
  v29 = v36[0];
  v28 = v36[1];
  Width = Rect::getWidth(v36);
  Height = Rect::getHeight(v36);
  if ( (a4 & 0xD) == 1 )
  {
    v32 = v29 + (Width * 0.5);
  }
  else
  {
    if ( (a4 & 0xD) != 8 )
      goto LABEL_22;
    v32 = Width + v29;
  }
  v29 = v32;
LABEL_22:
  if ( (a4 & 0x32) == 2 )
  {
    v33 = v28 + (Height * 0.5);
    goto LABEL_26;
  }
  if ( (a4 & 0x32) == 0x20 )
  {
    v33 = Height + v28;
LABEL_26:
    v28 = v33;
  }
  v34 = GUI::getInstance();
  GUI::showPopover(v34, v23, v35, v29, v28);
  return Rect::~Rect(v36);
}

//----- (0000000000457C98) ----------------------------------------------------
void __fastcall MainHUD::showTextPopover(_DWORD *a1, __int64 a2, char a3, int a4, int a5, char a6, char a7, float a8)
{
  _DWORD v16[4]; // [xsp+8h] [xbp-68h] BYREF
  __int64 v17; // [xsp+18h] [xbp-58h]

  v17 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v16, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7598);
  MainHUD::showTextPopoverWithTitle(v16, a1, a2, a3, a4, a5, a6 & 1, a7 & 1, a8);
  String::~String(v16);
}

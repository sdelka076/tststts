//
// Group: RadioButton
// Total functions: 8
//

//----- (0000000000250D5C) ----------------------------------------------------
__int64 __fastcall RadioButton::setRadioButtonState(__int64 a1, int a2)
{
  __int64 result; // x0
  int v4; // w20
  __int64 v5; // x0
  __int64 MovieClipByName; // x0
  char *v7; // x1

  result = *(a1 + 96);
  if ( result )
  {
    v4 = a2;
    *(a1 + 344) = 1065353216;
    if ( a2 == 2 )
    {
      MovieClipByName = MovieClip::getMovieClipByName(result, "state");
      v7 = "disable";
    }
    else
    {
      if ( !a2 )
      {
        v5 = MovieClip::getMovieClipByName(result, "state");
        result = MovieClip::gotoAndStop(v5, "processing");
        *(a1 + 344) = 0;
LABEL_9:
        *(a1 + 336) = v4;
        goto LABEL_10;
      }
      MovieClipByName = MovieClip::getMovieClipByName(result, "state");
      v7 = "enable";
    }
    result = MovieClip::gotoAndStop(MovieClipByName, v7);
    goto LABEL_9;
  }
  v4 = *(a1 + 336);
LABEL_10:
  *(a1 + 340) = v4;
  return result;
}

//----- (0000000000464318) ----------------------------------------------------
__int64 __fastcall RadioButton::createButton(__int64 a1, __int64 a2)
{
  __int64 v4; // x19
  __int64 v5; // x0
  void (__fastcall **v6)(RadioButton *__hidden); // x8
  __int64 MovieClipByName; // x0
  int v8; // w9
  int v9; // w22
  __int64 v10; // x0
  __int64 v11; // x0

  v4 = ___Znwm(0x160u);
  GameButton::GameButton(v4);
  v5 = *(v4 + 96);
  v6 = off_D64E48;
  *v4 = off_D64E48;
  *(v4 + 336) = -1;
  *(v4 + 344) = 0;
  if ( v5 )
  {
    *(v4 + 344) = 1065353216;
    MovieClipByName = MovieClip::getMovieClipByName(v5, "state");
    MovieClip::gotoAndStop(MovieClipByName, "enable");
    v6 = *v4;
    v8 = 1;
    *(v4 + 336) = 1;
  }
  else
  {
    v8 = -1;
  }
  *(v4 + 340) = v8;
  v9 = 1;
  (v6[38])(v4, a1, 1);
  GameButton::resetScaleValues(v4);
  CustomButton::setButtonListener(v4, a2);
  v10 = *(v4 + 96);
  if ( v10 )
  {
    *(v4 + 344) = 1065353216;
    v11 = MovieClip::getMovieClipByName(v10, "state");
    MovieClip::gotoAndStop(v11, "enable");
    *(v4 + 336) = 1;
  }
  else
  {
    v9 = *(v4 + 336);
  }
  *(v4 + 340) = v9;
  return v4;
}
// D64E48: using guessed type void (__fastcall *off_D64E48[2])(RadioButton *__hidden this);

//----- (0000000000469584) ----------------------------------------------------
// Alternative name is '_ZN11RadioButtonD1Ev'
double __fastcall RadioButton::~RadioButton(__int64 a1)
{
  *a1 = off_D64E48;
  *(a1 + 336) = -1;
  *(a1 + 344) = 0;
  return GameButton::~GameButton(a1);
}
// D64E48: using guessed type void (__fastcall *off_D64E48[2])(RadioButton *__hidden this);

//----- (0000000000485524) ----------------------------------------------------
float __fastcall RadioButton::update(__int64 a1, float result)
{
  int v2; // w8
  int v3; // w1
  float v5; // s8
  __int64 MovieClipByName; // x0
  __int64 v7; // x0
  float v8; // s0

  v2 = *(a1 + 336);
  v3 = *(a1 + 340);
  v5 = result;
  if ( v2 != v3 )
  {
    RadioButton::setRadioButtonState(a1, v3);
    v2 = *(a1 + 336);
  }
  if ( !v2 )
  {
    MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 96), "state");
    v7 = MovieClip::getMovieClipByName(MovieClipByName, "processing");
    if ( v7 )
    {
      v8 = fminf(*(a1 + 344) + v5, 1.0);
      *(a1 + 344) = v8;
      return DisplayObject::setAlpha(v7, v8);
    }
  }
  return result;
}

//----- (00000000006BB010) ----------------------------------------------------
__int64 __fastcall RadioButton::createButton(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 ChildByName; // x21
  __int64 v7; // x19
  __int64 v8; // x0
  __int64 MovieClipByName; // x0
  int v10; // w8
  int v11; // w22
  __int64 v12; // x0
  __int64 v13; // x0
  _QWORD v15[3]; // [xsp+8h] [xbp-48h] BYREF

  v15[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  ChildByName = MovieClip::getChildByName(a1, a2);
  if ( !ChildByName )
  {
    operator+("DropButton::createButton: cannot find child by name: ", a2, v15);
    Debugger::error(v15);
    String::~String(v15);
  }
  v7 = ___Znwm(0x160u);
  GameButton::GameButton(v7);
  v8 = *(v7 + 96);
  *v7 = off_D64E48;
  *(v7 + 336) = -1;
  *(v7 + 344) = 0;
  if ( v8 )
  {
    *(v7 + 344) = 1065353216;
    MovieClipByName = MovieClip::getMovieClipByName(v8, "state");
    MovieClip::gotoAndStop(MovieClipByName, "enable");
    v10 = 1;
    *(v7 + 336) = 1;
  }
  else
  {
    v10 = -1;
  }
  *(v7 + 340) = v10;
  MovieClip::changeTimelineChild(a1, ChildByName, v7);
  *(ChildByName + 32) = 0;
  *(ChildByName + 9) = -1;
  *(ChildByName + 13) = 0;
  *(ChildByName + 16) = xmmword_B99510;
  *(ChildByName + 15) = 0;
  v11 = 1;
  (*(*v7 + 304LL))(v7, ChildByName, 1);
  GameButton::resetScaleValues(v7);
  CustomButton::setButtonListener(v7, a3);
  v12 = *(v7 + 96);
  if ( v12 )
  {
    *(v7 + 344) = 1065353216;
    v13 = MovieClip::getMovieClipByName(v12, "state");
    MovieClip::gotoAndStop(v13, "enable");
    *(v7 + 336) = 1;
  }
  else
  {
    v11 = *(v7 + 336);
  }
  *(v7 + 340) = v11;
  return v7;
}
// B99510: using guessed type __int128 xmmword_B99510;
// D64E48: using guessed type void (__fastcall *off_D64E48[2])(RadioButton *__hidden this);

//----- (00000000007FCE48) ----------------------------------------------------
// Alternative name is '_ZN11RadioButtonC1Ev'
__int64 __fastcall RadioButton::RadioButton(__int64 a1)
{
  __int64 result; // x0
  __int64 MovieClipByName; // x0
  int v4; // w8

  GameButton::GameButton(a1);
  result = *(a1 + 96);
  *a1 = off_D64E48;
  *(a1 + 336) = -1;
  *(a1 + 344) = 0;
  if ( result )
  {
    *(a1 + 344) = 1065353216;
    MovieClipByName = MovieClip::getMovieClipByName(result, "state");
    result = MovieClip::gotoAndStop(MovieClipByName, "enable");
    v4 = 1;
    *(a1 + 336) = 1;
  }
  else
  {
    v4 = -1;
  }
  *(a1 + 340) = v4;
  return result;
}
// D64E48: using guessed type void (__fastcall *off_D64E48[2])(RadioButton *__hidden this);

//----- (00000000008E3B18) ----------------------------------------------------
void __fastcall RadioButton::~RadioButton(_QWORD *a1)
{
  *a1 = off_D64E48;
  a1[42] = -1;
  *(a1 + 86) = 0;
  GameButton::~GameButton(a1);
  ___ZdlPv(a1);
}
// D64E48: using guessed type void (__fastcall *off_D64E48[2])(RadioButton *__hidden this);

//----- (0000000000917600) ----------------------------------------------------
void __fastcall RadioButton::buttonPressed(__int64 a1)
{
  __int64 v2; // x0
  __int64 MovieClipByName; // x0

  if ( CustomButton::isEnabled(a1) && !*(a1 + 213) )
  {
    v2 = *(a1 + 96);
    if ( v2 )
    {
      *(a1 + 344) = 1065353216;
      MovieClipByName = MovieClip::getMovieClipByName(v2, "state");
      MovieClip::gotoAndStop(MovieClipByName, "processing");
      *(a1 + 344) = 0;
      *(a1 + 336) = 0;
    }
    else
    {
      *(a1 + 340) = *(a1 + 336);
    }
  }
  GameButton::buttonPressed(a1);
}

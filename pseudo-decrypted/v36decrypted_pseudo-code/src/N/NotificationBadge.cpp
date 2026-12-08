//
// Group: NotificationBadge
// Total functions: 3
//

//----- (00000000002B2CA0) ----------------------------------------------------
// Alternative name is '_ZN17NotificationBadgeC1EP9MovieClipb'
void __fastcall NotificationBadge::NotificationBadge(__int64 a1, __int64 a2, char a3)
{
  __int64 MovieClipByName; // x0
  __int64 TextFieldByName; // x0

  *(a1 + 8) = a2;
  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
  *a1 = a3 & 1;
  MovieClipByName = MovieClip::getMovieClipByName(a2, "num");
  if ( MovieClipByName )
  {
    TextFieldByName = MovieClip::getTextFieldByName(MovieClipByName, "txt");
    *(a1 + 16) = TextFieldByName;
    TextField::setNumberText(TextFieldByName, 0, 0);
  }
}

//----- (000000000065A600) ----------------------------------------------------
float __fastcall NotificationBadge::update(__int64 a1, int a2, char a3, float a4)
{
  __int64 v5; // x0
  __int64 v9; // x21
  int v10; // w8
  int v11; // w22
  int TotalFrames; // w0
  int v13; // w8
  int FrameIndex; // w0
  __int64 v15; // x20
  float Alpha; // s0
  float v17; // s1
  float v18; // s0

  v5 = *(a1 + 16);
  if ( !v5 || TextField::getNumberValue(v5) == a2 && !*(a1 + 24) )
    goto LABEL_14;
  v9 = *(a1 + 8);
  if ( (a3 & 1) != 0 )
  {
    MovieClip::gotoAndStop(*(a1 + 8), "stop");
    TextField::setNumberText(*(a1 + 16), a2, 0);
LABEL_6:
    *(a1 + 24) = 0;
    goto LABEL_14;
  }
  if ( *(v9 + 69) >= 2u )
  {
    v10 = *(a1 + 24);
    if ( v10 == 2 )
      goto LABEL_6;
    if ( v10 == 1 )
    {
      FrameIndex = MovieClip::getFrameIndex(*(a1 + 8), "stop");
      MovieClip::gotoAndPlayFrameIndex(v9, 0, FrameIndex);
      TextField::setNumberText(*(a1 + 16), a2, 0);
      v13 = 2;
    }
    else
    {
      if ( v10 )
        goto LABEL_14;
      v11 = MovieClip::getFrameIndex(*(a1 + 8), "stop");
      TotalFrames = MovieClip::getTotalFrames(*(a1 + 8));
      MovieClip::gotoAndPlayFrameIndex(v9, v11, TotalFrames - 1);
      v13 = 1;
    }
    *(a1 + 24) = v13;
  }
LABEL_14:
  v15 = *(a1 + 8);
  Alpha = DisplayObject::getAlpha(v15, a4);
  v17 = a4 * 3.0;
  if ( a2 )
    v18 = Alpha + v17;
  else
    v18 = Alpha - v17;
  return DisplayObject::setAlpha(v15, v18);
}
// 65A70C: variable 'a4' is possibly undefined

//----- (00000000006A1530) ----------------------------------------------------
// Alternative name is '_ZN17NotificationBadgeD1Ev'
void __fastcall NotificationBadge::~NotificationBadge(__int64 a1)
{
  void *v2; // x20

  if ( *a1 )
  {
    v2 = *(a1 + 8);
    if ( v2 )
    {
      MovieClip::~MovieClip(*(a1 + 8));
      ___ZdlPv(v2);
    }
    *(a1 + 8) = 0;
  }
  *a1 = 0;
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
}

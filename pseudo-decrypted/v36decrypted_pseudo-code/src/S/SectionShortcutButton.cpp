//
// Group: SectionShortcutButton
// Total functions: 10
//

//----- (0000000000540678) ----------------------------------------------------
__int64 __fastcall SectionShortcutButton::updateNotificationPosition(__int64 *a1)
{
  __int64 MovieClipByName; // x20
  char v3; // w0
  __int64 v4; // x8

  MovieClipByName = MovieClip::getMovieClipByName(a1[12], "notification");
  v3 = (*(*a1 + 376))(a1);
  v4 = 280;
  if ( (v3 & 1) != 0 )
    v4 = 284;
  return DisplayObject::setX(MovieClipByName, *(a1 + v4));
}

//----- (0000000000573744) ----------------------------------------------------
__int64 __fastcall SectionShortcutButton::setNotificationVisible(__int64 a1, char a2)
{
  __int64 result; // x0

  result = MovieClip::getMovieClipByName(*(a1 + 96), "notification");
  if ( (a2 & 1) != 0 )
  {
    *(a1 + 288) = -1082130432;
    *(result + 8) = 1;
    return DisplayObject::setScale(result, *(a1 + 276));
  }
  else if ( *(a1 + 288) <= 0.0 )
  {
    *(a1 + 288) = 1065353216;
  }
  return result;
}

//----- (00000000007335D0) ----------------------------------------------------
void __fastcall SectionShortcutButton::setNotification(__int64 a1, int a2, char a3)
{
  __int64 v4; // x0
  __int64 MovieClipByName; // x0
  char *v7; // x1
  __int64 v8; // x19
  __int64 v9; // x0
  int v10; // w21
  void *String; // x0
  void *v12; // x0

  v4 = *(a1 + 96);
  *(a1 + 272) = a2;
  MovieClipByName = MovieClip::getMovieClipByName(v4, "notification");
  if ( (a3 & 1) != 0 )
    v7 = "free";
  else
    v7 = "new";
  v8 = MovieClipByName;
  MovieClip::gotoAndStop(MovieClipByName, v7);
  if ( (a3 & 1) != 0 )
  {
    v9 = MovieClip::getMovieClipByName(*(a1 + 96), "notification");
LABEL_7:
    *(a1 + 288) = -1082130432;
    *(v9 + 8) = 1;
    DisplayObject::setScale(v9, *(a1 + 276));
    goto LABEL_8;
  }
  v10 = *(a1 + 272);
  v9 = MovieClip::getMovieClipByName(*(a1 + 96), "notification");
  if ( v10 >= 1 )
    goto LABEL_7;
  if ( *(a1 + 288) <= 0.0 )
    *(a1 + 288) = 1065353216;
LABEL_8:
  MovieClip::setNumberText(v8, "count_txt", *(a1 + 272), 0);
  String = StringTable::getString("TID_SHOP_FREE");
  MovieClip::setText(v8, "txt_free", String);
  v12 = StringTable::getString("TID_SHOP_OFFER_NEW");
  MovieClip::setText(v8, "txt_new", v12);
  MovieClipHelper::autoAdjustChildTexts(v8, 1, 0, 1);
}

//----- (000000000087A0E8) ----------------------------------------------------
__int64 __fastcall SectionShortcutButton::update(__int64 a1, float a2)
{
  __int64 MovieClipByName; // x20
  char v5; // w0
  __int64 v6; // x8
  __int64 result; // x0
  float v8; // s0
  __int64 v9; // x0
  __int64 v10; // x0
  float v11; // s0
  float v12; // s1
  float v13; // s0

  MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 96), "notification");
  v5 = (*(*a1 + 376LL))(a1);
  v6 = 280;
  if ( (v5 & 1) != 0 )
    v6 = 284;
  result = DisplayObject::setX(MovieClipByName, *(a1 + v6));
  v8 = *(a1 + 288);
  if ( v8 > 0.0 )
  {
    v9 = *(a1 + 96);
    *(a1 + 288) = v8 - a2;
    v10 = MovieClip::getMovieClipByName(v9, "notification");
    v11 = *(a1 + 288);
    if ( v11 <= 0.0 )
    {
      *(a1 + 288) = -1082130432;
      *(v10 + 8) = 0;
      v13 = *(a1 + 276);
    }
    else
    {
      v12 = 1.0;
      if ( (1.0 - v11) > 0.5 )
        v12 = (v11 + v11) + ((v11 * 3.2) * (1.0 - (v11 + v11)));
      v13 = *(a1 + 276) * v12;
    }
    return DisplayObject::setScale(v10, v13);
  }
  return result;
}

//----- (000000000087BF64) ----------------------------------------------------
__int64 __fastcall SectionShortcutButton::getNotificationClip(__int64 a1)
{
  return MovieClip::getMovieClipByName(*(a1 + 96), "notification");
}

//----- (0000000000890ED0) ----------------------------------------------------
// Alternative name is '_ZN21SectionShortcutButtonD1Ev'
double __fastcall SectionShortcutButton::~SectionShortcutButton(int32x2_t *a1)
{
  a1->n64_u64[0] = off_D65A78;
  a1[34].n64_u32[0] = 0;
  *&a1[34].n64_u8[4] = xmmword_B9A6D0;
  return GameSelectableButton::~GameSelectableButton(a1);
}
// B9A6D0: using guessed type __int128 xmmword_B9A6D0;
// D65A78: using guessed type void (__fastcall *off_D65A78[2])(SectionShortcutButton *__hidden this);

//----- (00000000008A04A8) ----------------------------------------------------
// Alternative name is '_ZN21SectionShortcutButtonC1EP9MovieClipP20SelectableButtonListRK6String'
void __fastcall SectionShortcutButton::SectionShortcutButton(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int32x2_t v8; // x8
  __int64 TextFieldByName; // x22
  __int64 v10; // x24
  float v11; // s8
  __int64 MovieClipByName; // x20
  unsigned __int64 v13; // d0
  long double TextWidth; // q0
  long double v15; // q0
  unsigned int v16; // [xsp+0h] [xbp-80h]
  int32x2_t v17; // [xsp+10h] [xbp-70h]
  unsigned __int64 v18; // [xsp+10h] [xbp-70h]
  _BYTE v19[16]; // [xsp+28h] [xbp-58h] BYREF
  __int64 v20; // [xsp+38h] [xbp-48h]

  v20 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  GameSelectableButton::GameSelectableButton(a1, 0);
  *a1 = off_D65A78;
  *(a1 + 276) = xmmword_B9A6D0;
  *(a1 + 272) = 0;
  *(a2 + 8) = 1;
  *(a2 + 64) = 1;
  DisplayObject::setX(a2, 0.0);
  v8.n64_u64[0] = *a1;
  *(a1 + 216) = a3;
  (*(v8.n64_u64[0] + 296))(a1, a2, 1);
  TextFieldByName = MovieClip::getTextFieldByName(*(a1 + 96), "Text");
  v10 = MovieClip::getTextFieldByName(*(a1 + 96), "Text_active");
  String::String(v19, "OFFERS");
  TextField::setText(TextFieldByName, v19);
  String::~String(v19);
  v11 = COERCE_FLOAT(COERCE_UNSIGNED_INT128(TextField::getTextWidth(TextFieldByName)));
  GameSelectableButton::setText(a1, "Text", a4);
  GameSelectableButton::setText(a1, "Text_active", a4);
  MovieClipHelper::autoAdjustChildTexts(*(a1 + 96), 1, 0, 1);
  MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 96), "notification");
  *&v13 = DisplayObject::getX(MovieClipByName) - (v11 * 0.5);
  v17.n64_u64[0] = v13;
  TextWidth = TextField::getTextWidth(TextFieldByName);
  v16 = LODWORD(TextWidth);
  v15 = TextField::getTextWidth(v10);
  v18 = vmla_f32(vdup_lane_s32(v17, 0), 0x3F0000003F000000LL, __PAIR64__(LODWORD(v15), v16)).n64_u64[0];
  DisplayObject::setX(MovieClipByName, *&v18);
  *(MovieClipByName + 8) = 0;
  *(a1 + 276) = DisplayObject::getScaleX(MovieClipByName);
  *(a1 + 280) = v18;
}
// 8A05FC: variable 'v13' is possibly undefined
// B9A6D0: using guessed type __int128 xmmword_B9A6D0;
// D65A78: using guessed type void (__fastcall *off_D65A78[2])(SectionShortcutButton *__hidden this);

//----- (00000000008A06A8) ----------------------------------------------------
void __fastcall SectionShortcutButton::~SectionShortcutButton(__int64 a1)
{
  *a1 = off_D65A78;
  *(a1 + 272) = 0;
  *(a1 + 276) = xmmword_B9A6D0;
  GameSelectableButton::~GameSelectableButton(a1);
  ___ZdlPv(a1);
}
// B9A6D0: using guessed type __int128 xmmword_B9A6D0;
// D65A78: using guessed type void (__fastcall *off_D65A78[2])(SectionShortcutButton *__hidden this);

//----- (000000000090572C) ----------------------------------------------------
bool __fastcall SectionShortcutButton::clearNotificationCount(__int64 a1)
{
  int v1; // w8

  v1 = *(a1 + 272);
  if ( v1 )
    *(a1 + 272) = 0;
  return v1 != 0;
}

//----- (0000000000931EBC) ----------------------------------------------------
__int64 __fastcall SectionShortcutButton::buttonPressed(__int64 a1)
{
  __int64 Instance; // x0

  GameSelectableButton::buttonPressed(a1);
  Instance = HomeMode::getInstance();
  return HomeMode::closeCustomPopovers(Instance, 0);
}

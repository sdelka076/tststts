//
// Group: PowerUpInfo
// Total functions: 4
//

//----- (00000000001B6FA8) ----------------------------------------------------
// Alternative name is '_ZN11PowerUpInfoD1Ev'
double __fastcall PowerUpInfo::~PowerUpInfo(__int64 a1)
{
  __int64 v2; // x0

  v2 = *(a1 + 336);
  *a1 = off_D4E5B0;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  *(a1 + 336) = 0;
  *(a1 + 344) = 0;
  *(a1 + 352) = 0;
  return GameButton::~GameButton(a1);
}
// D4E5B0: using guessed type void (__fastcall *off_D4E5B0[2])(PowerUpInfo *__hidden this);

//----- (000000000045D414) ----------------------------------------------------
// Alternative name is '_ZN11PowerUpInfoC1Ev'
__int64 __fastcall PowerUpInfo::PowerUpInfo(__int64 a1)
{
  DisplayObject *MovieClip; // x0
  __int64 result; // x0
  _BYTE v4[16]; // [xsp+8h] [xbp-38h] BYREF
  _BYTE v5[16]; // [xsp+18h] [xbp-28h] BYREF
  __int64 v6; // [xsp+28h] [xbp-18h]

  v6 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  GameButton::GameButton(a1);
  *(a1 + 336) = 0;
  *(a1 + 344) = 0;
  *a1 = off_D4E5B0;
  *(a1 + 352) = 0;
  String::String(v5, "sc/ui.sc");
  String::String(v4, "powerup_info");
  MovieClip = StringTable::getMovieClip(v5, v4);
  (*(*a1 + 296LL))(a1, MovieClip, 1);
  String::~String(v4);
  String::~String(v5);
  result = MovieClip::getTextFieldByName(*(a1 + 96), "txt");
  *(a1 + 344) = result;
  return result;
}
// D4E5B0: using guessed type void (__fastcall *off_D4E5B0[2])(PowerUpInfo *__hidden this);

//----- (00000000006E36CC) ----------------------------------------------------
void __fastcall PowerUpInfo::setData(__int64 a1, int a2, char a3)
{
  char hasMovieClip; // w21
  __int64 v6; // x21
  __int64 v7; // x20
  _QWORD *v8; // x21
  __int64 ChildByName; // x21
  void *String; // x0
  int v11; // [xsp+0h] [xbp-70h]
  int v12; // [xsp+0h] [xbp-70h]
  _QWORD v13[2]; // [xsp+8h] [xbp-68h] BYREF
  _BYTE v14[16]; // [xsp+18h] [xbp-58h] BYREF
  _BYTE v15[16]; // [xsp+28h] [xbp-48h] BYREF
  _QWORD v16[3]; // [xsp+38h] [xbp-38h] BYREF

  v16[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *(a1 + 352) = a2;
  String::format(v16, "icon_modifier_%i", v11);
  if ( (a3 & 1) != 0 )
  {
    String::String(v15, "sc/ui.sc");
    hasMovieClip = MovieClipHelper::hasMovieClip(v15, v16);
    String::~String(v15);
    if ( (hasMovieClip & 1) != 0 )
    {
      v6 = *(a1 + 336);
      if ( v6 )
      {
        String::String(v14, "sc/ui.sc");
        DataIcon::setIconClip(v6, v14, v16);
        String::~String(v14);
        v7 = *(a1 + 344);
        if ( !v7 )
          goto LABEL_10;
        goto LABEL_9;
      }
      v8 = ___Znwm(0x80u);
      DataIcon::DataIcon(v8, 0);
      *(a1 + 336) = v8;
      String::String(v14, "sc/ui.sc");
      DataIcon::setIconClip(v8, v14, v16);
      String::~String(v14);
      ChildByName = MovieClip::getChildByName(*(a1 + 96), "icon");
      MovieClip::changeTimelineChild(*(a1 + 96), ChildByName, *(a1 + 336));
      if ( ChildByName )
        (*(*ChildByName + 8LL))(ChildByName);
      v7 = *(a1 + 344);
      if ( v7 )
      {
LABEL_9:
        String::format(v13, "TID_EVENT_MODIFIER_%i", v12);
        String = StringTable::getString(v13);
        TextField::setText(v7, String);
        String::~String(v13);
      }
    }
  }
LABEL_10:
  String::~String(v16);
}
// 6E3708: variable 'v11' is possibly undefined
// 6E380C: variable 'v12' is possibly undefined

//----- (00000000009049A0) ----------------------------------------------------
void __fastcall PowerUpInfo::~PowerUpInfo(_QWORD *a1)
{
  __int64 v2; // x0

  v2 = a1[42];
  *a1 = off_D4E5B0;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  a1[42] = 0;
  a1[43] = 0;
  *(a1 + 88) = 0;
  GameButton::~GameButton(a1);
  ___ZdlPv(a1);
}
// D4E5B0: using guessed type void (__fastcall *off_D4E5B0[2])(PowerUpInfo *__hidden this);

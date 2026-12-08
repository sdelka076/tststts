//
// Group: DebugLevels
// Total functions: 4
//

//----- (0000000000459104) ----------------------------------------------------
// Alternative name is '_ZN11DebugLevelsD1Ev'
double __fastcall DebugLevels::~DebugLevels(_QWORD *a1)
{
  void *v2; // x0
  void *v3; // x9

  v2 = a1[36];
  v3 = a1[37];
  *a1 = off_D34B68;
  a1[12] = &off_D34CF0;
  a1[35] = 0;
  if ( v3 != v2 )
    a1[37] = v2;
  if ( v2 )
  {
    a1[37] = v2;
    ___ZdlPv(v2);
  }
  return DebugMenuBase::~DebugMenuBase(a1);
}
// D34B68: using guessed type void (__fastcall *off_D34B68[2])(DebugLevels *__hidden this);
// D34CF0: using guessed type __int64 (__fastcall *off_D34CF0)(DebugMenuBase *__hidden this);

//----- (000000000059E35C) ----------------------------------------------------
// Alternative name is '_ZN11DebugLevelsC1Ev'
__int64 __fastcall DebugLevels::DebugLevels(__int64 a1)
{
  __int64 v2; // x21
  __int64 v3; // x0
  __int64 ChildByName; // x0
  unsigned __int64 v5; // x8
  char *v6; // x9
  __int64 v7; // x23
  _BYTE *v8; // x20
  signed __int64 v9; // x21
  __int64 v10; // x24
  __int64 v11; // x8
  unsigned __int64 v12; // x8
  unsigned __int64 v13; // x25
  char *v14; // x22
  char *v15; // x26
  _QWORD *v16; // x26

  DebugMenuBase::DebugMenuBase(a1, "sc/debug.sc", "debug_menu");
  *a1 = off_D34B68;
  *(a1 + 96) = &off_D34CF0;
  *(a1 + 280) = 0u;
  *(a1 + 296) = 0u;
  DebugMenuBase::setTitle(a1, "Levels");
  v2 = ___Znwm(0x150u);
  GameButton::GameButton(v2);
  v3 = *(a1 + 104);
  *(a1 + 280) = v2;
  ChildByName = MovieClip::getChildByName(v3, "close_button");
  (*(*v2 + 296LL))(v2, ChildByName, 1);
  CustomButton::setButtonListener(*(a1 + 280), a1 + 96);
  Sprite::addChild(*(a1 + 104), *(a1 + 280));
  v6 = *(a1 + 120);
  v5 = *(a1 + 128);
  v7 = *(a1 + 280);
  if ( v6 < v5 )
  {
    *v6 = v7;
    *(a1 + 120) = v6 + 8;
    return ScrollArea::updateBounds(*(a1 + 232));
  }
  v8 = *(a1 + 112);
  v9 = v6 - v8;
  v10 = (v6 - v8) >> 3;
  if ( (v10 + 1) >> 61 )
LABEL_10:
    __abort();
  v11 = v5 - v8;
  if ( (v11 >> 3) > 0xFFFFFFFFFFFFFFELL )
  {
    v13 = 0x1FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v12 = v11 >> 2;
    if ( v12 >= v10 + 1 )
      v13 = v12;
    else
      v13 = v10 + 1;
    if ( !v13 )
    {
      v14 = 0;
      goto LABEL_13;
    }
    if ( v13 >> 61 )
      goto LABEL_10;
  }
  v14 = ___Znwm(8 * v13);
LABEL_13:
  v15 = &v14[8 * v10];
  *v15 = v7;
  v16 = v15 + 8;
  if ( v9 >= 1 )
    __memcpy(v14, v8, v9);
  *(a1 + 112) = v14;
  *(a1 + 120) = v16;
  *(a1 + 128) = &v14[8 * v13];
  if ( v8 )
    ___ZdlPv(v8);
  return ScrollArea::updateBounds(*(a1 + 232));
}
// D34B68: using guessed type void (__fastcall *off_D34B68[2])(DebugLevels *__hidden this);
// D34CF0: using guessed type __int64 (__fastcall *off_D34CF0)(DebugMenuBase *__hidden this);

//----- (00000000008C2108) ----------------------------------------------------
void __fastcall DebugLevels::~DebugLevels(_QWORD *a1)
{
  void *v2; // x0
  void *v3; // x9

  v2 = a1[36];
  v3 = a1[37];
  *a1 = off_D34B68;
  a1[12] = &off_D34CF0;
  a1[35] = 0;
  if ( v3 != v2 )
    a1[37] = v2;
  if ( v2 )
  {
    a1[37] = v2;
    ___ZdlPv(v2);
  }
  DebugMenuBase::~DebugMenuBase(a1);
  ___ZdlPv(a1);
}
// D34B68: using guessed type void (__fastcall *off_D34B68[2])(DebugLevels *__hidden this);
// D34CF0: using guessed type __int64 (__fastcall *off_D34CF0)(DebugMenuBase *__hidden this);

//----- (0000000000A27CD4) ----------------------------------------------------
__int64 DebugLevels::getMenuType()
{
  return 2;
}

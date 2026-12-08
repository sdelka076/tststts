//
// Group: MapPreviewMenu
// Total functions: 4
//

//----- (000000000068D308) ----------------------------------------------------
void __fastcall MapPreviewMenu::~MapPreviewMenu(_QWORD *a1)
{
  void *v2; // x0

  v2 = a1[35];
  *a1 = off_D27C98;
  a1[12] = &off_D27E20;
  if ( v2 )
  {
    a1[36] = v2;
    ___ZdlPv(v2);
  }
  DebugMenuBase::~DebugMenuBase(a1);
  ___ZdlPv(a1);
}
// D27C98: using guessed type void (__fastcall *off_D27C98[2])(MapPreviewMenu *__hidden this);
// D27E20: using guessed type __int64 (__fastcall *off_D27E20)(DebugMenuBase *__hidden this);

//----- (00000000006FA420) ----------------------------------------------------
// Alternative name is '_ZN14MapPreviewMenuC1Ev'
__int64 __fastcall MapPreviewMenu::MapPreviewMenu(_QWORD *a1)
{
  _QWORD *v2; // x20
  __int64 ChildByName; // x0
  unsigned __int64 v4; // x8
  char *v5; // x9
  _BYTE *v6; // x21
  signed __int64 v7; // x22
  __int64 v8; // x24
  __int64 v9; // x8
  unsigned __int64 v10; // x8
  unsigned __int64 v11; // x25
  char *v12; // x23
  char *v13; // x26
  _QWORD *v14; // x26
  __int64 Table; // x20
  unsigned int v16; // w21
  float v17; // s8
  __int64 v18; // x0
  __int64 v19; // x26
  __int64 *v20; // x25
  void *TID; // x0
  void *String; // x0
  void *v23; // x0
  _DWORD *v24; // x0
  _DWORD *Name; // x0
  char *v26; // x2
  void *Color; // x0
  int v28; // w26
  float v29; // s0
  float v30; // s0
  long double v31; // q0
  char *v32; // x8
  char *v33; // x9
  float v34; // s9
  _BYTE *v35; // x26
  signed __int64 v36; // x27
  unsigned __int64 v37; // x9
  __int64 v38; // x8
  unsigned __int64 v39; // x8
  unsigned __int64 v40; // x22
  char *v41; // x28
  __int64 **v42; // x24
  char *v43; // x22
  _QWORD *v44; // x24
  void **v46; // [xsp+10h] [xbp-E0h]
  _DWORD v47[4]; // [xsp+18h] [xbp-D8h] BYREF
  _DWORD v48[4]; // [xsp+28h] [xbp-C8h] BYREF
  _DWORD v49[4]; // [xsp+38h] [xbp-B8h] BYREF
  _DWORD v50[4]; // [xsp+48h] [xbp-A8h] BYREF
  _DWORD v51[4]; // [xsp+58h] [xbp-98h] BYREF
  int v52[2]; // [xsp+68h] [xbp-88h] BYREF
  _QWORD v53[2]; // [xsp+70h] [xbp-80h] BYREF

  v53[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  DebugMenuBase::DebugMenuBase(a1, "sc/debug.sc", "debug_menu");
  *a1 = off_D27C98;
  a1[36] = 0;
  a1[37] = 0;
  a1[12] = &off_D27E20;
  a1[35] = 0;
  DebugMenuBase::setTitle(a1, "Map Preview");
  v2 = ___Znwm(0x150u);
  ToggleDebugMenuButton::ToggleDebugMenuButton(v2);
  ChildByName = MovieClip::getChildByName(a1[13], "close_button");
  (*(*v2 + 296LL))(v2, ChildByName, 1);
  Sprite::addChild(a1[13], v2);
  v5 = a1[15];
  v4 = a1[16];
  if ( v5 < v4 )
  {
    *v5 = v2;
    a1[15] = v5 + 8;
    goto LABEL_17;
  }
  v6 = a1[14];
  v7 = v5 - v6;
  v8 = (v5 - v6) >> 3;
  if ( (v8 + 1) >> 61 )
LABEL_48:
    __abort();
  v9 = v4 - v6;
  if ( (v9 >> 3) > 0xFFFFFFFFFFFFFFELL )
  {
    v11 = 0x1FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v10 = v9 >> 2;
    if ( v10 >= v8 + 1 )
      v11 = v10;
    else
      v11 = v8 + 1;
    if ( !v11 )
    {
      v12 = 0;
      goto LABEL_13;
    }
    if ( v11 >> 61 )
      goto LABEL_48;
  }
  v12 = ___Znwm(8 * v11);
LABEL_13:
  v13 = &v12[8 * v8];
  *v13 = v2;
  v14 = v13 + 8;
  if ( v7 >= 1 )
    __memcpy(v12, v6, v7);
  a1[14] = v12;
  a1[15] = v14;
  a1[16] = &v12[8 * v11];
  if ( v6 )
    ___ZdlPv(v6);
LABEL_17:
  Table = LogicDataTables::getTable(15);
  if ( (*(*Table + 32LL))(Table) >= 1 )
  {
    v46 = (a1 + 35);
    v16 = 0;
    v17 = 25.0;
    while ( 1 )
    {
      v18 = (*(*Table + 40LL))(Table, v16);
      if ( !v18 )
        goto LABEL_21;
      v19 = v18;
      if ( LogicLocationData::isDisabled(v18) )
        goto LABEL_21;
      v20 = ___Znwm(0x158u);
      GameButton::GameButton(v20);
      *v20 = off_D6DC70;
      v20[42] = v19;
      TID = LogicData::getTID(*(v19 + 96));
      String = StringTable::getString(TID);
      String::String(v52, String);
      String::String(v51, " - ");
      String::operator+=(v52, v51);
      String::~String(v51);
      v23 = LogicData::getTID(v19);
      v24 = StringTable::getString(v23);
      String::operator+=(v52, v24);
      String::String(v50, "\n");
      String::operator+=(v52, v50);
      String::~String(v50);
      Name = LogicData::getName(*(v19 + 88));
      String::operator+=(v52, Name);
      String::String(v49, " - ");
      String::operator+=(v52, v49);
      String::~String(v49);
      LogicLocationData::getMap(v19, v48);
      String::operator+=(v52, v48);
      String::~String(v48);
      v26 = v52[1] >= 8 ? v53[0] : v53;
      DebugMenuBase::addButton(a1, v20, v26, -12345, 0, 0, 0);
      Color = LogicGameModeVariationData::getColor(*(v19 + 96));
      String::String(v47, Color);
      v28 = v47[0] ? LogicStringUtil::strHexToInt(v47) : 0;
      *(MovieClip::getTextFieldByName(v20[12], "Text") + 64) = v28;
      v29 = (*(*v20 + 88))(v20);
      v30 = DisplayObject::setPixelSnappedXY(v20, v29 * 0.5, v17);
      v31 = (*(*v20 + 96))(v20, v30);
      v33 = a1[36];
      v32 = a1[37];
      v34 = *&v31;
      if ( v33 == v32 )
        break;
      *v33 = v20;
      a1[36] = v33 + 8;
LABEL_20:
      v17 = v34 + v17;
      String::~String(v47);
      String::~String(v52);
LABEL_21:
      if ( ++v16 >= (*(*Table + 32LL))(Table) )
        return ScrollArea::updateBounds(a1[29]);
    }
    v35 = *v46;
    v36 = v33 - *v46;
    v37 = (v36 >> 3) + 1;
    if ( v37 >> 61 )
      goto LABEL_48;
    v38 = v32 - v35;
    if ( (v38 >> 3) > 0xFFFFFFFFFFFFFFELL )
    {
      v40 = 0x1FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v39 = v38 >> 2;
      if ( v39 >= v37 )
        v40 = v39;
      else
        v40 = (v36 >> 3) + 1;
      if ( !v40 )
      {
        v41 = 0;
        goto LABEL_41;
      }
      if ( v40 >> 61 )
        goto LABEL_48;
    }
    v41 = ___Znwm(8 * v40);
LABEL_41:
    v42 = &v41[8 * (v36 >> 3)];
    v43 = &v41[8 * v40];
    *v42 = v20;
    v44 = v42 + 1;
    if ( v36 >= 1 )
      __memcpy(v41, v35, v36);
    a1[35] = v41;
    a1[36] = v44;
    a1[37] = v43;
    if ( v35 )
      ___ZdlPv(v35);
    goto LABEL_20;
  }
  return ScrollArea::updateBounds(a1[29]);
}
// D27C98: using guessed type void (__fastcall *off_D27C98[2])(MapPreviewMenu *__hidden this);
// D27E20: using guessed type __int64 (__fastcall *off_D27E20)(DebugMenuBase *__hidden this);
// D6DC70: using guessed type void (__fastcall *off_D6DC70[2])(GameButton *__hidden this);

//----- (000000000088CCF8) ----------------------------------------------------
// Alternative name is '_ZN14MapPreviewMenuD1Ev'
double __fastcall MapPreviewMenu::~MapPreviewMenu(_QWORD *a1)
{
  void *v2; // x0

  v2 = a1[35];
  *a1 = off_D27C98;
  a1[12] = &off_D27E20;
  if ( v2 )
  {
    a1[36] = v2;
    ___ZdlPv(v2);
  }
  return DebugMenuBase::~DebugMenuBase(a1);
}
// D27C98: using guessed type void (__fastcall *off_D27C98[2])(MapPreviewMenu *__hidden this);
// D27E20: using guessed type __int64 (__fastcall *off_D27E20)(DebugMenuBase *__hidden this);

//----- (00000000009826E0) ----------------------------------------------------
__int64 MapPreviewMenu::getMenuType()
{
  return 7;
}

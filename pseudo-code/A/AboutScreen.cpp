//
// Group: AboutScreen
// Total functions: 9
//

//----- (00000000003A9990) ----------------------------------------------------
// Alternative name is '_ZN11AboutScreenC1Ev'
void __fastcall AboutScreen::AboutScreen(__int64 a1)
{
  float v2; // s1
  __int64 Table; // x20
  __int64 v4; // x0
  int v5; // w21
  int *v6; // x25
  __int64 v7; // x0
  _DWORD *Name; // x26
  __int128 v9; // q0
  float32x2_t v10; // d1
  float SafeMarginRight; // s8
  float v12; // s0
  __int64 v13; // x0
  float v14; // s9
  float32x4_t *ChildByName; // x0
  float v16; // s8
  void *String; // x0
  void *v18; // x0
  __int64 v19; // x20
  void *v20; // x21
  long double TextHeight; // q0
  __int64 v22; // x0
  __int128 v23; // [xsp+0h] [xbp-1F0h]
  _DWORD v24[4]; // [xsp+10h] [xbp-1E0h] BYREF
  _BYTE v25[16]; // [xsp+20h] [xbp-1D0h] BYREF
  _QWORD v26[2]; // [xsp+30h] [xbp-1C0h] BYREF
  _BYTE v27[16]; // [xsp+40h] [xbp-1B0h] BYREF
  _BYTE v28[16]; // [xsp+50h] [xbp-1A0h] BYREF
  _BYTE v29[16]; // [xsp+60h] [xbp-190h] BYREF
  _BYTE v30[16]; // [xsp+70h] [xbp-180h] BYREF
  _BYTE v31[16]; // [xsp+80h] [xbp-170h] BYREF
  _BYTE v32[16]; // [xsp+90h] [xbp-160h] BYREF
  _BYTE v33[16]; // [xsp+A0h] [xbp-150h] BYREF
  _BYTE v34[16]; // [xsp+B0h] [xbp-140h] BYREF
  int v35[4]; // [xsp+C0h] [xbp-130h] BYREF
  _QWORD v36[2]; // [xsp+D0h] [xbp-120h] BYREF
  int v37[4]; // [xsp+E0h] [xbp-110h] BYREF
  _QWORD v38[2]; // [xsp+F0h] [xbp-100h] BYREF
  int v39[4]; // [xsp+100h] [xbp-F0h] BYREF
  int v40[4]; // [xsp+110h] [xbp-E0h] BYREF
  _DWORD v41[4]; // [xsp+120h] [xbp-D0h] BYREF
  _BYTE v42[16]; // [xsp+130h] [xbp-C0h] BYREF
  _BYTE v43[16]; // [xsp+140h] [xbp-B0h] BYREF
  _BYTE v44[16]; // [xsp+150h] [xbp-A0h] BYREF
  _BYTE v45[16]; // [xsp+160h] [xbp-90h] BYREF
  __int64 v46; // [xsp+170h] [xbp-80h]

  v46 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v45, "sc/ui.sc");
  String::String(v44, "about_screen");
  String::String(v43, str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6085);
  String::String(v42, str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6085);
  String::String(v41, str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6085);
  PopupBase::PopupBase(a1, v45, v44, 1, 0, v43, v42, v41);
  String::~String(v41);
  String::~String(v42);
  String::~String(v43);
  String::~String(v44);
  String::~String(v45);
  *a1 = off_D35D80;
  *(a1 + 336) = 0;
  *(a1 + 344) = 0;
  *(a1 + 96) = &off_D35FE0;
  v2 = 0.1;
  if ( *(Stage::sm_pInstance + 324) != 0.0 )
    v2 = *(Stage::sm_pInstance + 324);
  PopupBase::setBackgroundY(
    a1,
    (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v2)) * -0.5);
  *(a1 + 336) = MovieClip::getTextFieldByName(*(a1 + 112), "Text");
  String::String(v40, str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6085);
  Table = LogicDataTables::getTable(13);
  if ( ServerConnection::sm_pInstance )
  {
    v4 = *(ServerConnection::sm_pInstance + 232);
    if ( v4 )
    {
      if ( !String::equals(v4, "game.brawlstarsgame.com:9339") && (LogicVersion::isChinaVersion() & 1) == 0 )
      {
        operator+(v40, "\n\nShelly McColt", v39);
        String::operator=(v40, v39);
        String::~String(v39);
      }
    }
  }
  if ( (*(*Table + 32LL))(Table) >= 1 )
  {
    v5 = 0;
    do
    {
      v7 = (*(*Table + 40LL))(Table, v5);
      Name = LogicData::getName(v7);
      if ( String::equals(Name, "_") )
      {
        v6 = v38;
        operator+(v40, "\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n", v38);
      }
      else
      {
        v6 = v36;
        operator+(v40, "\n\n", v37);
        String::operator=(v40, v37);
        String::~String(v37);
        operator+(v40, Name, v36);
      }
      String::operator=(v40, v6);
      String::~String(v6);
      ++v5;
    }
    while ( v5 < (*(*Table + 32LL))(Table) );
  }
  operator+(v40, "\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n", v35);
  String::operator=(v40, v35);
  String::~String(v35);
  LODWORD(v9) = 1036831949;
  if ( *(Stage::sm_pInstance + 324) != 0.0 )
    LODWORD(v9) = *(Stage::sm_pInstance + 324);
  v10.n64_u32[1] = *(Stage::sm_pInstance + 72);
  v10.n64_u32[0] = *(Stage::sm_pInstance + 60);
  *&v9 = vcvt_f32_s32(
           vsub_s32(
             *(Stage::sm_pInstance + 484),
             vcvt_s32_f32(vdiv_f32(vadd_f32(*(Stage::sm_pInstance + 64), v10), vdup_lane_s32(*&v9, 0)))));
  v23 = v9;
  SafeMarginRight = Screen::getSafeMarginRight();
  v12 = Screen::getSafeMarginRight();
  v13 = *(a1 + 112);
  v14 = *&v23 + (SafeMarginRight + v12);
  *(a1 + 216) = v23;
  ChildByName = MovieClip::getChildByName(v13, "bg");
  v16 = *(&v23 + 1);
  DisplayObject::setSize(ChildByName, v14, *(&v23 + 1));
  String = StringTable::getString("TID_EXTRA_COPYRIGHT");
  String::String(v34, String);
  if ( (LogicVersion::isChinaVersion() & 1) != 0 )
  {
    String::String(v33, str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6085);
  }
  else
  {
    v18 = StringTable::getString("TID_ABOUT_TERMS");
    String::String(v33, v18);
  }
  v19 = *(a1 + 336);
  v20 = StringTable::getString("TID_ABOUT");
  String::String(v28, "<names>");
  String::replace(v20, v28, v40, v29);
  String::String(v27, "<version>");
  GameMain::getInstance();
  String::format(v26, "%d.%d.%d", v23, DWORD2(v23), v24[0]);
  String::replace(v29, v27, v26, v30);
  String::String(v25, "<extracopyright>");
  String::replace(v30, v25, v34, v31);
  String::String(v24, "<terms>");
  String::replace(v31, v24, v33, v32);
  TextField::setText(v19, v32);
  String::~String(v32);
  String::~String(v24);
  String::~String(v31);
  String::~String(v25);
  String::~String(v30);
  String::~String(v26);
  String::~String(v27);
  String::~String(v29);
  String::~String(v28);
  TextHeight = TextField::getTextHeight(*(a1 + 336));
  v22 = *(a1 + 336);
  *(a1 + 348) = -(*&TextHeight - (v16 * -0.5));
  *(a1 + 344) = v16 * 0.5;
  DisplayObject::setY(v22, v16 * 0.5);
  String::~String(v33);
  String::~String(v34);
  String::~String(v40);
}
// 3A9C84: variable 'v9' is possibly undefined
// D35D80: using guessed type void (__fastcall *off_D35D80[2])(AboutScreen *__hidden this);
// D35FE0: using guessed type __int64 (__fastcall *off_D35FE0)(GUIContainer *__hidden this);
// 11EEED8: using guessed type __int64 ServerConnection::sm_pInstance;
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (00000000003FE010) ----------------------------------------------------
__int64 __fastcall AboutScreen::touchReleased(__int64 a1, __int64 a2)
{
  (*(*a1 + 392LL))(a1);
  return PopupBase::touchReleased(a1, a2);
}

//----- (00000000005437F4) ----------------------------------------------------
void __fastcall AboutScreen::~AboutScreen(_QWORD *a1)
{
  *a1 = off_D35D80;
  a1[12] = &off_D35FE0;
  a1[42] = 0;
  a1[43] = 0;
  PopupBase::~PopupBase(a1);
  ___ZdlPv(a1);
}
// D35D80: using guessed type void (__fastcall *off_D35D80[2])(AboutScreen *__hidden this);
// D35FE0: using guessed type __int64 (__fastcall *off_D35FE0)(GUIContainer *__hidden this);

//----- (00000000005E0ECC) ----------------------------------------------------
// Alternative name is '_ZN11AboutScreenD1Ev'
double __fastcall AboutScreen::~AboutScreen(__int64 a1)
{
  *a1 = off_D35D80;
  *(a1 + 96) = &off_D35FE0;
  *(a1 + 336) = 0;
  *(a1 + 344) = 0;
  return PopupBase::~PopupBase(a1);
}
// D35D80: using guessed type void (__fastcall *off_D35D80[2])(AboutScreen *__hidden this);
// D35FE0: using guessed type __int64 (__fastcall *off_D35FE0)(GUIContainer *__hidden this);

//----- (0000000000704E6C) ----------------------------------------------------
__int64 __fastcall AboutScreen::backButtonPressed(__int64 a1)
{
  return (*(*a1 + 392LL))(a1);
}

//----- (000000000088B714) ----------------------------------------------------
__int64 __fastcall AboutScreen::update(__int64 a1, float a2)
{
  __int64 result; // x0
  __int64 v5; // x0
  float v6; // s0

  PopupBase::update(a1, a2);
  (*(*a1 + 40LL))(a1, *(a1 + 224));
  result = (*(*a1 + 400LL))(a1);
  if ( (result & 1) == 0 )
  {
    v5 = *(a1 + 336);
    v6 = *(a1 + 344) + (a2 * -80.0);
    *(a1 + 344) = v6;
    result = DisplayObject::setY(v5, v6);
    if ( *(a1 + 344) < *(a1 + 348) )
      return (*(*a1 + 392LL))(a1);
  }
  return result;
}

//----- (000000000088CCE8) ----------------------------------------------------
__int64 __fastcall AboutScreen::updateScroll(__int64 a1)
{
  return DisplayObject::setY(*(a1 + 336), *(a1 + 344));
}

//----- (00000000009870C4) ----------------------------------------------------
__int64 AboutScreen::getPopupType()
{
  return 10;
}

//----- (00000000009ACBE8) ----------------------------------------------------
__int64 AboutScreen::showTopHUD()
{
  return 0;
}

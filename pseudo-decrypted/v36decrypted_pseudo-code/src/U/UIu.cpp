//
// Group: UIu
// Total functions: 6
//

//----- (00000000002BB568) ----------------------------------------------------
void UIu::displayTestDialog()
{
  __int64 v0; // x19
  _QWORD *v1; // x21
  _QWORD *TextField; // x20
  _QWORD *v3; // x22
  __int64 v4; // x23
  _QWORD *v5; // x20
  _QWORD *v6; // x21
  _QWORD *v7; // x22
  _QWORD *v8; // x23
  __int64 v9; // x24
  _QWORD *v10; // x0
  _QWORD *v11; // x0
  __int64 Instance; // x20
  _QWORD *v13; // x22
  _BYTE v14[16]; // [xsp+0h] [xbp-110h] BYREF
  _BYTE v15[16]; // [xsp+10h] [xbp-100h] BYREF
  _BYTE v16[16]; // [xsp+20h] [xbp-F0h] BYREF
  _BYTE v17[16]; // [xsp+30h] [xbp-E0h] BYREF
  char v18[16]; // [xsp+40h] [xbp-D0h] BYREF
  _BYTE v19[16]; // [xsp+50h] [xbp-C0h] BYREF
  char v20[16]; // [xsp+60h] [xbp-B0h] BYREF
  _BYTE v21[16]; // [xsp+70h] [xbp-A0h] BYREF
  char v22[16]; // [xsp+80h] [xbp-90h] BYREF
  _BYTE v23[16]; // [xsp+90h] [xbp-80h] BYREF
  char v24[16]; // [xsp+A0h] [xbp-70h] BYREF
  __int64 v25; // [xsp+B0h] [xbp-60h]

  v25 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v0 = ___Znwm(0x18u);
  *v0 = off_D58100;
  String::String(v24, "popup.title_txt");
  String::String(v23, "TID_RAID_BOSS_INTRO_TEXT");
  v1 = ___Znwm(0x18u);
  TextField = UIu::getTextField(v24);
  v3 = ___Znwm(0x20u);
  *v3 = off_D2DD80;
  v3[2] = 0;
  v3[3] = 0;
  v4 = ___Znwm(0x10u);
  String::String(v4, v23);
  v3[1] = v4;
  *v1 = off_D58558;
  v1[1] = TextField;
  v1[2] = v3;
  v5 = ___Znam(40);
  *(v0 + 8) = v5;
  *v5 = v1;
  *(v0 + 16) = 5;
  String::~String(v23);
  String::~String(v24);
  String::String(v22, "info_txt");
  String::String(v21, "TID_GAME_MODE_10_DESC");
  v6 = ___Znwm(0x18u);
  v7 = UIu::getTextField(v22);
  v8 = ___Znwm(0x20u);
  *v8 = off_D2DD80;
  v8[2] = 0;
  v8[3] = 0;
  v9 = ___Znwm(0x10u);
  String::String(v9, v21);
  v8[1] = v9;
  *v6 = off_D58558;
  v6[1] = v7;
  v6[2] = v8;
  v5[1] = v6;
  String::~String(v21);
  String::~String(v22);
  String::String(v20, "popup.close_button");
  String::String(v19, str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2118);
  v10 = ___Znwm(0x18u);
  v10[1] = 0;
  v10[2] = 0;
  *v10 = off_D58100;
  v5[2] = UIu::btn(v20, v19, v10);
  String::~String(v19);
  String::~String(v20);
  String::String(v18, "ok_button");
  String::String(v17, "TID_BUTTON_OK");
  v11 = ___Znwm(0x18u);
  v11[1] = 0;
  v11[2] = 0;
  *v11 = off_D58100;
  v5[3] = UIu::btn(v18, v17, v11);
  *(v0 + 20) = 4;
  String::~String(v17);
  String::~String(v18);
  Instance = GUI::getInstance();
  v13 = ___Znwm(0x168u);
  String::String(v16, "popup_brawltv");
  String::String(v15, str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2118);
  String::String(v14, str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2118);
  UIPopup::UIPopup(v13, v16, v0, 0, 0, v15, v14);
  GUI::showPopup(Instance, v13, 1, 0, 1);
  String::~String(v14);
  String::~String(v15);
  String::~String(v16);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// D2DD80: using guessed type void (__fastcall *off_D2DD80[2])(UILocalizedTextSetter *__hidden this);
// D58100: using guessed type void (__fastcall *off_D58100[2])(UIHandlerList *__hidden this);
// D58558: using guessed type void (__fastcall *off_D58558[2])(UITextHandler *__hidden this);

//----- (0000000000445794) ----------------------------------------------------
void UIu::displayTestList()
{
  __int64 v0; // x19
  _QWORD *v1; // x21
  _QWORD *TextField; // x20
  _QWORD *v3; // x22
  __int64 v4; // x23
  _QWORD *v5; // x20
  _QWORD *v6; // x0
  _QWORD *v7; // x0
  _QWORD *v8; // x0
  __int64 v9; // x21
  _QWORD *v10; // x20
  _QWORD *v11; // x22
  _QWORD *v12; // x8
  _QWORD *v13; // x0
  void (*v14)(void); // x8
  __int64 v15; // x22
  _QWORD *v16; // x23
  _QWORD *v17; // x20
  _QWORD *v18; // x24
  _QWORD *v19; // x0
  __int64 v20; // x25
  _QWORD *v21; // x25
  __int64 v22; // x26
  _QWORD *v23; // x0
  int v24; // w8
  int v25; // w22
  int v26; // w23
  __int64 v27; // x0
  unsigned __int64 v28; // x0
  __int64 *v29; // x8
  __int64 v30; // x9
  unsigned __int64 v31; // x21
  __int64 v32; // x11
  int v33; // w9
  _QWORD *v34; // x10
  __int64 v35; // x9
  bool v36; // cc
  __int64 v37; // x10
  _OWORD *v38; // x14
  __int64 *v39; // x13
  __int128 *v40; // x8
  __int64 v41; // x15
  __int128 v42; // q0
  __int128 v43; // q1
  __int64 v44; // t1
  __int64 v45; // x8
  __int64 Instance; // x20
  _QWORD *v47; // x21
  _BYTE v48[16]; // [xsp+0h] [xbp-170h] BYREF
  _BYTE v49[16]; // [xsp+10h] [xbp-160h] BYREF
  _BYTE v50[16]; // [xsp+20h] [xbp-150h] BYREF
  _BYTE v51[16]; // [xsp+30h] [xbp-140h] BYREF
  _BYTE v52[16]; // [xsp+40h] [xbp-130h] BYREF
  char v53[16]; // [xsp+50h] [xbp-120h] BYREF
  _BYTE v54[16]; // [xsp+60h] [xbp-110h] BYREF
  char v55[16]; // [xsp+70h] [xbp-100h] BYREF
  _BYTE v56[16]; // [xsp+80h] [xbp-F0h] BYREF
  char v57[16]; // [xsp+90h] [xbp-E0h] BYREF
  _BYTE v58[16]; // [xsp+A0h] [xbp-D0h] BYREF
  char v59[16]; // [xsp+B0h] [xbp-C0h] BYREF
  _BYTE v60[16]; // [xsp+C0h] [xbp-B0h] BYREF
  char v61[16]; // [xsp+D0h] [xbp-A0h] BYREF
  _QWORD v62[4]; // [xsp+E0h] [xbp-90h] BYREF
  _QWORD *v63; // [xsp+100h] [xbp-70h]
  __int64 v64; // [xsp+110h] [xbp-60h]

  v64 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v0 = ___Znwm(0x18u);
  *v0 = off_D58100;
  String::String(v61, "title_txt");
  String::String(v60, "TID_RAID_BOSS_INTRO_TEXT");
  v1 = ___Znwm(0x18u);
  TextField = UIu::getTextField(v61);
  v3 = ___Znwm(0x20u);
  *v3 = off_D2DD80;
  v3[2] = 0;
  v3[3] = 0;
  v4 = ___Znwm(0x10u);
  String::String(v4, v60);
  v3[1] = v4;
  *v1 = off_D58558;
  v1[1] = TextField;
  v1[2] = v3;
  v5 = ___Znam(40);
  *(v0 + 8) = v5;
  *v5 = v1;
  *(v0 + 16) = 5;
  String::~String(v60);
  String::~String(v61);
  String::String(v59, "button_close");
  String::String(v58, str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2118);
  v6 = ___Znwm(8u);
  *v6 = off_D7C070;
  v5[1] = UIu::btn(v59, v58, v6);
  String::~String(v58);
  String::~String(v59);
  String::String(v57, "button_yes");
  String::String(v56, "TID_BUTTON_OK");
  v7 = ___Znwm(8u);
  *v7 = off_D76910;
  v5[2] = UIu::btn(v57, v56, v7);
  String::~String(v56);
  String::~String(v57);
  String::String(v55, "button_no");
  String::String(v54, "TID_BUTTON_CANCEL");
  v8 = ___Znwm(8u);
  *v8 = off_D7C0B8;
  v5[3] = UIu::btn(v55, v54, v8);
  *(v0 + 20) = 4;
  String::~String(v54);
  String::~String(v55);
  v9 = ___Znwm(0x18u);
  *v9 = off_D58100;
  v10 = ___Znwm(8u);
  *v10 = off_D77A80;
  v11 = ___Znam(40);
  *(v9 + 8) = v11;
  *v11 = v10;
  *(v9 + 16) = 5;
  String::String(v53, "label_txt");
  v63 = v62;
  v62[0] = off_D3FA98;
  v12 = UIu::dynTxt(v53, v62);
  v13 = v63;
  *(v9 + 20) = 2;
  v11[1] = v12;
  if ( v62 == v13 )
  {
    v14 = *(*v13 + 32LL);
    goto LABEL_5;
  }
  if ( v13 )
  {
    v14 = *(*v13 + 40LL);
LABEL_5:
    v14();
  }
  String::~String(v53);
  v15 = ___Znwm(0x18u);
  *(v15 + 12) = 0;
  *(v15 + 16) = 0;
  *v15 = off_D292E0;
  *(v15 + 8) = 2;
  String::String(v52, "event_slot");
  v16 = ___Znwm(8u);
  *v16 = off_D64FD0;
  String::String(v51, "player_name_color_entry");
  v17 = ___Znwm(0x68u);
  v18 = ___Znwm(0x18u);
  v19 = ___Znwm(8u);
  *v19 = off_D25DF0;
  *v18 = off_D37FC0;
  v18[1] = v19;
  v20 = ___Znwm(0x10u);
  String::String(v20, v52);
  v18[2] = v20;
  v21 = ___Znwm(0x10u);
  *v21 = off_D24598;
  v22 = ___Znwm(0x10u);
  String::String(v22, v51);
  v21[1] = v22;
  v17[8] = 0;
  v17[9] = 0;
  v17[7] = 0;
  v17[2] = v18;
  v17[3] = v16;
  v17[11] = 1;
  v17[12] = 0;
  *v17 = off_D480B0;
  v17[1] = v15;
  v17[10] = 0x100000003LL;
  v17[4] = v21;
  v17[5] = v9;
  v23 = ___Znwm(8u);
  v24 = *(v0 + 16);
  v25 = *(v0 + 20);
  *v23 = off_D7B560;
  v17[6] = v23;
  if ( v25 != v24 )
    goto LABEL_27;
  v26 = 2 * v25 ? 2 * v25 : 5;
  if ( v25 >= v26 )
    goto LABEL_27;
  if ( v26 >> 61 )
    v27 = -1;
  else
    v27 = 8LL * v26;
  v28 = ___Znam(v27);
  v29 = *(v0 + 8);
  v30 = (v25 - 1);
  v31 = v28;
  if ( v25 >= 1 )
  {
    v32 = v30 + 1;
    if ( (v30 + 1) >= 4 )
    {
      v35 = 8 * v30 + 8;
      if ( v28 >= v29 + v35 || (v36 = v28 + v35 > v29, v33 = v25, v34 = v28, !v36) )
      {
        v37 = v32 & 0x1FFFFFFFCLL;
        v38 = (v28 + 16);
        v33 = v25 - (v32 & 0xFFFFFFFC);
        v39 = &v29[v37];
        v34 = (v28 + v37 * 8);
        v40 = (v29 + 2);
        v41 = v32 & 0x1FFFFFFFCLL;
        do
        {
          v42 = *(v40 - 1);
          v43 = *v40;
          v41 -= 4;
          v40 += 2;
          *(v38 - 1) = v42;
          *v38 = v43;
          v38 += 2;
        }
        while ( v41 );
        v29 = v39;
        if ( v32 == (v32 & 0x1FFFFFFFCLL) )
          goto LABEL_23;
      }
    }
    else
    {
      v33 = v25;
      v34 = v28;
    }
    do
    {
      v44 = *v29++;
      --v33;
      *v34++ = v44;
    }
    while ( v33 > 0 );
LABEL_23:
    v29 = *(v0 + 8);
  }
  if ( v29 )
  {
    ___ZdaPv(v29);
    v25 = *(v0 + 20);
  }
  *(v0 + 8) = v31;
  *(v0 + 16) = v26;
LABEL_27:
  v45 = *(v0 + 8);
  *(v0 + 20) = v25 + 1;
  *(v45 + 8LL * v25) = v17;
  String::~String(v51);
  String::~String(v52);
  Instance = GUI::getInstance();
  v47 = ___Znwm(0x168u);
  String::String(v50, "popup_event_suggestion");
  String::String(v49, str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2118);
  String::String(v48, str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2118);
  UIPopup::UIPopup(v47, v50, v0, 0, 0, v49, v48);
  GUI::showPopup(Instance, v47, 1, 0, 1);
  String::~String(v48);
  String::~String(v49);
  String::~String(v50);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// D24598: using guessed type void (__fastcall *off_D24598[2])(UILoadMovieClip *__hidden this);
// D25DF0: using guessed type void (__fastcall *off_D25DF0[2])(UICurrentRoot *__hidden this);
// D292E0: using guessed type void (__fastcall *off_D292E0[2])(UIListLayoutManager *__hidden this);
// D2DD80: using guessed type void (__fastcall *off_D2DD80[2])(UILocalizedTextSetter *__hidden this);
// D37FC0: using guessed type void (__fastcall *off_D37FC0[2])(UITextFieldGetter *__hidden this);
// D3FA98: using guessed type __int64 (__fastcall *off_D3FA98[9])();
// D480B0: using guessed type void (__fastcall *off_D480B0[2])(UIListHandler *__hidden this);
// D58100: using guessed type void (__fastcall *off_D58100[2])(UIHandlerList *__hidden this);
// D58558: using guessed type void (__fastcall *off_D58558[2])(UITextHandler *__hidden this);
// D64FD0: using guessed type void (__fastcall *off_D64FD0[2])(UIListProvider *__hidden this);
// D76910: using guessed type void (__fastcall *off_D76910[2])(UIHandler *__hidden this);
// D77A80: using guessed type void (__fastcall *off_D77A80[2])(UIHandler *__hidden this);
// D7B560: using guessed type void (__fastcall *off_D7B560[2])(UIHandler *__hidden this);
// D7C070: using guessed type void (__fastcall *off_D7C070[2])(UIHandler *__hidden this);
// D7C0B8: using guessed type void (__fastcall *off_D7C0B8[2])(UIHandler *__hidden this);

//----- (00000000009DC6D8) ----------------------------------------------------
__int64 __fastcall UIu::btn(char *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // x19
  _QWORD *MovieClip; // x21
  _QWORD *v8; // x23
  int v9; // w8
  _QWORD *TextField; // x24
  _QWORD *v11; // x25
  __int64 v12; // x26
  __int128 v13; // q0
  char v15[16]; // [xsp+8h] [xbp-68h] BYREF
  __int64 v16; // [xsp+18h] [xbp-58h]

  v16 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v6 = ___Znwm(0x38u);
  MovieClip = UIu::getMovieClip(a1);
  if ( String::equals(a2, str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2118) )
  {
    v8 = ___Znwm(0x18u);
    v9 = 0;
    v8[1] = 0;
    v8[2] = 0;
    *v8 = off_D58100;
  }
  else
  {
    String::String(v15, "txt");
    v8 = ___Znwm(0x18u);
    TextField = UIu::getTextField(v15);
    v11 = ___Znwm(0x20u);
    *v11 = off_D2DD80;
    v11[2] = 0;
    v11[3] = 0;
    v12 = ___Znwm(0x10u);
    String::String(v12, a2);
    v11[1] = v12;
    v8[1] = TextField;
    v8[2] = v11;
    *v8 = off_D58558;
    v9 = 1;
  }
  *&v13 = off_D36CD0;
  *(&v13 + 1) = &off_D36D08;
  *(v6 + 40) = 0;
  *(v6 + 48) = 0;
  *(v6 + 24) = v8;
  *(v6 + 32) = a3;
  *v6 = v13;
  *(v6 + 16) = MovieClip;
  if ( v9 )
    String::~String(v15);
  return v6;
}
// D2DD80: using guessed type void (__fastcall *off_D2DD80[2])(UILocalizedTextSetter *__hidden this);
// D36CD0: using guessed type void (__fastcall *off_D36CD0[2])(UIButton *__hidden this);
// D36D08: using guessed type __int64 (__fastcall *off_D36D08)(UIButton *__hidden this);
// D58100: using guessed type void (__fastcall *off_D58100[2])(UIHandlerList *__hidden this);
// D58558: using guessed type void (__fastcall *off_D58558[2])(UITextHandler *__hidden this);

//----- (00000000009DF910) ----------------------------------------------------
_QWORD *__fastcall UIu::getTextField(char *a1)
{
  _QWORD *v2; // x20
  int v3; // w21
  _QWORD *v4; // x25
  int v5; // w22
  __int64 v6; // x21
  _QWORD *v7; // x19
  __int64 v8; // x20
  _BYTE v10[16]; // [xsp+8h] [xbp-78h] BYREF
  _BYTE v11[16]; // [xsp+18h] [xbp-68h] BYREF
  _BYTE v12[16]; // [xsp+28h] [xbp-58h] BYREF
  __int64 v13; // [xsp+38h] [xbp-48h]

  v13 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v12, ".");
  v2 = ___Znwm(8u);
  *v2 = off_D25DF0;
  v3 = 0;
  if ( (String::indexOf(a1, v12, 0) & 0x80000000) == 0 )
  {
    v4 = v2;
    do
    {
      v5 = String::indexOf(a1, v12, v3);
      String::substring(a1, v3, v5, v11);
      v2 = ___Znwm(0x18u);
      v2[1] = v4;
      v2[2] = 0;
      *v2 = off_D607F0;
      v6 = ___Znwm(0x10u);
      String::String(v6, v11);
      v2[2] = v6;
      v3 = v5 + 1;
      String::~String(v11);
      v4 = v2;
    }
    while ( (String::indexOf(a1, v12, v5 + 1) & 0x80000000) == 0 );
  }
  String::substring(a1, v3, v10);
  v7 = ___Znwm(0x18u);
  *v7 = off_D37FC0;
  v7[1] = v2;
  v8 = ___Znwm(0x10u);
  String::String(v8, v10);
  v7[2] = v8;
  String::~String(v10);
  String::~String(v12);
  return v7;
}
// D25DF0: using guessed type void (__fastcall *off_D25DF0[2])(UICurrentRoot *__hidden this);
// D37FC0: using guessed type void (__fastcall *off_D37FC0[2])(UITextFieldGetter *__hidden this);
// D607F0: using guessed type void (__fastcall *off_D607F0[2])(UIMovieClipGetter *__hidden this);

//----- (0000000000A25D40) ----------------------------------------------------
_QWORD *__fastcall UIu::dynTxt(char *a1, _QWORD *a2)
{
  _QWORD *v4; // x19
  _QWORD *v5; // x0
  _QWORD *v6; // x8
  _QWORD *v7; // x21
  _BYTE *v8; // x0
  void (*v9)(void); // x8
  _QWORD *v10; // x21
  _QWORD *TextField; // x8
  _BYTE *v12; // x0
  void (*v13)(void); // x8
  _BYTE v15[32]; // [xsp+0h] [xbp-A0h] BYREF
  _BYTE *v16; // [xsp+20h] [xbp-80h]
  _QWORD v17[4]; // [xsp+30h] [xbp-70h] BYREF
  _QWORD *v18; // [xsp+50h] [xbp-50h]
  __int64 v19; // [xsp+68h] [xbp-38h]

  v19 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = ___Znwm(0x10u);
  v5 = ___Znwm(0x40u);
  v6 = a2[4];
  v7 = v5;
  if ( v6 )
  {
    if ( a2 == v6 )
    {
      v16 = v15;
      (*(*v6 + 24LL))(v6, v6, v15);
      v8 = v16;
    }
    else
    {
      v8 = (*(*v6 + 16LL))(v6, a2[4]);
      v16 = v8;
    }
  }
  else
  {
    v8 = 0;
    v16 = 0;
  }
  *v7 = off_D7A808;
  v7[6] = 0;
  if ( v8 )
  {
    if ( v15 == v8 )
    {
      v18 = v17;
      (*(*v8 + 24LL))(v8, v17);
    }
    else
    {
      v18 = (*(*v8 + 16LL))(v8);
    }
  }
  else
  {
    v18 = 0;
  }
  std::__function::__value_func<String const& ()(UICtx *)>::swap(v17, (v7 + 2));
  if ( v17 == v18 )
  {
    v9 = *(*v18 + 32LL);
  }
  else
  {
    if ( !v18 )
      goto LABEL_16;
    v9 = *(*v18 + 40LL);
  }
  v9();
LABEL_16:
  *v4 = off_D610D0;
  v4[1] = v7;
  v10 = ___Znwm(0x18u);
  TextField = UIu::getTextField(a1);
  v12 = v16;
  *v10 = off_D58558;
  v10[1] = TextField;
  v10[2] = v4;
  if ( v15 == v12 )
  {
    v13 = *(*v12 + 32LL);
    goto LABEL_20;
  }
  if ( v12 )
  {
    v13 = *(*v12 + 40LL);
LABEL_20:
    v13();
  }
  return v10;
}
// D58558: using guessed type void (__fastcall *off_D58558[2])(UITextHandler *__hidden this);
// D610D0: using guessed type void (__fastcall *off_D610D0[2])(UIDynamicTextSetter *__hidden this);
// D7A808: using guessed type void (__fastcall *off_D7A808[2])(UILambdaStringValueProvider *__hidden this);

//----- (0000000000A53F20) ----------------------------------------------------
_QWORD *__fastcall UIu::getMovieClip(char *a1)
{
  _QWORD *v2; // x20
  int v3; // w21
  _QWORD *v4; // x25
  int v5; // w22
  __int64 v6; // x21
  _QWORD *v7; // x19
  __int64 v8; // x20
  _BYTE v10[16]; // [xsp+8h] [xbp-78h] BYREF
  _BYTE v11[16]; // [xsp+18h] [xbp-68h] BYREF
  _BYTE v12[16]; // [xsp+28h] [xbp-58h] BYREF
  __int64 v13; // [xsp+38h] [xbp-48h]

  v13 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v12, ".");
  v2 = ___Znwm(8u);
  *v2 = off_D25DF0;
  v3 = 0;
  if ( (String::indexOf(a1, v12, 0) & 0x80000000) == 0 )
  {
    v4 = v2;
    do
    {
      v5 = String::indexOf(a1, v12, v3);
      String::substring(a1, v3, v5, v11);
      v2 = ___Znwm(0x18u);
      v2[1] = v4;
      v2[2] = 0;
      *v2 = off_D607F0;
      v6 = ___Znwm(0x10u);
      String::String(v6, v11);
      v2[2] = v6;
      v3 = v5 + 1;
      String::~String(v11);
      v4 = v2;
    }
    while ( (String::indexOf(a1, v12, v5 + 1) & 0x80000000) == 0 );
  }
  String::substring(a1, v3, v10);
  v7 = ___Znwm(0x18u);
  *v7 = off_D607F0;
  v7[1] = v2;
  v8 = ___Znwm(0x10u);
  String::String(v8, v10);
  v7[2] = v8;
  String::~String(v10);
  String::~String(v12);
  return v7;
}
// D25DF0: using guessed type void (__fastcall *off_D25DF0[2])(UICurrentRoot *__hidden this);
// D607F0: using guessed type void (__fastcall *off_D607F0[2])(UIMovieClipGetter *__hidden this);

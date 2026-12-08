//
// Group: HudPrint
// Total functions: 7
//

//----- (00000000003543A8) ----------------------------------------------------
void __fastcall HudPrint::print(__int64 a1, __int64 a2, char a3, float a4)
{
  __int64 MovieClip; // x20
  __int64 MovieClipByName; // x0
  float *TextFieldByName; // x23
  float v11; // s10
  float v12; // s0
  float v13; // s9
  float v14; // s10
  long double TextHeight; // q0
  float v16; // s0
  void **v17; // x21
  __int64 *v18; // x8
  long double Height; // q0
  float v20; // s9
  __int64 v21; // x22
  __int64 v22; // x21
  float v23; // s0
  __int64 *v24; // x9
  __int64 ClientGlobals; // x0
  void *v26; // x21
  __int64 v27; // x8
  __int64 v28; // x23
  signed __int64 v29; // x2
  __int64 v30; // x24
  __int64 v31; // x8
  __int64 v32; // x22
  signed __int64 v33; // x2
  __int64 v34; // x24
  __int64 v35; // x8
  __int64 v36; // x23
  signed __int64 v37; // x2
  __int64 v38; // x22
  signed __int64 v39; // x22
  __int64 v40; // x24
  __int64 v41; // x9
  unsigned __int64 v42; // x9
  unsigned __int64 v43; // x25
  char *v44; // x23
  __int64 *v45; // x26
  _QWORD *v46; // x26
  unsigned __int64 v47; // x8
  float *v48; // x9
  float v49; // s9
  unsigned __int64 v50; // x8
  char *v51; // x9
  _BYTE *v52; // x21
  signed __int64 v53; // x22
  __int64 v54; // x24
  __int64 v55; // x8
  unsigned __int64 v56; // x8
  unsigned __int64 v57; // x25
  __int64 v58; // x24
  __int64 v59; // x8
  unsigned __int64 v60; // x8
  unsigned __int64 v61; // x25
  char *v62; // x23
  float *v63; // x26
  char *v64; // x24
  float *v65; // x26
  float *v66; // x8
  float *v67; // x9
  _BYTE *v68; // x21
  signed __int64 v69; // x22
  __int64 v70; // x24
  __int64 v71; // x8
  unsigned __int64 v72; // x8
  unsigned __int64 v73; // x25
  char *v74; // x23
  float *v75; // x26
  float *v76; // x26
  char *v77; // x26

  MovieClip = ResourceManager::getMovieClip(a1 + 168, a1 + 184);
  MovieClipByName = MovieClip::getMovieClipByName(MovieClip, "FloaterContent");
  TextFieldByName = MovieClip::getTextFieldByName(MovieClipByName, "Text");
  *(TextFieldByName + 78) = 1;
  TextField::setText(TextFieldByName, a2);
  v11 = (TextFieldByName[31] + TextFieldByName[29]) * 0.5;
  v12 = (*(*TextFieldByName + 88LL))(TextFieldByName) * 0.5;
  v13 = v11 - v12;
  v14 = v12 + v11;
  TextHeight = TextField::getTextHeight(TextFieldByName);
  TextField::setBounds(TextFieldByName, v13, 0.0, v14, *&TextHeight);
  v16 = (*(*TextFieldByName + 96LL))(TextFieldByName);
  DisplayObject::setY(MovieClip, -v16);
  MovieClip::gotoAndStopFrameIndex(MovieClip, 0);
  if ( (a3 & 1) != 0 )
    *(MovieClip + 10) = 6425;
  v17 = *(a1 + 104);
  if ( v17 == *(a1 + 96) )
  {
    v18 = *(a1 + 104);
  }
  else
  {
    Height = DisplayObject::getHeight(MovieClip);
    v17 = *(a1 + 96);
    v18 = *(a1 + 104);
    v20 = *&Height + 10.0;
    if ( ((v18 - v17) >> 3) >= 4 )
    {
      do
      {
        v26 = *v17;
        Sprite::removeChild(a1, v26);
        v28 = *(a1 + 96);
        v27 = *(a1 + 104);
        v29 = v27 - (v28 + 8);
        v30 = v29 >> 3;
        if ( v27 != v28 + 8 )
          __memmove(*(a1 + 96), (v28 + 8), v29);
        v32 = *(a1 + 120);
        v31 = *(a1 + 128);
        *(a1 + 104) = v28 + 8 * v30;
        v33 = v31 - (v32 + 4);
        v34 = v33 >> 2;
        if ( v31 != v32 + 4 )
          __memmove(v32, (v32 + 4), v33);
        v36 = *(a1 + 144);
        v35 = *(a1 + 152);
        *(a1 + 128) = v32 + 4 * v34;
        v37 = v35 - (v36 + 4);
        v38 = v37 >> 2;
        if ( v35 != v36 + 4 )
          __memmove(v36, (v36 + 4), v37);
        *(a1 + 152) = v36 + 4 * v38;
        if ( v26 )
        {
          MovieClip::~MovieClip(v26);
          ___ZdlPv(v26);
        }
        v17 = *(a1 + 96);
        v18 = *(a1 + 104);
      }
      while ( ((v18 - v17) >> 3) > 3 );
    }
    if ( v20 > 0.0 && ((v18 - v17) >> 3) >= 1 )
    {
      v21 = 0;
      do
      {
        v22 = v17[v21];
        v23 = DisplayObject::getY(v22);
        DisplayObject::setY(v22, v23 - v20);
        v17 = *(a1 + 96);
        v18 = *(a1 + 104);
        ++v21;
      }
      while ( v21 < ((v18 - v17) >> 3) );
    }
  }
  v24 = *(a1 + 112);
  if ( v18 != v24 )
  {
    *v18 = MovieClip;
    *(a1 + 104) = v18 + 1;
    ClientGlobals = LogicDataTables::getClientGlobals();
    if ( !ClientGlobals )
      goto LABEL_39;
LABEL_37:
    v48 = *(a1 + 128);
    v47 = *(a1 + 136);
    v49 = *(ClientGlobals + 836);
    if ( v48 < v47 )
    {
      *v48 = v49;
      *(a1 + 128) = v48 + 1;
      goto LABEL_63;
    }
    v52 = *(a1 + 120);
    v53 = v48 - v52;
    v54 = (v48 - v52) >> 2;
    if ( (v54 + 1) >> 62 )
      goto LABEL_72;
    v55 = v47 - v52;
    if ( (v55 >> 2) > 0x1FFFFFFFFFFFFFFELL )
    {
      v57 = 0x3FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v56 = v55 >> 1;
      if ( v56 >= v54 + 1 )
        v57 = v56;
      else
        v57 = v54 + 1;
      if ( !v57 )
      {
        v62 = 0;
LABEL_59:
        v63 = &v62[4 * v54];
        v64 = &v62[4 * v57];
        *v63 = v49;
        v65 = v63 + 1;
        if ( v53 < 1 )
          goto LABEL_61;
        goto LABEL_60;
      }
      if ( v57 >> 62 )
        goto LABEL_72;
    }
    v62 = ___Znwm(4 * v57);
    goto LABEL_59;
  }
  v39 = v18 - v17;
  v40 = (v18 - v17) >> 3;
  if ( (v40 + 1) >> 61 )
    goto LABEL_72;
  v41 = v24 - v17;
  if ( (v41 >> 3) > 0xFFFFFFFFFFFFFFELL )
  {
    v43 = 0x1FFFFFFFFFFFFFFFLL;
LABEL_31:
    v44 = ___Znwm(8 * v43);
    goto LABEL_32;
  }
  v42 = v41 >> 2;
  if ( v42 >= v40 + 1 )
    v43 = v42;
  else
    v43 = v40 + 1;
  if ( v43 )
  {
    if ( v43 >> 61 )
      goto LABEL_72;
    goto LABEL_31;
  }
  v44 = 0;
LABEL_32:
  v45 = &v44[8 * v40];
  *v45 = MovieClip;
  v46 = v45 + 1;
  if ( v39 >= 1 )
    __memcpy(v44, v17, v39);
  *(a1 + 96) = v44;
  *(a1 + 104) = v46;
  *(a1 + 112) = &v44[8 * v43];
  if ( v17 )
    ___ZdlPv(v17);
  ClientGlobals = LogicDataTables::getClientGlobals();
  if ( ClientGlobals )
    goto LABEL_37;
LABEL_39:
  v51 = *(a1 + 128);
  v50 = *(a1 + 136);
  if ( v51 < v50 )
  {
    *v51 = 1084227584;
    *(a1 + 128) = v51 + 4;
    goto LABEL_63;
  }
  v52 = *(a1 + 120);
  v53 = v51 - v52;
  v58 = (v51 - v52) >> 2;
  if ( (v58 + 1) >> 62 )
    goto LABEL_72;
  v59 = v50 - v52;
  if ( (v59 >> 2) > 0x1FFFFFFFFFFFFFFELL )
  {
    v61 = 0x3FFFFFFFFFFFFFFFLL;
LABEL_81:
    v62 = ___Znwm(4 * v61);
    goto LABEL_82;
  }
  v60 = v59 >> 1;
  if ( v60 >= v58 + 1 )
    v61 = v60;
  else
    v61 = v58 + 1;
  if ( v61 )
  {
    if ( v61 >> 62 )
      goto LABEL_72;
    goto LABEL_81;
  }
  v62 = 0;
LABEL_82:
  v77 = &v62[4 * v58];
  v64 = &v62[4 * v61];
  *v77 = 1084227584;
  v65 = (v77 + 4);
  if ( v53 >= 1 )
LABEL_60:
    __memcpy(v62, v52, v53);
LABEL_61:
  *(a1 + 120) = v62;
  *(a1 + 128) = v65;
  *(a1 + 136) = v64;
  if ( v52 )
    ___ZdlPv(v52);
LABEL_63:
  v67 = *(a1 + 152);
  v66 = *(a1 + 160);
  if ( v67 != v66 )
  {
    *v67 = a4;
    *(a1 + 152) = v67 + 1;
    goto LABEL_79;
  }
  v68 = *(a1 + 144);
  v69 = v67 - v68;
  v70 = (v67 - v68) >> 2;
  if ( (v70 + 1) >> 62 )
LABEL_72:
    __abort();
  v71 = v66 - v68;
  if ( (v71 >> 2) > 0x1FFFFFFFFFFFFFFELL )
  {
    v73 = 0x3FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v72 = v71 >> 1;
    if ( v72 >= v70 + 1 )
      v73 = v72;
    else
      v73 = v70 + 1;
    if ( !v73 )
    {
      v74 = 0;
      goto LABEL_75;
    }
    if ( v73 >> 62 )
      goto LABEL_72;
  }
  v74 = ___Znwm(4 * v73);
LABEL_75:
  v75 = &v74[4 * v70];
  *v75 = a4;
  v76 = v75 + 1;
  if ( v69 >= 1 )
    __memcpy(v74, v68, v69);
  *(a1 + 144) = v74;
  *(a1 + 152) = v76;
  *(a1 + 160) = &v74[4 * v73];
  if ( v68 )
    ___ZdlPv(v68);
LABEL_79:
  Sprite::addChild(a1, MovieClip);
}

//----- (00000000003FB48C) ----------------------------------------------------
__int64 __fastcall HudPrint::setMovieClip(__int64 a1, __int64 a2, __int64 a3)
{
  String::operator=(a1 + 168, a2);
  return String::operator=(a1 + 184, a3);
}

//----- (000000000040FCBC) ----------------------------------------------------
void __fastcall HudPrint::~HudPrint(_QWORD *a1)
{
  HudPrint::~HudPrint(a1);
  ___ZdlPv(a1);
}

//----- (000000000055B358) ----------------------------------------------------
void __fastcall HudPrint::update(_QWORD *a1, float a2)
{
  __int64 *v2; // x20
  float *v3; // x21
  float *v4; // x22
  float v7; // s0
  void *v8; // x23
  float v9; // s0
  __int64 *v10; // x8
  signed __int64 v11; // x2
  __int64 v12; // x24
  float *v13; // x8
  signed __int64 v14; // x2
  __int64 v15; // x24
  float *v16; // x8
  signed __int64 v17; // x2
  __int64 v18; // x24

  v2 = a1[12];
  if ( a1[13] != v2 )
  {
    v3 = a1[18];
    v4 = a1[15];
    do
    {
      v7 = *v3 - a2;
      *v3 = v7;
      if ( v7 > 0.0 )
        break;
      v8 = *v2;
      if ( *(*v2 + 69) == 2 && !MovieClip::getCurrentFrame(*v2) )
        MovieClip::playOnce(v8);
      v9 = *v4 - a2;
      *v4 = v9;
      if ( v9 >= 0.0 )
      {
        if ( v9 < 1.0 )
          ColorTransform::setAlpha(v8 + 9, v9);
        ++v2;
        ++v4;
        ++v3;
      }
      else
      {
        Sprite::removeChild(a1, v8);
        v10 = a1[13];
        v11 = v10 - (v2 + 1);
        v12 = v11 >> 3;
        if ( v10 != v2 + 1 )
          __memmove(v2, v2 + 1, v11);
        v13 = a1[16];
        a1[13] = &v2[v12];
        v14 = v13 - (v4 + 1);
        v15 = v14 >> 2;
        if ( v13 != v4 + 1 )
          __memmove(v4, v4 + 1, v14);
        v16 = a1[19];
        a1[16] = &v4[v15];
        v17 = v16 - (v3 + 1);
        v18 = v17 >> 2;
        if ( v16 != v3 + 1 )
          __memmove(v3, v3 + 1, v17);
        a1[19] = &v3[v18];
        if ( v8 )
        {
          MovieClip::~MovieClip(v8);
          ___ZdlPv(v8);
        }
      }
    }
    while ( a1[13] != v2 );
  }
}

//----- (0000000000601438) ----------------------------------------------------
// Alternative name is '_ZN8HudPrintC1Ev'
void __fastcall HudPrint::HudPrint(__int64 a1)
{
  __int64 v1; // x19
  __int64 v2; // x20
  _BYTE v3[16]; // [xsp+8h] [xbp-48h] BYREF
  _BYTE v4[16]; // [xsp+18h] [xbp-38h] BYREF
  __int64 v5; // [xsp+28h] [xbp-28h]

  v1 = a1;
  v5 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Sprite::Sprite(a1);
  v2 = v1 + 168;
  *v1 = off_D31400;
  *(v1 + 96) = 0u;
  *(v1 + 112) = 0u;
  *(v1 + 128) = 0u;
  *(v1 + 144) = 0u;
  *(v1 + 160) = 0;
  String::String((v1 + 168));
  v1 += 184;
  String::String(v1);
  String::operator=(v2, &str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2196);
  String::operator=(v1, &str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2196);
  String::String(v4, "sc/ui.sc");
  String::String(v3, "floater_text");
  String::operator=(v2, v4);
  String::operator=(v1, v3);
  String::~String(v3);
  String::~String(v4);
}
// D31400: using guessed type void (__fastcall *off_D31400[2])(HudPrint *__hidden this);

//----- (00000000008707EC) ----------------------------------------------------
void __fastcall HudPrint::removeAll(_QWORD *a1)
{
  void **v1; // x8
  __int64 v2; // x9
  __int64 v4; // x10
  __int64 v5; // x21
  void *v6; // x20
  __int64 v7; // x8
  __int64 v8; // x8

  v1 = a1[12];
  v2 = a1[13];
  v4 = v2 - v1;
  if ( ((v2 - v1) >> 3) >= 1 )
  {
    v5 = 0;
    v6 = *v1;
    if ( *v1 )
      goto LABEL_5;
    while ( 1 )
    {
      v4 = v2 - v1;
      if ( ++v5 >= ((v2 - v1) >> 3) )
        break;
      v6 = v1[v5];
      if ( v6 )
      {
LABEL_5:
        MovieClip::~MovieClip(v6);
        ___ZdlPv(v6);
        v1 = a1[12];
        v2 = a1[13];
      }
    }
  }
  if ( v4 )
    a1[13] = v1;
  v7 = a1[15];
  if ( a1[16] != v7 )
    a1[16] = v7;
  v8 = a1[18];
  if ( a1[19] != v8 )
    a1[19] = v8;
}

//----- (00000000008C840C) ----------------------------------------------------
// Alternative name is '_ZN8HudPrintD1Ev'
double __fastcall HudPrint::~HudPrint(_QWORD *a1)
{
  void **v1; // x8
  __int64 v2; // x9
  __int64 v4; // x10
  __int64 v5; // x21
  void *v6; // x20
  __int64 v7; // x8
  __int64 v8; // x8
  __int64 v9; // x0
  void *v10; // x0
  void *v11; // x0
  void *v12; // x0

  v1 = a1[12];
  v2 = a1[13];
  v4 = v2 - v1;
  *a1 = off_D31400;
  if ( ((v2 - v1) >> 3) >= 1 )
  {
    v5 = 0;
    v6 = *v1;
    if ( *v1 )
      goto LABEL_5;
    while ( 1 )
    {
      v4 = v2 - v1;
      if ( ++v5 >= ((v2 - v1) >> 3) )
        break;
      v6 = v1[v5];
      if ( v6 )
      {
LABEL_5:
        MovieClip::~MovieClip(v6);
        ___ZdlPv(v6);
        v1 = a1[12];
        v2 = a1[13];
      }
    }
  }
  if ( v4 )
    a1[13] = v1;
  v7 = a1[15];
  if ( a1[16] != v7 )
    a1[16] = v7;
  v8 = a1[18];
  if ( a1[19] != v8 )
    a1[19] = v8;
  String::operator=((a1 + 21), &str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2196);
  v9 = String::operator=((a1 + 23), &str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2196);
  String::~String(v9);
  String::~String((a1 + 21));
  v10 = a1[18];
  if ( v10 )
  {
    a1[19] = v10;
    ___ZdlPv(v10);
  }
  v11 = a1[15];
  if ( v11 )
  {
    a1[16] = v11;
    ___ZdlPv(v11);
  }
  v12 = a1[12];
  if ( v12 )
  {
    a1[13] = v12;
    ___ZdlPv(v12);
  }
  return Sprite::~Sprite(a1);
}
// D31400: using guessed type void (__fastcall *off_D31400[2])(HudPrint *__hidden this);

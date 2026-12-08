//
// Group: DecayItem
// Total functions: 5
//

//----- (00000000001A682C) ----------------------------------------------------
bool __fastcall DecayItem::isAnimating(__int64 a1)
{
  return *(a1 + 360) != 0;
}

//----- (0000000000583450) ----------------------------------------------------
// Alternative name is '_ZN9DecayItemD1Ev'
double __fastcall DecayItem::~DecayItem(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0

  v2 = *(a1 + 352);
  *a1 = off_D46928;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = *(a1 + 360);
  *(a1 + 352) = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  *(a1 + 336) = 0;
  *(a1 + 352) = 0;
  *(a1 + 360) = 0;
  *(a1 + 344) = 0;
  return GameButton::~GameButton(a1);
}
// D46928: using guessed type void (__fastcall *off_D46928[2])(DecayItem *__hidden this);

//----- (00000000005E2F38) ----------------------------------------------------
void __fastcall DecayItem::~DecayItem(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x0

  v2 = a1[44];
  *a1 = off_D46928;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = a1[45];
  a1[44] = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  *(a1 + 84) = 0;
  a1[44] = 0;
  a1[45] = 0;
  a1[43] = 0;
  GameButton::~GameButton(a1);
  ___ZdlPv(a1);
}
// D46928: using guessed type void (__fastcall *off_D46928[2])(DecayItem *__hidden this);

//----- (00000000006BE4D8) ----------------------------------------------------
__int64 __fastcall DecayItem::update(__int64 a1, float a2)
{
  __int64 result; // x0

  result = *(a1 + 360);
  if ( result )
  {
    result = (*(*result + 16LL))(result, *(a1 + 336) * a2);
    if ( (result & 1) != 0 )
    {
      result = *(a1 + 360);
      if ( result )
        result = (*(*result + 8LL))(result);
      *(a1 + 360) = 0;
    }
  }
  return result;
}

//----- (00000000007C96D0) ----------------------------------------------------
// Alternative name is '_ZN9DecayItemC1EbiP10ScoreEntryP9TextFieldi'
void __fastcall DecayItem::DecayItem(__int64 a1, char a2, int a3, unsigned int *a4, __int64 a5, int a6)
{
  float v12; // s0
  DisplayObject *MovieClip; // x23
  __int64 MovieClipByName; // x0
  __int64 v15; // x23
  int v16; // w1
  float MSPerFrame; // s0
  __int64 DataById; // x25
  __int64 TextFieldByName; // x26
  void *TID; // x0
  void *String; // x0
  __int64 v22; // x26
  __int64 v23; // x26
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x26
  _QWORD *v27; // x28
  __int64 IconSWF; // x22
  char *IconExportName; // x0
  __int64 v30; // x22
  __int64 v31; // x24
  __int64 v32; // x0
  __int64 v33; // x21
  __int64 v34; // x20
  __int64 v35; // x22
  _QWORD *SoundByName; // x0
  __int64 v37; // x0
  _QWORD *v38; // x25
  __int64 v39; // x22
  __int64 v40; // x0
  int v41; // w21
  __int64 v42; // x26
  int v43; // w27
  __int64 v44; // x26
  __int64 v45; // x0
  int v46; // w22
  __int64 v47; // x21
  int v48; // w8
  __int64 v49; // x21
  int v50; // w20
  int v51; // [xsp+0h] [xbp-1C0h]
  int v52; // [xsp+0h] [xbp-1C0h]
  int v53; // [xsp+0h] [xbp-1C0h]
  int v54; // [xsp+0h] [xbp-1C0h]
  int v55; // [xsp+4h] [xbp-1BCh]
  __int64 v56; // [xsp+8h] [xbp-1B8h]
  int v57; // [xsp+14h] [xbp-1ACh]
  _QWORD v58[2]; // [xsp+20h] [xbp-1A0h] BYREF
  _QWORD v59[2]; // [xsp+30h] [xbp-190h] BYREF
  _BYTE v60[16]; // [xsp+40h] [xbp-180h] BYREF
  _BYTE v61[16]; // [xsp+50h] [xbp-170h] BYREF
  _BYTE v62[16]; // [xsp+60h] [xbp-160h] BYREF
  _BYTE v63[16]; // [xsp+70h] [xbp-150h] BYREF
  _BYTE v64[16]; // [xsp+80h] [xbp-140h] BYREF
  _BYTE v65[16]; // [xsp+90h] [xbp-130h] BYREF
  _BYTE v66[16]; // [xsp+A0h] [xbp-120h] BYREF
  _BYTE v67[16]; // [xsp+B0h] [xbp-110h] BYREF
  _BYTE v68[16]; // [xsp+C0h] [xbp-100h] BYREF
  _BYTE v69[16]; // [xsp+D0h] [xbp-F0h] BYREF
  _BYTE v70[16]; // [xsp+E0h] [xbp-E0h] BYREF
  _BYTE v71[16]; // [xsp+F0h] [xbp-D0h] BYREF
  _QWORD v72[2]; // [xsp+100h] [xbp-C0h] BYREF
  _QWORD v73[2]; // [xsp+110h] [xbp-B0h] BYREF
  _QWORD v74[2]; // [xsp+120h] [xbp-A0h] BYREF
  _QWORD v75[2]; // [xsp+130h] [xbp-90h] BYREF
  _BYTE v76[16]; // [xsp+140h] [xbp-80h] BYREF
  _BYTE v77[16]; // [xsp+150h] [xbp-70h] BYREF
  __int64 v78; // [xsp+160h] [xbp-60h]

  v78 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  GameButton::GameButton(a1);
  *(a1 + 336) = 0;
  *(a1 + 352) = 0;
  *(a1 + 360) = 0;
  *a1 = off_D46928;
  *(a1 + 344) = 0;
  if ( a3 >= 3 )
  {
    if ( a3 >= 6 )
    {
      if ( a3 >= 9 )
      {
        v12 = 16.0;
        if ( a3 < 12 )
          v12 = 8.0;
      }
      else
      {
        v12 = 4.0;
      }
    }
    else
    {
      v12 = 2.0;
    }
  }
  else
  {
    v12 = 1.0;
  }
  *(a1 + 336) = v12;
  *(a1 + 344) = a4;
  String::String(v77, "sc/ui.sc");
  String::String(v76, "seasonend_brawler");
  MovieClip = StringTable::getMovieClip(v77, v76);
  String::~String(v76);
  String::~String(v77);
  (*(*a1 + 296LL))(a1, MovieClip, 1);
  MovieClipByName = MovieClip::getMovieClipByName(MovieClip, "contents");
  v15 = MovieClipByName;
  v57 = a6;
  v56 = a5;
  if ( (a2 & 1) != 0 )
    v16 = 0;
  else
    v16 = MovieClip::getTotalFrames(MovieClipByName) - 1;
  MovieClip::gotoAndStopFrameIndex(v15, v16);
  MSPerFrame = MovieClip::getMSPerFrame(v15);
  MovieClip::setMSPerFrame(v15, MSPerFrame / *(a1 + 336));
  DataById = LogicDataTables::getDataById(*a4);
  TextFieldByName = MovieClip::getTextFieldByName(v15, "brawler_txt");
  TID = LogicData::getTID(DataById);
  String = StringTable::getString(TID);
  TextField::setText(TextFieldByName, String);
  v22 = MovieClip::getTextFieldByName(v15, "trophy_txt");
  String::format(v75, "%i", v51);
  TextField::setText(v22, v75);
  String::~String(v75);
  v23 = MovieClip::getTextFieldByName(v15, "starpt_txt");
  String::format(v74, "%i", v52);
  TextField::setText(v23, v74);
  String::~String(v74);
  *(v15 + 8) = (a2 & 1) == 0;
  v24 = MovieClip::getMovieClipByName(v15, "brawler");
  v25 = MovieClip::getMovieClipByName(v24, "image_ph");
  if ( v25 )
  {
    v26 = v25;
    *(MovieClip::getMovieClipByName(v25, "image_ph") + 8) = 0;
    v27 = ___Znwm(0x80u);
    DataIcon::DataIcon(v27, 0);
    *(a1 + 352) = v27;
    IconSWF = LogicData::getIconSWF(DataById);
    IconExportName = LogicData::getIconExportName(DataById);
    String::substring(IconExportName, 10, v71);
    operator+("hero_icon_", v71, v72);
    operator+(v72, "_small", v73);
    DataIcon::setIconClip(v27, IconSWF, v73);
    String::~String(v73);
    String::~String(v72);
    String::~String(v71);
    v30 = *(a1 + 352);
    String::String(v70, "image_ph");
    DataIcon::replaceInstanceWithIcon(v30, v26, v70, 1, 1);
    String::~String(v70);
  }
  if ( (a2 & 1) != 0 )
  {
    v31 = ___Znwm(0x18u);
    SequencedExecution::SequencedExecution(v31);
    v32 = ___Znwm(0x18u);
    *v32 = off_D52200;
    *(v32 + 8) = 0;
    *(v32 + 16) = 0;
    if ( ZN6Assert7g_falseE )
    {
      while ( 1 )
        ;
    }
    *(v32 + 8) = v15;
    *(v32 + 16) = 1;
    v55 = 1;
    SequencedExecution::add(v31, v32);
    v35 = ___Znwm(0x18u);
    String::String(v69, "Get_star_points_season_end");
    SoundByName = LogicDataTables::getSoundByName(v69, 0);
    *v35 = off_D460E8;
    *(v35 + 8) = SoundByName;
    *(v35 + 16) = 257;
    SequencedExecution::add(v31, v35);
    String::~String(v69);
    v37 = ___Znwm(0x30u);
    *(v37 + 16) = 256;
    *(v37 + 20) = 0xFFFFFFFFLL;
    *(v37 + 36) = -1;
    *(v37 + 18) = 0;
    *(v37 + 40) = 0;
    *(v37 + 28) = 3212836864LL;
    *v37 = off_D3E3C0;
    *(v37 + 8) = v15;
    SequencedExecution::add(v31, v37);
    v38 = ___Znwm(0x10u);
    ParallelExecution::ParallelExecution(v38);
    v39 = ___Znwm(0x70u);
    v40 = MovieClip::getTextFieldByName(v15, "trophy_txt");
    v41 = a4[1];
    v42 = v40;
    v43 = v41 - a4[2];
    String::String(v68, "%i");
    String::String(v67, &str_12_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5684);
    String::String(v66, &str_12_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5684);
    TextTween::TextTween(v39, v42, v41, v43, v68, v67, v66, 0, 1.0);
    ParallelExecution::add(v38, v39);
    String::~String(v66);
    String::~String(v67);
    String::~String(v68);
    v44 = ___Znwm(0x70u);
    v45 = MovieClip::getTextFieldByName(v15, "starpt_txt");
    v46 = a4[3];
    v47 = v45;
    String::String(v65, "%i");
    String::String(v64, &str_12_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5684);
    String::String(v63, "ui_trophy_gain");
    *v44 = off_D4D808;
    String::String((v44 + 40));
    String::String((v44 + 56));
    String::String((v44 + 72));
    *(v44 + 88) = 0;
    *(v44 + 96) = 0;
    *(v44 + 104) = 0;
    *(v44 + 108) = 0;
    *(v44 + 8) = v47;
    *(v44 + 16) = 0;
    *(v44 + 24) = 0;
    *(v44 + 32) = 1065353216;
    *(v44 + 24) = 0;
    *(v44 + 28) = v46;
    if ( v46 <= 0 )
    {
      if ( (v46 & 0x80000000) == 0 )
        goto LABEL_21;
      v55 = -1;
    }
    *(v44 + 24) = v55;
LABEL_21:
    String::operator=(v44 + 40, v65);
    String::operator=(v44 + 56, v64);
    String::operator=(v44 + 72, v63);
    v48 = *(v44 + 24);
    *(v44 + 16) = 0;
    *(v44 + 88) = v48;
    ParallelExecution::add(v38, v44);
    String::~String(v63);
    String::~String(v64);
    String::~String(v65);
    v49 = ___Znwm(0x70u);
    v50 = a4[3] + v57;
    String::String(v62, "%i");
    String::String(v61, &str_12_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5684);
    String::String(v60, &str_12_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5684);
    TextTween::TextTween(v49, v56, v57, v50, v62, v61, v60, 0, 1.0);
    ParallelExecution::add(v38, v49);
    String::~String(v60);
    String::~String(v61);
    String::~String(v62);
    SequencedExecution::add(v31, v38);
    *(a1 + 360) = v31;
    goto LABEL_22;
  }
  v33 = MovieClip::getTextFieldByName(v15, "trophy_txt");
  String::format(v59, "%i", v53);
  TextField::setText(v33, v59);
  String::~String(v59);
  v34 = MovieClip::getTextFieldByName(v15, "starpt_txt");
  String::format(v58, "%i", v54);
  TextField::setText(v34, v58);
  String::~String(v58);
LABEL_22:
  *(a1 + 64) = 0;
}
// 7C9884: variable 'v51' is possibly undefined
// 7C98BC: variable 'v52' is possibly undefined
// 7C9A3C: variable 'v53' is possibly undefined
// 7C9A74: variable 'v54' is possibly undefined
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// D3E3C0: using guessed type void (__fastcall *off_D3E3C0[2])(PlayAnimation *__hidden this);
// D460E8: using guessed type void (__fastcall *off_D460E8[2])(PlaySoundExecution *__hidden this);
// D46928: using guessed type void (__fastcall *off_D46928[2])(DecayItem *__hidden this);
// D4D808: using guessed type void (__fastcall *off_D4D808[2])(TextTween *__hidden this);
// D52200: using guessed type void (__fastcall *off_D52200[2])(SetVisible *__hidden this);

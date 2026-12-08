//
// Group: GatchaDropOverviewItem
// Total functions: 6
//

//----- (000000000035CACC) ----------------------------------------------------
// Alternative name is '_ZN22GatchaDropOverviewItemD1Ev'
double __fastcall GatchaDropOverviewItem::~GatchaDropOverviewItem(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  void *v4; // x20

  v2 = *(a1 + 184);
  *a1 = off_D28B78;
  *(a1 + 96) = &off_D28D00;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = *(a1 + 208);
  *(a1 + 184) = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  v4 = *(a1 + 216);
  *(a1 + 208) = 0;
  if ( v4 )
  {
    EmoteIcon::~EmoteIcon(v4);
    ___ZdlPv(v4);
  }
  *(a1 + 184) = 0;
  *(a1 + 192) = 0;
  *(a1 + 200) = -1;
  *(a1 + 208) = 0;
  *(a1 + 216) = 0;
  *(a1 + 224) = 0;
  return DropGUIContainer::~DropGUIContainer(a1);
}
// D28B78: using guessed type void (__fastcall *off_D28B78[2])(GatchaDropOverviewItem *__hidden this);
// D28D00: using guessed type __int64 (__fastcall *off_D28D00)(GUIContainer *__hidden this);

//----- (000000000041F47C) ----------------------------------------------------
bool __fastcall GatchaDropOverviewItem::isDropSameType(__int64 a1, __int64 a2)
{
  return *(a1 + 200) == *a2 && *(a2 + 8) == *(a1 + 192);
}

//----- (00000000005596A4) ----------------------------------------------------
__int64 __fastcall GatchaDropOverviewItem::update(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 216);
  if ( result )
    return EmoteIcon::update(result);
  return result;
}

//----- (0000000000562F98) ----------------------------------------------------
// Alternative name is '_ZN22GatchaDropOverviewItemC1EP10GatchaDropi'
void __fastcall GatchaDropOverviewItem::GatchaDropOverviewItem(__int64 a1, __int64 a2, int a3)
{
  DropGUIContainer::DropGUIContainer(a1);
  *a1 = off_D28B78;
  *(a1 + 184) = 0;
  *(a1 + 192) = 0;
  *(a1 + 208) = 0;
  *(a1 + 216) = 0;
  *(a1 + 200) = -1;
  *(a1 + 96) = &off_D28D00;
  *(a1 + 224) = a3;
  GatchaDropOverviewItem::setupDrop(a1, a2);
}
// D28B78: using guessed type void (__fastcall *off_D28B78[2])(GatchaDropOverviewItem *__hidden this);
// D28D00: using guessed type __int64 (__fastcall *off_D28D00)(GUIContainer *__hidden this);

//----- (0000000000691C90) ----------------------------------------------------
void __fastcall GatchaDropOverviewItem::setupDrop(__int64 a1, __int64 a2)
{
  int v2; // w8
  __int64 MovieClip; // x0
  __int64 v6; // x21
  void *TID; // x0
  void *String; // x0
  __int64 v9; // x21
  void *v10; // x0
  __int64 v11; // x0
  __int64 MovieClipByName; // x0
  _QWORD *v13; // x8
  __int64 v14; // x21
  _QWORD *v15; // x0
  __int64 v16; // x20
  _QWORD *v17; // x22
  __int64 v18; // x19
  _BYTE *v19; // x0
  char *v20; // x1
  __int64 v21; // x20
  __int64 v22; // x0
  __int64 v23; // x21
  void *v24; // x0
  void *v25; // x0
  __int64 v26; // x21
  void *v27; // x0
  __int64 v28; // x0
  __int64 v29; // x0
  _QWORD *v30; // x8
  _QWORD *v31; // x22
  __int64 v32; // x19
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 v35; // x21
  void *v36; // x0
  __int64 v37; // x0
  __int64 v38; // x0
  __int64 v39; // x21
  __int64 v40; // x22
  __int64 v41; // x23
  __int64 v42; // x22
  __int64 v43; // x0
  int ChildIndex; // w0
  __int64 v45; // x0
  __int64 v46; // x0
  _QWORD *v47; // x8
  _QWORD *v48; // x0
  __int64 v49; // x8
  _QWORD *v50; // x20
  __int64 Target; // x22
  __int64 v52; // x19
  __int64 v53; // x0
  __int64 v54; // x0
  __int64 v55; // x0
  __int64 v56; // x0
  _QWORD *v57; // x8
  _QWORD *v58; // x0
  __int64 v59; // x20
  _QWORD *v60; // x22
  __int64 v61; // x19
  __int64 v62; // x0
  __int64 v63; // x0
  int DataType; // w0
  char *v65; // x1
  __int64 v66; // x0
  __int64 v67; // x21
  void *v68; // x0
  __int64 v69; // x0
  __int64 v70; // x0
  __int64 v71; // x20
  __int64 v72; // x21
  __int64 v73; // x22
  __int64 EmoteClip; // x22
  float v75; // s8
  float v76; // s0
  float v77; // s8
  long double v78; // q0
  __int64 v79; // x23
  __int64 v80; // x0
  int v81; // w0
  __int64 v82; // x0
  __int64 v83; // x21
  int Rarity; // w0
  __int64 v85; // x0
  __int64 v86; // x19
  __int64 Character; // x0
  void *v88; // x0
  __int64 v89; // x0
  __int64 v90; // x20
  __int64 IconSWF; // x21
  __int64 IconExportName; // x0
  __int64 v93; // x20
  __int64 v94; // x0
  __int64 v95; // x21
  float v96; // s8
  float v97; // s0
  float v98; // s8
  long double Width; // q0
  __int64 v100; // x22
  __int64 v101; // x0
  int v102; // w0
  __int64 v103; // x0
  __int64 v104; // x0
  __int64 v105; // x20
  __int64 v106; // x0
  __int64 TextFieldByName; // x19
  void *v108; // x0
  char Align; // w0
  void *v110; // x0
  _BYTE v111[16]; // [xsp+8h] [xbp-D8h] BYREF
  _BYTE v112[16]; // [xsp+18h] [xbp-C8h] BYREF
  _BYTE v113[16]; // [xsp+28h] [xbp-B8h] BYREF
  _BYTE v114[16]; // [xsp+38h] [xbp-A8h] BYREF
  _BYTE v115[16]; // [xsp+48h] [xbp-98h] BYREF
  _BYTE v116[16]; // [xsp+58h] [xbp-88h] BYREF
  _BYTE v117[16]; // [xsp+68h] [xbp-78h] BYREF
  _BYTE v118[16]; // [xsp+78h] [xbp-68h] BYREF
  _BYTE v119[16]; // [xsp+88h] [xbp-58h] BYREF
  __int64 v120; // [xsp+98h] [xbp-48h]

  v120 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *(a1 + 192) = *(a2 + 8);
  v2 = *a2 - 1;
  *(a1 + 200) = *a2;
  switch ( v2 )
  {
    case 0:
      MovieClip = ResourceManager::getMovieClip("sc/ui.sc", "gatcha_summary_brawler");
      (*(*a1 + 288LL))(a1, MovieClip);
      v6 = GUIContainer::getMovieClip(a1);
      TID = LogicData::getTID(*(a2 + 8));
      String = StringTable::getString(TID);
      MovieClip::setText(v6, "brawler", String);
      v9 = GUIContainer::getMovieClip(a1);
      v10 = StringTable::getString("TID_GATCHA_SCREEN_SUMMARY_UNLOCKED");
      MovieClip::setText(v9, "unlocked_txt", v10);
      v11 = GUIContainer::getMovieClip(a1);
      MovieClipByName = MovieClip::getMovieClipByName(v11, "placeholder");
      v13 = *(a1 + 184);
      v14 = MovieClipByName;
      if ( v13 )
        (*(*v13 + 8LL))(v13, *(a1 + 184));
      *(a1 + 184) = 0;
      v15 = ___Znwm(0x80u);
      v16 = *(a2 + 8);
      v17 = v15;
      String::String(v119, "_small");
      DataIcon::DataIcon(v17, v16, v119);
      *(a1 + 184) = v17;
      String::~String(v119);
      v18 = *(a1 + 184);
      String::String(v118, "icon");
      DataIcon::replaceInstanceWithIcon(v18, v14, v118, 2, 1);
      v19 = v118;
      goto LABEL_20;
    case 1:
      v20 = "gatcha_summary_doubler";
      goto LABEL_22;
    case 2:
      v20 = "gatcha_summary_tickets";
      goto LABEL_22;
    case 3:
      v33 = ResourceManager::getMovieClip("sc/ui.sc", "gatcha_summary_brawlerstarpower");
      (*(*a1 + 288LL))(a1, v33);
      v34 = GUIContainer::getMovieClip(a1);
      MovieClip::setNumberText(v34, "txt", *(a2 + 4), 0);
      v35 = GUIContainer::getMovieClip(a1);
      v36 = StringTable::getString("TID_GATCHA_SCREEN_SUMMARY_UNLOCKED");
      MovieClip::setText(v35, "unlocked_txt", v36);
      v37 = *(a1 + 208);
      if ( v37 )
        (*(*v37 + 8LL))(v37);
      *(a1 + 208) = 0;
      v38 = GUIContainer::getMovieClip(a1);
      v39 = MovieClip::getMovieClipByName(v38, "star_power_ph");
      v40 = ___Znwm(0x30u);
      ItemIcon::ItemIcon(v40, 9, *(a2 + 32), v39);
      *(a1 + 208) = v40;
      ItemIcon::disableButton(v40, 1);
      v41 = GUIContainer::getMovieClip(a1);
      v42 = *(*(a1 + 208) + 16LL);
      v43 = GUIContainer::getMovieClip(a1);
      ChildIndex = Sprite::getChildIndex(v43, v39);
      Sprite::addChildAt(v41, v42, ChildIndex);
      v45 = GUIContainer::getMovieClip(a1);
      v46 = MovieClip::getMovieClipByName(v45, "placeholder");
      v47 = *(a1 + 184);
      v14 = v46;
      if ( v47 )
        (*(*v47 + 8LL))(v47, *(a1 + 184));
      *(a1 + 184) = 0;
      v48 = ___Znwm(0x80u);
      v49 = *(a2 + 32);
      v50 = v48;
      Target = LogicCardData::getTarget(v49);
      String::String(v113, "_small");
      DataIcon::DataIcon(v50, Target, v113);
      *(a1 + 184) = v50;
      String::~String(v113);
      v52 = *(a1 + 184);
      String::String(v112, "icon");
      DataIcon::replaceInstanceWithIcon(v52, v14, v112, 2, 1);
      v19 = v112;
      goto LABEL_20;
    case 5:
      v53 = ResourceManager::getMovieClip("sc/ui.sc", "gatcha_summary_brawlerpower");
      (*(*a1 + 288LL))(a1, v53);
      v54 = GUIContainer::getMovieClip(a1);
      MovieClip::setNumberText(v54, "txt", *(a2 + 4), 0);
      v55 = GUIContainer::getMovieClip(a1);
      v56 = MovieClip::getMovieClipByName(v55, "placeholder");
      v57 = *(a1 + 184);
      v14 = v56;
      if ( v57 )
        (*(*v57 + 8LL))(v57, *(a1 + 184));
      *(a1 + 184) = 0;
      v58 = ___Znwm(0x80u);
      v59 = *(a2 + 8);
      v60 = v58;
      String::String(v115, "_small");
      DataIcon::DataIcon(v60, v59, v115);
      *(a1 + 184) = v60;
      String::~String(v115);
      v61 = *(a1 + 184);
      String::String(v114, "icon");
      DataIcon::replaceInstanceWithIcon(v61, v14, v114, 2, 1);
      v19 = v114;
      goto LABEL_20;
    case 6:
      v20 = "gatcha_summary_coins";
      goto LABEL_22;
    case 7:
      v20 = "gatcha_summary_gems";
      goto LABEL_22;
    case 8:
      v21 = *(*(*(a2 + 16) + 168LL) + 88LL);
      v22 = ResourceManager::getMovieClip("sc/ui.sc", "gatcha_summary_skin");
      (*(*a1 + 288LL))(a1, v22);
      v23 = GUIContainer::getMovieClip(a1);
      v24 = LogicData::getTID(v21);
      v25 = StringTable::getString(v24);
      MovieClip::setText(v23, "brawler", v25);
      v26 = GUIContainer::getMovieClip(a1);
      v27 = StringTable::getString("TID_SHOP_OFFER_NEW_SKIN_LABEL");
      MovieClip::setText(v26, "unlocked_txt", v27);
      v28 = GUIContainer::getMovieClip(a1);
      v29 = MovieClip::getMovieClipByName(v28, "placeholder");
      v30 = *(a1 + 184);
      v14 = v29;
      if ( v30 )
        (*(*v30 + 8LL))(v30, *(a1 + 184));
      *(a1 + 184) = 0;
      v31 = ___Znwm(0x80u);
      String::String(v117, "_small");
      DataIcon::DataIcon(v31, v21, v117);
      *(a1 + 184) = v31;
      String::~String(v117);
      v32 = *(a1 + 184);
      String::String(v116, "icon");
      DataIcon::replaceInstanceWithIcon(v32, v14, v116, 2, 1);
      v19 = v116;
LABEL_20:
      String::~String(v19);
      *(MovieClip::getMovieClipByName(v14, "icon") + 8) = 0;
      break;
    case 10:
      DataType = LogicData::getDataType(*(a2 + 24));
      if ( DataType == 28 )
      {
        v89 = ResourceManager::getMovieClip("sc/ui.sc", "gatcha_summary_player_icon");
        (*(*a1 + 288LL))(a1, v89);
        v90 = *(a2 + 24);
        IconSWF = LogicData::getIconSWF(v90);
        IconExportName = LogicData::getIconExportName(v90);
        v93 = ResourceManager::getMovieClip(IconSWF, IconExportName);
        v94 = GUIContainer::getMovieClip(a1);
        v95 = MovieClip::getMovieClipByName(v94, "icon_ph");
        *(v95 + 8) = 0;
        v96 = DisplayObject::getX(v95);
        v97 = DisplayObject::getY(v95);
        DisplayObject::setXY(v93, v96, v97);
        v98 = COERCE_FLOAT(COERCE_UNSIGNED_INT128(DisplayObject::getWidth(v95)));
        Width = DisplayObject::getWidth(v93);
        DisplayObject::setScale(v93, v98 / *&Width);
        v100 = GUIContainer::getMovieClip(a1);
        v101 = GUIContainer::getMovieClip(a1);
        v102 = Sprite::getChildIndex(v101, v95);
        Sprite::addChildAt(v100, v93, v102);
        v103 = GUIContainer::getMovieClip(a1);
        v104 = MovieClip::getMovieClipByName(v103, "sparkles");
        if ( v104 )
        {
          v105 = v104;
          MovieClip::setLoopping(v104, 0);
          MovieClip::playOnce(v105);
        }
        v106 = GUIContainer::getMovieClip(a1);
        TextFieldByName = MovieClip::getTextFieldByName(v106, "unlocked_txt");
        TextField::setAutoAdjustFontSize(TextFieldByName, 0);
        v108 = StringTable::getString("TID_REWARD_DESC_PLAYER_ICON");
        TextField::setText(TextFieldByName, v108);
        MovieClipHelper::scaleMultilineTextForLongestWord(TextFieldByName, 1);
        Align = TextField::getAlign(TextFieldByName);
        TextField::setAlign(TextFieldByName, Align & 0xF);
      }
      else if ( DataType == 52 )
      {
        if ( *(a1 + 224) == 1 )
          v65 = "autocollect_summary_emote";
        else
          v65 = "gatcha_summary_emote";
        v66 = ResourceManager::getMovieClip("sc/ui.sc", v65);
        (*(*a1 + 288LL))(a1, v66);
        v67 = GUIContainer::getMovieClip(a1);
        v68 = StringTable::getString("TID_GATCHA_SCREEN_SUMMARY_UNLOCKED");
        MovieClip::setText(v67, "unlocked_txt", v68);
        v69 = GUIContainer::getMovieClip(a1);
        v70 = MovieClip::getMovieClipByName(v69, "emote_ph");
        *(v70 + 8) = 0;
        v71 = *(a2 + 24);
        v72 = v70;
        v73 = ___Znwm(0x38u);
        EmoteIcon::EmoteIcon(v73, v71);
        *(a1 + 216) = v73;
        EmoteIcon::playAnim(v73, 0, 0, 0.0);
        EmoteClip = EmoteIcon::getEmoteClip(*(a1 + 216));
        v75 = DisplayObject::getX(v72);
        v76 = DisplayObject::getY(v72);
        DisplayObject::setXY(EmoteClip, v75, v76);
        v77 = COERCE_FLOAT(COERCE_UNSIGNED_INT128(DisplayObject::getWidth(v72)));
        v78 = DisplayObject::getWidth(EmoteClip);
        DisplayObject::setScale(EmoteClip, v77 / *&v78);
        v79 = GUIContainer::getMovieClip(a1);
        v80 = GUIContainer::getMovieClip(a1);
        v81 = Sprite::getChildIndex(v80, v72);
        Sprite::addChildAt(v79, EmoteClip, v81);
        v82 = GUIContainer::getMovieClip(a1);
        v83 = MovieClip::getMovieClipByName(v82, "rarity_bg");
        Rarity = LogicEmoteData::getRarity(v71);
        MovieClip::gotoAndStopFrameIndex(v83, Rarity);
        v85 = GUIContainer::getMovieClip(a1);
        v86 = MovieClip::getTextFieldByName(v85, "brawler_name");
        if ( LogicEmoteData::getCharacter(v71) )
        {
          Character = LogicEmoteData::getCharacter(v71);
          v88 = LogicData::getTID(Character);
          String::String(v111, v88);
        }
        else
        {
          String::String(v111, "TID_EMOTE_PLAYERS");
        }
        v110 = StringTable::getString(v111);
        MovieClipHelper::setTextAndScaleIfNecessary(v86, v110, 0, 0);
        String::~String(v111);
      }
      break;
    case 11:
      v20 = "gatcha_summary_star_points";
LABEL_22:
      v62 = ResourceManager::getMovieClip("sc/ui.sc", v20);
      (*(*a1 + 288LL))(a1, v62);
      v63 = GUIContainer::getMovieClip(a1);
      MovieClip::setNumberText(v63, "txt", *(a2 + 4), 0);
      break;
    default:
      return;
  }
}

//----- (0000000000719EF4) ----------------------------------------------------
void __fastcall GatchaDropOverviewItem::~GatchaDropOverviewItem(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  void *v4; // x20

  v2 = a1[23];
  *a1 = off_D28B78;
  a1[12] = &off_D28D00;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = a1[26];
  a1[23] = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  v4 = a1[27];
  a1[26] = 0;
  if ( v4 )
  {
    EmoteIcon::~EmoteIcon(v4);
    ___ZdlPv(v4);
  }
  a1[23] = 0;
  a1[24] = 0;
  *(a1 + 50) = -1;
  a1[26] = 0;
  a1[27] = 0;
  *(a1 + 56) = 0;
  DropGUIContainer::~DropGUIContainer(a1);
  ___ZdlPv(a1);
}
// D28B78: using guessed type void (__fastcall *off_D28B78[2])(GatchaDropOverviewItem *__hidden this);
// D28D00: using guessed type __int64 (__fastcall *off_D28D00)(GUIContainer *__hidden this);

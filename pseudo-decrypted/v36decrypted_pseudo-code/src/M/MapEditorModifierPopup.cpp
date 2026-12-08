//
// Group: MapEditorModifierPopup
// Total functions: 12
//

//----- (0000000000268CF8) ----------------------------------------------------
__int64 MapEditorModifierPopup::allowClosingFromModalTapping()
{
  return 0;
}

//----- (000000000043B168) ----------------------------------------------------
// Alternative name is '_ZN22MapEditorModifierPopupD1Ev'
double __fastcall MapEditorModifierPopup::~MapEditorModifierPopup(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  _QWORD *v4; // x0
  _QWORD *v5; // x9
  _QWORD *v6; // x10
  __int64 v7; // x21
  _QWORD *v8; // x8

  v2 = *(a1 + 368);
  *a1 = off_D2E270;
  *(a1 + 96) = &off_D2E4D8;
  ScrollArea::removeAllContent(v2);
  v3 = *(a1 + 368);
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  v4 = *(a1 + 344);
  v5 = *(a1 + 352);
  *(a1 + 368) = 0;
  if ( v5 == v4 )
  {
    v6 = v5;
  }
  else
  {
    v7 = 0;
    v6 = v4;
    v8 = *v4;
    if ( *v4 )
      goto LABEL_8;
    while ( ++v7 < (v5 - v6) )
    {
      v8 = v6[v7];
      if ( v8 )
      {
LABEL_8:
        (*(*v8 + 8LL))(v8, v8);
        v6 = *(a1 + 344);
        v5 = *(a1 + 352);
        v4 = v6;
      }
    }
  }
  *(a1 + 352) = v6;
  *(a1 + 336) = 0;
  *(a1 + 368) = 0u;
  *(a1 + 384) = 0u;
  if ( v4 )
  {
    *(a1 + 352) = v4;
    ___ZdlPv(v4);
  }
  return PopupBase::~PopupBase(a1);
}
// D2E270: using guessed type void (__fastcall *off_D2E270[2])(MapEditorModifierPopup *__hidden this);
// D2E4D8: using guessed type __int64 (__fastcall *off_D2E4D8)(GUIContainer *__hidden this);

//----- (0000000000483B6C) ----------------------------------------------------
__int64 MapEditorModifierPopup::getPopupType()
{
  return 123;
}

//----- (000000000060E104) ----------------------------------------------------
void __fastcall MapEditorModifierPopup::refreshTeamEntry(_QWORD *a1, _QWORD *a2)
{
  void **v2; // x21
  __int64 *v5; // x22
  _QWORD *v6; // x0
  int v7; // w9
  __int64 v8; // x23
  int v9; // w27
  int v10; // w8
  int *v11; // x9
  __int64 v12; // x26
  __int64 v13; // x25
  int v14; // w28
  __int64 v15; // x0
  unsigned __int64 v16; // x0
  int *v17; // x8
  __int64 v18; // x9
  unsigned __int64 v19; // x21
  __int64 v20; // x11
  int *v21; // x9
  _DWORD *v22; // x10
  __int64 v23; // x9
  bool v24; // cc
  __int64 v25; // x10
  _OWORD *v26; // x13
  __int128 *v27; // x14
  __int64 v28; // x15
  __int128 v29; // q0
  __int128 v30; // q1
  int v31; // t1
  __int64 v32; // x0
  void *MapDataStringClone; // x21
  __int64 ModifiersFromMapData; // x0
  __int64 v35; // x22
  unsigned __int64 *v36; // x0
  unsigned __int64 v37; // x8
  unsigned __int64 *v38; // x23
  __int64 v39; // x0
  __int64 v40; // x25
  int v41; // w28
  _DWORD *v42; // x27
  int v43; // w21
  __int64 v44; // x0
  unsigned __int64 v45; // x0
  __int128 *v46; // x8
  __int64 v47; // x9
  unsigned __int64 v48; // x24
  __int64 v49; // x11
  int *v50; // x9
  _DWORD *v51; // x10
  __int64 v52; // x9
  __int64 v53; // x10
  _OWORD *v54; // x13
  __int128 *v55; // x14
  __int64 v56; // x15
  __int128 v57; // q0
  __int128 v58; // q1
  int v59; // t1
  int v60; // w8
  unsigned __int64 v61; // x9
  __int64 v62; // x8
  unsigned __int64 v63; // x21
  char v64; // w23
  int v65; // w1
  __int64 v66; // x9
  __int64 v67; // x22
  __int64 v68; // x10
  void *v70; // [xsp+8h] [xbp-58h]

  if ( !a2 )
    return;
  v2 = a1[47];
  a1[49] = a2[11];
  v5 = a2[13];
  if ( v2 )
  {
    if ( *v2 )
      ___ZdaPv(*v2);
    ___ZdlPv(v2);
  }
  v6 = ___Znwm(0x10u);
  *v6 = 0;
  v6[1] = 0;
  a1[47] = v6;
  if ( v5 )
  {
    v7 = *(v5 + 3);
    if ( v7 >= 1 )
    {
      v8 = 0;
      while ( 1 )
      {
        v12 = *v5;
        v10 = *(*v5 + 4 * v8);
        if ( !v10 )
          goto LABEL_11;
        v13 = a1[47];
        v9 = *(v13 + 12);
        if ( v9 == *(v13 + 8) )
        {
          v14 = 2 * v9 ? 2 * v9 : 5;
          if ( v9 < v14 )
            break;
        }
LABEL_10:
        v11 = *v13;
        *(v13 + 12) = v9 + 1;
        v11[v9] = v10;
        v7 = *(v5 + 3);
LABEL_11:
        if ( ++v8 >= v7 )
          goto LABEL_66;
      }
      if ( v14 >> 62 )
        v15 = -1;
      else
        v15 = 4LL * v14;
      v16 = ___Znam(v15);
      v17 = *v13;
      v18 = (v9 - 1);
      v19 = v16;
      if ( v9 >= 1 )
      {
        v20 = v18 + 1;
        if ( (v18 + 1) >= 8 )
        {
          v23 = v18;
          if ( v16 >= &v17[v23 + 1] || (v24 = v16 + v23 * 4 + 4 > v17, v21 = *v13, v22 = v16, !v24) )
          {
            v25 = v20 & 0x1FFFFFFF8LL;
            v26 = (v16 + 16);
            v9 -= v20 & 0xFFFFFFF8;
            v21 = &v17[v25];
            v22 = (v16 + v25 * 4);
            v27 = (v17 + 4);
            v28 = v20 & 0x1FFFFFFF8LL;
            do
            {
              v29 = *(v27 - 1);
              v30 = *v27;
              v28 -= 8;
              v27 += 2;
              *(v26 - 1) = v29;
              *v26 = v30;
              v26 += 2;
            }
            while ( v28 );
            if ( v20 == (v20 & 0x1FFFFFFF8LL) )
              goto LABEL_30;
          }
        }
        else
        {
          v21 = *v13;
          v22 = v16;
        }
        do
        {
          v31 = *v21++;
          --v9;
          *v22++ = v31;
        }
        while ( v9 > 0 );
      }
LABEL_30:
      if ( v17 )
        ___ZdaPv(v17);
      *v13 = v19;
      *(v13 + 8) = v14;
      v9 = *(v13 + 12);
      v10 = *(v12 + 4 * v8);
      goto LABEL_10;
    }
    goto LABEL_66;
  }
  v32 = a1[49];
  if ( v32 )
  {
    MapDataStringClone = LogicBattlePlayerMap::getMapDataStringClone(v32);
    ModifiersFromMapData = LogicPlayerMapUtil::getModifiersFromMapData(MapDataStringClone);
    if ( ModifiersFromMapData )
    {
      v35 = ModifiersFromMapData;
      v70 = MapDataStringClone;
      v36 = ___Znwm(0x10u);
      v37 = *(v35 + 12);
      v38 = v36;
      *v36 = 0;
      v36[1] = 0;
      *(v36 + 2) = v37;
      if ( v37 >> 62 )
        v39 = -1;
      else
        v39 = 4 * v37;
      *v38 = ___Znam(v39);
      a1[47] = v38;
      if ( *(v35 + 12) >= 1 )
      {
        v40 = 0;
        while ( 1 )
        {
          v41 = *(v38 + 3);
          v42 = *v35;
          if ( v41 != *(v38 + 2) )
            goto LABEL_59;
          v43 = 2 * v41 ? 2 * v41 : 5;
          if ( v41 >= v43 )
            goto LABEL_59;
          if ( v43 >> 62 )
            v44 = -1;
          else
            v44 = 4LL * v43;
          v45 = ___Znam(v44);
          v46 = *v38;
          v47 = (v41 - 1);
          v48 = v45;
          if ( v41 >= 1 )
          {
            v49 = v47 + 1;
            if ( (v47 + 1) >= 8 )
            {
              v52 = 4 * v47;
              if ( v45 >= v46 + v52 + 4 || (v24 = v45 + v52 + 4 > v46, v50 = *v38, v51 = v45, !v24) )
              {
                v53 = 4 * (v49 & 0x1FFFFFFF8LL);
                v54 = (v45 + 16);
                v41 -= v49 & 0xFFFFFFF8;
                v50 = (v46 + v53);
                v51 = (v45 + v53);
                v55 = v46 + 1;
                v56 = v49 & 0x1FFFFFFF8LL;
                do
                {
                  v57 = *(v55 - 1);
                  v58 = *v55;
                  v56 -= 8;
                  v55 += 2;
                  *(v54 - 1) = v57;
                  *v54 = v58;
                  v54 += 2;
                }
                while ( v56 );
                if ( v49 == (v49 & 0x1FFFFFFF8LL) )
                  goto LABEL_56;
              }
            }
            else
            {
              v50 = *v38;
              v51 = v45;
            }
            do
            {
              v59 = *v50++;
              --v41;
              *v51++ = v59;
            }
            while ( v41 > 0 );
          }
LABEL_56:
          if ( v46 )
            ___ZdaPv(v46);
          v41 = *(v38 + 3);
          *v38 = v48;
          *(v38 + 2) = v43;
LABEL_59:
          v60 = v42[v40];
          v61 = *v38;
          *(v38 + 3) = v41 + 1;
          ++v40;
          *(v61 + 4LL * v41) = v60;
          if ( v40 >= *(v35 + 12) )
            break;
          v38 = a1[47];
        }
      }
      if ( *v35 )
        ___ZdaPv(*v35);
      ___ZdlPv(v35);
      MapDataStringClone = v70;
    }
    if ( MapDataStringClone )
    {
      String::~String(MapDataStringClone);
      ___ZdlPv(MapDataStringClone);
    }
  }
LABEL_66:
  v62 = a1[43];
  if ( a1[44] != v62 )
  {
    v63 = 0;
    do
    {
      v66 = a1[47];
      v67 = *(v62 + 8 * v63);
      if ( v66 )
      {
        v68 = *(v66 + 12);
        while ( v68 >= 1 )
        {
          if ( *(*v66 + 4 * v68-- - 4) == *(v67 + 208) )
          {
            v65 = 0;
            v64 = 1;
            goto LABEL_69;
          }
        }
      }
      v64 = 0;
      v65 = 1;
LABEL_69:
      MovieClip::gotoAndStopFrameIndex(*(*(v67 + 200) + 96LL), v65);
      *(v67 + 212) = v64;
      v62 = a1[43];
      ++v63;
    }
    while ( v63 < (a1[44] - v62) >> 3 );
  }
  a1[48] = a2[5];
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000006F8370) ----------------------------------------------------
__int64 __fastcall MapEditorModifierPopup::update(__int64 a1, long double a2)
{
  PopupBase::update(a1, *&a2);
  return (*(**(a1 + 368) + 288LL))(*(a1 + 368), a2);
}

//----- (0000000000714298) ----------------------------------------------------
// Alternative name is '_ZN22MapEditorModifierPopupC1Ev'
_QWORD *__fastcall MapEditorModifierPopup::MapEditorModifierPopup(__int64 a1)
{
  __int64 MovieClip; // x0
  __int64 TextFieldByName; // x20
  void *String; // x0
  __int64 v5; // x0
  __int64 v6; // x20
  __int64 v7; // x21
  _QWORD *result; // x0
  _DWORD v9[4]; // [xsp+8h] [xbp-88h] BYREF
  _BYTE v10[16]; // [xsp+18h] [xbp-78h] BYREF
  _BYTE v11[16]; // [xsp+28h] [xbp-68h] BYREF
  _BYTE v12[16]; // [xsp+38h] [xbp-58h] BYREF
  _BYTE v13[16]; // [xsp+48h] [xbp-48h] BYREF
  __int64 v14; // [xsp+58h] [xbp-38h]

  v14 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v13, "sc/ui.sc");
  String::String(v12, "popup_editor_modifier");
  String::String(v11, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4392);
  String::String(v10, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4392);
  String::String(v9, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4392);
  PopupBase::PopupBase(a1, v13, v12, 0, 0, v11, v10, v9);
  String::~String(v9);
  String::~String(v10);
  String::~String(v11);
  String::~String(v12);
  String::~String(v13);
  *a1 = off_D2E270;
  *(a1 + 336) = 0u;
  *(a1 + 352) = 0u;
  *(a1 + 96) = &off_D2E4D8;
  *(a1 + 368) = 0u;
  *(a1 + 384) = 0u;
  MovieClip = GUIContainer::getMovieClip(a1);
  TextFieldByName = MovieClip::getTextFieldByName(MovieClip, "title_txt");
  String = StringTable::getString("TID_MAP_EDITOR_MODIFIERS_TITLE");
  TextField::setText(TextFieldByName, String);
  *(a1 + 336) = DropGUIContainer::addGameButton(a1, "button_close", 1);
  v5 = GUIContainer::getMovieClip(a1);
  v6 = MovieClip::getTextFieldByName(v5, "txt");
  v7 = ___Znwm(0x230u);
  ScrollArea::ScrollArea(v7, v6, 1);
  *(a1 + 368) = v7;
  *(v7 + 552) = 1;
  *(v7 + 64) = 1;
  ScrollArea::enablePinching(v7, 0);
  ScrollArea::enableHorizontalDrag(*(a1 + 368), 0);
  ScrollArea::enableVerticalDrag(*(a1 + 368), 1);
  ScrollArea::setAlignment(*(a1 + 368), 4);
  MapEditorModifierPopup::addModifierItem(a1, 1);
  MapEditorModifierPopup::addModifierItem(a1, 2);
  MapEditorModifierPopup::addModifierItem(a1, 3);
  MapEditorModifierPopup::addModifierItem(a1, 4);
  MapEditorModifierPopup::addModifierItem(a1, 13);
  MapEditorModifierPopup::addModifierItem(a1, 14);
  MovieClip::playOnce(*(a1 + 112));
  Sprite::addChild(a1, *(a1 + 368));
  result = ___Znwm(0x10u);
  *result = 0;
  result[1] = 0;
  *(a1 + 376) = result;
  return result;
}
// D2E270: using guessed type void (__fastcall *off_D2E270[2])(MapEditorModifierPopup *__hidden this);
// D2E4D8: using guessed type __int64 (__fastcall *off_D2E4D8)(GUIContainer *__hidden this);

//----- (00000000007233D4) ----------------------------------------------------
void __fastcall MapEditorModifierPopup::addModifierItem(_QWORD *a1, int a2)
{
  __int64 v4; // x20
  float v5; // s8
  float v6; // s8
  float v7; // s9
  float v8; // s0
  __int64 *v9; // x8
  __int64 *v10; // x9
  _BYTE *v11; // x21
  signed __int64 v12; // x22
  __int64 v13; // x24
  __int64 v14; // x8
  unsigned __int64 v15; // x8
  unsigned __int64 v16; // x25
  char *v17; // x23
  __int64 *v18; // x26
  _QWORD *v19; // x26

  v4 = ___Znwm(0xD8u);
  MapEditorModifierItem::MapEditorModifierItem(v4, a2);
  v5 = *(a1[46] + 92LL);
  v6 = (v5 - (*(*v4 + 88LL))(v4)) * 0.5;
  v7 = ((a1[44] - a1[43]) >> 3);
  v8 = (*(*v4 + 96LL))(v4);
  DisplayObject::setXY(v4, v6, ((v8 + 10.0) * v7) + 5.0);
  ScrollArea::addContent(a1[46], v4);
  v10 = a1[44];
  v9 = a1[45];
  if ( v10 != v9 )
  {
    *v10 = v4;
    a1[44] = v10 + 1;
    return;
  }
  v11 = a1[43];
  v12 = v10 - v11;
  v13 = (v10 - v11) >> 3;
  if ( (v13 + 1) >> 61 )
LABEL_11:
    __abort();
  v14 = v9 - v11;
  if ( (v14 >> 3) > 0xFFFFFFFFFFFFFFELL )
  {
    v16 = 0x1FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v15 = v14 >> 2;
    if ( v15 >= v13 + 1 )
      v16 = v15;
    else
      v16 = v13 + 1;
    if ( !v16 )
    {
      v17 = 0;
      goto LABEL_14;
    }
    if ( v16 >> 61 )
      goto LABEL_11;
  }
  v17 = ___Znwm(8 * v16);
LABEL_14:
  v18 = &v17[8 * v13];
  *v18 = v4;
  v19 = v18 + 1;
  if ( v12 >= 1 )
    __memcpy(v17, v11, v12);
  a1[43] = v17;
  a1[44] = v19;
  a1[45] = &v17[8 * v16];
  if ( v11 )
    ___ZdlPv(v11);
}

//----- (000000000074AFE4) ----------------------------------------------------
void __fastcall MapEditorModifierPopup::~MapEditorModifierPopup(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  _QWORD *v4; // x0
  _QWORD *v5; // x9
  _QWORD *v6; // x10
  __int64 v7; // x21
  _QWORD *v8; // x8

  v2 = a1[46];
  *a1 = off_D2E270;
  a1[12] = &off_D2E4D8;
  ScrollArea::removeAllContent(v2);
  v3 = a1[46];
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  v4 = a1[43];
  v5 = a1[44];
  a1[46] = 0;
  if ( v5 == v4 )
  {
    v6 = v5;
  }
  else
  {
    v7 = 0;
    v6 = v4;
    v8 = *v4;
    if ( *v4 )
      goto LABEL_8;
    while ( ++v7 < (v5 - v6) )
    {
      v8 = v6[v7];
      if ( v8 )
      {
LABEL_8:
        (*(*v8 + 8LL))(v8, v8);
        v6 = a1[43];
        v5 = a1[44];
        v4 = v6;
      }
    }
  }
  a1[44] = v6;
  a1[42] = 0;
  *(a1 + 23) = 0u;
  *(a1 + 24) = 0u;
  if ( v4 )
  {
    a1[44] = v4;
    ___ZdlPv(v4);
  }
  PopupBase::~PopupBase(a1);
  ___ZdlPv(a1);
}
// D2E270: using guessed type void (__fastcall *off_D2E270[2])(MapEditorModifierPopup *__hidden this);
// D2E4D8: using guessed type __int64 (__fastcall *off_D2E4D8)(GUIContainer *__hidden this);

//----- (0000000000895DE8) ----------------------------------------------------
__int64 MapEditorModifierPopup::showTopHUDRightUnderModal()
{
  return 1;
}

//----- (00000000009AC0B8) ----------------------------------------------------
__int64 MapEditorModifierPopup::isFadeInEnabled()
{
  return 0;
}

//----- (00000000009F8D98) ----------------------------------------------------
__int64 MapEditorModifierPopup::isFadeOutEnabled()
{
  return 0;
}

//----- (0000000000A6201C) ----------------------------------------------------
__int64 MapEditorModifierPopup::showOnlinePlayers()
{
  return 0;
}

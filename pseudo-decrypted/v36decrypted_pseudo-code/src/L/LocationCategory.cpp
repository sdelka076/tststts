//
// Group: LocationCategory
// Total functions: 12
//

//----- (0000000000364468) ----------------------------------------------------
__int64 __fastcall LocationCategory::getNewCount(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x9
  unsigned __int64 v4; // x22
  unsigned int v5; // w20
  __int64 v6; // x9
  bool v7; // cc
  unsigned __int64 v8; // x9
  __int64 v9; // x23
  _DWORD *v10; // x8
  int v11; // w21
  __int64 Instance; // x0
  __int64 *Home; // x0
  int isEventSlotLocked; // w0

  v1 = *(a1 + 192);
  v2 = (*(a1 + 200) - v1) >> 3;
  if ( v2 >= 1 )
  {
    v4 = 0;
    v5 = 0;
    if ( !v2 )
LABEL_17:
      __abort();
    while ( 1 )
    {
      v9 = *(v1 + 8 * v4);
      v10 = *(v9 + 360);
      if ( v10 )
      {
        v11 = v10[1];
        if ( v11 == -1 )
        {
          isEventSlotLocked = 0;
LABEL_12:
          if ( v10[4] >= 1 && v10[9] <= 1 )
            v5 += (v10[2] < 1) & ~isEventSlotLocked;
          goto LABEL_4;
        }
        Instance = HomeMode::getInstance();
        Home = LogicHomeMode::getHome(*(Instance + 48));
        isEventSlotLocked = LogicClientHome::isEventSlotLocked(Home, v11);
        v10 = *(v9 + 360);
        if ( v10 )
          goto LABEL_12;
      }
LABEL_4:
      v1 = *(a1 + 192);
      ++v4;
      v6 = *(a1 + 200) - v1;
      v7 = v4 < (v6 >> 3);
      v8 = v6 >> 3;
      if ( !v7 )
        return v5;
      if ( v8 <= v4 )
        goto LABEL_17;
    }
  }
  return 0;
}

//----- (000000000038CD80) ----------------------------------------------------
__int64 __fastcall LocationCategory::getNumItems(__int64 a1)
{
  return (*(a1 + 200) - *(a1 + 192)) >> 3;
}

//----- (0000000000496798) ----------------------------------------------------
// Alternative name is '_ZN16LocationCategoryC1EiP19SelectLocationPopup'
_QWORD *__fastcall LocationCategory::LocationCategory(__int64 a1, int a2, __int64 a3)
{
  __int64 v6; // x20
  void *String; // x0
  __int64 MovieClipByName; // x20
  _BYTE *ChildByName; // x21
  __int64 v10; // x22
  __int64 v11; // x23
  __int64 v12; // x24
  float v13; // s0
  __int64 v14; // x0
  __int64 v15; // x0
  float v16; // s0
  long double Width; // q0
  __int64 v19; // [xsp+8h] [xbp-88h] BYREF
  int v20; // [xsp+10h] [xbp-80h]
  _QWORD v21[2]; // [xsp+18h] [xbp-78h] BYREF
  _BYTE v22[16]; // [xsp+28h] [xbp-68h] BYREF
  _BYTE v23[16]; // [xsp+38h] [xbp-58h] BYREF
  __int64 v24; // [xsp+48h] [xbp-48h]

  v24 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v23, "sc/ui.sc");
  String::String(v22, "category_event_item");
  DropGUIContainer::DropGUIContainer(a1, v23, v22);
  String::~String(v22);
  String::~String(v23);
  *a1 = off_D5F1C0;
  *(a1 + 96) = &off_D5F348;
  *(a1 + 256) = 0;
  *(a1 + 180) = a2;
  *(a1 + 184) = a3;
  *(a1 + 224) = 0u;
  *(a1 + 240) = 0u;
  *(a1 + 192) = 0u;
  *(a1 + 208) = 0u;
  v6 = *(a1 + 112);
  String::getFormatted("TID_SECTION_HEADER_%i", v21);
  String = StringTable::getString(v21);
  MovieClip::setText(v6, "title_txt", String);
  String::~String(v21);
  MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 112), "event_tall");
  ChildByName = MovieClip::getChildByName(*(a1 + 112), "event_info_top1");
  v10 = MovieClip::getChildByName(*(a1 + 112), "event_info_top2");
  v11 = MovieClip::getChildByName(*(a1 + 112), "event_info_bottom1");
  v12 = MovieClip::getChildByName(*(a1 + 112), "event_info_bottom2");
  *(a1 + 216) = DisplayObject::getX(MovieClipByName);
  *(a1 + 220) = DisplayObject::getY(MovieClipByName);
  *(a1 + 224) = DisplayObject::getX(ChildByName);
  *(a1 + 228) = DisplayObject::getY(v10);
  *(a1 + 232) = DisplayObject::getX(v11);
  v13 = DisplayObject::getY(v11);
  v14 = *(a1 + 112);
  *(a1 + 236) = v13;
  v15 = MovieClip::getChildByName(v14, "spacer");
  *(a1 + 240) = (*(*v15 + 88LL))(v15);
  v16 = DisplayObject::getX(v10);
  *(a1 + 244) = v16 - DisplayObject::getX(ChildByName);
  Width = DisplayObject::getWidth(MovieClipByName);
  *(a1 + 252) = LODWORD(Width);
  *(a1 + 256) = (*(*ChildByName + 88LL))(ChildByName);
  Rect::Rect(&v19);
  DisplayObject::getBounds(v10, *(a1 + 112), &v19, 0);
  *(a1 + 248) = v20;
  *(MovieClipByName + 8) = 0;
  ChildByName[8] = 0;
  *(v10 + 8) = 0;
  *(v11 + 8) = 0;
  *(v12 + 8) = 0;
  return Rect::~Rect(&v19);
}
// D5F1C0: using guessed type void (__fastcall *off_D5F1C0[2])(LocationCategory *__hidden this);
// D5F348: using guessed type __int64 (__fastcall *off_D5F348)(GUIContainer *__hidden this);

//----- (000000000054EA5C) ----------------------------------------------------
__int64 __fastcall LocationCategory::hasActiveEvents(__int64 a1)
{
  __int64 v1; // x8
  unsigned __int64 v2; // x9
  unsigned __int64 v4; // x21
  __int64 v5; // x22
  __int64 v6; // x8
  int v7; // w20
  __int64 Instance; // x0
  __int64 *Home; // x0
  char isEventSlotLocked; // w0
  __int64 v11; // x8
  int v12; // w8
  __int64 v13; // x9
  bool v14; // cc

  v1 = *(a1 + 192);
  v2 = (*(a1 + 200) - v1) >> 3;
  if ( v2 >= 1 )
  {
    v4 = 0;
    do
    {
      if ( v2 <= v4 )
        __abort();
      v5 = *(v1 + 8 * v4);
      v6 = *(v5 + 360);
      if ( !v6 )
        break;
      v7 = *(v6 + 4);
      if ( v7 == -1 )
        break;
      Instance = HomeMode::getInstance();
      Home = LogicHomeMode::getHome(*(Instance + 48));
      isEventSlotLocked = LogicClientHome::isEventSlotLocked(Home, v7);
      v11 = *(v5 + 360);
      if ( v11 )
        v12 = *(v11 + 8);
      else
        v12 = -1;
      if ( !(isEventSlotLocked & 1 | (v12 > 0)) )
        return 1;
      v1 = *(a1 + 192);
      ++v4;
      v13 = *(a1 + 200) - v1;
      v14 = v4 < (v13 >> 3);
      v2 = v13 >> 3;
    }
    while ( v14 );
  }
  return 0;
}

//----- (0000000000589ED8) ----------------------------------------------------
__int64 __fastcall LocationCategory::scrollToElement(__int64 a1)
{
  __int64 v1; // x19
  float v2; // s8
  __int64 DragHandler; // x0
  float v4; // s0

  v1 = *(*(a1 + 184) + 384LL);
  v2 = DisplayObject::getX(a1) + (*(v1 + 92) * 0.33);
  DragHandler = ScrollArea::getDragHandler(v1);
  v4 = (*(*DragHandler + 152LL))(DragHandler);
  return ScrollArea::scrollTo(v1, v2, 0.0, v4, 0.5);
}

//----- (00000000006739B8) ----------------------------------------------------
// Alternative name is '_ZN16LocationCategoryD1Ev'
double __fastcall LocationCategory::~LocationCategory(__int64 a1)
{
  void *v2; // x0

  v2 = *(a1 + 192);
  *a1 = off_D5F1C0;
  *(a1 + 180) = 0;
  *(a1 + 184) = 0;
  *(a1 + 216) = 0u;
  *(a1 + 232) = 0u;
  *(a1 + 96) = &off_D5F348;
  *(a1 + 200) = v2;
  *(a1 + 248) = 0u;
  if ( v2 )
  {
    *(a1 + 200) = v2;
    ___ZdlPv(v2);
  }
  return DropGUIContainer::~DropGUIContainer(a1);
}
// D5F1C0: using guessed type void (__fastcall *off_D5F1C0[2])(LocationCategory *__hidden this);
// D5F348: using guessed type __int64 (__fastcall *off_D5F348)(GUIContainer *__hidden this);

//----- (0000000000700528) ----------------------------------------------------
__int64 *__fastcall LocationCategory::resize(__int64 *result)
{
  __int64 *v1; // x19
  __int64 MovieClipByName; // x0
  __int64 v3; // x8
  unsigned int v4; // w11
  float32x4_t *v5; // x20
  unsigned __int64 v6; // x9
  int v7; // w10
  int v8; // w11
  int v9; // w12
  __int64 v10; // x21
  long double Width; // q0
  float v12; // s8
  long double Height; // q0
  __int64 TextFieldByName; // x20
  float v15; // s0
  __int64 v16; // [xsp+8h] [xbp-48h] BYREF
  float v17; // [xsp+10h] [xbp-40h]
  __int64 v18; // [xsp+18h] [xbp-38h]

  v18 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( result[25] != result[24] )
  {
    v1 = result;
    MovieClipByName = MovieClip::getMovieClipByName(result[14], "category_event_item_background");
    v3 = v1[24];
    v4 = *(v1 + 45);
    v5 = MovieClipByName;
    v6 = (v1[25] - v3) >> 3;
    v7 = v6 - 1;
    if ( v4 <= 4 && ((1 << v4) & 0x1A) != 0 )
    {
      v8 = *(v1 + 65);
      v9 = v8 - 1;
      if ( v8 - 1 >= 0 )
        --v8;
      v7 += (v8 & 0xFFFFFFFE) - v9;
    }
    if ( v6 <= v7 )
      __abort();
    v10 = *(v3 + 8LL * v7);
    Rect::Rect(&v16);
    DisplayObject::getBounds(v10, v1[14], &v16, 0);
    Width = DisplayObject::getWidth(v5);
    v12 = (v17 + *&Width) - *(v1 + 62);
    Height = DisplayObject::getHeight(v5);
    DisplayObject::setSize(v5, v12, *&Height);
    TextFieldByName = MovieClip::getTextFieldByName(v1[14], "title_txt");
    v15 = DisplayObject::getX(TextFieldByName);
    DisplayObject::setX(TextFieldByName, v15 + ((v17 - *(v1 + 62)) * 0.5));
    return Rect::~Rect(&v16);
  }
  return result;
}

//----- (000000000071EF40) ----------------------------------------------------
void __fastcall LocationCategory::~LocationCategory(char *a1)
{
  void *v2; // x0

  v2 = *(a1 + 24);
  *a1 = off_D5F1C0;
  *(a1 + 45) = 0;
  *(a1 + 23) = 0;
  *(a1 + 216) = 0u;
  *(a1 + 232) = 0u;
  *(a1 + 12) = &off_D5F348;
  *(a1 + 25) = v2;
  *(a1 + 248) = 0u;
  if ( v2 )
  {
    *(a1 + 25) = v2;
    ___ZdlPv(v2);
  }
  DropGUIContainer::~DropGUIContainer(a1);
  ___ZdlPv(a1);
}
// D5F1C0: using guessed type void (__fastcall *off_D5F1C0[2])(LocationCategory *__hidden this);
// D5F348: using guessed type __int64 (__fastcall *off_D5F348)(GUIContainer *__hidden this);

//----- (000000000085B178) ----------------------------------------------------
__int64 __fastcall LocationCategory::hasItem(__int64 a1, __int64 a2)
{
  __int64 *v2; // x8
  __int64 *v3; // x9
  __int64 v4; // t1

  v2 = *(a1 + 192);
  v3 = *(a1 + 200);
  if ( v2 == v3 )
    return 0;
  while ( 1 )
  {
    v4 = *v2++;
    if ( v4 == a2 )
      break;
    if ( v3 == v2 )
      return 0;
  }
  return 1;
}

//----- (00000000008EA108) ----------------------------------------------------
__int64 __fastcall LocationCategory::isFullyVisible(_QWORD *a1)
{
  __int64 v2; // x20
  float v3; // s8
  float v4; // s0
  float v5; // s1
  float v6; // s9
  float v7; // s0

  v2 = *(a1[23] + 384LL);
  v3 = DragHandler::getScreenMidX(v2 + 128) + (*(v2 + 92) * -0.5);
  v4 = DisplayObject::getX(a1);
  v5 = *(v2 + 92);
  LOBYTE(v2) = v3 <= v4;
  v6 = v3 + v5;
  v7 = DisplayObject::getX(a1);
  return v2 & (v6 >= ((*(*a1 + 88LL))(a1) + v7));
}

//----- (00000000009014B8) ----------------------------------------------------
__int64 __fastcall LocationCategory::addItem(__int64 a1, __int64 a2)
{
  __int64 ChildByName; // x0
  char v5; // w24
  __int64 v6; // x0
  __int64 v7; // x0
  unsigned int v8; // w8
  float v9; // s0
  float v10; // s0
  float v11; // s1
  float v12; // s0
  int v13; // w8
  __int64 v14; // x9
  __int64 v15; // x8
  __int64 *v16; // x8
  __int64 *v17; // x9
  _BYTE *v18; // x21
  signed __int64 v19; // x22
  __int64 v20; // x25
  __int64 v21; // x8
  unsigned __int64 v22; // x8
  unsigned __int64 v23; // x26
  char *v24; // x23
  __int64 *v25; // x27
  _QWORD *v26; // x27
  __int64 result; // x0

  if ( *(a2 + 456) || MovieClip::getChildByName(*(a2 + 96), "button_info") )
  {
    ChildByName = *(a2 + 456);
    if ( !ChildByName )
      ChildByName = MovieClip::getChildByName(*(a2 + 96), "button_info");
    v5 = *(ChildByName + 8);
    v6 = *(a2 + 456);
    if ( !v6 )
      goto LABEL_5;
  }
  else
  {
    v5 = 0;
    v6 = *(a2 + 456);
    if ( !v6 )
LABEL_5:
      v6 = MovieClip::getChildByName(*(a2 + 96), "button_info");
  }
  if ( v6 )
  {
    v7 = *(a2 + 456);
    if ( !v7 )
      v7 = MovieClip::getChildByName(*(a2 + 96), "button_info");
    *(v7 + 8) = 1;
  }
  v8 = *(a1 + 180);
  if ( v8 <= 4 && ((1 << v8) & 0x1A) != 0 && !*(a2 + 424) )
  {
    v13 = *(a1 + 260);
    v14 = 232;
    if ( (v13 & 1) == 0 )
      v14 = 224;
    DisplayObject::setX(a2, *(a1 + v14) + (*(a1 + 244) * (v13 / 2)));
    v15 = 228;
    if ( (*(a1 + 260) & 1) != 0 )
      v15 = 236;
    DisplayObject::setY(a2, *(a1 + v15));
    ++*(a1 + 260);
  }
  else
  {
    v9 = (*(*a2 + 88LL))(a2);
    DisplayObject::setX(
      a2,
      (*(a1 + 216) + ((v9 - *(a1 + 252)) * 0.5)) + (*(a1 + 240) * ((*(a1 + 200) - *(a1 + 192)) >> 3)));
    DisplayObject::setY(a2, *(a1 + 220));
    v10 = *(a1 + 240);
    v11 = *(a1 + 224) + v10;
    v12 = *(a1 + 232) + v10;
    *(a1 + 224) = v11;
    *(a1 + 232) = v12;
  }
  v17 = *(a1 + 200);
  v16 = *(a1 + 208);
  if ( v17 != v16 )
  {
    *v17 = a2;
    *(a1 + 200) = v17 + 1;
    goto LABEL_38;
  }
  v18 = *(a1 + 192);
  v19 = v17 - v18;
  v20 = (v17 - v18) >> 3;
  if ( (v20 + 1) >> 61 )
LABEL_31:
    __abort();
  v21 = v16 - v18;
  if ( (v21 >> 3) > 0xFFFFFFFFFFFFFFELL )
  {
    v23 = 0x1FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v22 = v21 >> 2;
    if ( v22 >= v20 + 1 )
      v23 = v22;
    else
      v23 = v20 + 1;
    if ( !v23 )
    {
      v24 = 0;
      goto LABEL_34;
    }
    if ( v23 >> 61 )
      goto LABEL_31;
  }
  v24 = ___Znwm(8 * v23);
LABEL_34:
  v25 = &v24[8 * v20];
  *v25 = a2;
  v26 = v25 + 1;
  if ( v19 >= 1 )
    __memcpy(v24, v18, v19);
  *(a1 + 192) = v24;
  *(a1 + 200) = v26;
  *(a1 + 208) = &v24[8 * v23];
  if ( v18 )
    ___ZdlPv(v18);
LABEL_38:
  Sprite::addChild(*(a1 + 112), a2);
  result = *(a2 + 456);
  if ( !result )
    result = MovieClip::getChildByName(*(a2 + 96), "button_info");
  if ( result )
  {
    result = *(a2 + 456);
    if ( !result )
      result = MovieClip::getChildByName(*(a2 + 96), "button_info");
    *(result + 8) = v5;
  }
  return result;
}

//----- (0000000000946360) ----------------------------------------------------
__int64 __fastcall LocationCategory::hasRows(__int64 a1)
{
  unsigned int v1; // w8

  v1 = *(a1 + 180) - 1;
  if ( v1 > 3 )
    return 0;
  else
    return (0xDu >> (v1 & 0xF)) & 1;
}

//
// Group: ChatStreamItem
// Total functions: 10
//

//----- (00000000002DC2D0) ----------------------------------------------------
void __fastcall ChatStreamItem::~ChatStreamItem(_QWORD *a1)
{
  int v1; // w8
  __int64 v3; // x8
  __int64 v4; // x9
  __int64 v5; // x20
  __int64 v6; // x0
  __int64 v7; // x8
  __int64 v8; // x0
  void *v10; // x0

  v1 = *(a1 + 396);
  *a1 = off_D578C8;
  a1[42] = &off_D57A98;
  if ( v1 )
  {
    v3 = a1[51];
    v4 = a1[52] - v3;
    if ( (v4 >> 3) >= 1 )
    {
      v5 = (v4 >> 3) - 1LL;
      v6 = *(v3 + 8 * v5);
      if ( !v6 )
        goto LABEL_7;
LABEL_4:
      (*(*v6 + 56LL))(v6);
      v7 = a1[51];
      v8 = *(v7 + 8 * v5);
      if ( v8 )
      {
        (*(*v8 + 8LL))(v8);
        v7 = a1[51];
      }
      *(v7 + 8 * v5) = 0;
LABEL_7:
      while ( v5-- >= 1 )
      {
        v6 = *(a1[51] + 8 * v5);
        if ( v6 )
          goto LABEL_4;
      }
    }
  }
  v10 = a1[51];
  a1[50] = 0;
  *(a1 + 108) = 0;
  a1[52] = v10;
  *(a1 + 436) = 1;
  if ( v10 )
  {
    a1[52] = v10;
    ___ZdlPv(v10);
  }
  StreamItem::~StreamItem(a1);
  ___ZdlPv(a1);
}
// D578C8: using guessed type void (__fastcall *off_D578C8[2])(ChatStreamItem *__hidden this);
// D57A98: using guessed type __int64 (__fastcall *off_D57A98)(StreamItem *__hidden this);

//----- (000000000054AF40) ----------------------------------------------------
__int64 __fastcall ChatStreamItem::combine(_QWORD *a1, __int64 a2)
{
  char *v2; // x8
  char *v3; // x9
  _BYTE *v6; // x20
  signed __int64 v7; // x22
  __int64 v8; // x24
  __int64 v9; // x8
  unsigned __int64 v10; // x8
  unsigned __int64 v11; // x25
  char *v12; // x23
  char *v13; // x26
  _QWORD *v14; // x26

  v3 = a1[52];
  v2 = a1[53];
  if ( v3 != v2 )
  {
    *v3 = a2;
    a1[52] = v3 + 8;
    return (*(*a1 + 400LL))(a1, a1[43]);
  }
  v6 = a1[51];
  v7 = v3 - v6;
  v8 = (v3 - v6) >> 3;
  if ( (v8 + 1) >> 61 )
LABEL_10:
    __abort();
  v9 = v2 - v6;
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
      goto LABEL_10;
  }
  v12 = ___Znwm(8 * v11);
LABEL_13:
  v13 = &v12[8 * v8];
  *v13 = a2;
  v14 = v13 + 8;
  if ( v7 >= 1 )
    __memcpy(v12, v6, v7);
  a1[51] = v12;
  a1[52] = v14;
  a1[53] = &v12[8 * v11];
  if ( v6 )
    ___ZdlPv(v6);
  return (*(*a1 + 400LL))(a1, a1[43]);
}

//----- (0000000000560400) ----------------------------------------------------
__int64 __fastcall ChatStreamItem::getMessageCount(__int64 a1)
{
  return ((*(a1 + 416) - *(a1 + 408)) >> 3) + 1;
}

//----- (000000000060B3A4) ----------------------------------------------------
void __fastcall ChatStreamItem::refreshEntry(__int64 a1, __int64 *a2)
{
  _DWORD *Message; // x0
  int *v5; // x0
  void *TID; // x0
  _DWORD *String; // x0
  int v8; // w8
  __int64 MessageData; // x21
  void *v10; // x0
  void *v11; // x0
  __int64 i; // x25
  __int64 v13; // x0
  __int64 v14; // x0
  _QWORD *v15; // x8
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x23
  void *v19; // x0
  int v20[4]; // [xsp+8h] [xbp-B8h] BYREF
  _BYTE v21[16]; // [xsp+18h] [xbp-A8h] BYREF
  _DWORD v22[4]; // [xsp+28h] [xbp-98h] BYREF
  int v23[4]; // [xsp+38h] [xbp-88h] BYREF
  int v24[4]; // [xsp+48h] [xbp-78h] BYREF
  int v25[4]; // [xsp+58h] [xbp-68h] BYREF
  int v26[4]; // [xsp+68h] [xbp-58h] BYREF
  __int64 v27; // [xsp+78h] [xbp-48h]

  v27 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  StreamItem::refreshEntry(a1, a2);
  String::String(v26, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2718);
  if ( (*(*a2 + 32))(a2) == 2 )
  {
    Message = ChatStreamEntry::getMessage(a2);
    StringTable::stripUnsupportedText(Message, v25);
    String::operator=(v26, v25);
    v5 = v25;
    goto LABEL_5;
  }
  if ( (*(*a2 + 32))(a2) == 8 )
  {
    TID = LogicData::getTID(a2[6]);
    String = StringTable::getString(TID);
    StringTable::stripUnsupportedText(String, v24);
    String::operator=(v26, v24);
    v5 = v24;
LABEL_5:
    String::~String(v5);
    v8 = v26[0];
    if ( !v26[0] )
      goto LABEL_26;
    goto LABEL_13;
  }
  if ( (*(*a2 + 32))(a2) != 6 )
  {
    Debugger::warning();
LABEL_12:
    v8 = v26[0];
    if ( !v26[0] )
      goto LABEL_26;
    goto LABEL_13;
  }
  MessageData = MessageDataStreamEntry::getMessageData(a2);
  if ( !*LogicData::getTID(MessageData) )
    goto LABEL_12;
  v10 = LogicData::getTID(MessageData);
  v11 = StringTable::getString(v10);
  String::operator=(v26, v11);
  v8 = v26[0];
  if ( !v26[0] )
    goto LABEL_26;
LABEL_13:
  StringBuilder::StringBuilder(v23, v8 + 40 * ((*(a1 + 416) - *(a1 + 408)) >> 3));
  StringBuilder::append(v23, v26);
  if ( ((*(a1 + 416) - *(a1 + 408)) >> 3) >= 1 )
  {
    for ( i = 0; i < ((*(a1 + 416) - *(a1 + 408)) >> 3); ++i )
    {
      String::String(v22, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2718);
      v14 = *(*(a1 + 408) + 8 * i);
      if ( (*(*v14 + 32LL))(v14) == 2 )
      {
        v13 = ChatStreamEntry::getMessage(*(*(a1 + 408) + 8 * i));
      }
      else
      {
        v15 = *(*(a1 + 408) + 8 * i);
        if ( (*(*v15 + 32LL))(v15, v15) == 8 )
        {
          v16 = a2[6];
        }
        else
        {
          v17 = *(*(a1 + 408) + 8 * i);
          if ( (*(*v17 + 32LL))(v17) != 6 )
            goto LABEL_17;
          v18 = MessageDataStreamEntry::getMessageData(*(*(a1 + 408) + 8 * i));
          if ( !*LogicData::getTID(v18) )
            goto LABEL_17;
          v16 = v18;
        }
        v19 = LogicData::getTID(v16);
        v13 = StringTable::getString(v19);
      }
      String::operator=(v22, v13);
LABEL_17:
      StringBuilder::append(v23, "\n");
      StringTable::stripUnsupportedText(v22, v21);
      StringBuilder::append(v23, v21);
      String::~String(v21);
      String::~String(v22);
    }
  }
  StringBuilder::toString(v23, v20);
  ChatStreamItem::setTextAndScaleSize(a1, v20);
  String::~String(v20);
  StringBuilder::~StringBuilder(v23);
LABEL_26:
  *(a1 + 352) = (*(*a1 + 96LL))(a1);
  String::~String(v26);
}

//----- (0000000000615F64) ----------------------------------------------------
// Alternative name is '_ZN14ChatStreamItemC1EP11StreamEntryb'
__int64 __fastcall ChatStreamItem::ChatStreamItem(__int64 a1, __int64 a2, char a3)
{
  bool isMyAvatarId; // w0
  char *v7; // x20
  const char *v8; // x8
  const char *v9; // x9
  char *v10; // x1
  float v11; // s0
  __int64 v12; // x0
  long double Width; // q0
  __int64 v14; // x0
  __int64 result; // x0
  char v16; // [xsp+8h] [xbp-48h] BYREF
  char v17; // [xsp+18h] [xbp-38h] BYREF
  __int64 v18; // [xsp+28h] [xbp-28h]

  v18 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  StreamItem::StreamItem(a1);
  *a1 = off_D578C8;
  *(a1 + 432) = 0;
  *(a1 + 400) = 0u;
  *(a1 + 416) = 0u;
  *(a1 + 336) = &off_D57A98;
  *(a1 + 436) = 1;
  isMyAvatarId = StreamItemList::isMyAvatarId(*(a2 + 16));
  if ( (a3 & 1) != 0 )
  {
    v7 = &v17;
    v8 = "team_chat_entry_others";
    v9 = "team_chat_entry_you";
  }
  else
  {
    v7 = &v16;
    v8 = "chat_entry_others";
    v9 = "chat_entry_you";
  }
  if ( isMyAvatarId )
    v10 = v9;
  else
    v10 = v8;
  String::String(v7, v10);
  StreamItem::init(a1, v7);
  String::~String(v7);
  v11 = (*(*a1 + 96LL))(a1);
  v12 = *(a1 + 96);
  *(a1 + 352) = v11;
  Width = DisplayObject::getWidth(v12);
  v14 = *(a1 + 96);
  *(a1 + 432) = *&Width * 0.75;
  result = MovieClip::getTextFieldByName(v14, "body_txt");
  *(a1 + 400) = result;
  *(result + 78) = 0;
  return result;
}
// D578C8: using guessed type void (__fastcall *off_D578C8[2])(ChatStreamItem *__hidden this);
// D57A98: using guessed type __int64 (__fastcall *off_D57A98)(StreamItem *__hidden this);

//----- (00000000006287F4) ----------------------------------------------------
__int64 __fastcall ChatStreamItem::getFirstEntry(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 408);
  if ( *(a1 + 416) == v1 )
    return 0;
  else
    return *v1;
}

//----- (0000000000639CD0) ----------------------------------------------------
// Alternative name is '_ZN14ChatStreamItemD1Ev'
double __fastcall ChatStreamItem::~ChatStreamItem(__int64 a1)
{
  int v1; // w8
  __int64 v3; // x8
  __int64 v4; // x9
  __int64 v5; // x20
  __int64 v6; // x0
  __int64 v7; // x8
  __int64 v8; // x0
  void *v10; // x0

  v1 = *(a1 + 396);
  *a1 = off_D578C8;
  *(a1 + 336) = &off_D57A98;
  if ( v1 )
  {
    v3 = *(a1 + 408);
    v4 = *(a1 + 416) - v3;
    if ( (v4 >> 3) >= 1 )
    {
      v5 = (v4 >> 3) - 1LL;
      v6 = *(v3 + 8 * v5);
      if ( !v6 )
        goto LABEL_7;
LABEL_4:
      (*(*v6 + 56LL))(v6);
      v7 = *(a1 + 408);
      v8 = *(v7 + 8 * v5);
      if ( v8 )
      {
        (*(*v8 + 8LL))(v8);
        v7 = *(a1 + 408);
      }
      *(v7 + 8 * v5) = 0;
LABEL_7:
      while ( v5-- >= 1 )
      {
        v6 = *(*(a1 + 408) + 8 * v5);
        if ( v6 )
          goto LABEL_4;
      }
    }
  }
  v10 = *(a1 + 408);
  *(a1 + 400) = 0;
  *(a1 + 432) = 0;
  *(a1 + 416) = v10;
  *(a1 + 436) = 1;
  if ( v10 )
  {
    *(a1 + 416) = v10;
    ___ZdlPv(v10);
  }
  return StreamItem::~StreamItem(a1);
}
// D578C8: using guessed type void (__fastcall *off_D578C8[2])(ChatStreamItem *__hidden this);
// D57A98: using guessed type __int64 (__fastcall *off_D57A98)(StreamItem *__hidden this);

//----- (000000000076292C) ----------------------------------------------------
__int64 __fastcall ChatStreamItem::getLatestEntry(__int64 a1)
{
  if ( *(a1 + 416) == *(a1 + 408) )
    return 0;
  else
    return *(*(a1 + 416) - 8LL);
}

//----- (000000000086706C) ----------------------------------------------------
__int64 __fastcall ChatStreamItem::getEntryById(__int64 a1, _DWORD *a2)
{
  __int64 v2; // x8
  unsigned __int64 v3; // x9
  unsigned __int64 v6; // x21
  __int64 v7; // x9
  bool v8; // cc
  __int64 v10; // x8

  v2 = *(a1 + 408);
  v3 = (*(a1 + 416) - v2) >> 3;
  if ( v3 < 1 )
    return 0;
  v6 = 0;
  while ( 1 )
  {
    if ( v3 <= v6 )
      goto LABEL_9;
    if ( LogicLong::equals(*(*(v2 + 8 * v6) + 8LL), a2) )
      break;
    v2 = *(a1 + 408);
    ++v6;
    v7 = *(a1 + 416) - v2;
    v8 = v6 < (v7 >> 3);
    v3 = v7 >> 3;
    if ( !v8 )
      return 0;
  }
  v10 = *(a1 + 408);
  if ( v6 >= (*(a1 + 416) - v10) >> 3 )
LABEL_9:
    __abort();
  return *(v10 + 8 * v6);
}

//----- (0000000000973068) ----------------------------------------------------
_QWORD *__fastcall ChatStreamItem::setTextAndScaleSize(__int64 a1, int *a2)
{
  __int64 v4; // x21
  float32x4_t *ChildByName; // x19
  float TextFieldWidth; // s9
  float TextFieldHeight; // s8
  int v8; // w23
  float v9; // s10
  int v10; // w24
  int v11; // w0
  __int64 v12; // x8
  __int64 v13; // x24
  __int16 FontSize; // w0
  __int64 v15; // x23
  float v16; // s9
  float Width; // s0
  __int64 v18; // x21
  float v19; // s0
  __int64 TextFieldByName; // x0
  __int64 v21; // x21
  float v22; // s0
  __int64 v23; // x0
  __int64 v24; // x22
  float v25; // s0
  __int64 v26; // x0
  long double TextHeight; // q0
  float v28; // s8
  __int64 v29; // x20
  long double v30; // q0
  float Height; // s0
  _BYTE v33[16]; // [xsp+8h] [xbp-88h] BYREF
  _QWORD v34[3]; // [xsp+18h] [xbp-78h] BYREF

  v34[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = *(a1 + 96);
  ChildByName = MovieClip::getChildByName(v4, "bubble");
  Rect::Rect(v34);
  DisplayObject::getBounds(ChildByName, v4, v34, 0);
  TextFieldWidth = TextField::getTextFieldWidth(*(a1 + 400));
  TextFieldHeight = TextField::getTextFieldHeight(*(a1 + 400));
  v8 = String::contains(a2, "\n");
  TextField::setMultiLine(*(a1 + 400), 0);
  TextField::setText(*(a1 + 400), a2);
  LODWORD(v9) = COERCE_UNSIGNED_INT128(TextField::getTextWidth(*(a1 + 400)));
  if ( *a2 >= 1 )
  {
    v10 = 0;
    do
    {
      v11 = String::charAt(a2, v10);
      v12 = 0;
      while ( *(&_const__ZL7isEMOJIi_emoticonsCharacters_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2722 + v12) != v11 )
      {
        v12 += 4;
        if ( v12 == 3380 )
        {
          *(a1 + 436) = 1;
          goto LABEL_9;
        }
      }
      ++v10;
    }
    while ( v10 < *a2 );
  }
  v13 = *(a1 + 400);
  *(a1 + 436) = 0;
  FontSize = TextField::getFontSize(v13);
  TextField::setFontSize(v13, 2 * FontSize);
LABEL_9:
  if ( ((v9 <= *(a1 + 432)) & ~v8) == 0 )
  {
    v15 = *(a1 + 400);
    String::String(v33, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2718);
    TextField::setText(v15, v33);
    String::~String(v33);
    TextField::setMultiLine(*(a1 + 400), 1);
    TextField::setTextFieldWidth(*(a1 + 400), fminf(fmaxf(v9, TextFieldWidth), *(a1 + 432)));
    TextField::setText(*(a1 + 400), a2);
    LODWORD(v9) = COERCE_UNSIGNED_INT128(TextField::getTextWidth(*(a1 + 400)));
  }
  v16 = v9 - TextFieldWidth;
  if ( v16 > 0.0 )
  {
    TextField::setTextFieldWidth(*(a1 + 400), v9);
    Width = Rect::getWidth(v34);
    DisplayObject::setWidth(ChildByName, Width + v16);
    if ( StreamItemList::isMyAvatarId(*(*(a1 + 344) + 16LL)) )
    {
      v18 = *(a1 + 400);
      v19 = DisplayObject::getX(v18);
      DisplayObject::setX(v18, v19 - v16);
      TextFieldByName = MovieClip::getTextFieldByName(*(a1 + 96), "player_name_txt");
      if ( !TextFieldByName )
        goto LABEL_20;
      v21 = TextFieldByName;
      v22 = DisplayObject::getX(TextFieldByName) - v16;
      goto LABEL_19;
    }
    v23 = MovieClip::getTextFieldByName(v4, "time_txt");
    if ( v23 )
    {
      v24 = v23;
      v25 = DisplayObject::getX(v23);
      DisplayObject::setX(v24, v25 + v16);
    }
    v26 = MovieClip::getTextFieldByName(v4, "member_status_txt");
    if ( v26 )
    {
      v21 = v26;
      v22 = DisplayObject::getX(v26) + v16;
LABEL_19:
      DisplayObject::setX(v21, v22);
    }
  }
LABEL_20:
  TextHeight = TextField::getTextHeight(*(a1 + 400));
  v28 = *&TextHeight - TextFieldHeight;
  if ( v28 > 0.0 )
  {
    v29 = *(a1 + 400);
    v30 = TextField::getTextHeight(v29);
    TextField::setTextFieldHeight(v29, *&v30);
    Height = Rect::getHeight(v34);
    DisplayObject::setHeight(ChildByName, Height + v28);
  }
  return Rect::~Rect(v34);
}

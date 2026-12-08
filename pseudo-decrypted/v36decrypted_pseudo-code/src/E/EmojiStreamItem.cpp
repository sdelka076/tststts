//
// Group: EmojiStreamItem
// Total functions: 4
//

//----- (00000000004435AC) ----------------------------------------------------
// Alternative name is '_ZN15EmojiStreamItemD1Ev'
double __fastcall EmojiStreamItem::~EmojiStreamItem(_QWORD *a1)
{
  void *v1; // x20

  v1 = a1[50];
  *a1 = off_D5CB78;
  a1[42] = &off_D5CD48;
  if ( v1 )
  {
    EmoteIcon::~EmoteIcon(v1);
    ___ZdlPv(v1);
  }
  a1[50] = 0;
  return StreamItem::~StreamItem(a1);
}
// D5CB78: using guessed type void (__fastcall *off_D5CB78[2])(EmojiStreamItem *__hidden this);
// D5CD48: using guessed type __int64 (__fastcall *off_D5CD48)(StreamItem *__hidden this);

//----- (000000000048D158) ----------------------------------------------------
// Alternative name is '_ZN15EmojiStreamItemC1EP20QuickChatStreamEntry'
void __fastcall EmojiStreamItem::EmojiStreamItem(__int64 a1, __int64 a2)
{
  bool isMyAvatarId; // w21
  char *v5; // x1
  DisplayObject *MovieClip; // x21
  __int64 MovieClipByName; // x0
  void *v8; // x21
  __int64 DataById; // x0
  __int64 v10; // x22
  __int64 v11; // x20
  __int64 v12; // x22
  __int64 EmoteClip; // x0
  void *FileName; // x0
  __int64 v15; // x8
  __int64 v16; // x20
  void *ExportName; // x0
  DisplayObject *v18; // x20
  _BYTE v19[16]; // [xsp+8h] [xbp-58h] BYREF
  _BYTE v20[16]; // [xsp+18h] [xbp-48h] BYREF
  __int64 v21; // [xsp+28h] [xbp-38h]

  v21 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  StreamItem::StreamItem(a1);
  *a1 = off_D5CB78;
  *(a1 + 400) = 0;
  *(a1 + 336) = &off_D5CD48;
  *(a1 + 64) = 1;
  isMyAvatarId = StreamItemList::isMyAvatarId(*(a2 + 16));
  String::String(v20, "sc/ui.sc");
  if ( isMyAvatarId )
    v5 = "team_chat_emoji_you";
  else
    v5 = "team_chat_emoji_others";
  String::String(v19, v5);
  MovieClip = StringTable::getMovieClip(v20, v19);
  String::~String(v19);
  String::~String(v20);
  *(MovieClip + 64) = 1;
  (*(*a1 + 296LL))(a1, MovieClip, 0);
  MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 96), "emoji");
  if ( MovieClipByName )
  {
    v8 = MovieClipByName;
    DataById = LogicDataTables::getDataById(*(a2 + 76), 52);
    if ( DataById )
    {
      v10 = DataById;
      v11 = ___Znwm(0x38u);
      EmoteIcon::EmoteIcon(v11, v10);
      v12 = *(a1 + 96);
      *(a1 + 400) = v11;
      EmoteClip = EmoteIcon::getEmoteClip(v11);
      MovieClip::changeTimelineChild(v12, v8, EmoteClip);
      EmoteIcon::playAnim(*(a1 + 400), 2, 0, 0.0);
    }
    else
    {
      FileName = LogicMessageData::getFileName(*(a2 + 48));
      v15 = *(a2 + 48);
      v16 = FileName;
      ExportName = LogicMessageData::getExportName(v15);
      v18 = StringTable::getMovieClip(v16, ExportName);
      MovieClip::stop(v18);
      MovieClip::changeTimelineChild(*(a1 + 96), v8, v18);
    }
    MovieClip::~MovieClip(v8);
    ___ZdlPv(v8);
  }
  *(a1 + 352) = (*(*a1 + 96LL))(a1);
}
// D5CB78: using guessed type void (__fastcall *off_D5CB78[2])(EmojiStreamItem *__hidden this);
// D5CD48: using guessed type __int64 (__fastcall *off_D5CD48)(StreamItem *__hidden this);

//----- (00000000006D6128) ----------------------------------------------------
void __fastcall EmojiStreamItem::refreshEntry(float *a1, __int64 a2)
{
  StreamItem::refreshEntry(a1, a2);
  a1[88] = (*(*a1 + 96LL))(a1);
}

//----- (00000000008C851C) ----------------------------------------------------
void __fastcall EmojiStreamItem::~EmojiStreamItem(_QWORD *a1)
{
  void *v1; // x20

  v1 = a1[50];
  *a1 = off_D5CB78;
  a1[42] = &off_D5CD48;
  if ( v1 )
  {
    EmoteIcon::~EmoteIcon(v1);
    ___ZdlPv(v1);
  }
  a1[50] = 0;
  StreamItem::~StreamItem(a1);
  ___ZdlPv(a1);
}
// D5CB78: using guessed type void (__fastcall *off_D5CB78[2])(EmojiStreamItem *__hidden this);
// D5CD48: using guessed type __int64 (__fastcall *off_D5CD48)(StreamItem *__hidden this);

//
// Group: AllianceEventStreamItem
// Total functions: 4
//

//----- (0000000000462860) ----------------------------------------------------
const char *__fastcall AllianceEventStreamItem::getClipName(char a1, char a2)
{
  const char *v2; // x8
  const char *v3; // x9

  v2 = "team_chat_event_negative";
  if ( (a1 & 1) != 0 )
  {
    v2 = "team_chat_event_positive";
    v3 = "status_message_positive";
  }
  else
  {
    v3 = "status_message_negative";
  }
  if ( (a2 & 1) != 0 )
    return v2;
  else
    return v3;
}

//----- (0000000000569A1C) ----------------------------------------------------
// Alternative name is '_ZN23AllianceEventStreamItemC1EP11StreamEntryb'
void __fastcall AllianceEventStreamItem::AllianceEventStreamItem(__int64 a1, unsigned int *a2, char a3)
{
  char isEventPositive; // w22
  const char *v7; // x8
  const char *v8; // x9
  char *v9; // x1
  DisplayObject *MovieClip; // x20
  __int64 v11; // x8
  _BYTE v12[16]; // [xsp+8h] [xbp-58h] BYREF
  _BYTE v13[16]; // [xsp+18h] [xbp-48h] BYREF
  __int64 v14; // [xsp+28h] [xbp-38h]

  v14 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  StreamItem::StreamItem(a1);
  *a1 = off_D41E48;
  *(a1 + 336) = &off_D42018;
  isEventPositive = 1;
  if ( (*(*a2 + 32LL))(a2) == 4 )
    isEventPositive = StreamItem::isEventPositive(a2[16]);
  String::String(v13, "sc/ui.sc");
  v7 = "team_chat_event_negative";
  if ( (isEventPositive & 1) != 0 )
  {
    v7 = "team_chat_event_positive";
    v8 = "status_message_positive";
  }
  else
  {
    v8 = "status_message_negative";
  }
  if ( (a3 & 1) != 0 )
    v9 = v7;
  else
    v9 = v8;
  String::String(v12, v9);
  MovieClip = StringTable::getMovieClip(v13, v12);
  String::~String(v12);
  String::~String(v13);
  (*(*a1 + 296LL))(a1, MovieClip, 0);
  v11 = *(a1 + 96);
  *(a1 + 64) = 1;
  *(v11 + 64) = 1;
  *(a1 + 352) = (*(*a1 + 96LL))(a1);
}
// D41E48: using guessed type void (__fastcall *off_D41E48[2])(StreamItem *__hidden this);
// D42018: using guessed type __int64 (__fastcall *off_D42018)(StreamItem *__hidden this);

//----- (00000000007DC9A4) ----------------------------------------------------
void __fastcall AllianceEventStreamItem::refreshEntry(__int64 a1, _DWORD **a2)
{
  float *TextFieldByName; // x20
  void *String; // x0
  float v6; // s8
  int v7; // [xsp+0h] [xbp-D0h]
  long double v8; // [xsp+8h] [xbp-C8h] BYREF
  _BYTE v9[16]; // [xsp+18h] [xbp-B8h] BYREF
  _BYTE v10[16]; // [xsp+28h] [xbp-A8h] BYREF
  int v11[4]; // [xsp+38h] [xbp-98h] BYREF
  _BYTE v12[16]; // [xsp+48h] [xbp-88h] BYREF
  _BYTE v13[16]; // [xsp+58h] [xbp-78h] BYREF
  int v14[4]; // [xsp+68h] [xbp-68h] BYREF
  _QWORD v15[2]; // [xsp+78h] [xbp-58h] BYREF
  int v16[4]; // [xsp+88h] [xbp-48h] BYREF
  __int64 v17; // [xsp+98h] [xbp-38h]

  v17 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  StreamItem::refreshEntry(a1, a2);
  if ( (*(*a2 + 4))(a2) == 4 )
  {
    TextFieldByName = MovieClip::getTextFieldByName(*(a1 + 96), "txt");
    String::format(v15, "TID_STREAM_EVENT_%i", v7);
    String = StringTable::getString(v15);
    String::String(v16, String);
    String::~String(v15);
    if ( a2[7] )
    {
      String::String(v13, "<target>");
      StringTable::stripUnsupportedText(a2[7], v12);
      String::replace(v16, v13, v12, v14);
      String::operator=(v16, v14);
      String::~String(v14);
      String::~String(v12);
      String::~String(v13);
    }
    String::String(v10, "<sender>");
    StringTable::stripUnsupportedText(a2[3], v9);
    String::replace(v16, v10, v9, v11);
    String::operator=(v16, v11);
    String::~String(v11);
    String::~String(v9);
    String::~String(v10);
    MovieClipHelper::setTextAndScaleIfNecessary(TextFieldByName, v16, 0, 0);
    Rect::Rect(&v8);
    v6 = COERCE_FLOAT(COERCE_UNSIGNED_INT128(TextField::getTextHeight(TextFieldByName)));
    TextField::getTextFieldBounds(TextFieldByName, &v8);
    TextField::setBounds(TextFieldByName, *&v8, *(&v8 + 1), *(&v8 + 2), *(&v8 + 1) + v6);
    Rect::~Rect(&v8);
    String::~String(v16);
  }
  else
  {
    Debugger::warning();
  }
  *(a1 + 352) = (*(*a1 + 96LL))(a1);
}
// 7DCA10: variable 'v7' is possibly undefined

//----- (00000000009C749C) ----------------------------------------------------
void __fastcall AllianceEventStreamItem::~AllianceEventStreamItem(void *a1)
{
  StreamItem::~StreamItem(a1);
  ___ZdlPv(a1);
}

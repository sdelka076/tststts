//
// Group: StatItem
// Total functions: 7
//

//----- (00000000001BA390) ----------------------------------------------------
// Alternative name is '_ZN8StatItemC1ERK6StringS2_'
void __fastcall StatItem::StatItem(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 MovieClip; // x0
  __int64 TextFieldByName; // x0
  __int64 v8; // x0
  __int64 v9; // x0
  _BYTE v10[16]; // [xsp+8h] [xbp-48h] BYREF
  _BYTE v11[16]; // [xsp+18h] [xbp-38h] BYREF
  __int64 v12; // [xsp+28h] [xbp-28h]

  v12 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v11, "sc/ui.sc");
  String::String(v10, "stat_entry");
  DropGUIContainer::DropGUIContainer(a1, v11, v10);
  String::~String(v10);
  String::~String(v11);
  *a1 = off_D4B318;
  a1[12] = &off_D4B4A0;
  MovieClip = GUIContainer::getMovieClip(a1);
  TextFieldByName = MovieClip::getTextFieldByName(MovieClip, "caption_txt");
  TextField::setText(TextFieldByName, a2);
  v8 = GUIContainer::getMovieClip(a1);
  v9 = MovieClip::getTextFieldByName(v8, "value_txt");
  TextField::setText(v9, a3);
}
// D4B318: using guessed type void (__fastcall *off_D4B318[2])(StatItem *__hidden this);
// D4B4A0: using guessed type __int64 (__fastcall *off_D4B4A0)(GUIContainer *__hidden this);

//----- (00000000003A11B8) ----------------------------------------------------
double __fastcall StatItem::~StatItem(__int64 a1)
{
  *a1 = off_D4B318;
  *(a1 + 96) = &off_D4B4A0;
  return DropGUIContainer::~DropGUIContainer(a1);
}
// D4B318: using guessed type void (__fastcall *off_D4B318[2])(StatItem *__hidden this);
// D4B4A0: using guessed type __int64 (__fastcall *off_D4B4A0)(GUIContainer *__hidden this);

//----- (0000000000624EA4) ----------------------------------------------------
// Alternative name is '_ZN8StatItemC1ERK6StringfS2_'
void __fastcall StatItem::StatItem(_QWORD *a1, __int64 a2, _DWORD *a3)
{
  __int64 MovieClip; // x0
  __int64 TextFieldByName; // x0
  __int64 v8; // x0
  __int64 v9; // x0
  _QWORD v10[2]; // [xsp+8h] [xbp-88h] BYREF
  _QWORD v11[2]; // [xsp+18h] [xbp-78h] BYREF
  int v12[4]; // [xsp+28h] [xbp-68h] BYREF
  _BYTE v13[16]; // [xsp+38h] [xbp-58h] BYREF
  _BYTE v14[16]; // [xsp+48h] [xbp-48h] BYREF
  __int64 v15; // [xsp+58h] [xbp-38h]

  v15 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v14, "sc/ui.sc");
  String::String(v13, "stat_entry");
  DropGUIContainer::DropGUIContainer(a1, v14, v13);
  String::~String(v13);
  String::~String(v14);
  *a1 = off_D4B318;
  a1[12] = &off_D4B4A0;
  StringTable::getDecimalString(v12);
  if ( *a3 )
  {
    operator+(" ", a3, v10);
    operator+(v10, " ", v11);
    String::operator+=(v12, v11);
    String::~String(v11);
    String::~String(v10);
  }
  MovieClip = GUIContainer::getMovieClip(a1);
  TextFieldByName = MovieClip::getTextFieldByName(MovieClip, "caption_txt");
  TextField::setText(TextFieldByName, a2);
  v8 = GUIContainer::getMovieClip(a1);
  v9 = MovieClip::getTextFieldByName(v8, "value_txt");
  TextField::setText(v9, v12);
  String::~String(v12);
}
// D4B318: using guessed type void (__fastcall *off_D4B318[2])(StatItem *__hidden this);
// D4B4A0: using guessed type __int64 (__fastcall *off_D4B4A0)(GUIContainer *__hidden this);

//----- (00000000006250C4) ----------------------------------------------------
// Alternative name is '_ZN8StatItemC1ERK6Stringff'
void __fastcall StatItem::StatItem(_QWORD *a1, __int64 a2, double a3, float a4)
{
  __int64 MovieClip; // x0
  __int64 TextFieldByName; // x0
  __int64 v9; // x0
  __int64 v10; // x0
  _DWORD v11[4]; // [xsp+8h] [xbp-A8h] BYREF
  _BYTE v12[16]; // [xsp+18h] [xbp-98h] BYREF
  _QWORD v13[2]; // [xsp+28h] [xbp-88h] BYREF
  _QWORD v14[2]; // [xsp+38h] [xbp-78h] BYREF
  _QWORD v15[2]; // [xsp+48h] [xbp-68h] BYREF
  _BYTE v16[16]; // [xsp+58h] [xbp-58h] BYREF
  _BYTE v17[16]; // [xsp+68h] [xbp-48h] BYREF
  __int64 v18; // [xsp+78h] [xbp-38h]

  v18 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v17, "sc/ui.sc");
  String::String(v16, "stat_entry");
  DropGUIContainer::DropGUIContainer(a1, v17, v16);
  String::~String(v16);
  String::~String(v17);
  *a1 = off_D4B318;
  a1[12] = &off_D4B4A0;
  if ( a4 == 0.0 )
  {
    StringTable::getDecimalString(v15);
  }
  else
  {
    StringTable::getDecimalString(v12);
    operator+(v12, " +<c00ff00>", v13);
    StringTable::getDecimalString(v11);
    operator+(v13, v11, v14);
    operator+(v14, "</c>", v15);
    String::~String(v14);
    String::~String(v11);
    String::~String(v13);
    String::~String(v12);
  }
  MovieClip = GUIContainer::getMovieClip(a1);
  TextFieldByName = MovieClip::getTextFieldByName(MovieClip, "caption_txt");
  TextField::setText(TextFieldByName, a2);
  v9 = GUIContainer::getMovieClip(a1);
  v10 = MovieClip::getTextFieldByName(v9, "value_txt");
  TextField::setText(v10, v15);
  String::~String(v15);
}
// D4B318: using guessed type void (__fastcall *off_D4B318[2])(StatItem *__hidden this);
// D4B4A0: using guessed type __int64 (__fastcall *off_D4B4A0)(GUIContainer *__hidden this);

//----- (0000000000712B44) ----------------------------------------------------
// Alternative name is '_ZN8StatItemC1ERK6Stringii'
void __fastcall StatItem::StatItem(_QWORD *a1, __int64 a2, __int64 a3, int a4)
{
  __int64 MovieClip; // x0
  __int64 TextFieldByName; // x0
  __int64 v9; // x0
  __int64 v10; // x0
  int v11; // [xsp+0h] [xbp-70h]
  _QWORD v12[2]; // [xsp+8h] [xbp-68h] BYREF
  _BYTE v13[16]; // [xsp+18h] [xbp-58h] BYREF
  _BYTE v14[16]; // [xsp+28h] [xbp-48h] BYREF
  __int64 v15; // [xsp+38h] [xbp-38h]

  v15 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v14, "sc/ui.sc");
  String::String(v13, "stat_entry");
  DropGUIContainer::DropGUIContainer(a1, v14, v13);
  String::~String(v13);
  String::~String(v14);
  *a1 = off_D4B318;
  a1[12] = &off_D4B4A0;
  if ( a4 )
    String::format(v12, "%i +<c00ff00>%i</c>", v11);
  else
    String::format(v12, "%i", v11);
  MovieClip = GUIContainer::getMovieClip(a1);
  TextFieldByName = MovieClip::getTextFieldByName(MovieClip, "caption_txt");
  TextField::setText(TextFieldByName, a2);
  v9 = GUIContainer::getMovieClip(a1);
  v10 = MovieClip::getTextFieldByName(v9, "value_txt");
  TextField::setText(v10, v12);
  String::~String(v12);
}
// 712BE4: variable 'v11' is possibly undefined
// D4B318: using guessed type void (__fastcall *off_D4B318[2])(StatItem *__hidden this);
// D4B4A0: using guessed type __int64 (__fastcall *off_D4B4A0)(GUIContainer *__hidden this);

//----- (00000000008615A4) ----------------------------------------------------
void __fastcall StatItem::~StatItem(_QWORD *a1)
{
  *a1 = off_D4B318;
  a1[12] = &off_D4B4A0;
  DropGUIContainer::~DropGUIContainer(a1);
  ___ZdlPv(a1);
}
// D4B318: using guessed type void (__fastcall *off_D4B318[2])(StatItem *__hidden this);
// D4B4A0: using guessed type __int64 (__fastcall *off_D4B4A0)(GUIContainer *__hidden this);

//----- (000000000087407C) ----------------------------------------------------
void __fastcall StatItem::setup(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 MovieClip; // x0
  __int64 TextFieldByName; // x0
  __int64 v8; // x0
  __int64 v9; // x0

  MovieClip = GUIContainer::getMovieClip(a1);
  TextFieldByName = MovieClip::getTextFieldByName(MovieClip, "caption_txt");
  TextField::setText(TextFieldByName, a2);
  v8 = GUIContainer::getMovieClip(a1);
  v9 = MovieClip::getTextFieldByName(v8, "value_txt");
  TextField::setText(v9, a3);
}

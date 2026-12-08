//
// Group: InputField
// Total functions: 18
//

//----- (0000000000262630) ----------------------------------------------------
void __fastcall InputField::refreshText(__int64 a1)
{
  TextField::setText(*(a1 + 104), a1 + 72);
}

//----- (00000000002CB180) ----------------------------------------------------
__int64 __fastcall InputField::inputEnded(__int64 a1)
{
  TextInput::inputEnded(a1);
  return (*(*a1 + 96LL))(a1);
}

//----- (00000000003AEA60) ----------------------------------------------------
void __fastcall InputField::addEmojiToForbiddenCharacters(__int64 *a1)
{
  __int64 v2; // x22
  __int64 *v3; // x20
  __int64 v4; // x21
  _QWORD v5[2]; // [xsp+0h] [xbp-50h] BYREF
  int v6[4]; // [xsp+10h] [xbp-40h] BYREF

  v2 = 0;
  v3 = a1 + 17;
  do
  {
    StringBuilder::StringBuilder(v6);
    StringBuilder::appendCodePoint(
      v6,
      *(&_const__ZN10InputField29addEmojiToForbiddenCharactersEv_emoticonsCharacters_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12666
      + v2));
    StringBuilder::toString(v6, v5);
    v4 = a1[18];
    if ( v4 == a1[19] )
    {
      std::vector<String>::__push_back_slow_path<String const&>(v3, v5);
    }
    else
    {
      String::String(a1[18], v5);
      a1[18] = v4 + 16;
    }
    String::~String(v5);
    StringBuilder::~StringBuilder(v6);
    v2 += 4;
  }
  while ( v2 != 3380 );
}

//----- (00000000003F9320) ----------------------------------------------------
void __fastcall InputField::textChanged(__int64 a1, _DWORD *a2)
{
  __int64 v2; // x21
  __int64 v5; // x8
  __int64 v6; // x22
  __int64 v7; // x8
  __int64 v8; // x23
  char v9; // w0
  __int64 Font; // x0

  v2 = a1 + 72;
  if ( *a2 > *(a1 + 72) )
  {
    v5 = ((*(a1 + 144) - *(a1 + 136)) >> 4);
    v6 = v5 + 1;
    v7 = 16 * v5 - 16;
    while ( --v6 >= 1 )
    {
      v8 = v7 - 16;
      v9 = String::contains(a2, *(a1 + 136) + v7);
      v7 = v8;
      if ( (v9 & 1) != 0 )
        goto LABEL_9;
    }
    Font = TextField::getFont(*(a1 + 104));
    if ( Font && ((*(*Font + 24LL))(Font, a2) & 1) == 0 )
    {
LABEL_9:
      TextInput::revert(a1);
      return;
    }
  }
  String::operator=(v2, a2);
  (*(*a1 + 96LL))(a1);
}

//----- (00000000004461CC) ----------------------------------------------------
__int64 __fastcall InputField::getTextField(__int64 a1)
{
  return *(a1 + 104);
}

//----- (000000000044DDC4) ----------------------------------------------------
__int64 __fastcall InputField::setCursorPosition(__int64 a1, int a2)
{
  __int64 result; // x0

  result = *(a1 + 104);
  if ( result )
    return TextField::setCursorPosition(result, a2);
  return result;
}

//----- (0000000000463E9C) ----------------------------------------------------
void __fastcall InputField::addForbiddenCharacter(__int64 *a1, __int64 a2)
{
  __int64 v2; // x20

  v2 = a1[18];
  if ( v2 == a1[19] )
  {
    std::vector<String>::__push_back_slow_path<String const&>(a1 + 17, a2);
  }
  else
  {
    String::String(a1[18], a2);
    a1[18] = v2 + 16;
  }
}

//----- (000000000048C988) ----------------------------------------------------
void __fastcall InputField::addLineBreaksToForbiddenCharacters(__int64 *a1)
{
  __int64 *v2; // x20
  __int64 v3; // x21
  __int64 v4; // x21
  __int64 v5; // x21
  __int64 v6; // x21
  __int64 v7; // x21
  __int64 v8; // x21
  __int64 v9; // x21
  _QWORD v10[2]; // [xsp+0h] [xbp-40h] BYREF
  int v11[4]; // [xsp+10h] [xbp-30h] BYREF

  v2 = a1 + 17;
  StringBuilder::StringBuilder(v11);
  StringBuilder::appendCodePoint(v11, 0xAu);
  StringBuilder::toString(v11, v10);
  v3 = a1[18];
  if ( v3 == a1[19] )
  {
    std::vector<String>::__push_back_slow_path<String const&>(v2, v10);
  }
  else
  {
    String::String(a1[18], v10);
    a1[18] = v3 + 16;
  }
  String::~String(v10);
  StringBuilder::~StringBuilder(v11);
  StringBuilder::StringBuilder(v11);
  StringBuilder::appendCodePoint(v11, 0xBu);
  StringBuilder::toString(v11, v10);
  v4 = a1[18];
  if ( v4 == a1[19] )
  {
    std::vector<String>::__push_back_slow_path<String const&>(v2, v10);
  }
  else
  {
    String::String(a1[18], v10);
    a1[18] = v4 + 16;
  }
  String::~String(v10);
  StringBuilder::~StringBuilder(v11);
  StringBuilder::StringBuilder(v11);
  StringBuilder::appendCodePoint(v11, 0xCu);
  StringBuilder::toString(v11, v10);
  v5 = a1[18];
  if ( v5 == a1[19] )
  {
    std::vector<String>::__push_back_slow_path<String const&>(v2, v10);
  }
  else
  {
    String::String(a1[18], v10);
    a1[18] = v5 + 16;
  }
  String::~String(v10);
  StringBuilder::~StringBuilder(v11);
  StringBuilder::StringBuilder(v11);
  StringBuilder::appendCodePoint(v11, 0xDu);
  StringBuilder::toString(v11, v10);
  v6 = a1[18];
  if ( v6 == a1[19] )
  {
    std::vector<String>::__push_back_slow_path<String const&>(v2, v10);
  }
  else
  {
    String::String(a1[18], v10);
    a1[18] = v6 + 16;
  }
  String::~String(v10);
  StringBuilder::~StringBuilder(v11);
  StringBuilder::StringBuilder(v11);
  StringBuilder::appendCodePoint(v11, 0x85u);
  StringBuilder::toString(v11, v10);
  v7 = a1[18];
  if ( v7 == a1[19] )
  {
    std::vector<String>::__push_back_slow_path<String const&>(v2, v10);
  }
  else
  {
    String::String(a1[18], v10);
    a1[18] = v7 + 16;
  }
  String::~String(v10);
  StringBuilder::~StringBuilder(v11);
  StringBuilder::StringBuilder(v11);
  StringBuilder::appendCodePoint(v11, 0x2028u);
  StringBuilder::toString(v11, v10);
  v8 = a1[18];
  if ( v8 == a1[19] )
  {
    std::vector<String>::__push_back_slow_path<String const&>(v2, v10);
  }
  else
  {
    String::String(a1[18], v10);
    a1[18] = v8 + 16;
  }
  String::~String(v10);
  StringBuilder::~StringBuilder(v11);
  StringBuilder::StringBuilder(v11);
  StringBuilder::appendCodePoint(v11, 0x2029u);
  StringBuilder::toString(v11, v10);
  v9 = a1[18];
  if ( v9 == a1[19] )
  {
    std::vector<String>::__push_back_slow_path<String const&>(v2, v10);
  }
  else
  {
    String::String(a1[18], v10);
    a1[18] = v9 + 16;
  }
  String::~String(v10);
  StringBuilder::~StringBuilder(v11);
}

//----- (000000000055D514) ----------------------------------------------------
// Alternative name is '_ZN10InputFieldC1EP9TextField'
__int64 __fastcall InputField::InputField(__int64 a1, __int64 a2)
{
  _QWORD v5[2]; // [xsp+0h] [xbp-30h] BYREF

  TextInput::TextInput(a1);
  *a1 = off_D273B8;
  String::String((a1 + 72));
  String::String((a1 + 88));
  Rect::Rect((a1 + 112));
  *(a1 + 136) = 0;
  *(a1 + 144) = 0;
  *(a1 + 152) = 0;
  *(a1 + 128) = 0;
  String::String(v5);
  String::operator=((a1 + 72), v5);
  String::~String(v5);
  *(a1 + 104) = a2;
  return TextField::fetchFont(a2);
}
// D273B8: using guessed type void (__fastcall *off_D273B8[2])(InputField *__hidden this);

//----- (0000000000570A34) ----------------------------------------------------
__int64 __fastcall InputField::getInputText(__int64 a1)
{
  return a1 + 72;
}

//----- (00000000005ED274) ----------------------------------------------------
// Alternative name is '_ZN10InputFieldD1Ev'
void __fastcall InputField::~InputField(__int64 a1)
{
  __int64 v1; // x20
  __int64 v2; // x21
  void *v4; // x22
  __int64 v5; // x21
  void *v6; // x0
  _QWORD v7[2]; // [xsp+0h] [xbp-30h] BYREF

  v2 = *(a1 + 136);
  v1 = *(a1 + 144);
  *a1 = off_D273B8;
  while ( v2 != v1 )
  {
    v1 -= 16;
    String::~String(v1);
  }
  *(a1 + 144) = v2;
  *(a1 + 128) = 0;
  String::String(v7);
  String::operator=((a1 + 72), v7);
  String::~String(v7);
  v4 = *(a1 + 136);
  *(a1 + 104) = 0;
  if ( v4 )
  {
    v5 = *(a1 + 144);
    if ( v5 == v4 )
    {
      v6 = v4;
    }
    else
    {
      do
      {
        v5 -= 16;
        String::~String(v5);
      }
      while ( v4 != v5 );
      v6 = *(a1 + 136);
    }
    *(a1 + 144) = v4;
    ___ZdlPv(v6);
  }
  Rect::~Rect((a1 + 112));
  String::~String(a1 + 88);
  String::~String(a1 + 72);
  TextInput::~TextInput(a1);
}
// D273B8: using guessed type void (__fastcall *off_D273B8[2])(InputField *__hidden this);

//----- (0000000000612694) ----------------------------------------------------
__int64 __fastcall InputField::activate(__int64 a1, char a2)
{
  TextInput::activate(a1, a2 & 1);
  return (*(*a1 + 96LL))(a1);
}

//----- (0000000000664370) ----------------------------------------------------
__int64 __fastcall InputField::setText(__int64 a1, __int64 a2)
{
  String::operator=(a1 + 72, a2);
  TextInput::setText(a1, a2);
  return (*(*a1 + 96LL))(a1);
}

//----- (000000000072AEA4) ----------------------------------------------------
void __fastcall InputField::checkTextFits(__int64 a1, unsigned int a2, float a3)
{
  long double TextHeight; // q0
  _BYTE v7[16]; // [xsp+0h] [xbp-30h] BYREF

  TextHeight = TextField::getTextHeight(*(a1 + 104));
  if ( *&TextHeight >= a3 )
  {
    TextInput::setMaxTextLength(a1, *(a1 + 72));
    if ( *(a1 + 72) >= 1 )
    {
      String::substring((a1 + 72), 0, *(a1 + 72) - 1, v7);
      (*(*a1 + 16LL))(a1, v7);
      String::~String(v7);
    }
  }
  else
  {
    TextInput::setMaxTextLength(a1, a2);
  }
}

//----- (0000000000892478) ----------------------------------------------------
__int64 __fastcall InputField::markedText(__int64 a1, int a2, int a3)
{
  return TextField::setHighlightRange(*(a1 + 104), a2, a3);
}

//----- (000000000089B184) ----------------------------------------------------
__int64 __fastcall InputField::visualOffset(__int64 a1, unsigned int a2, int a3)
{
  __int64 v3; // x0

  v3 = *(a1 + 104);
  if ( v3 )
    return TextField::visualOffset(v3, a2, a3);
  else
    return a2;
}

//----- (00000000008C6F68) ----------------------------------------------------
__int64 __fastcall InputField::update(__int64 result)
{
  *(*(result + 104) + 85LL) = *(result + 20);
  return result;
}

//----- (00000000008C9860) ----------------------------------------------------
void __fastcall InputField::~InputField(void *a1)
{
  InputField::~InputField(a1);
  ___ZdlPv(a1);
}

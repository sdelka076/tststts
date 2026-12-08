//
// Group: GameInputField
// Total functions: 11
//

//----- (0000000000264324) ----------------------------------------------------
__int64 __fastcall GameInputField::setScaleTextIfNeeded(__int64 result, char a2)
{
  __int64 v2; // x9

  if ( (a2 & 1) != *(result + 184) )
  {
    v2 = *result;
    *(result + 184) = a2 & 1;
    return (*(v2 + 96))();
  }
  return result;
}

//----- (00000000002B195C) ----------------------------------------------------
bool __fastcall GameInputField::touchReleasedExt(_BYTE *a1, __int64 a2)
{
  __int64 TextField; // x0
  __int64 v5; // x21
  _BOOL4 v6; // w0
  bool v7; // w20
  _QWORD v9[3]; // [xsp+8h] [xbp-38h] BYREF

  v9[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  TextField = InputField::getTextField(a1);
  if ( TextField )
  {
    v5 = TextField;
    Rect::Rect(v9);
    DisplayObject::getGlobalBounds(v5, v9, 0);
    v6 = Rect::containsPoint(v9, *(a2 + 52), *(a2 + 56));
    v7 = v6;
    if ( ((v6 ^ (a1[20] != 0)) & 1) != 0 )
      (*(*a1 + 56LL))(a1, v6);
    Rect::~Rect(v9);
  }
  else
  {
    return 0;
  }
  return v7;
}

//----- (00000000002B7F00) ----------------------------------------------------
void __fastcall GameInputField::~GameInputField(_QWORD *a1)
{
  a1[20] = 0;
  *(a1 + 184) = 0;
  *(a1 + 188) = 0;
  *(a1 + 196) = 0;
  *a1 = off_D411E8;
  String::~String((a1 + 21));
  InputField::~InputField(a1);
  ___ZdlPv(a1);
}
// D411E8: using guessed type void (__fastcall *off_D411E8[2])(GameInputField *__hidden this);

//----- (00000000002D593C) ----------------------------------------------------
__int64 __fastcall GameInputField::setEmptyText(__int64 a1, __int64 a2)
{
  String::operator=(a1 + 168, a2);
  return (*(*a1 + 96LL))(a1);
}

//----- (000000000031FC4C) ----------------------------------------------------
void __fastcall GameInputField::refreshEmptyText(__int64 a1)
{
  __int64 v2; // x1
  __int64 v3; // x0
  int v4[4]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v5; // [xsp+18h] [xbp-28h]

  v5 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = a1 + 168;
  if ( !*(a1 + 168) || *(a1 + 72) || *(a1 + 20) )
  {
    if ( *(a1 + 20) && *(a1 + 196) )
    {
      String::toUpperCase(a1 + 72, v4);
      String::operator=((a1 + 72), v4);
      String::~String(v4);
    }
    v3 = *(a1 + 104);
    v2 = a1 + 72;
  }
  else
  {
    v3 = *(a1 + 104);
  }
  TextField::setText(v3, v2);
}

//----- (0000000000467CBC) ----------------------------------------------------
// Alternative name is '_ZN14GameInputFieldC1EP9TextFieldP16DropGUIContainer'
void __fastcall GameInputField::GameInputField(__int64 a1, __int64 a2, __int64 a3)
{
  InputField::InputField(a1, a2);
  *a1 = off_D411E8;
  String::String((a1 + 168));
  *(a1 + 160) = 0;
  *(a1 + 184) = 0;
  *(a1 + 188) = 0;
  *(a1 + 196) = 0;
  *(a2 + 76) = 0;
  *(a1 + 188) = DisplayObject::getY(a2);
  *(a1 + 192) = TextField::getTextFieldHeight(a2);
  *(a1 + 160) = a3;
}
// D411E8: using guessed type void (__fastcall *off_D411E8[2])(GameInputField *__hidden this);

//----- (000000000066429C) ----------------------------------------------------
void __fastcall GameInputField::activate(__int64 a1, char a2)
{
  InputField::activate(a1, a2 & 1);
  GameInputField::refreshEmptyText(a1);
}

//----- (00000000007067A4) ----------------------------------------------------
__int64 __fastcall GameInputField::inputEnded(__int64 a1)
{
  __int64 result; // x0

  InputField::inputEnded(a1);
  result = *(a1 + 160);
  if ( result )
    return (*(*result + 344LL))(result, a1);
  return result;
}

//----- (0000000000861928) ----------------------------------------------------
__int64 __fastcall GameInputField::okPressed(TextInput *a1)
{
  __int64 result; // x0

  TextInput::okPressed(a1);
  result = *(a1 + 20);
  if ( result )
    return (*(*result + 336LL))(result, a1);
  return result;
}
// 317AC8: using guessed type _QWORD TextInput::okPressed(TextInput *__hidden this);

//----- (000000000088B634) ----------------------------------------------------
// Alternative name is '_ZN14GameInputFieldD1Ev'
void __fastcall GameInputField::~GameInputField(__int64 a1)
{
  *(a1 + 160) = 0;
  *(a1 + 184) = 0;
  *(a1 + 188) = 0;
  *(a1 + 196) = 0;
  *a1 = off_D411E8;
  String::~String(a1 + 168);
  InputField::~InputField(a1);
}
// D411E8: using guessed type void (__fastcall *off_D411E8[2])(GameInputField *__hidden this);

//----- (0000000000908638) ----------------------------------------------------
__int64 __fastcall GameInputField::refreshText(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x19

  InputField::refreshText(a1);
  GameInputField::refreshEmptyText(a1);
  result = InputField::getTextField(a1);
  if ( *(a1 + 184) )
  {
    v3 = result;
    if ( (TextField::isMultiLine(result) & 1) != 0 )
      MovieClipHelper::scaleMultilineText(v3);
    else
      MovieClipHelper::scaleSingleLineText(v3, 1, 0, 1);
    TextField::setTextFieldHeight(v3, *(a1 + 192));
    DisplayObject::setY(v3, *(a1 + 188));
    if ( (TextField::isMultiLine(v3) & 1) == 0 )
      return MovieClipHelper::setTextFieldVerticallyCentered(v3);
    result = TextField::getAlign(v3);
    if ( (result & 0xF0) == 0x10 )
      return MovieClipHelper::setTextFieldVerticallyCentered(v3);
  }
  return result;
}

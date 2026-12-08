//
// Group: TextInput
// Total functions: 14
//

//----- (0000000000270D54) ----------------------------------------------------
// Alternative name is '_ZN9TextInputC1Ev'
__int64 __fastcall TextInput::TextInput(__int64 a1)
{
  __int64 v1; // x20
  __int64 v3; // x20
  __int64 result; // x0

  v1 = a1 + 32;
  *a1 = off_D54400;
  String::String((a1 + 32));
  String::String((a1 + 48));
  *(a1 + 24) = 0;
  *(a1 + 8) = 0;
  *(a1 + 14) = 0;
  String::operator=(v1, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14519);
  String::operator=(a1 + 48, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14519);
  *(a1 + 64) = 0;
  v3 = ___Znwm(0x30u);
  TextInputVirtualKeyboard::TextInputVirtualKeyboard(v3, a1);
  result = TextInputVirtualKeyboard::setType(v3, s_defaultKeyboardType);
  *(a1 + 8) = v3;
  return result;
}
// D54400: using guessed type void (__fastcall *off_D54400[2])(TextInput *__hidden this);
// F7E88C: using guessed type int s_defaultKeyboardType;

//----- (00000000002A3D18) ----------------------------------------------------
void __fastcall TextInput::~TextInput(void *a1)
{
  TextInput::~TextInput(a1);
  ___ZdlPv(a1);
}

//----- (00000000002A6BDC) ----------------------------------------------------
void __fastcall TextInput::setMaxTextLength(__int64 a1, unsigned int a2)
{
  *(a1 + 16) = a2;
  if ( TextInput::sm_activeTextInput == a1 )
    TextInputVirtualKeyboard::setMaxTextLength(*(a1 + 8), a2);
}
// 11EEDD8: using guessed type __int64 TextInput::sm_activeTextInput;

//----- (0000000000438CAC) ----------------------------------------------------
void __fastcall TextInput::activate(__int64 a1, char a2)
{
  __int64 v2; // x20
  char v4; // w21
  TextInputVirtualKeyboard *v5; // x0

  v2 = *(a1 + 8);
  v4 = a2 & 1;
  if ( (a2 & 1) != 0 )
  {
    TextInput::sm_activeTextInput = 0;
    TextInputVirtualKeyboard::setMaxTextLength(v2, *(a1 + 16));
    TextInputVirtualKeyboard::showKeyboard(v2);
    TextInput::sm_activeTextInput = a1;
  }
  else
  {
    if ( TextInput::sm_activeTextInput == a1 )
    {
      v5 = *(a1 + 8);
      TextInput::sm_activeTextInput = 0;
      TextInputVirtualKeyboard::hideKeyboard(v5);
    }
    *(a1 + 20) = 0;
  }
  *(a1 + 20) = v4;
}
// 3643AC: using guessed type _QWORD TextInputVirtualKeyboard::hideKeyboard(TextInputVirtualKeyboard *__hidden this);
// 11EEDD8: using guessed type __int64 TextInput::sm_activeTextInput;

//----- (00000000005189B0) ----------------------------------------------------
// Alternative name is '_ZN9TextInputD1Ev'
void __fastcall TextInput::~TextInput(__int64 a1)
{
  __int64 v1; // x21
  __int64 v2; // x8
  TextInputVirtualKeyboard *v4; // x0
  TextInputVirtualKeyboard *v5; // x20
  __int64 v6; // x0

  *a1 = off_D54400;
  v1 = a1 + 8;
  v2 = TextInput::sm_activeTextInput;
  if ( TextInput::sm_activeTextInput == a1 )
  {
    v4 = *v1;
    TextInput::sm_activeTextInput = 0;
    TextInputVirtualKeyboard::hideKeyboard(v4);
    v2 = TextInput::sm_activeTextInput;
  }
  *(a1 + 20) = 0;
  if ( v2 == a1 )
  {
    TextInput::sm_activeTextInput = 0;
    v5 = *v1;
    if ( !*v1 )
      goto LABEL_6;
    goto LABEL_5;
  }
  v5 = *v1;
  if ( *v1 )
  {
LABEL_5:
    TextInputVirtualKeyboard::~TextInputVirtualKeyboard(v5);
    ___ZdlPv(v5);
  }
LABEL_6:
  *(a1 + 24) = 0;
  *(v1 + 6) = 0;
  *v1 = 0;
  String::operator=(a1 + 32, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14519);
  v6 = String::operator=(a1 + 48, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14519);
  *(a1 + 64) = 0;
  String::~String(v6);
  String::~String(a1 + 32);
}
// 3643AC: using guessed type _QWORD TextInputVirtualKeyboard::hideKeyboard(TextInputVirtualKeyboard *__hidden this);
// D54400: using guessed type void (__fastcall *off_D54400[2])(TextInput *__hidden this);
// 11EEDD8: using guessed type __int64 TextInput::sm_activeTextInput;

//----- (0000000000594F5C) ----------------------------------------------------
__int64 __fastcall TextInput::inputEnded(__int64 result)
{
  *(result + 20) = 0;
  return result;
}

//----- (0000000000621234) ----------------------------------------------------
void __fastcall TextInput::setText(__int64 a1, __int64 a2)
{
  __int64 v4; // x0

  v4 = String::operator=(*(a1 + 8), a2);
  if ( *(a1 + 20) )
    TextInputVirtualKeyboard::updateKeyboardText(v4, a2);
}

//----- (0000000000686C64) ----------------------------------------------------
__int64 __fastcall TextInput::getMaxTextLength(__int64 a1)
{
  return *(a1 + 16);
}

//----- (000000000074E8A4) ----------------------------------------------------
void __fastcall TextInput::revert(__int64 a1)
{
  TextInputVirtualKeyboard::revert(*(a1 + 8));
}

//----- (000000000076EDB8) ----------------------------------------------------
__int64 __fastcall TextInput::setDefaultKeyboardType(__int64 result)
{
  s_defaultKeyboardType = result;
  return result;
}
// F7E88C: using guessed type int s_defaultKeyboardType;

//----- (00000000007C2A80) ----------------------------------------------------
__int64 TextInput::keyDown()
{
  return 0;
}

//----- (000000000087E588) ----------------------------------------------------
__int64 __fastcall TextInput::setKeyboardType(__int64 a1, int a2)
{
  return TextInputVirtualKeyboard::setType(*(a1 + 8), a2);
}

//----- (000000000090BD34) ----------------------------------------------------
__int64 __fastcall TextInput::hideAndroid(__int64 result)
{
  __int64 v1; // x19
  TextInputVirtualKeyboard *v2; // x0

  v1 = result;
  if ( TextInput::sm_activeTextInput == result )
  {
    v2 = *(result + 8);
    TextInput::sm_activeTextInput = 0;
    result = TextInputVirtualKeyboard::hideKeyboard(v2);
  }
  *(v1 + 20) = 0;
  return result;
}
// 3643AC: using guessed type _QWORD TextInputVirtualKeyboard::hideKeyboard(TextInputVirtualKeyboard *__hidden this);
// 11EEDD8: using guessed type __int64 TextInput::sm_activeTextInput;

//----- (000000000099AA6C) ----------------------------------------------------
__int64 __fastcall TextInput::visualOffset(__int64 a1, unsigned int a2)
{
  return a2;
}

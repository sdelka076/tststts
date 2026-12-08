//
// Group: DebugInputField
// Total functions: 4
//

//----- (0000000000227EF8) ----------------------------------------------------
void __fastcall DebugInputField::okPressed(TextInput *a1)
{
  void (__fastcall ***v2)(_QWORD, __int64); // x20
  __int64 InputText; // x0
  _BYTE v4[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v5; // [xsp+18h] [xbp-28h]

  v5 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  TextInput::okPressed(a1);
  v2 = *(a1 + 22);
  if ( v2 )
  {
    InputText = InputField::getInputText(a1);
    (**v2)(v2, InputText);
  }
  String::String(v4, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_342);
  (*(*a1 + 16LL))(a1, v4);
  String::~String(v4);
}
// 317AC8: using guessed type _QWORD TextInput::okPressed(TextInput *__hidden this);

//----- (000000000070F53C) ----------------------------------------------------
void __fastcall DebugInputField::~DebugInputField(__int64 a1)
{
  *(a1 + 176) = 0;
  *a1 = off_D51860;
  *(a1 + 184) = 0;
  ScrollingInputField::~ScrollingInputField(a1);
  ___ZdlPv(a1);
}
// D51860: using guessed type void (__fastcall *off_D51860[2])(DebugInputField *__hidden this);

//----- (000000000076883C) ----------------------------------------------------
// Alternative name is '_ZN15DebugInputFieldC1EP9TextField'
__int64 __fastcall DebugInputField::DebugInputField(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  ScrollingInputField::ScrollingInputField(a1, a2);
  *(a1 + 176) = 0;
  *a1 = off_D51860;
  *(a1 + 184) = 0;
  result = TextField::setAlign(a2, 4);
  *(a1 + 21) = 1;
  *(a1 + 24) = 0;
  return result;
}
// D51860: using guessed type void (__fastcall *off_D51860[2])(DebugInputField *__hidden this);

//----- (000000000088E73C) ----------------------------------------------------
// Alternative name is '_ZN15DebugInputFieldD1Ev'
void __fastcall DebugInputField::~DebugInputField(_QWORD *a1)
{
  a1[22] = 0;
  *a1 = off_D51860;
  *(a1 + 46) = 0;
  ScrollingInputField::~ScrollingInputField(a1);
}
// D51860: using guessed type void (__fastcall *off_D51860[2])(DebugInputField *__hidden this);

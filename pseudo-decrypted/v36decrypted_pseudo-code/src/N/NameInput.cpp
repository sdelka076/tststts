//
// Group: NameInput
// Total functions: 5
//

//----- (0000000000227C38) ----------------------------------------------------
// Alternative name is '_ZN9NameInputD1Ev'
void __fastcall NameInput::~NameInput(__int64 a1)
{
  *(a1 + 160) = 0;
  *a1 = off_D4AD98;
  *(a1 + 168) = 0;
  InputField::~InputField(a1);
}
// D4AD98: using guessed type void (__fastcall *off_D4AD98[2])(NameInput *__hidden this);

//----- (0000000000447D14) ----------------------------------------------------
// Alternative name is '_ZN9NameInputC1EP9TextFieldP11NameHandleri'
__int64 __fastcall NameInput::NameInput(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 result; // x0

  result = InputField::InputField(a1, a2);
  *(a1 + 160) = a3;
  *a1 = off_D4AD98;
  *(a1 + 168) = a4;
  return result;
}
// D4AD98: using guessed type void (__fastcall *off_D4AD98[2])(NameInput *__hidden this);

//----- (00000000006A2578) ----------------------------------------------------
void __fastcall NameInput::textChanged(__int64 a1, _DWORD *a2)
{
  void (__fastcall ***v3)(_QWORD, _BYTE *); // x19
  _BYTE v4[16]; // [xsp+8h] [xbp-28h] BYREF
  __int64 v5; // [xsp+18h] [xbp-18h]

  v5 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  InputField::textChanged(a1, a2);
  v3 = *(a1 + 160);
  String::String(v4, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6119);
  (**v3)(v3, v4);
  String::~String(v4);
}

//----- (00000000006CDF28) ----------------------------------------------------
__int64 __fastcall NameInput::okPressed(TextInput *a1)
{
  TextInput::okPressed(a1);
  return (*(*a1 + 104LL))(a1);
}
// 317AC8: using guessed type _QWORD TextInput::okPressed(TextInput *__hidden this);

//----- (0000000000702ED8) ----------------------------------------------------
void __fastcall NameInput::~NameInput(_QWORD *a1)
{
  a1[20] = 0;
  *a1 = off_D4AD98;
  *(a1 + 42) = 0;
  InputField::~InputField(a1);
  ___ZdlPv(a1);
}
// D4AD98: using guessed type void (__fastcall *off_D4AD98[2])(NameInput *__hidden this);

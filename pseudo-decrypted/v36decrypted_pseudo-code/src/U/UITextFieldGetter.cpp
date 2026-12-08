//
// Group: UITextFieldGetter
// Total functions: 4
//

//----- (000000000031FD98) ----------------------------------------------------
// Alternative name is '_ZN17UITextFieldGetterD1Ev'
void __fastcall UITextFieldGetter::~UITextFieldGetter(_QWORD *a1)
{
  __int64 v2; // x0
  _QWORD *v3; // x21
  void *v4; // x20

  *a1 = off_D37FC0;
  v3 = a1 + 1;
  v2 = a1[1];
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v4 = a1[2];
  a1[1] = 0;
  if ( v4 )
  {
    String::~String(v4);
    ___ZdlPv(v4);
  }
  *v3 = 0;
  v3[1] = 0;
}
// D37FC0: using guessed type void (__fastcall *off_D37FC0[2])(UITextFieldGetter *__hidden this);

//----- (0000000000405580) ----------------------------------------------------
void __fastcall UITextFieldGetter::~UITextFieldGetter(_QWORD *a1)
{
  __int64 v2; // x0
  void *v3; // x20

  v2 = a1[1];
  *a1 = off_D37FC0;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = a1[2];
  a1[1] = 0;
  if ( v3 )
  {
    String::~String(v3);
    ___ZdlPv(v3);
  }
  ___ZdlPv(a1);
}
// D37FC0: using guessed type void (__fastcall *off_D37FC0[2])(UITextFieldGetter *__hidden this);

//----- (00000000006A7E14) ----------------------------------------------------
// Alternative name is '_ZN17UITextFieldGetterC1EP19UIMovieClipProviderRK6String'
char *__fastcall UITextFieldGetter::UITextFieldGetter(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v5; // x21
  char *result; // x0

  a1[1] = a2;
  a1[2] = 0;
  *a1 = off_D37FC0;
  v5 = ___Znwm(0x10u);
  result = String::String(v5, a3);
  a1[2] = v5;
  return result;
}
// D37FC0: using guessed type void (__fastcall *off_D37FC0[2])(UITextFieldGetter *__hidden this);

//----- (00000000006C1B10) ----------------------------------------------------
__int64 __fastcall UITextFieldGetter::getTextField(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x8
  const char *v4; // x1
  __int64 TextFieldByName; // x19
  const char *v7; // [xsp+0h] [xbp-40h]
  _QWORD v8[3]; // [xsp+8h] [xbp-38h] BYREF

  v8[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = (*(**(a1 + 8) + 16LL))(*(a1 + 8));
  v3 = *(a1 + 16);
  v4 = (v3 + 8);
  if ( *(v3 + 4) > 7 )
    v4 = *v4;
  TextFieldByName = MovieClip::getTextFieldByName(v2, v4);
  if ( !TextFieldByName )
  {
    String::format(v8, "Cannot find textfield: %s", v7);
    Debugger::error(v8);
    String::~String(v8);
  }
  return TextFieldByName;
}
// 6C1B8C: variable 'v7' is possibly undefined

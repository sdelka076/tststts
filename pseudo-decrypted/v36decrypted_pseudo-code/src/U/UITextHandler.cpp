//
// Group: UITextHandler
// Total functions: 3
//

//----- (0000000000395398) ----------------------------------------------------
void __fastcall UITextHandler::~UITextHandler(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x0

  v2 = a1[1];
  *a1 = off_D58558;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = a1[2];
  a1[1] = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  ___ZdlPv(a1);
}
// D58558: using guessed type void (__fastcall *off_D58558[2])(UITextHandler *__hidden this);

//----- (0000000000693D24) ----------------------------------------------------
__int64 __fastcall UITextHandler::handle(__int64 a1, __int64 a2)
{
  __int64 v3; // x19
  __int64 v4; // x23
  __int64 v5; // x0
  __int64 v6; // x8
  const char *v7; // x1
  __int64 TextFieldByName; // x21
  const char *v10; // [xsp+0h] [xbp-50h]
  _QWORD v11[3]; // [xsp+8h] [xbp-48h] BYREF

  v11[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = *(a1 + 8);
  v3 = *(a1 + 16);
  v5 = (*(**(v4 + 8) + 16LL))(*(v4 + 8));
  v6 = *(v4 + 16);
  v7 = (v6 + 8);
  if ( *(v6 + 4) > 7 )
    v7 = *v7;
  TextFieldByName = MovieClip::getTextFieldByName(v5, v7);
  if ( !TextFieldByName )
  {
    String::format(v11, "Cannot find textfield: %s", v10);
    Debugger::error(v11);
    String::~String(v11);
  }
  return (*(*v3 + 16LL))(v3, a2, TextFieldByName);
}
// 693DA8: variable 'v10' is possibly undefined

//----- (00000000006D0C74) ----------------------------------------------------
// Alternative name is '_ZN13UITextHandlerD1Ev'
__int64 __fastcall UITextHandler::~UITextHandler(_QWORD *a1)
{
  __int64 v2; // x0
  _QWORD *v3; // x20
  __int64 result; // x0

  *a1 = off_D58558;
  v3 = a1 + 1;
  v2 = a1[1];
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  result = a1[2];
  a1[1] = 0;
  if ( result )
    result = (*(*result + 8LL))(result);
  *v3 = 0;
  v3[1] = 0;
  return result;
}
// D58558: using guessed type void (__fastcall *off_D58558[2])(UITextHandler *__hidden this);

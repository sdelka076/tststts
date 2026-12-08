//
// Group: UILocalizedTextParam
// Total functions: 3
//

//----- (0000000000398C44) ----------------------------------------------------
char *__fastcall UILocalizedTextParam::UILocalizedTextParam(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // x22
  char *result; // x0

  *a1 = off_D35980;
  a1[1] = 0;
  v6 = ___Znwm(0x10u);
  result = String::String(v6, a2);
  a1[1] = v6;
  a1[2] = a3;
  return result;
}
// D35980: using guessed type void (__fastcall *off_D35980[2])(UILocalizedTextParam *__hidden this);

//----- (000000000062F274) ----------------------------------------------------
// Alternative name is '_ZN20UILocalizedTextParamD1Ev'
__int64 __fastcall UILocalizedTextParam::~UILocalizedTextParam(_QWORD *a1)
{
  void *v1; // x20
  _QWORD *v2; // x21
  __int64 result; // x0

  *a1 = off_D35980;
  v2 = a1 + 1;
  v1 = a1[1];
  if ( v1 )
  {
    String::~String(a1[1]);
    ___ZdlPv(v1);
  }
  result = a1[2];
  a1[1] = 0;
  if ( result )
    result = (*(*result + 8LL))(result);
  *v2 = 0;
  v2[1] = 0;
  return result;
}
// D35980: using guessed type void (__fastcall *off_D35980[2])(UILocalizedTextParam *__hidden this);

//----- (00000000006DB8D8) ----------------------------------------------------
void __fastcall UILocalizedTextParam::~UILocalizedTextParam(_QWORD *a1)
{
  void *v1; // x20
  __int64 v3; // x0

  v1 = a1[1];
  *a1 = off_D35980;
  if ( v1 )
  {
    String::~String(v1);
    ___ZdlPv(v1);
  }
  v3 = a1[2];
  a1[1] = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  ___ZdlPv(a1);
}
// D35980: using guessed type void (__fastcall *off_D35980[2])(UILocalizedTextParam *__hidden this);

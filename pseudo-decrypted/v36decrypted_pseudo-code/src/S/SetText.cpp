//
// Group: SetText
// Total functions: 4
//

//----- (0000000000194384) ----------------------------------------------------
void __fastcall SetText::~SetText(__int64 a1)
{
  *(a1 + 32) = 0;
  *a1 = off_D5C5C0;
  *(a1 + 8) = 0;
  String::~String(a1 + 16);
  Execution::~Execution(a1);
  ___ZdlPv(a1);
}
// 265DE0: using guessed type void Execution::~Execution(Execution *__hidden this);
// D5C5C0: using guessed type void (__fastcall *off_D5C5C0[2])(SetText *__hidden this);

//----- (00000000001CCDB0) ----------------------------------------------------
// Alternative name is '_ZN7SetTextD1Ev'
void __fastcall SetText::~SetText(__int64 a1)
{
  *(a1 + 32) = 0;
  *a1 = off_D5C5C0;
  *(a1 + 8) = 0;
  String::~String(a1 + 16);
  Execution::~Execution(a1);
}
// 265DE0: using guessed type void Execution::~Execution(Execution *__hidden this);
// D5C5C0: using guessed type void (__fastcall *off_D5C5C0[2])(SetText *__hidden this);

//----- (000000000023C780) ----------------------------------------------------
__int64 SetText::isInstant()
{
  return 1;
}

//----- (0000000000587D88) ----------------------------------------------------
__int64 __fastcall SetText::update(__int64 a1)
{
  int v2; // w9
  __int64 v3; // x0
  __int64 v4; // x1

  v2 = *(a1 + 32);
  v3 = *(a1 + 8);
  v4 = a1 + 16;
  if ( v2 )
    MovieClipHelper::setTextAndScaleIfNecessary(v3, v4, 0, 0);
  else
    TextField::setText(v3, v4);
  return 1;
}

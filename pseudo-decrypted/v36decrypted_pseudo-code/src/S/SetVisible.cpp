//
// Group: SetVisible
// Total functions: 4
//

//----- (00000000001B690C) ----------------------------------------------------
__int64 __fastcall SetVisible::update(__int64 a1)
{
  char v1; // w8
  __int64 v2; // x9

  v1 = *(a1 + 16);
  v2 = *(a1 + 8);
  *(v2 + 8) = v1;
  return 1;
}

//----- (00000000001C33C0) ----------------------------------------------------
// Alternative name is '_ZN10SetVisibleD1Ev'
void __fastcall SetVisible::~SetVisible(__int64 a1)
{
  *a1 = off_D52200;
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  Execution::~Execution(a1);
}
// 265DE0: using guessed type void Execution::~Execution(Execution *__hidden this);
// D52200: using guessed type void (__fastcall *off_D52200[2])(SetVisible *__hidden this);

//----- (000000000041F70C) ----------------------------------------------------
__int64 SetVisible::isInstant()
{
  return 1;
}

//----- (000000000063BF44) ----------------------------------------------------
void __fastcall SetVisible::~SetVisible(__int64 a1)
{
  *a1 = off_D52200;
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  Execution::~Execution(a1);
  ___ZdlPv(a1);
}
// 265DE0: using guessed type void Execution::~Execution(Execution *__hidden this);
// D52200: using guessed type void (__fastcall *off_D52200[2])(SetVisible *__hidden this);

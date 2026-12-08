//
// Group: UserTap
// Total functions: 4
//

//----- (00000000002AA314) ----------------------------------------------------
void __fastcall UserTap::~UserTap(Execution *a1)
{
  *a1 = off_D23900;
  *(a1 + 8) = 0;
  Execution::~Execution(a1);
  ___ZdlPv(a1);
}
// 265DE0: using guessed type void Execution::~Execution(Execution *__hidden this);
// D23900: using guessed type void (__fastcall *off_D23900[2])(UserTap *__hidden this);

//----- (00000000002B6BFC) ----------------------------------------------------
__int64 __fastcall UserTap::update(__int64 a1)
{
  return *(a1 + 8);
}

//----- (0000000000539DE4) ----------------------------------------------------
void __fastcall UserTap::~UserTap(Execution *a1)
{
  *a1 = off_D23900;
  *(a1 + 8) = 0;
  Execution::~Execution(a1);
}
// 265DE0: using guessed type void Execution::~Execution(Execution *__hidden this);
// D23900: using guessed type void (__fastcall *off_D23900[2])(UserTap *__hidden this);

//----- (0000000000A424C4) ----------------------------------------------------
__int64 __fastcall UserTap::onTap(__int64 a1)
{
  if ( *(a1 + 8) )
    return 0;
  *(a1 + 8) = 1;
  return 1;
}

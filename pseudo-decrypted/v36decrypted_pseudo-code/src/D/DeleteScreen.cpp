//
// Group: DeleteScreen
// Total functions: 3
//

//----- (00000000002DE1F0) ----------------------------------------------------
void __fastcall DeleteScreen::~DeleteScreen(Execution *a1)
{
  __int64 v2; // x0

  v2 = *(a1 + 1);
  *a1 = off_D3E570;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  *(a1 + 1) = 0;
  Execution::~Execution(a1);
  ___ZdlPv(a1);
}
// 265DE0: using guessed type void Execution::~Execution(Execution *__hidden this);
// D3E570: using guessed type void (__fastcall *off_D3E570[2])(DeleteScreen *__hidden this);

//----- (000000000051D4E4) ----------------------------------------------------
// Alternative name is '_ZN12DeleteScreenD1Ev'
void __fastcall DeleteScreen::~DeleteScreen(Execution *a1)
{
  __int64 v2; // x0

  v2 = *(a1 + 1);
  *a1 = off_D3E570;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  *(a1 + 1) = 0;
  Execution::~Execution(a1);
}
// 265DE0: using guessed type void Execution::~Execution(Execution *__hidden this);
// D3E570: using guessed type void (__fastcall *off_D3E570[2])(DeleteScreen *__hidden this);

//----- (00000000007BE530) ----------------------------------------------------
__int64 __fastcall DeleteScreen::update(__int64 a1)
{
  __int64 v2; // x0

  v2 = *(a1 + 8);
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  *(a1 + 8) = 0;
  return 1;
}

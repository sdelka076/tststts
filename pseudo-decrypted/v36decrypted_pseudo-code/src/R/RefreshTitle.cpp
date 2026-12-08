//
// Group: RefreshTitle
// Total functions: 3
//

//----- (0000000000244DAC) ----------------------------------------------------
__int64 __fastcall RefreshTitle::update(__int64 a1)
{
  DecoratedTextField::clearDecoration(*(a1 + 16));
  DecoratedTextField::clearDecoration(*(a1 + 24));
  (*(**(a1 + 8) + 456LL))(*(a1 + 8), *(a1 + 16));
  (*(**(a1 + 8) + 464LL))(*(a1 + 8), *(a1 + 24));
  MovieClipHelper::scaleAndCenterText(*(a1 + 16));
  MovieClipHelper::scaleAndCenterText(*(a1 + 24));
  return 1;
}

//----- (0000000000404688) ----------------------------------------------------
void __fastcall RefreshTitle::~RefreshTitle(Execution *a1)
{
  *a1 = off_D61030;
  *(a1 + 1) = 0;
  *(a1 + 2) = 0;
  *(a1 + 3) = 0;
  Execution::~Execution(a1);
  ___ZdlPv(a1);
}
// 265DE0: using guessed type void Execution::~Execution(Execution *__hidden this);
// D61030: using guessed type void (__fastcall *off_D61030[2])(RefreshTitle *__hidden this);

//----- (000000000097A268) ----------------------------------------------------
// Alternative name is '_ZN12RefreshTitleD1Ev'
void __fastcall RefreshTitle::~RefreshTitle(Execution *a1)
{
  *a1 = off_D61030;
  *(a1 + 1) = 0;
  *(a1 + 2) = 0;
  *(a1 + 3) = 0;
  Execution::~Execution(a1);
}
// 265DE0: using guessed type void Execution::~Execution(Execution *__hidden this);
// D61030: using guessed type void (__fastcall *off_D61030[2])(RefreshTitle *__hidden this);

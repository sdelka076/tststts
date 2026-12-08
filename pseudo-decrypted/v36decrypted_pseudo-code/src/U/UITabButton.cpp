//
// Group: UITabButton
// Total functions: 5
//

//----- (0000000000278850) ----------------------------------------------------
bool __fastcall UITabButton::isSelectedTab(__int64 a1)
{
  return *(*(*(a1 + 16) + 8LL) + 12LL) == *(a1 + 8);
}

//----- (00000000002D56B0) ----------------------------------------------------
__int64 __fastcall UITabButton::handle(__int64 a1)
{
  return (*(**(a1 + 24) + 16LL))(*(a1 + 24));
}

//----- (00000000004285A0) ----------------------------------------------------
__int64 __fastcall UITabButton::onTap(__int64 a1, _QWORD *a2)
{
  __int64 v2; // x22
  __int64 v3; // x23
  __int64 v6; // x0
  __int64 v7; // x8
  _DWORD *v8; // x21
  _QWORD *v9; // x0
  int v10; // w9

  v2 = a2[2];
  v3 = a2[3];
  v6 = ___Znwm(0x30u);
  v7 = a2[1];
  *(v6 + 40) = 0;
  *(v6 + 24) = v3;
  *(v6 + 32) = 0;
  *(v6 + 8) = v7;
  *(v6 + 16) = v2;
  *v6 = off_D332F0;
  v8 = v6;
  v9 = *(a1 + 16);
  v10 = *(a1 + 8);
  v8[9] = *(v9[1] + 8LL);
  v8[10] = v10;
  (*(*v9 + 16LL))(v9, v8, 6);
  (*(*v8 + 8LL))(v8);
  return (*(**(a1 + 16) + 16LL))(*(a1 + 16), a2, 2);
}
// D332F0: using guessed type void (__fastcall *off_D332F0[2])(UICtx *__hidden this);

//----- (00000000005E92B8) ----------------------------------------------------
void __fastcall UITabButton::~UITabButton(_QWORD *a1)
{
  __int64 v2; // x0

  v2 = a1[3];
  *a1 = off_D25748;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  ___ZdlPv(a1);
}
// D25748: using guessed type void (__fastcall *off_D25748[2])(UITabButton *__hidden this);

//----- (0000000000702488) ----------------------------------------------------
// Alternative name is '_ZN11UITabButtonD1Ev'
__int64 __fastcall UITabButton::~UITabButton(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 24);
  *a1 = off_D25748;
  if ( result )
    result = (*(*result + 8LL))(result);
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
  return result;
}
// D25748: using guessed type void (__fastcall *off_D25748[2])(UITabButton *__hidden this);

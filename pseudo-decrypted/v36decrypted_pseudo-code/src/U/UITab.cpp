//
// Group: UITab
// Total functions: 3
//

//----- (000000000051D1C0) ----------------------------------------------------
void __fastcall UITab::~UITab(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x0

  v2 = a1[2];
  *a1 = off_D5B2D8;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = a1[1];
  a1[2] = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  ___ZdlPv(a1);
}
// D5B2D8: using guessed type void (__fastcall *off_D5B2D8[2])(UITab *__hidden this);

//----- (00000000005E8B74) ----------------------------------------------------
// Alternative name is '_ZN5UITabD1Ev'
__int64 __fastcall UITab::~UITab(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 result; // x0
  _QWORD *v4; // x19
  __int64 v5; // t1

  v2 = a1[2];
  *a1 = off_D5B2D8;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v5 = a1[1];
  v4 = a1 + 1;
  result = v5;
  v4[1] = 0;
  if ( v5 )
    result = (*(*result + 8LL))(result);
  *v4 = 0;
  v4[1] = 0;
  return result;
}
// D5B2D8: using guessed type void (__fastcall *off_D5B2D8[2])(UITab *__hidden this);

//----- (00000000008A1908) ----------------------------------------------------
__int64 __fastcall UITab::handle(__int64 a1, __int64 a2, unsigned int a3)
{
  (*(**(a1 + 8) + 16LL))(*(a1 + 8));
  return (*(**(a1 + 16) + 16LL))(*(a1 + 16), a2, a3);
}

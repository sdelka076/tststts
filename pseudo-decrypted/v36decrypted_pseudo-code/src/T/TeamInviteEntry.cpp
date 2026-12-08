//
// Group: TeamInviteEntry
// Total functions: 4
//

//----- (00000000003900DC) ----------------------------------------------------
__int64 __fastcall TeamInviteEntry::encode(__int64 a1, __int64 a2)
{
  (*(*a2 + 152LL))(a2, *a1);
  (*(*a2 + 152LL))(a2, *(a1 + 8));
  (*(*a2 + 56LL))(a2, *(a1 + 16));
  (*(*a2 + 128LL))(a2, *(a1 + 24));
  return (*(*a2 + 128LL))(a2, *(a1 + 28));
}

//----- (00000000003F63A0) ----------------------------------------------------
__int64 __fastcall TeamInviteEntry::decode(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  *a1 = (*(*a2 + 272LL))(a2);
  *(a1 + 8) = (*(*a2 + 272LL))(a2);
  *(a1 + 16) = (*(*a2 + 176LL))(a2, 900000);
  *(a1 + 24) = (*(*a2 + 248LL))(a2);
  result = (*(*a2 + 248LL))(a2);
  *(a1 + 28) = result;
  return result;
}

//----- (000000000072867C) ----------------------------------------------------
double __fastcall TeamInviteEntry::destruct(__int64 a1)
{
  void *v2; // x0
  void *v3; // x0
  void *v4; // x20
  double result; // d0

  v2 = *a1;
  if ( v2 )
    ___ZdlPv(v2);
  v3 = *(a1 + 8);
  *a1 = 0;
  if ( v3 )
    ___ZdlPv(v3);
  v4 = *(a1 + 16);
  *(a1 + 8) = 0;
  if ( v4 )
  {
    String::~String(v4);
    ___ZdlPv(v4);
  }
  *a1 = 0;
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  *(a1 + 24) = 1;
  *&result = 1;
  return result;
}

//----- (00000000008D3DAC) ----------------------------------------------------
// Alternative name is '_ZN15TeamInviteEntryC1Ev'
double __fastcall TeamInviteEntry::TeamInviteEntry(_QWORD *a1)
{
  double result; // d0

  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  a1[3] = 1;
  *&result = 1;
  return result;
}

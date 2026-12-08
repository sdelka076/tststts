//
// Group: TeamInvitationDataEntry
// Total functions: 4
//

//----- (000000000018E298) ----------------------------------------------------
void __fastcall TeamInvitationDataEntry::destruct(__int64 a1)
{
  void *v2; // x0
  void *v3; // x20

  v2 = *a1;
  if ( v2 )
    ___ZdlPv(v2);
  v3 = *(a1 + 8);
  *a1 = 0;
  if ( v3 )
  {
    String::~String(v3);
    ___ZdlPv(v3);
  }
  *a1 = 0;
  *(a1 + 8) = 0;
}

//----- (000000000048A294) ----------------------------------------------------
__int64 __fastcall TeamInvitationDataEntry::decode(_QWORD *a1, __int64 a2)
{
  __int64 result; // x0

  *a1 = (*(*a2 + 272LL))(a2);
  result = (*(*a2 + 176LL))(a2, 900000);
  a1[1] = result;
  return result;
}

//----- (000000000065BDF8) ----------------------------------------------------
__int64 __fastcall TeamInvitationDataEntry::encode(_QWORD *a1, __int64 a2)
{
  (*(*a2 + 152LL))(a2, *a1);
  return (*(*a2 + 56LL))(a2, a1[1]);
}

//----- (000000000085FFFC) ----------------------------------------------------
// Alternative name is '_ZN23TeamInvitationDataEntryC1Ev'
_QWORD *__fastcall TeamInvitationDataEntry::TeamInvitationDataEntry(_QWORD *result)
{
  *result = 0;
  result[1] = 0;
  return result;
}

//
// Group: AllianceInvitationAvatarStreamEntry
// Total functions: 13
//

//----- (00000000002615DC) ----------------------------------------------------
// Alternative name is '_ZN35AllianceInvitationAvatarStreamEntryC1Ev'
long double __fastcall AllianceInvitationAvatarStreamEntry::AllianceInvitationAvatarStreamEntry(__int64 a1)
{
  long double result; // q0

  AvatarStreamEntry::AvatarStreamEntry(a1);
  *a1 = off_D6F2E0;
  *(a1 + 48) = 0u;
  *(a1 + 64) = 0u;
  *&result = 0u;
  return result;
}
// D6F2E0: using guessed type void (__fastcall *off_D6F2E0[2])(AvatarStreamEntry *__hidden this);

//----- (000000000043DAE4) ----------------------------------------------------
__int64 __fastcall AllianceInvitationAvatarStreamEntry::getAllianceName(__int64 a1)
{
  return *(a1 + 56);
}

//----- (00000000004469D8) ----------------------------------------------------
__int64 __fastcall AllianceInvitationAvatarStreamEntry::getAllianceId(__int64 a1)
{
  return *(a1 + 48);
}

//----- (0000000000479FB4) ----------------------------------------------------
__int64 __fastcall AllianceInvitationAvatarStreamEntry::setSenderHomeId(__int64 result, __int64 a2)
{
  *(result + 72) = a2;
  return result;
}

//----- (0000000000529324) ----------------------------------------------------
__int64 __fastcall AllianceInvitationAvatarStreamEntry::setAllianceId(__int64 result, __int64 a2)
{
  *(result + 48) = a2;
  return result;
}

//----- (000000000058F0EC) ----------------------------------------------------
__int64 __fastcall AllianceInvitationAvatarStreamEntry::getSenderHomeId(__int64 a1)
{
  return *(a1 + 72);
}

//----- (00000000007B677C) ----------------------------------------------------
long double __fastcall AllianceInvitationAvatarStreamEntry::destruct(__int64 a1)
{
  void *v2; // x0
  void *v3; // x20
  void *v4; // x0
  long double result; // q0

  AvatarStreamEntry::destruct(a1);
  v2 = *(a1 + 48);
  if ( v2 )
    ___ZdlPv(v2);
  v3 = *(a1 + 56);
  *(a1 + 48) = 0;
  if ( v3 )
  {
    String::~String(v3);
    ___ZdlPv(v3);
  }
  v4 = *(a1 + 72);
  *(a1 + 56) = 0;
  if ( v4 )
    ___ZdlPv(v4);
  *(a1 + 48) = 0u;
  *(a1 + 64) = 0u;
  *&result = 0u;
  return result;
}

//----- (00000000007CE0D0) ----------------------------------------------------
__int64 __fastcall AllianceInvitationAvatarStreamEntry::setAllianceBadgeData(__int64 result, __int64 a2)
{
  *(result + 64) = a2;
  return result;
}

//----- (00000000008A58F8) ----------------------------------------------------
__int64 __fastcall AllianceInvitationAvatarStreamEntry::setAllianceName(__int64 result, __int64 a2)
{
  *(result + 56) = a2;
  return result;
}

//----- (00000000008D3F28) ----------------------------------------------------
__int64 __fastcall AllianceInvitationAvatarStreamEntry::getAllianceBadgeData(__int64 a1)
{
  return *(a1 + 64);
}

//----- (00000000008E3DFC) ----------------------------------------------------
__int64 __fastcall AllianceInvitationAvatarStreamEntry::encode(_QWORD *a1, _QWORD *a2)
{
  __int64 (__fastcall *v4)(_QWORD *, __int64); // x2

  AvatarStreamEntry::encode(a1, a2);
  (*(*a2 + 152LL))(a2, a1[6]);
  (*(*a2 + 56LL))(a2, a1[7]);
  ByteStreamHelper::writeDataReference(a2, a1[8]);
  v4 = *(*a2 + 64LL);
  if ( !a1[9] )
    return v4(a2, 0);
  v4(a2, 1);
  return (*(*a2 + 152LL))(a2, a1[9]);
}

//----- (00000000008FD7E8) ----------------------------------------------------
__int64 __fastcall AllianceInvitationAvatarStreamEntry::decode(_QWORD *a1, __int64 a2)
{
  __int64 result; // x0

  AvatarStreamEntry::decode(a1, a2);
  a1[6] = (*(*a2 + 272LL))(a2);
  a1[7] = (*(*a2 + 176LL))(a2, 900000);
  a1[8] = ByteStreamHelper::readDataReference(a2);
  result = (*(*a2 + 208LL))(a2);
  if ( (result & 1) != 0 )
  {
    result = (*(*a2 + 272LL))(a2);
    a1[9] = result;
  }
  return result;
}

//----- (0000000000A4D1F8) ----------------------------------------------------
__int64 AllianceInvitationAvatarStreamEntry::getStreamEntryType()
{
  return 4;
}

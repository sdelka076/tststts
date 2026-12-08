//
// Group: AllianceKickOutStreamEntry
// Total functions: 15
//

//----- (000000000026B298) ----------------------------------------------------
__int64 __fastcall AllianceKickOutStreamEntry::setAllianceId(__int64 result, __int64 a2)
{
  *(result + 56) = a2;
  return result;
}

//----- (00000000003B367C) ----------------------------------------------------
__int64 __fastcall AllianceKickOutStreamEntry::getAllianceId(__int64 a1)
{
  return *(a1 + 56);
}

//----- (0000000000444960) ----------------------------------------------------
__int64 __fastcall AllianceKickOutStreamEntry::getMessage(__int64 a1)
{
  return *(a1 + 48);
}

//----- (000000000052D2A8) ----------------------------------------------------
// Alternative name is '_ZN26AllianceKickOutStreamEntryC1Ev'
long double __fastcall AllianceKickOutStreamEntry::AllianceKickOutStreamEntry(__int64 a1)
{
  long double result; // q0

  AvatarStreamEntry::AvatarStreamEntry(a1);
  *a1 = off_D2AAC0;
  *(a1 + 48) = 0u;
  *(a1 + 64) = 0u;
  *(a1 + 80) = 0;
  *&result = 0u;
  return result;
}
// D2AAC0: using guessed type void (__fastcall *off_D2AAC0[2])(AvatarStreamEntry *__hidden this);

//----- (000000000054BCF0) ----------------------------------------------------
__int64 __fastcall AllianceKickOutStreamEntry::decode(_QWORD *a1, __int64 a2)
{
  __int64 result; // x0

  AvatarStreamEntry::decode(a1, a2);
  a1[6] = (*(*a2 + 176LL))(a2, 900000);
  a1[7] = (*(*a2 + 272LL))(a2);
  a1[8] = (*(*a2 + 176LL))(a2, 900000);
  a1[9] = ByteStreamHelper::readDataReference(a2);
  result = (*(*a2 + 208LL))(a2);
  if ( (result & 1) != 0 )
  {
    result = (*(*a2 + 272LL))(a2);
    a1[10] = result;
  }
  return result;
}

//----- (00000000005CFB00) ----------------------------------------------------
long double __fastcall AllianceKickOutStreamEntry::destruct(__int64 *a1)
{
  void *v2; // x20
  void *v3; // x0
  void *v4; // x20
  void *v5; // x0
  long double result; // q0

  AvatarStreamEntry::destruct(a1);
  v2 = a1[6];
  if ( v2 )
  {
    String::~String(a1[6]);
    ___ZdlPv(v2);
  }
  v3 = a1[7];
  a1[6] = 0;
  if ( v3 )
    ___ZdlPv(v3);
  v4 = a1[8];
  a1[7] = 0;
  if ( v4 )
  {
    String::~String(v4);
    ___ZdlPv(v4);
  }
  v5 = a1[10];
  a1[8] = 0;
  if ( v5 )
    ___ZdlPv(v5);
  a1[10] = 0;
  *(a1 + 3) = 0u;
  *(a1 + 4) = 0u;
  *&result = 0u;
  return result;
}

//----- (00000000006ABA2C) ----------------------------------------------------
__int64 __fastcall AllianceKickOutStreamEntry::encode(_QWORD *a1, _QWORD *a2)
{
  __int64 (__fastcall *v4)(_QWORD *, __int64); // x2

  AvatarStreamEntry::encode(a1, a2);
  (*(*a2 + 56LL))(a2, a1[6]);
  (*(*a2 + 152LL))(a2, a1[7]);
  (*(*a2 + 56LL))(a2, a1[8]);
  ByteStreamHelper::writeDataReference(a2, a1[9]);
  v4 = *(*a2 + 64LL);
  if ( !a1[10] )
    return v4(a2, 0);
  v4(a2, 1);
  return (*(*a2 + 152LL))(a2, a1[10]);
}

//----- (00000000006F8150) ----------------------------------------------------
__int64 __fastcall AllianceKickOutStreamEntry::setMessage(__int64 result, __int64 a2)
{
  *(result + 48) = a2;
  return result;
}

//----- (00000000008712AC) ----------------------------------------------------
__int64 __fastcall AllianceKickOutStreamEntry::getAllianceBadgeData(__int64 a1)
{
  return *(a1 + 72);
}

//----- (00000000008913DC) ----------------------------------------------------
__int64 __fastcall AllianceKickOutStreamEntry::setAllianceName(__int64 result, __int64 a2)
{
  *(result + 64) = a2;
  return result;
}

//----- (00000000008A121C) ----------------------------------------------------
__int64 __fastcall AllianceKickOutStreamEntry::getSenderHomeId(__int64 a1)
{
  return *(a1 + 80);
}

//----- (00000000008F0EA4) ----------------------------------------------------
__int64 __fastcall AllianceKickOutStreamEntry::getAllianceName(__int64 a1)
{
  return *(a1 + 64);
}

//----- (0000000000914314) ----------------------------------------------------
__int64 __fastcall AllianceKickOutStreamEntry::setSenderHomeId(__int64 result, __int64 a2)
{
  *(result + 80) = a2;
  return result;
}

//----- (0000000000915440) ----------------------------------------------------
__int64 __fastcall AllianceKickOutStreamEntry::setAllianceBadgeData(__int64 result, __int64 a2)
{
  *(result + 72) = a2;
  return result;
}

//----- (0000000000996FD0) ----------------------------------------------------
__int64 AllianceKickOutStreamEntry::getStreamEntryType()
{
  return 5;
}

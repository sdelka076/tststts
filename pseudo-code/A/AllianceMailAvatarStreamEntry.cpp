//
// Group: AllianceMailAvatarStreamEntry
// Total functions: 15
//

//----- (00000000001C5BC8) ----------------------------------------------------
// Alternative name is '_ZN29AllianceMailAvatarStreamEntryC1Ev'
long double __fastcall AllianceMailAvatarStreamEntry::AllianceMailAvatarStreamEntry(__int64 a1)
{
  long double result; // q0

  AvatarStreamEntry::AvatarStreamEntry(a1);
  *a1 = off_D666E8;
  *(a1 + 48) = 0u;
  *(a1 + 64) = 0u;
  *(a1 + 80) = 0;
  *&result = 0u;
  return result;
}
// D666E8: using guessed type void (__fastcall *off_D666E8[2])(AvatarStreamEntry *__hidden this);

//----- (000000000026A794) ----------------------------------------------------
__int64 __fastcall AllianceMailAvatarStreamEntry::setAllianceId(__int64 result, __int64 a2)
{
  *(result + 56) = a2;
  return result;
}

//----- (0000000000275804) ----------------------------------------------------
__int64 __fastcall AllianceMailAvatarStreamEntry::decode(_QWORD *a1, __int64 a2)
{
  __int64 result; // x0

  AvatarStreamEntry::decode(a1, a2);
  a1[10] = (*(*a2 + 176LL))(a2, 900000);
  if ( ((*(*a2 + 208LL))(a2) & 1) != 0 )
    a1[6] = (*(*a2 + 272LL))(a2);
  a1[7] = (*(*a2 + 272LL))(a2);
  a1[8] = (*(*a2 + 176LL))(a2, 900000);
  result = ByteStreamHelper::readDataReference(a2);
  a1[9] = result;
  return result;
}

//----- (0000000000408338) ----------------------------------------------------
long double __fastcall AllianceMailAvatarStreamEntry::destruct(_QWORD *a1)
{
  void *v2; // x0
  void *v3; // x0
  void *v4; // x20
  void *v5; // x20
  long double result; // q0

  AvatarStreamEntry::destruct(a1);
  v2 = a1[6];
  if ( v2 )
    ___ZdlPv(v2);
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
  {
    String::~String(v5);
    ___ZdlPv(v5);
  }
  a1[10] = 0;
  *(a1 + 3) = 0u;
  *(a1 + 4) = 0u;
  *&result = 0u;
  return result;
}

//----- (00000000005FA348) ----------------------------------------------------
__int64 __fastcall AllianceMailAvatarStreamEntry::setAllianceBadgeData(__int64 result, __int64 a2)
{
  *(result + 72) = a2;
  return result;
}

//----- (00000000005FF530) ----------------------------------------------------
__int64 __fastcall AllianceMailAvatarStreamEntry::getAllianceBadgeData(__int64 a1)
{
  return *(a1 + 72);
}

//----- (000000000061C398) ----------------------------------------------------
__int64 __fastcall AllianceMailAvatarStreamEntry::encode(_QWORD *a1, _QWORD *a2)
{
  void (__fastcall *v4)(_QWORD *, __int64); // x8

  AvatarStreamEntry::encode(a1, a2);
  (*(*a2 + 56LL))(a2, a1[10]);
  v4 = *(*a2 + 64LL);
  if ( a1[6] )
  {
    v4(a2, 1);
    (*(*a2 + 152LL))(a2, a1[6]);
  }
  else
  {
    v4(a2, 0);
  }
  (*(*a2 + 152LL))(a2, a1[7]);
  (*(*a2 + 56LL))(a2, a1[8]);
  return ByteStreamHelper::writeDataReference(a2, a1[9]);
}

//----- (0000000000693984) ----------------------------------------------------
__int64 __fastcall AllianceMailAvatarStreamEntry::getAllianceId(__int64 a1)
{
  return *(a1 + 56);
}

//----- (000000000069AC48) ----------------------------------------------------
__int64 __fastcall AllianceMailAvatarStreamEntry::getSenderHomeId(__int64 a1)
{
  return *(a1 + 48);
}

//----- (00000000006B8324) ----------------------------------------------------
__int64 __fastcall AllianceMailAvatarStreamEntry::setMessage(__int64 result, __int64 a2)
{
  *(result + 80) = a2;
  return result;
}

//----- (00000000006DA950) ----------------------------------------------------
__int64 __fastcall AllianceMailAvatarStreamEntry::getAllianceName(__int64 a1)
{
  return *(a1 + 64);
}

//----- (0000000000759F30) ----------------------------------------------------
__int64 __fastcall AllianceMailAvatarStreamEntry::getMessage(__int64 a1)
{
  return *(a1 + 80);
}

//----- (00000000007FEF4C) ----------------------------------------------------
__int64 __fastcall AllianceMailAvatarStreamEntry::setSenderHomeId(__int64 result, __int64 a2)
{
  *(result + 48) = a2;
  return result;
}

//----- (00000000008616F0) ----------------------------------------------------
__int64 __fastcall AllianceMailAvatarStreamEntry::setAllianceName(__int64 result, __int64 a2)
{
  *(result + 64) = a2;
  return result;
}

//----- (00000000009E9F90) ----------------------------------------------------
__int64 AllianceMailAvatarStreamEntry::getStreamEntryType()
{
  return 6;
}

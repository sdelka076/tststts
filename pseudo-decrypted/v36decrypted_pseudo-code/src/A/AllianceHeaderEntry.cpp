//
// Group: AllianceHeaderEntry
// Total functions: 22
//

//----- (00000000001C09E4) ----------------------------------------------------
__int64 __fastcall AllianceHeaderEntry::setPreferredLanguage(__int64 result, __int64 a2)
{
  *(result + 48) = a2;
  return result;
}

//----- (00000000001C3A04) ----------------------------------------------------
__int64 __fastcall AllianceHeaderEntry::getAllianceBadgeData(__int64 a1)
{
  return *(a1 + 16);
}

//----- (00000000002B8BC8) ----------------------------------------------------
__int64 __fastcall AllianceHeaderEntry::setRequiredScore(__int64 result, int a2)
{
  *(result + 36) = a2;
  return result;
}

//----- (00000000002D4844) ----------------------------------------------------
_QWORD *__fastcall AllianceHeaderEntry::setAllianceId(_QWORD *result, __int64 a2)
{
  *result = a2;
  return result;
}

//----- (00000000002E6A10) ----------------------------------------------------
__int64 __fastcall AllianceHeaderEntry::setAllianceName(__int64 result, __int64 a2)
{
  *(result + 8) = a2;
  return result;
}

//----- (000000000040DF50) ----------------------------------------------------
__int64 __fastcall AllianceHeaderEntry::getPreferredLanguage(__int64 a1)
{
  return *(a1 + 48);
}

//----- (000000000042B384) ----------------------------------------------------
__int64 __fastcall AllianceHeaderEntry::setNumberOfMembers(__int64 result, int a2)
{
  *(result + 28) = a2;
  return result;
}

//----- (000000000049F584) ----------------------------------------------------
// Alternative name is '_ZN19AllianceHeaderEntryC1Ev'
long double __fastcall AllianceHeaderEntry::AllianceHeaderEntry(__int64 a1)
{
  long double result; // q0

  *(a1 + 48) = 0;
  *(a1 + 56) = 0;
  *(a1 + 29) = 0u;
  *a1 = 0u;
  *(a1 + 16) = 0u;
  *(a1 + 64) = 0;
  *&result = 0u;
  return result;
}

//----- (0000000000518AD4) ----------------------------------------------------
__int64 __fastcall AllianceHeaderEntry::getRequiredScore(__int64 a1)
{
  return *(a1 + 36);
}

//----- (0000000000520B2C) ----------------------------------------------------
__int64 __fastcall AllianceHeaderEntry::setScore(__int64 result, int a2)
{
  *(result + 32) = a2;
  return result;
}

//----- (00000000005DA100) ----------------------------------------------------
__int64 __fastcall AllianceHeaderEntry::setAllianceBadgeData(__int64 result, __int64 a2)
{
  *(result + 16) = a2;
  return result;
}

//----- (0000000000627730) ----------------------------------------------------
__int64 __fastcall AllianceHeaderEntry::getScore(__int64 a1)
{
  return *(a1 + 32);
}

//----- (00000000006443F0) ----------------------------------------------------
__int64 __fastcall AllianceHeaderEntry::getNumberOfMembers(__int64 a1)
{
  return *(a1 + 28);
}

//----- (0000000000693108) ----------------------------------------------------
long double __fastcall AllianceHeaderEntry::destruct(__int64 a1)
{
  void *v2; // x0
  void *v3; // x20
  void *v4; // x20
  long double result; // q0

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
  v4 = *(a1 + 56);
  *(a1 + 8) = 0;
  if ( v4 )
  {
    String::~String(v4);
    ___ZdlPv(v4);
  }
  *(a1 + 48) = 0;
  *(a1 + 56) = 0;
  *(a1 + 29) = 0u;
  *a1 = 0u;
  *(a1 + 16) = 0u;
  *(a1 + 64) = 0;
  *&result = 0u;
  return result;
}

//----- (00000000006D0D24) ----------------------------------------------------
__int64 __fastcall AllianceHeaderEntry::getAllianceName(__int64 a1)
{
  return *(a1 + 8);
}

//----- (000000000076741C) ----------------------------------------------------
bool __fastcall AllianceHeaderEntry::isDeleted(__int64 a1)
{
  return *(a1 + 28) == 0;
}

//----- (00000000007FC160) ----------------------------------------------------
bool __fastcall AllianceHeaderEntry::isJoinable(__int64 a1, int a2, int a3)
{
  return *(a1 + 28) <= 99 && *(a1 + 36) <= a2 && *(LogicDataTables::getGlobals() + 164) <= a3;
}

//----- (00000000008764DC) ----------------------------------------------------
__int64 __fastcall AllianceHeaderEntry::getAllianceId(__int64 a1)
{
  return *a1;
}

//----- (00000000008881CC) ----------------------------------------------------
__int64 __fastcall AllianceHeaderEntry::decode(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  *a1 = (*(*a2 + 272LL))(a2);
  *(a1 + 8) = (*(*a2 + 176LL))(a2, 900000);
  *(a1 + 16) = ByteStreamHelper::readDataReference(a2);
  *(a1 + 24) = (*(*a2 + 248LL))(a2);
  *(a1 + 28) = (*(*a2 + 248LL))(a2);
  *(a1 + 32) = (*(*a2 + 248LL))(a2);
  *(a1 + 36) = (*(*a2 + 248LL))(a2);
  *(a1 + 48) = ByteStreamHelper::readDataReference(a2, 1);
  *(a1 + 56) = (*(*a2 + 176LL))(a2, 900000);
  *(a1 + 40) = (*(*a2 + 248LL))(a2);
  result = (*(*a2 + 208LL))(a2);
  *(a1 + 64) = result & 1;
  return result;
}

//----- (000000000088A094) ----------------------------------------------------
__int64 __fastcall AllianceHeaderEntry::encode(__int64 a1, _QWORD *a2)
{
  (*(*a2 + 152LL))(a2, *a1);
  (*(*a2 + 56LL))(a2, *(a1 + 8));
  ByteStreamHelper::writeDataReference(a2, *(a1 + 16));
  (*(*a2 + 128LL))(a2, *(a1 + 24));
  (*(*a2 + 128LL))(a2, *(a1 + 28));
  (*(*a2 + 128LL))(a2, *(a1 + 32));
  (*(*a2 + 128LL))(a2, *(a1 + 36));
  ByteStreamHelper::writeDataReference(a2, *(a1 + 48));
  (*(*a2 + 56LL))(a2, *(a1 + 56));
  (*(*a2 + 128LL))(a2, *(a1 + 40));
  return (*(*a2 + 64LL))(a2, *(a1 + 64));
}

//----- (0000000000946F68) ----------------------------------------------------
__int64 __fastcall AllianceHeaderEntry::setAllianceType(__int64 result, int a2)
{
  *(result + 24) = a2;
  return result;
}

//----- (0000000000947E28) ----------------------------------------------------
__int64 __fastcall AllianceHeaderEntry::getAllianceType(__int64 a1)
{
  return *(a1 + 24);
}

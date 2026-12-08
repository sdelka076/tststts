//
// Group: JoinAllianceResponseAvatarStreamEntry
// Total functions: 17
//

//----- (0000000000276048) ----------------------------------------------------
__int64 __fastcall JoinAllianceResponseAvatarStreamEntry::setAccepted(__int64 result, char a2)
{
  *(result + 72) = a2 & 1;
  return result;
}

//----- (000000000027639C) ----------------------------------------------------
__int64 __fastcall JoinAllianceResponseAvatarStreamEntry::getMessage(__int64 a1)
{
  return *(a1 + 88);
}

//----- (00000000002AAF84) ----------------------------------------------------
__int64 __fastcall JoinAllianceResponseAvatarStreamEntry::getAllianceBadgeData(__int64 a1)
{
  return *(a1 + 64);
}

//----- (00000000003953F0) ----------------------------------------------------
__int64 __fastcall JoinAllianceResponseAvatarStreamEntry::setSenderHomeId(__int64 result, __int64 a2)
{
  *(result + 80) = a2;
  return result;
}

//----- (000000000040DC44) ----------------------------------------------------
__int64 __fastcall JoinAllianceResponseAvatarStreamEntry::getAccepted(__int64 a1)
{
  return *(a1 + 72);
}

//----- (0000000000437358) ----------------------------------------------------
__int64 __fastcall JoinAllianceResponseAvatarStreamEntry::getAllianceName(__int64 a1)
{
  return *(a1 + 56);
}

//----- (000000000049244C) ----------------------------------------------------
__int64 __fastcall JoinAllianceResponseAvatarStreamEntry::setAllianceName(__int64 result, __int64 a2)
{
  *(result + 56) = a2;
  return result;
}

//----- (0000000000518D2C) ----------------------------------------------------
__int64 __fastcall JoinAllianceResponseAvatarStreamEntry::encode(__int64 a1, _QWORD *a2)
{
  __int64 (__fastcall *v4)(_QWORD *, __int64); // x2

  AvatarStreamEntry::encode(a1, a2);
  (*(*a2 + 152LL))(a2, *(a1 + 48));
  (*(*a2 + 56LL))(a2, *(a1 + 56));
  ByteStreamHelper::writeDataReference(a2, *(a1 + 64));
  (*(*a2 + 56LL))(a2, *(a1 + 88));
  (*(*a2 + 64LL))(a2, *(a1 + 72));
  v4 = *(*a2 + 64LL);
  if ( !*(a1 + 80) )
    return v4(a2, 0);
  v4(a2, 1);
  return (*(*a2 + 152LL))(a2, *(a1 + 80));
}

//----- (000000000059DFD8) ----------------------------------------------------
__int64 __fastcall JoinAllianceResponseAvatarStreamEntry::setMessage(__int64 result, __int64 a2)
{
  *(result + 88) = a2;
  return result;
}

//----- (00000000006585AC) ----------------------------------------------------
__int64 __fastcall JoinAllianceResponseAvatarStreamEntry::setAllianceId(__int64 result, __int64 a2)
{
  *(result + 48) = a2;
  return result;
}

//----- (0000000000669A14) ----------------------------------------------------
void __fastcall JoinAllianceResponseAvatarStreamEntry::destruct(_QWORD *a1)
{
  void *v2; // x0
  _QWORD *v3; // x21
  void *v4; // x20
  void *v5; // x20
  void *v6; // x0
  _QWORD *v7; // x19
  void *v8; // t1

  AvatarStreamEntry::destruct(a1);
  v3 = a1 + 6;
  v2 = a1[6];
  if ( v2 )
    ___ZdlPv(v2);
  v4 = a1[7];
  a1[6] = 0;
  if ( v4 )
  {
    String::~String(v4);
    ___ZdlPv(v4);
  }
  v5 = a1[11];
  a1[7] = 0;
  if ( v5 )
  {
    String::~String(v5);
    ___ZdlPv(v5);
  }
  v8 = a1[10];
  v7 = a1 + 10;
  v6 = v8;
  v7[1] = 0;
  if ( v8 )
    ___ZdlPv(v6);
  *v3 = 0;
  v3[1] = 0;
  *(v3 + 24) = 0;
  v3[2] = 0;
  *v7 = 0;
  v7[1] = 0;
}

//----- (00000000006C3B5C) ----------------------------------------------------
__int64 __fastcall JoinAllianceResponseAvatarStreamEntry::getAllianceId(__int64 a1)
{
  return *(a1 + 48);
}

//----- (00000000006D3544) ----------------------------------------------------
__int64 __fastcall JoinAllianceResponseAvatarStreamEntry::decode(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  AvatarStreamEntry::decode(a1, a2);
  *(a1 + 48) = (*(*a2 + 272LL))(a2);
  *(a1 + 56) = (*(*a2 + 176LL))(a2, 900000);
  *(a1 + 64) = ByteStreamHelper::readDataReference(a2);
  *(a1 + 88) = (*(*a2 + 176LL))(a2, 900000);
  *(a1 + 72) = (*(*a2 + 208LL))(a2) & 1;
  result = (*(*a2 + 208LL))(a2);
  if ( (result & 1) != 0 )
  {
    result = (*(*a2 + 272LL))(a2);
    *(a1 + 80) = result;
  }
  return result;
}

//----- (00000000007C3E44) ----------------------------------------------------
// Alternative name is '_ZN37JoinAllianceResponseAvatarStreamEntryC1Ev'
void __fastcall JoinAllianceResponseAvatarStreamEntry::JoinAllianceResponseAvatarStreamEntry(__int64 a1)
{
  AvatarStreamEntry::AvatarStreamEntry(a1);
  *(a1 + 56) = 0;
  *(a1 + 64) = 0;
  *(a1 + 48) = 0;
  *(a1 + 72) = 0;
  *a1 = off_D3E8E8;
  *(a1 + 80) = 0;
  *(a1 + 88) = 0;
}
// D3E8E8: using guessed type void (__fastcall *off_D3E8E8[2])(AvatarStreamEntry *__hidden this);

//----- (00000000008FDE58) ----------------------------------------------------
__int64 __fastcall JoinAllianceResponseAvatarStreamEntry::setAllianceBadgeData(__int64 result, __int64 a2)
{
  *(result + 64) = a2;
  return result;
}

//----- (0000000000901844) ----------------------------------------------------
__int64 __fastcall JoinAllianceResponseAvatarStreamEntry::getSenderHomeId(__int64 a1)
{
  return *(a1 + 80);
}

//----- (00000000009FDE0C) ----------------------------------------------------
__int64 JoinAllianceResponseAvatarStreamEntry::getStreamEntryType()
{
  return 3;
}

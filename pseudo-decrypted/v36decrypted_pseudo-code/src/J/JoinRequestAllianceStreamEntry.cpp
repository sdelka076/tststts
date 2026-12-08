//
// Group: JoinRequestAllianceStreamEntry
// Total functions: 10
//

//----- (00000000002347E8) ----------------------------------------------------
__int64 __fastcall JoinRequestAllianceStreamEntry::encode(__int64 a1, __int64 a2)
{
  StreamEntry::encode(a1, a2);
  (*(*a2 + 56LL))(a2, *(a1 + 48));
  (*(*a2 + 56LL))(a2, *(a1 + 64));
  (*(*a2 + 128LL))(a2, *(a1 + 56));
  return PlayerDisplayData::encode(*(a1 + 72), a2);
}

//----- (000000000026CED0) ----------------------------------------------------
// Alternative name is '_ZN30JoinRequestAllianceStreamEntryC1Ev'
void __fastcall JoinRequestAllianceStreamEntry::JoinRequestAllianceStreamEntry(__int64 a1)
{
  StreamEntry::StreamEntry(a1);
  *(a1 + 48) = 0;
  *(a1 + 64) = 0;
  *(a1 + 72) = 0;
  *a1 = off_D54A68;
  *(a1 + 56) = 1;
}
// D54A68: using guessed type void (__fastcall *off_D54A68[2])(StreamEntry *__hidden this);

//----- (000000000027AC78) ----------------------------------------------------
__int64 __fastcall JoinRequestAllianceStreamEntry::getResponderName(__int64 a1)
{
  return *(a1 + 64);
}

//----- (000000000043CD08) ----------------------------------------------------
__int64 __fastcall JoinRequestAllianceStreamEntry::getMessage(__int64 a1)
{
  return *(a1 + 48);
}

//----- (0000000000453350) ----------------------------------------------------
__int64 __fastcall JoinRequestAllianceStreamEntry::decode(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 result; // x0

  StreamEntry::decode(a1, a2);
  *(a1 + 48) = (*(*a2 + 176LL))(a2, 900000);
  *(a1 + 64) = (*(*a2 + 176LL))(a2, 900000);
  *(a1 + 56) = (*(*a2 + 248LL))(a2);
  v4 = ___Znwm(0x20u);
  result = PlayerDisplayData::PlayerDisplayData(v4, a2);
  *(a1 + 72) = v4;
  return result;
}

//----- (0000000000690A44) ----------------------------------------------------
void __fastcall JoinRequestAllianceStreamEntry::destruct(__int64 a1)
{
  void *v2; // x20
  void *v3; // x20
  __int64 v4; // x0
  void *v5; // x20

  StreamEntry::destruct(a1);
  v2 = *(a1 + 48);
  if ( v2 )
  {
    String::~String(*(a1 + 48));
    ___ZdlPv(v2);
  }
  v3 = *(a1 + 64);
  *(a1 + 48) = 0;
  if ( v3 )
  {
    String::~String(v3);
    ___ZdlPv(v3);
  }
  v4 = *(a1 + 72);
  *(a1 + 64) = 0;
  if ( v4 )
  {
    PlayerDisplayData::destruct(v4);
    v5 = *(a1 + 72);
    if ( v5 )
    {
      String::~String(*(a1 + 72));
      ___ZdlPv(v5);
    }
    *(a1 + 72) = 0;
  }
  *(a1 + 48) = 0;
  *(a1 + 64) = 0;
  *(a1 + 72) = 0;
  *(a1 + 56) = 1;
}

//----- (00000000006D7288) ----------------------------------------------------
__int64 __fastcall JoinRequestAllianceStreamEntry::setMessage(__int64 result, __int64 a2)
{
  *(result + 48) = a2;
  return result;
}

//----- (0000000000712234) ----------------------------------------------------
void __fastcall JoinRequestAllianceStreamEntry::setDisplayData(__int64 a1, __int64 a2)
{
  __int64 v3; // x0
  void *v5; // x21

  v3 = *(a1 + 72);
  if ( v3 )
  {
    PlayerDisplayData::destruct(v3);
    v5 = *(a1 + 72);
    if ( v5 )
    {
      String::~String(*(a1 + 72));
      ___ZdlPv(v5);
    }
    *(a1 + 72) = 0;
  }
  *(a1 + 72) = a2;
}

//----- (0000000000870EB0) ----------------------------------------------------
__int64 __fastcall JoinRequestAllianceStreamEntry::setResponderName(__int64 result, __int64 a2)
{
  *(result + 64) = a2;
  return result;
}

//----- (0000000000A54FB4) ----------------------------------------------------
__int64 JoinRequestAllianceStreamEntry::getStreamEntryType()
{
  return 3;
}

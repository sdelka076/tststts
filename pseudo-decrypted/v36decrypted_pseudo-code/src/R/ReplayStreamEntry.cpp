//
// Group: ReplayStreamEntry
// Total functions: 26
//

//----- (00000000001A428C) ----------------------------------------------------
__int64 __fastcall ReplayStreamEntry::setMessage(__int64 result, __int64 a2)
{
  *(result + 72) = a2;
  return result;
}

//----- (000000000026977C) ----------------------------------------------------
__int64 __fastcall ReplayStreamEntry::setReplayId(__int64 result, __int64 a2)
{
  *(result + 48) = a2;
  return result;
}

//----- (000000000029F30C) ----------------------------------------------------
__int64 __fastcall ReplayStreamEntry::getReplayId(__int64 a1)
{
  return *(a1 + 48);
}

//----- (00000000003F1FCC) ----------------------------------------------------
__int64 __fastcall ReplayStreamEntry::setBattleJSON(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 80, a2);
}

//----- (00000000003FC234) ----------------------------------------------------
__int64 __fastcall ReplayStreamEntry::setBuild(__int64 result, int a2)
{
  *(result + 100) = a2;
  return result;
}

//----- (0000000000478838) ----------------------------------------------------
__int64 __fastcall ReplayStreamEntry::getReplayShardId(__int64 a1)
{
  return *(a1 + 44);
}

//----- (000000000053718C) ----------------------------------------------------
__int64 __fastcall ReplayStreamEntry::getOpponentName(__int64 a1)
{
  return *(a1 + 64);
}

//----- (000000000053F9B4) ----------------------------------------------------
__int64 __fastcall ReplayStreamEntry::encode(__int64 a1, __int64 a2)
{
  StreamEntry::encode(a1, a2);
  (*(*a2 + 128LL))(a2, *(a1 + 44));
  (*(*a2 + 152LL))(a2, *(a1 + 48));
  (*(*a2 + 64LL))(a2, *(a1 + 56));
  (*(*a2 + 56LL))(a2, *(a1 + 72));
  (*(*a2 + 56LL))(a2, *(a1 + 64));
  (*(*a2 + 32LL))(a2, a1 + 80);
  (*(*a2 + 128LL))(a2, *(a1 + 96));
  (*(*a2 + 128LL))(a2, *(a1 + 100));
  return (*(*a2 + 128LL))(a2, *(a1 + 104));
}

//----- (0000000000559008) ----------------------------------------------------
__int64 __fastcall ReplayStreamEntry::getBuild(__int64 a1)
{
  return *(a1 + 100);
}

//----- (00000000006096C0) ----------------------------------------------------
bool __fastcall ReplayStreamEntry::hasReplay(__int64 a1)
{
  return (*(a1 + 44) & 0x80000000) == 0 && *(a1 + 48) != 0;
}

//----- (0000000000619574) ----------------------------------------------------
__int64 __fastcall ReplayStreamEntry::setOpponentName(__int64 result, __int64 a2)
{
  *(result + 64) = a2;
  return result;
}

//----- (000000000063E3DC) ----------------------------------------------------
__int64 __fastcall ReplayStreamEntry::getMajorVersion(__int64 a1)
{
  return *(a1 + 96);
}

//----- (0000000000642D7C) ----------------------------------------------------
__int64 __fastcall ReplayStreamEntry::getContentVersion(__int64 a1)
{
  return *(a1 + 104);
}

//----- (000000000065A5EC) ----------------------------------------------------
__int64 __fastcall ReplayStreamEntry::setReplayShardId(__int64 result, int a2)
{
  *(result + 44) = a2;
  return result;
}

//----- (0000000000662958) ----------------------------------------------------
__int64 __fastcall ReplayStreamEntry::setMajorVersion(__int64 result, int a2)
{
  *(result + 96) = a2;
  return result;
}

//----- (0000000000675D34) ----------------------------------------------------
__int64 __fastcall ReplayStreamEntry::setContentVersion(__int64 result, int a2)
{
  *(result + 104) = a2;
  return result;
}

//----- (00000000006CDB44) ----------------------------------------------------
__int64 __fastcall ReplayStreamEntry::getBattleJSON(__int64 a1)
{
  return a1 + 80;
}

//----- (000000000071E60C) ----------------------------------------------------
__int64 __fastcall ReplayStreamEntry::setAttack(__int64 result, char a2)
{
  *(result + 56) = a2 & 1;
  return result;
}

//----- (0000000000771328) ----------------------------------------------------
__int64 __fastcall ReplayStreamEntry::getMessage(__int64 a1)
{
  return *(a1 + 72);
}

//----- (00000000007BF44C) ----------------------------------------------------
__int64 __fastcall ReplayStreamEntry::isAttack(__int64 a1)
{
  return *(a1 + 56);
}

//----- (00000000007CC3AC) ----------------------------------------------------
__int64 __fastcall ReplayStreamEntry::decode(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  _QWORD v5[3]; // [xsp+8h] [xbp-38h] BYREF

  v5[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  StreamEntry::decode(a1, a2);
  *(a1 + 44) = (*(*a2 + 248LL))(a2);
  *(a1 + 48) = (*(*a2 + 272LL))(a2);
  *(a1 + 56) = (*(*a2 + 208LL))(a2) & 1;
  *(a1 + 72) = (*(*a2 + 176LL))(a2, 900000);
  *(a1 + 64) = (*(*a2 + 176LL))(a2, 900000);
  (*(*a2 + 168LL))(v5, a2, 900000);
  String::operator=((a1 + 80), v5);
  String::~String(v5);
  *(a1 + 96) = (*(*a2 + 248LL))(a2);
  *(a1 + 100) = (*(*a2 + 248LL))(a2);
  result = (*(*a2 + 248LL))(a2);
  *(a1 + 104) = result;
  return result;
}

//----- (00000000008764E4) ----------------------------------------------------
__int64 __fastcall ReplayStreamEntry::destruct(__int64 a1)
{
  void *v2; // x0
  void *v3; // x20
  void *v4; // x20
  __int64 v5; // x0
  __int64 result; // x0

  StreamEntry::destruct(a1);
  v2 = *(a1 + 48);
  if ( v2 )
    ___ZdlPv(v2);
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
    String::~String(v4);
    ___ZdlPv(v4);
  }
  *(a1 + 72) = 0;
  v5 = String::operator=(a1 + 80, str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12000);
  *(a1 + 48) = 0;
  *(a1 + 44) = 0;
  *(a1 + 56) = 0;
  *(a1 + 72) = 0;
  result = String::operator=(v5, str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12000);
  *(a1 + 64) = 0;
  *(a1 + 96) = 0;
  *(a1 + 104) = 0;
  return result;
}

//----- (00000000008B6704) ----------------------------------------------------
// Alternative name is '_ZN17ReplayStreamEntryC1Ev'
__int64 __fastcall ReplayStreamEntry::ReplayStreamEntry(__int64 a1)
{
  __int64 result; // x0

  StreamEntry::StreamEntry(a1);
  *a1 = off_D4DB60;
  String::String((a1 + 80));
  *(a1 + 48) = 0;
  *(a1 + 44) = 0;
  *(a1 + 56) = 0;
  *(a1 + 72) = 0;
  result = String::operator=(a1 + 80, str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12000);
  *(a1 + 64) = 0;
  *(a1 + 96) = 0;
  *(a1 + 104) = 0;
  return result;
}
// D4DB60: using guessed type void (__fastcall *off_D4DB60[2])(ReplayStreamEntry *__hidden this);

//----- (00000000009C83FC) ----------------------------------------------------
void __fastcall ReplayStreamEntry::~ReplayStreamEntry(_QWORD *a1)
{
  *a1 = off_D4DB60;
  String::~String((a1 + 10));
}
// D4DB60: using guessed type void (__fastcall *off_D4DB60[2])(ReplayStreamEntry *__hidden this);

//----- (00000000009FCB14) ----------------------------------------------------
void __fastcall ReplayStreamEntry::~ReplayStreamEntry(_QWORD *a1)
{
  *a1 = off_D4DB60;
  String::~String((a1 + 10));
  ___ZdlPv(a1);
}
// D4DB60: using guessed type void (__fastcall *off_D4DB60[2])(ReplayStreamEntry *__hidden this);

//----- (0000000000A5BB60) ----------------------------------------------------
__int64 ReplayStreamEntry::getStreamEntryType()
{
  return 5;
}

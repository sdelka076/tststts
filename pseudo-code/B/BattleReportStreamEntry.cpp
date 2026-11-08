//
// Group: BattleReportStreamEntry
// Total functions: 20
//

//----- (000000000018C1EC) ----------------------------------------------------
void __fastcall BattleReportStreamEntry::setReplayId(__int64 a1, __int64 a2)
{
  void *v3; // x0

  v3 = *(a1 + 64);
  if ( v3 )
    ___ZdlPv(v3);
  *(a1 + 64) = a2;
}

//----- (000000000019C374) ----------------------------------------------------
__int64 __fastcall BattleReportStreamEntry::getContentVersion(__int64 a1)
{
  return *(a1 + 80);
}

//----- (0000000000213E60) ----------------------------------------------------
__int64 __fastcall BattleReportStreamEntry::getBattleLogJSON(__int64 a1)
{
  return *(a1 + 48);
}

//----- (0000000000227B54) ----------------------------------------------------
__int64 __fastcall BattleReportStreamEntry::encode(__int64 a1, __int64 a2)
{
  __int64 (__fastcall *v4)(__int64, __int64); // x2

  AvatarStreamEntry::encode(a1, a2);
  (*(*a2 + 56LL))(a2, *(a1 + 48));
  (*(*a2 + 64LL))(a2, *(a1 + 56));
  (*(*a2 + 128LL))(a2, *(a1 + 72));
  (*(*a2 + 128LL))(a2, *(a1 + 76));
  (*(*a2 + 128LL))(a2, *(a1 + 80));
  v4 = *(*a2 + 64LL);
  if ( !*(a1 + 64) )
    return v4(a2, 0);
  v4(a2, 1);
  (*(*a2 + 128LL))(a2, *(a1 + 60));
  return (*(*a2 + 152LL))(a2, *(a1 + 64));
}

//----- (0000000000328BDC) ----------------------------------------------------
__int64 __fastcall BattleReportStreamEntry::setMajorVersion(__int64 result, int a2)
{
  *(result + 72) = a2;
  return result;
}

//----- (0000000000366780) ----------------------------------------------------
// Alternative name is '_ZN23BattleReportStreamEntryC1Ei'
void __fastcall BattleReportStreamEntry::BattleReportStreamEntry(__int64 a1, int a2)
{
  AvatarStreamEntry::AvatarStreamEntry(a1);
  *(a1 + 48) = 0;
  *(a1 + 56) = 0;
  *(a1 + 64) = 0;
  *(a1 + 72) = 0;
  *(a1 + 80) = 0;
  *a1 = off_D36B08;
  *(a1 + 60) = -1;
  *(a1 + 44) = a2;
}
// D36B08: using guessed type void (__fastcall *off_D36B08[2])(AvatarStreamEntry *__hidden this);

//----- (000000000041B4F8) ----------------------------------------------------
__int64 __fastcall BattleReportStreamEntry::decode(__int64 a1, __int64 a2)
{
  char v4; // w0
  __int64 v5; // x8
  __int64 result; // x0

  AvatarStreamEntry::decode(a1, a2);
  *(a1 + 48) = (*(*a2 + 176LL))(a2, 900000);
  *(a1 + 56) = (*(*a2 + 208LL))(a2) & 1;
  *(a1 + 72) = (*(*a2 + 248LL))(a2);
  *(a1 + 76) = (*(*a2 + 248LL))(a2);
  *(a1 + 80) = (*(*a2 + 248LL))(a2);
  v4 = (*(*a2 + 208LL))(a2);
  v5 = *(a1 + 64);
  if ( (v4 & 1) != 0 )
  {
    if ( v5 )
      ___ZdlPv(*(a1 + 64));
    *(a1 + 64) = 0;
    *(a1 + 60) = (*(*a2 + 248LL))(a2);
    result = (*(*a2 + 272LL))(a2);
  }
  else
  {
    if ( v5 )
      ___ZdlPv(*(a1 + 64));
    result = 0;
  }
  *(a1 + 64) = result;
  return result;
}

//----- (000000000053926C) ----------------------------------------------------
__int64 __fastcall BattleReportStreamEntry::setRevengeUsed(__int64 result, char a2)
{
  *(result + 56) = a2 & 1;
  return result;
}

//----- (00000000005991FC) ----------------------------------------------------
void __fastcall BattleReportStreamEntry::destruct(__int64 a1)
{
  void *v2; // x20
  void *v3; // x0

  AvatarStreamEntry::destruct(a1);
  v2 = *(a1 + 48);
  if ( v2 )
  {
    String::~String(*(a1 + 48));
    ___ZdlPv(v2);
  }
  v3 = *(a1 + 64);
  *(a1 + 48) = 0;
  if ( v3 )
    ___ZdlPv(v3);
  *(a1 + 48) = 0;
  *(a1 + 56) = 0;
  *(a1 + 64) = 0;
  *(a1 + 72) = 0;
  *(a1 + 80) = 0;
  *(a1 + 44) = 2;
  *(a1 + 60) = -1;
}

//----- (00000000005D4DE0) ----------------------------------------------------
__int64 __fastcall BattleReportStreamEntry::setBuild(__int64 result, int a2)
{
  *(result + 76) = a2;
  return result;
}

//----- (00000000006109E4) ----------------------------------------------------
__int64 __fastcall BattleReportStreamEntry::getReplayShardId(__int64 a1)
{
  return *(a1 + 60);
}

//----- (0000000000674924) ----------------------------------------------------
__int64 __fastcall BattleReportStreamEntry::getStreamEntryType(__int64 a1)
{
  return *(a1 + 44);
}

//----- (00000000006BD464) ----------------------------------------------------
__int64 __fastcall BattleReportStreamEntry::isRevengeUsed(__int64 a1)
{
  return *(a1 + 56);
}

//----- (00000000006C8FD0) ----------------------------------------------------
__int64 __fastcall BattleReportStreamEntry::getBuild(__int64 a1)
{
  return *(a1 + 76);
}

//----- (000000000073F36C) ----------------------------------------------------
__int64 __fastcall BattleReportStreamEntry::setContentVersion(__int64 result, int a2)
{
  *(result + 80) = a2;
  return result;
}

//----- (0000000000750A5C) ----------------------------------------------------
__int64 __fastcall BattleReportStreamEntry::getMajorVersion(__int64 a1)
{
  return *(a1 + 72);
}

//----- (00000000007B74D0) ----------------------------------------------------
__int64 __fastcall BattleReportStreamEntry::setReplayShardId(__int64 result, int a2)
{
  *(result + 60) = a2;
  return result;
}

//----- (0000000000869D28) ----------------------------------------------------
__int64 __fastcall BattleReportStreamEntry::getReplayId(__int64 a1)
{
  return *(a1 + 64);
}

//----- (00000000008D2AB0) ----------------------------------------------------
void __fastcall BattleReportStreamEntry::updateStateFrom(__int64 a1, __int64 a2)
{
  _QWORD *v4; // x0
  _QWORD *v5; // x20
  void *v6; // x0

  if ( (*(*a2 + 32LL))(a2) == 2 )
  {
    *(a1 + 56) = *(a2 + 56);
    v4 = *(a2 + 64);
    if ( v4 )
    {
      *(a1 + 60) = *(a2 + 60);
      v5 = LogicLong::clone(v4);
      if ( *(a1 + 64) )
        ___ZdlPv(*(a1 + 64));
      *(a1 + 64) = v5;
    }
    else
    {
      v6 = *(a1 + 64);
      *(a1 + 60) = -1;
      if ( v6 )
        ___ZdlPv(v6);
      *(a1 + 64) = 0;
    }
  }
}

//----- (0000000000930B68) ----------------------------------------------------
__int64 __fastcall BattleReportStreamEntry::setBattleLogJSON(__int64 result, __int64 a2)
{
  *(result + 48) = a2;
  return result;
}

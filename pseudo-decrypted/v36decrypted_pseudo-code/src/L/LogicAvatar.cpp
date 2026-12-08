//
// Group: LogicAvatar
// Total functions: 8
//

//----- (0000000000192744) ----------------------------------------------------
__int64 __fastcall LogicAvatar::getChecksum(__int64 a1)
{
  _QWORD v3[4]; // [xsp+0h] [xbp-30h] BYREF

  v3[3] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  ChecksumEncoder::ChecksumEncoder(v3);
  (*(*a1 + 24LL))(a1, v3);
  LODWORD(a1) = ChecksumEncoder::getCheckSum(v3);
  ChecksumEncoder::destruct(v3);
  return a1;
}

//----- (00000000001A2D74) ----------------------------------------------------
__int64 __fastcall LogicAvatar::setLogicBattleMode(__int64 result, __int64 a2)
{
  *(result + 16) = a2;
  return result;
}

//----- (000000000025FAE0) ----------------------------------------------------
bool __fastcall LogicAvatar::isAccountBound(__int64 a1)
{
  return *(a1 + 24) != 0;
}

//----- (000000000029029C) ----------------------------------------------------
__int64 __fastcall LogicAvatar::setAccountBoundFlags(__int64 result, int a2)
{
  *(result + 24) = a2;
  return result;
}

//----- (00000000002CB050) ----------------------------------------------------
__int64 __fastcall LogicAvatar::destruct(__int64 result)
{
  *(result + 8) = 0;
  *(result + 16) = 0;
  *(result + 24) = 0;
  return result;
}

//----- (00000000002E3198) ----------------------------------------------------
__int64 __fastcall LogicAvatar::getAccountBoundFlags(__int64 a1)
{
  return *(a1 + 24);
}

//----- (00000000005D5380) ----------------------------------------------------
__int64 __fastcall LogicAvatar::LogicAvatar(__int64 result)
{
  *(result + 8) = 0;
  *(result + 16) = 0;
  *result = off_D27560;
  *(result + 24) = 0;
  return result;
}
// D27560: using guessed type void (__fastcall *off_D27560[2])(LogicAvatar *__hidden this);

//----- (00000000008A8CB8) ----------------------------------------------------
__int64 __fastcall LogicAvatar::setLogicHomeMode(__int64 result, __int64 a2)
{
  *(result + 8) = a2;
  return result;
}

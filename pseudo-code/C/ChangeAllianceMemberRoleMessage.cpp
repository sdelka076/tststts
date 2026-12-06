//
// Group: ChangeAllianceMemberRoleMessage
// Total functions: 13
//

//----- (00000000002A71B0) ----------------------------------------------------
__int64 ChangeAllianceMemberRoleMessage::getServiceNodeType()
{
  return 11;
}

//----- (0000000000354200) ----------------------------------------------------
__int64 __fastcall ChangeAllianceMemberRoleMessage::hasRights(int a1, int a2, int a3)
{
  __int64 result; // x0

  if ( !AllianceMemberEntry::hasLowerRole(a2, a1) )
    return 0;
  if ( a1 != a3 )
    return AllianceMemberEntry::hasLowerRole(a3, a1);
  result = 1;
  if ( a1 != 2 && a1 != 4 )
    return AllianceMemberEntry::hasLowerRole(a3, a1);
  return result;
}

//----- (000000000041FD98) ----------------------------------------------------
void __fastcall ChangeAllianceMemberRoleMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ChecksumEncoder::writeLong(a1 + 16, *(a1 + 136));
  ByteStream::writeVInt(a1 + 16, *(a1 + 144));
}

//----- (0000000000496BA0) ----------------------------------------------------
__int64 __fastcall ChangeAllianceMemberRoleMessage::setNewRole(__int64 result, int a2)
{
  *(result + 144) = a2;
  return result;
}

//----- (0000000000551578) ----------------------------------------------------
__int64 __fastcall ChangeAllianceMemberRoleMessage::decode(__int64 a1)
{
  __int64 result; // x0

  PiranhaMessage::decode(a1);
  *(a1 + 136) = ByteStream::readLong(a1 + 16);
  result = ByteStream::readVInt(a1 + 16);
  *(a1 + 144) = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (0000000000595B08) ----------------------------------------------------
__int64 ChangeAllianceMemberRoleMessage::getMessageType()
{
  return 14306;
}

//----- (0000000000595B48) ----------------------------------------------------
// Alternative name is '_ZN31ChangeAllianceMemberRoleMessageC1Ev'
__int64 __fastcall ChangeAllianceMemberRoleMessage::ChangeAllianceMemberRoleMessage(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 136) = 0;
  *a1 = off_D31D10;
  *(a1 + 144) = 0;
  return result;
}
// D31D10: using guessed type void (__fastcall *off_D31D10[2])(PiranhaMessage *__hidden this);

//----- (0000000000598650) ----------------------------------------------------
__int64 __fastcall ChangeAllianceMemberRoleMessage::setMemberAvatarId(__int64 result, __int64 a2)
{
  *(result + 136) = a2;
  return result;
}

//----- (000000000061C5A4) ----------------------------------------------------
__int64 __fastcall ChangeAllianceMemberRoleMessage::getNewRole(__int64 a1)
{
  return *(a1 + 144);
}

//----- (00000000006F3E48) ----------------------------------------------------
void __fastcall ChangeAllianceMemberRoleMessage::destruct(__int64 a1)
{
  void *v2; // x0

  PiranhaMessage::destruct(a1);
  v2 = *(a1 + 136);
  if ( v2 )
    ___ZdlPv(v2);
  *(a1 + 136) = 0;
  *(a1 + 144) = 0;
}

//----- (00000000007CB26C) ----------------------------------------------------
__int64 __fastcall ChangeAllianceMemberRoleMessage::removeMemberAvatarId(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 136);
  *(a1 + 136) = 0;
  return v1;
}

//----- (0000000000933548) ----------------------------------------------------
// Alternative name is '_ZN31ChangeAllianceMemberRoleMessageC1Ei'
__int64 __fastcall ChangeAllianceMemberRoleMessage::ChangeAllianceMemberRoleMessage(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 136) = 0;
  *a1 = off_D31D10;
  *(a1 + 144) = 0;
  return result;
}
// D31D10: using guessed type void (__fastcall *off_D31D10[2])(PiranhaMessage *__hidden this);

//----- (0000000000A02A2C) ----------------------------------------------------
void __fastcall ChangeAllianceMemberRoleMessage::~ChangeAllianceMemberRoleMessage(_QWORD *a1)
{
  std::__shared_weak_count *v1; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x20
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9

  v1 = a1[13];
  *a1 = off_D22E28;
  a1[2] = off_D5C468;
  a1[9] = off_D78020;
  if ( !v1 )
    goto LABEL_5;
  v3 = (v1 + 8);
  do
    v4 = __ldaxr(v3);
  while ( __stlxr(v4 - 1, v3) );
  if ( !v4 )
  {
    (*(*v1 + 16LL))(v1);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v1);
    v5 = a1[11];
    if ( !v5 )
      goto LABEL_11;
  }
  else
  {
LABEL_5:
    v5 = a1[11];
    if ( !v5 )
      goto LABEL_11;
  }
  v6 = (v5 + 8);
  do
    v7 = __ldaxr(v6);
  while ( __stlxr(v7 - 1, v6) );
  if ( !v7 )
  {
    (*(*v5 + 16LL))(v5);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v5);
  }
LABEL_11:
  ___ZdlPv(a1);
}
// D22E28: using guessed type void (__fastcall *off_D22E28[2])(PiranhaMessage *__hidden this);
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

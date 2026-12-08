//
// Group: PlayerProfileMessage
// Total functions: 8
//

//----- (0000000000194B54) ----------------------------------------------------
__int64 PlayerProfileMessage::getServiceNodeType()
{
  return 9;
}

//----- (0000000000329F24) ----------------------------------------------------
__int64 __fastcall PlayerProfileMessage::encode(_QWORD *a1)
{
  __int64 v2; // x0

  PiranhaMessage::encode();
  PlayerProfile::encode(a1[17], a1 + 2);
  ByteStream::writeBoolean((a1 + 2), a1[18] != 0);
  v2 = a1[18];
  if ( v2 )
    AllianceHeaderEntry::encode(v2, a1 + 2);
  return ByteStreamHelper::writeDataReference(a1 + 2, a1[19]);
}

//----- (0000000000475DBC) ----------------------------------------------------
__int64 PlayerProfileMessage::getMessageType()
{
  return 24113;
}

//----- (00000000005E0B8C) ----------------------------------------------------
__int64 __fastcall PlayerProfileMessage::decode(_QWORD *a1)
{
  __int64 v2; // x0
  _QWORD *v3; // x20
  void *v4; // x0
  __int64 v5; // x21
  __int64 v6; // x21
  __int64 result; // x0

  v2 = a1[17];
  if ( v2 )
  {
    PlayerProfile::destruct(v2);
    v3 = a1[17];
    if ( v3 )
    {
      v4 = v3[3];
      if ( v4 )
        ___ZdaPv(v4);
      ___ZdlPv(v3);
    }
    a1[17] = 0;
  }
  v5 = ___Znwm(0x30u);
  PlayerProfile::PlayerProfile(v5);
  a1[17] = v5;
  PlayerProfile::decode(v5, (a1 + 2));
  if ( ByteStream::readBoolean((a1 + 2)) )
  {
    v6 = ___Znwm(0x48u);
    AllianceHeaderEntry::AllianceHeaderEntry(v6);
    a1[18] = v6;
    AllianceHeaderEntry::decode(v6, (a1 + 2));
  }
  result = ByteStreamHelper::readDataReference((a1 + 2));
  a1[19] = result;
  return result;
}

//----- (00000000006112A8) ----------------------------------------------------
void __fastcall PlayerProfileMessage::destruct(_QWORD *a1)
{
  __int64 v2; // x0
  _QWORD **v3; // x21
  _QWORD *v4; // x20
  void *v5; // x0
  __int64 v6; // x0
  void *v7; // x0

  PiranhaMessage::destruct(a1);
  v3 = (a1 + 17);
  v2 = a1[17];
  if ( v2 )
  {
    PlayerProfile::destruct(v2);
    v4 = *v3;
    if ( *v3 )
    {
      v5 = v4[3];
      if ( v5 )
        ___ZdaPv(v5);
      ___ZdlPv(v4);
    }
    *v3 = 0;
  }
  v6 = a1[18];
  if ( v6 )
  {
    AllianceHeaderEntry::destruct(v6);
    v7 = a1[18];
    if ( v7 )
      ___ZdlPv(v7);
    a1[18] = 0;
  }
  *v3 = 0;
  a1[18] = 0;
  a1[19] = 0;
}

//----- (000000000072542C) ----------------------------------------------------
// Alternative name is '_ZN20PlayerProfileMessageC1Ev'
__int64 __fastcall PlayerProfileMessage::PlayerProfileMessage(_QWORD *a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  a1[18] = 0;
  a1[19] = 0;
  *a1 = off_D47298;
  a1[17] = 0;
  return result;
}
// D47298: using guessed type void (__fastcall *off_D47298[2])(PiranhaMessage *__hidden this);

//----- (00000000009010DC) ----------------------------------------------------
// Alternative name is '_ZN20PlayerProfileMessageC1EP13PlayerProfileP19AllianceHeaderEntryPK21LogicAllianceRoleData'
__int64 __fastcall PlayerProfileMessage::PlayerProfileMessage(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  a1[17] = a2;
  a1[18] = a3;
  *a1 = off_D47298;
  a1[19] = a4;
  return result;
}
// D47298: using guessed type void (__fastcall *off_D47298[2])(PiranhaMessage *__hidden this);

//----- (00000000009E8D44) ----------------------------------------------------
void __fastcall PlayerProfileMessage::~PlayerProfileMessage(_QWORD *a1)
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

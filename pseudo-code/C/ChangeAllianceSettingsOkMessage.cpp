//
// Group: ChangeAllianceSettingsOkMessage
// Total functions: 10
//

//----- (000000000038ADE0) ----------------------------------------------------
__int64 __fastcall ChangeAllianceSettingsOkMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  return AllianceFullEntry::encode(*(a1 + 136), (a1 + 16));
}

//----- (00000000003AD308) ----------------------------------------------------
__int64 ChangeAllianceSettingsOkMessage::getMessageType()
{
  return 24313;
}

//----- (00000000003B5160) ----------------------------------------------------
__int64 __fastcall ChangeAllianceSettingsOkMessage::decode(PiranhaMessage *a1)
{
  __int64 *v2; // x20

  PiranhaMessage::decode(a1);
  v2 = ___Znwm(0x18u);
  AllianceFullEntry::AllianceFullEntry(v2);
  *(a1 + 17) = v2;
  return AllianceFullEntry::decode(v2, a1 + 16);
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (00000000003EDEB8) ----------------------------------------------------
// Alternative name is '_ZN31ChangeAllianceSettingsOkMessageC1Ei'
__int64 __fastcall ChangeAllianceSettingsOkMessage::ChangeAllianceSettingsOkMessage(_QWORD *a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D3BF48;
  a1[17] = 0;
  return result;
}
// D3BF48: using guessed type void (__fastcall *off_D3BF48[2])(PiranhaMessage *__hidden this);

//----- (0000000000463E78) ----------------------------------------------------
__int64 __fastcall ChangeAllianceSettingsOkMessage::removeAllianceFullEntry(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 136);
  *(a1 + 136) = 0;
  return v1;
}

//----- (0000000000495FF0) ----------------------------------------------------
__int64 ChangeAllianceSettingsOkMessage::getServiceNodeType()
{
  return 11;
}

//----- (00000000005E6EEC) ----------------------------------------------------
void __fastcall ChangeAllianceSettingsOkMessage::destruct(__int64 a1)
{
  __int64 v2; // x0
  void *v3; // x0

  PiranhaMessage::destruct(a1);
  v2 = *(a1 + 136);
  if ( v2 )
  {
    AllianceFullEntry::destruct(v2);
    v3 = *(a1 + 136);
    if ( v3 )
      ___ZdlPv(v3);
    *(a1 + 136) = 0;
  }
  *(a1 + 136) = 0;
}

//----- (00000000006FA3DC) ----------------------------------------------------
__int64 __fastcall ChangeAllianceSettingsOkMessage::setAllianceFullEntry(__int64 result, __int64 a2)
{
  *(result + 136) = a2;
  return result;
}

//----- (000000000097C3E4) ----------------------------------------------------
// Alternative name is '_ZN31ChangeAllianceSettingsOkMessageC1Ev'
__int64 __fastcall ChangeAllianceSettingsOkMessage::ChangeAllianceSettingsOkMessage(_QWORD *a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D3BF48;
  a1[17] = 0;
  return result;
}
// D3BF48: using guessed type void (__fastcall *off_D3BF48[2])(PiranhaMessage *__hidden this);

//----- (0000000000A0F38C) ----------------------------------------------------
void __fastcall ChangeAllianceSettingsOkMessage::~ChangeAllianceSettingsOkMessage(_QWORD *a1)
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

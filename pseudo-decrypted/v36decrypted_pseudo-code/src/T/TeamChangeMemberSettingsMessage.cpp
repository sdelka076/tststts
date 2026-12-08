//
// Group: TeamChangeMemberSettingsMessage
// Total functions: 8
//

//----- (000000000019339C) ----------------------------------------------------
__int64 TeamChangeMemberSettingsMessage::getMessageType()
{
  return 14354;
}

//----- (00000000001A1404) ----------------------------------------------------
__int64 __fastcall TeamChangeMemberSettingsMessage::encode(_QWORD *a1)
{
  PiranhaMessage::encode();
  ByteStreamHelper::writeDataReference(a1 + 2, a1[17]);
  return ByteStreamHelper::writeDataReference(a1 + 2, a1[18]);
}

//----- (000000000028124C) ----------------------------------------------------
__int64 __fastcall TeamChangeMemberSettingsMessage::destruct(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::destruct(a1);
  *(a1 + 136) = 0;
  *(a1 + 144) = 0;
  return result;
}

//----- (0000000000457A40) ----------------------------------------------------
// Alternative name is '_ZN31TeamChangeMemberSettingsMessageC1EPK13LogicCardDataPK13LogicSkinData'
__int64 __fastcall TeamChangeMemberSettingsMessage::TeamChangeMemberSettingsMessage(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D3B180;
  a1[17] = a2;
  a1[18] = a3;
  return result;
}
// D3B180: using guessed type void (__fastcall *off_D3B180[2])(PiranhaMessage *__hidden this);

//----- (0000000000457B0C) ----------------------------------------------------
// Alternative name is '_ZN31TeamChangeMemberSettingsMessageC1Ev'
__int64 __fastcall TeamChangeMemberSettingsMessage::TeamChangeMemberSettingsMessage(_QWORD *a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D3B180;
  a1[17] = 0;
  a1[18] = 0;
  return result;
}
// D3B180: using guessed type void (__fastcall *off_D3B180[2])(PiranhaMessage *__hidden this);

//----- (00000000005511DC) ----------------------------------------------------
__int64 __fastcall TeamChangeMemberSettingsMessage::decode(PiranhaMessage *a1)
{
  __int64 result; // x0

  PiranhaMessage::decode(a1);
  *(a1 + 17) = ByteStreamHelper::readDataReference(a1 + 16);
  result = ByteStreamHelper::readDataReference(a1 + 16);
  *(a1 + 18) = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (0000000000916FF8) ----------------------------------------------------
__int64 TeamChangeMemberSettingsMessage::getServiceNodeType()
{
  return 9;
}

//----- (0000000000981440) ----------------------------------------------------
void __fastcall TeamChangeMemberSettingsMessage::~TeamChangeMemberSettingsMessage(_QWORD *a1)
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

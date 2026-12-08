//
// Group: TeamToggleSettingsMessage
// Total functions: 9
//

//----- (0000000000198C8C) ----------------------------------------------------
__int64 __fastcall TeamToggleSettingsMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  return ByteStream::writeBoolean(a1 + 16, *(a1 + 132));
}

//----- (000000000019F0DC) ----------------------------------------------------
// Alternative name is '_ZN25TeamToggleSettingsMessageC1Ev'
__int64 __fastcall TeamToggleSettingsMessage::TeamToggleSettingsMessage(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D26A08;
  *(a1 + 132) = 0;
  return result;
}
// D26A08: using guessed type void (__fastcall *off_D26A08[2])(PiranhaMessage *__hidden this);

//----- (000000000038F17C) ----------------------------------------------------
__int64 TeamToggleSettingsMessage::getServiceNodeType()
{
  return 23;
}

//----- (0000000000473D80) ----------------------------------------------------
bool __fastcall TeamToggleSettingsMessage::decode(PiranhaMessage *a1)
{
  _BOOL8 result; // x0

  PiranhaMessage::decode(a1);
  result = ByteStream::readBoolean(a1 + 16);
  *(a1 + 132) = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (000000000048123C) ----------------------------------------------------
__int64 TeamToggleSettingsMessage::getMessageType()
{
  return 14372;
}

//----- (000000000069AC70) ----------------------------------------------------
__int64 __fastcall TeamToggleSettingsMessage::getUseAccessories(__int64 a1)
{
  return *(a1 + 132);
}

//----- (00000000008BD28C) ----------------------------------------------------
__int64 __fastcall TeamToggleSettingsMessage::setUseAccessories(__int64 result, char a2)
{
  *(result + 132) = a2 & 1;
  return result;
}

//----- (00000000008D3D44) ----------------------------------------------------
__int64 __fastcall TeamToggleSettingsMessage::destruct(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::destruct(a1);
  *(a1 + 132) = 0;
  return result;
}

//----- (0000000000A71E58) ----------------------------------------------------
void __fastcall TeamToggleSettingsMessage::~TeamToggleSettingsMessage(_QWORD *a1)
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

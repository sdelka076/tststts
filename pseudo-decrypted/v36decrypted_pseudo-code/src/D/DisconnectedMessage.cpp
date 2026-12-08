//
// Group: DisconnectedMessage
// Total functions: 9
//

//----- (00000000002251C0) ----------------------------------------------------
__int64 DisconnectedMessage::getMessageType()
{
  return 25892;
}

//----- (0000000000232968) ----------------------------------------------------
void __fastcall DisconnectedMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ByteStream::writeVInt(a1 + 16, *(a1 + 132));
}

//----- (000000000029F2CC) ----------------------------------------------------
__int64 __fastcall DisconnectedMessage::decode(PiranhaMessage *a1)
{
  __int64 result; // x0

  PiranhaMessage::decode(a1);
  result = ByteStream::readVInt(a1 + 16);
  *(a1 + 33) = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (000000000035B988) ----------------------------------------------------
__int64 __fastcall DisconnectedMessage::destruct(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::destruct(a1);
  *(a1 + 132) = 0;
  return result;
}

//----- (00000000005C4CC4) ----------------------------------------------------
__int64 __fastcall DisconnectedMessage::getReason(__int64 a1)
{
  return *(a1 + 132);
}

//----- (0000000000669A0C) ----------------------------------------------------
__int64 __fastcall DisconnectedMessage::setReason(__int64 result, int a2)
{
  *(result + 132) = a2;
  return result;
}

//----- (0000000000766FF8) ----------------------------------------------------
// Alternative name is '_ZN19DisconnectedMessageC1Ev'
__int64 __fastcall DisconnectedMessage::DisconnectedMessage(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D43B80;
  *(a1 + 132) = 0;
  return result;
}
// D43B80: using guessed type void (__fastcall *off_D43B80[2])(PiranhaMessage *__hidden this);

//----- (000000000088EEA0) ----------------------------------------------------
__int64 DisconnectedMessage::getServiceNodeType()
{
  return 1;
}

//----- (0000000000A36820) ----------------------------------------------------
void __fastcall DisconnectedMessage::~DisconnectedMessage(_QWORD *a1)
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

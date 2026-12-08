//
// Group: UnlockAccountFailedMessage
// Total functions: 10
//

//----- (00000000002334CC) ----------------------------------------------------
// Alternative name is '_ZN26UnlockAccountFailedMessageC1Ev'
__int64 __fastcall UnlockAccountFailedMessage::UnlockAccountFailedMessage(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D71FD0;
  *(a1 + 132) = 0;
  return result;
}
// D71FD0: using guessed type void (__fastcall *off_D71FD0[2])(PiranhaMessage *__hidden this);

//----- (00000000003240F0) ----------------------------------------------------
__int64 __fastcall UnlockAccountFailedMessage::getErrorCode(__int64 a1)
{
  return *(a1 + 132);
}

//----- (0000000000329FBC) ----------------------------------------------------
void __fastcall UnlockAccountFailedMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ByteStream::writeInt(a1 + 16, *(a1 + 132));
}

//----- (00000000003A9940) ----------------------------------------------------
__int64 UnlockAccountFailedMessage::getServiceNodeType()
{
  return 1;
}

//----- (0000000000448060) ----------------------------------------------------
// Alternative name is '_ZN26UnlockAccountFailedMessageC1Ei'
__int64 __fastcall UnlockAccountFailedMessage::UnlockAccountFailedMessage(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D71FD0;
  *(a1 + 132) = 0;
  return result;
}
// D71FD0: using guessed type void (__fastcall *off_D71FD0[2])(PiranhaMessage *__hidden this);

//----- (000000000045916C) ----------------------------------------------------
__int64 __fastcall UnlockAccountFailedMessage::setErrorCode(__int64 result, int a2)
{
  *(result + 132) = a2;
  return result;
}

//----- (00000000006FE9B4) ----------------------------------------------------
__int64 __fastcall UnlockAccountFailedMessage::destruct(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::destruct(a1);
  *(a1 + 132) = 0;
  return result;
}

//----- (0000000000705CB0) ----------------------------------------------------
__int64 __fastcall UnlockAccountFailedMessage::decode(PiranhaMessage *a1)
{
  __int64 result; // x0

  PiranhaMessage::decode(a1);
  result = ByteStream::readInt(a1 + 16);
  *(a1 + 33) = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (0000000000739A84) ----------------------------------------------------
__int64 UnlockAccountFailedMessage::getMessageType()
{
  return 20133;
}

//----- (0000000000A1F6AC) ----------------------------------------------------
void __fastcall UnlockAccountFailedMessage::~UnlockAccountFailedMessage(_QWORD *a1)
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

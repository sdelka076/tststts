//
// Group: UnlockAccountOkMessage
// Total functions: 12
//

//----- (00000000001CDBD0) ----------------------------------------------------
__int64 __fastcall UnlockAccountOkMessage::setPassToken(__int64 result, __int64 a2)
{
  *(result + 144) = a2;
  return result;
}

//----- (0000000000361134) ----------------------------------------------------
__int64 __fastcall UnlockAccountOkMessage::decode(PiranhaMessage *a1)
{
  __int64 result; // x0

  PiranhaMessage::decode(a1);
  *(a1 + 17) = ByteStream::readLong(a1 + 16);
  result = ByteStream::readString(a1 + 16, 900000);
  *(a1 + 18) = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (000000000041710C) ----------------------------------------------------
__int64 __fastcall UnlockAccountOkMessage::removeAccountId(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 136);
  *(a1 + 136) = 0;
  return v1;
}

//----- (000000000041C070) ----------------------------------------------------
__int64 __fastcall UnlockAccountOkMessage::setAccountId(__int64 result, __int64 a2)
{
  *(result + 136) = a2;
  return result;
}

//----- (000000000043A0A4) ----------------------------------------------------
// Alternative name is '_ZN22UnlockAccountOkMessageC1Ei'
__int64 __fastcall UnlockAccountOkMessage::UnlockAccountOkMessage(_QWORD *a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D6E230;
  a1[17] = 0;
  a1[18] = 0;
  return result;
}
// D6E230: using guessed type void (__fastcall *off_D6E230[2])(PiranhaMessage *__hidden this);

//----- (00000000005E9FFC) ----------------------------------------------------
__int64 __fastcall UnlockAccountOkMessage::removePassToken(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 144);
  *(a1 + 144) = 0;
  return v1;
}

//----- (00000000005FF4C4) ----------------------------------------------------
void __fastcall UnlockAccountOkMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ChecksumEncoder::writeLong(a1 + 16, *(a1 + 136));
  ByteStream::writeString(a1 + 16, *(a1 + 144));
}

//----- (00000000006ACC2C) ----------------------------------------------------
// Alternative name is '_ZN22UnlockAccountOkMessageC1Ev'
__int64 __fastcall UnlockAccountOkMessage::UnlockAccountOkMessage(_QWORD *a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D6E230;
  a1[17] = 0;
  a1[18] = 0;
  return result;
}
// D6E230: using guessed type void (__fastcall *off_D6E230[2])(PiranhaMessage *__hidden this);

//----- (00000000007037D4) ----------------------------------------------------
__int64 UnlockAccountOkMessage::getServiceNodeType()
{
  return 1;
}

//----- (00000000007BF36C) ----------------------------------------------------
void __fastcall UnlockAccountOkMessage::destruct(__int64 a1)
{
  void *v2; // x20

  PiranhaMessage::destruct(a1);
  v2 = *(a1 + 144);
  if ( v2 )
  {
    String::~String(*(a1 + 144));
    ___ZdlPv(v2);
  }
  *(a1 + 136) = 0;
  *(a1 + 144) = 0;
}

//----- (000000000088BE60) ----------------------------------------------------
__int64 UnlockAccountOkMessage::getMessageType()
{
  return 20132;
}

//----- (0000000000A454C0) ----------------------------------------------------
void __fastcall UnlockAccountOkMessage::~UnlockAccountOkMessage(_QWORD *a1)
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

//
// Group: AccountSwitchedMessage
// Total functions: 14
//

//----- (00000000001A2818) ----------------------------------------------------
__int64 __fastcall AccountSwitchedMessage::removeSwitchedToAccountId(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 136);
  *(a1 + 136) = 0;
  return v1;
}

//----- (0000000000250174) ----------------------------------------------------
// Alternative name is '_ZN22AccountSwitchedMessageC1Ei'
__int64 __fastcall AccountSwitchedMessage::AccountSwitchedMessage(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 152) = 0;
  *(a1 + 136) = 0;
  *a1 = off_D2FB18;
  *(a1 + 144) = 0;
  return result;
}
// D2FB18: using guessed type void (__fastcall *off_D2FB18[2])(PiranhaMessage *__hidden this);

//----- (000000000032613C) ----------------------------------------------------
__int64 __fastcall AccountSwitchedMessage::setDeleteOldAccount(__int64 result, char a2)
{
  *(result + 144) = a2 & 1;
  return result;
}

//----- (0000000000534248) ----------------------------------------------------
__int64 __fastcall AccountSwitchedMessage::isMoveOpenIdIfPossible(__int64 a1)
{
  return *(a1 + 145);
}

//----- (0000000000551090) ----------------------------------------------------
__int64 __fastcall AccountSwitchedMessage::isDeleteOldAccount(__int64 a1)
{
  return *(a1 + 144);
}

//----- (0000000000554608) ----------------------------------------------------
void __fastcall AccountSwitchedMessage::encode(__int64 a1)
{
  unsigned int *v2; // x1
  unsigned int *v3; // x20

  PiranhaMessage::encode();
  v2 = *(a1 + 136);
  if ( v2 )
  {
    ChecksumEncoder::writeLong(a1 + 16, v2);
  }
  else
  {
    v3 = ___Znwm(8u);
    LogicLong::LogicLong(v3);
    ChecksumEncoder::writeLong(a1 + 16, v3);
    ___ZdlPv(v3);
  }
  ByteStream::writeBoolean(a1 + 16, *(a1 + 144));
  ByteStream::writeBoolean(a1 + 16, *(a1 + 145));
  ByteStream::writeString(a1 + 16, *(a1 + 152));
}

//----- (000000000057045C) ----------------------------------------------------
__int64 __fastcall AccountSwitchedMessage::decode(__int64 a1)
{
  _QWORD *v2; // x20
  __int64 result; // x0

  PiranhaMessage::decode(a1);
  v2 = ___Znwm(8u);
  LogicLong::LogicLong(v2);
  *(a1 + 136) = v2;
  LogicLong::decode(v2, a1 + 16);
  *(a1 + 144) = ByteStream::readBoolean(a1 + 16);
  *(a1 + 145) = ByteStream::readBoolean(a1 + 16);
  result = ByteStream::readString(a1 + 16, 900000);
  *(a1 + 152) = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (00000000006CBE2C) ----------------------------------------------------
// Alternative name is '_ZN22AccountSwitchedMessageC1Ev'
__int64 __fastcall AccountSwitchedMessage::AccountSwitchedMessage(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 152) = 0;
  *(a1 + 136) = 0;
  *a1 = off_D2FB18;
  *(a1 + 144) = 0;
  return result;
}
// D2FB18: using guessed type void (__fastcall *off_D2FB18[2])(PiranhaMessage *__hidden this);

//----- (00000000006E7364) ----------------------------------------------------
__int64 __fastcall AccountSwitchedMessage::setMoveOpenIdIfPossible(__int64 result, char a2)
{
  *(result + 145) = a2 & 1;
  return result;
}

//----- (000000000073C494) ----------------------------------------------------
__int64 AccountSwitchedMessage::getServiceNodeType()
{
  return 1;
}

//----- (00000000008B68E0) ----------------------------------------------------
__int64 AccountSwitchedMessage::getMessageType()
{
  return 10118;
}

//----- (000000000090D238) ----------------------------------------------------
__int64 __fastcall AccountSwitchedMessage::destruct(__int64 a1)
{
  void *v2; // x0
  void *v3; // x20
  __int64 result; // x0

  v2 = *(a1 + 136);
  if ( v2 )
    ___ZdlPv(v2);
  v3 = *(a1 + 152);
  *(a1 + 136) = 0;
  if ( v3 )
  {
    String::~String(v3);
    ___ZdlPv(v3);
  }
  *(a1 + 152) = 0;
  result = PiranhaMessage::destruct(a1);
  *(a1 + 152) = 0;
  *(a1 + 136) = 0;
  *(a1 + 144) = 0;
  return result;
}

//----- (000000000095607C) ----------------------------------------------------
__int64 __fastcall AccountSwitchedMessage::setSwitchedToAccountId(__int64 result, __int64 a2)
{
  *(result + 136) = a2;
  return result;
}

//----- (0000000000A1E304) ----------------------------------------------------
void __fastcall AccountSwitchedMessage::~AccountSwitchedMessage(_QWORD *a1)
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

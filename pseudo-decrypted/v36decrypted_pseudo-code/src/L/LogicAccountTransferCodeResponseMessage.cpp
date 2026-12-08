//
// Group: LogicAccountTransferCodeResponseMessage
// Total functions: 14
//

//----- (000000000027EB84) ----------------------------------------------------
__int64 __fastcall LogicAccountTransferCodeResponseMessage::setLinkCode(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 136, a2);
}

//----- (00000000002E4AAC) ----------------------------------------------------
__int64 LogicAccountTransferCodeResponseMessage::getMessageType()
{
  return 27002;
}

//----- (000000000040EB2C) ----------------------------------------------------
__int64 __fastcall LogicAccountTransferCodeResponseMessage::getErrorCode(__int64 a1)
{
  return *(a1 + 156);
}

//----- (0000000000492488) ----------------------------------------------------
__int64 __fastcall LogicAccountTransferCodeResponseMessage::destruct(__int64 a1)
{
  PiranhaMessage::destruct(a1);
  *(a1 + 152) = 0;
  return String::operator=(a1 + 136, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11987);
}

//----- (00000000005EA550) ----------------------------------------------------
__int64 __fastcall LogicAccountTransferCodeResponseMessage::decode(int *a1)
{
  __int64 Globals; // x0
  __int64 result; // x0
  int v4[4]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v5; // [xsp+18h] [xbp-28h]

  v5 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  PiranhaMessage::decode(a1);
  Globals = LogicDataTables::getGlobals();
  ByteStream::readStringReference((a1 + 4), *(Globals + 308), v4);
  String::operator=(a1 + 34, v4);
  String::~String(v4);
  a1[39] = ByteStream::readInt((a1 + 4));
  result = ByteStream::readInt((a1 + 4));
  a1[38] = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (00000000006FDDD0) ----------------------------------------------------
__int64 __fastcall LogicAccountTransferCodeResponseMessage::setErrorCode(__int64 result, int a2)
{
  *(result + 156) = a2;
  return result;
}

//----- (000000000070D210) ----------------------------------------------------
__int64 __fastcall LogicAccountTransferCodeResponseMessage::getLinkCode(__int64 a1)
{
  return a1 + 136;
}

//----- (000000000074239C) ----------------------------------------------------
void __fastcall LogicAccountTransferCodeResponseMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ByteStream::writeStringReference(a1 + 16, a1 + 136);
  ByteStream::writeInt(a1 + 16, *(a1 + 156));
  ByteStream::writeInt(a1 + 16, *(a1 + 152));
}

//----- (0000000000771040) ----------------------------------------------------
__int64 __fastcall LogicAccountTransferCodeResponseMessage::setCodeValidSeconds(__int64 result, int a2)
{
  *(result + 152) = a2;
  return result;
}

//----- (00000000007FE994) ----------------------------------------------------
__int64 __fastcall LogicAccountTransferCodeResponseMessage::getCodeValidSeconds(__int64 a1)
{
  return *(a1 + 152);
}

//----- (00000000008EA18C) ----------------------------------------------------
__int64 LogicAccountTransferCodeResponseMessage::getServiceNodeType()
{
  return 1;
}

//----- (0000000000964B30) ----------------------------------------------------
// Alternative name is '_ZN39LogicAccountTransferCodeResponseMessageC1Ev'
__int64 __fastcall LogicAccountTransferCodeResponseMessage::LogicAccountTransferCodeResponseMessage(_QWORD *a1)
{
  PiranhaMessage::PiranhaMessage();
  *a1 = off_D5D158;
  String::String(a1 + 17);
  a1[19] = 0;
  return String::operator=((a1 + 17), &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11987);
}
// D5D158: using guessed type void (__fastcall *off_D5D158[2])(LogicAccountTransferCodeResponseMessage *__hidden this);

//----- (00000000009A1F0C) ----------------------------------------------------
void __fastcall LogicAccountTransferCodeResponseMessage::~LogicAccountTransferCodeResponseMessage(_QWORD *a1)
{
  std::__shared_weak_count *v2; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x19
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9

  *a1 = off_D5D158;
  String::~String((a1 + 17));
  v2 = a1[13];
  *a1 = off_D22E28;
  a1[2] = off_D5C468;
  a1[9] = off_D78020;
  if ( !v2 )
    goto LABEL_5;
  v3 = (v2 + 8);
  do
    v4 = __ldaxr(v3);
  while ( __stlxr(v4 - 1, v3) );
  if ( !v4 )
  {
    (*(*v2 + 16LL))(v2);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v2);
    v5 = a1[11];
    if ( !v5 )
      return;
  }
  else
  {
LABEL_5:
    v5 = a1[11];
    if ( !v5 )
      return;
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
}
// D22E28: using guessed type void (__fastcall *off_D22E28[2])(PiranhaMessage *__hidden this);
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D5D158: using guessed type void (__fastcall *off_D5D158[2])(LogicAccountTransferCodeResponseMessage *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (0000000000A1FB28) ----------------------------------------------------
void __fastcall LogicAccountTransferCodeResponseMessage::~LogicAccountTransferCodeResponseMessage(_QWORD *a1)
{
  std::__shared_weak_count *v2; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x20
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9

  *a1 = off_D5D158;
  String::~String((a1 + 17));
  v2 = a1[13];
  *a1 = off_D22E28;
  a1[2] = off_D5C468;
  a1[9] = off_D78020;
  if ( !v2 )
    goto LABEL_5;
  v3 = (v2 + 8);
  do
    v4 = __ldaxr(v3);
  while ( __stlxr(v4 - 1, v3) );
  if ( !v4 )
  {
    (*(*v2 + 16LL))(v2);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v2);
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
// D5D158: using guessed type void (__fastcall *off_D5D158[2])(LogicAccountTransferCodeResponseMessage *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//
// Group: TeamClearInviteMessage
// Total functions: 8
//

//----- (00000000001B8ED8) ----------------------------------------------------
__int64 TeamClearInviteMessage::getMessageType()
{
  return 14367;
}

//----- (000000000023C678) ----------------------------------------------------
void __fastcall TeamClearInviteMessage::destruct(__int64 a1)
{
  void *v2; // x0

  PiranhaMessage::destruct(a1);
  v2 = *(a1 + 136);
  if ( v2 )
    ___ZdlPv(v2);
  *(a1 + 136) = 0;
}

//----- (00000000002821D4) ----------------------------------------------------
__int64 TeamClearInviteMessage::getServiceNodeType()
{
  return 23;
}

//----- (000000000050FC00) ----------------------------------------------------
_QWORD *__fastcall TeamClearInviteMessage::decode(PiranhaMessage *a1)
{
  _QWORD *result; // x0

  PiranhaMessage::decode(a1);
  result = ByteStream::readLong(a1 + 16);
  *(a1 + 17) = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (000000000051FCAC) ----------------------------------------------------
// Alternative name is '_ZN22TeamClearInviteMessageC1Ev'
__int64 __fastcall TeamClearInviteMessage::TeamClearInviteMessage(_QWORD *a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D26C40;
  a1[17] = 0;
  return result;
}
// D26C40: using guessed type void (__fastcall *off_D26C40[2])(PiranhaMessage *__hidden this);

//----- (0000000000712EB0) ----------------------------------------------------
// Alternative name is '_ZN22TeamClearInviteMessageC1EP9LogicLong'
__int64 __fastcall TeamClearInviteMessage::TeamClearInviteMessage(_QWORD *a1, __int64 a2)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D26C40;
  a1[17] = a2;
  return result;
}
// D26C40: using guessed type void (__fastcall *off_D26C40[2])(PiranhaMessage *__hidden this);

//----- (00000000008979DC) ----------------------------------------------------
__int64 __fastcall TeamClearInviteMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  return ChecksumEncoder::writeLong(a1 + 16, *(a1 + 136));
}

//----- (00000000009A6A48) ----------------------------------------------------
void __fastcall TeamClearInviteMessage::~TeamClearInviteMessage(_QWORD *a1)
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

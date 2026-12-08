//
// Group: SCIDAccountBoundMessage
// Total functions: 12
//

//----- (0000000000283764) ----------------------------------------------------
void __fastcall SCIDAccountBoundMessage::destruct(__int64 a1)
{
  __int64 v2; // x0
  void *v3; // x0

  PiranhaMessage::destruct(a1);
  v2 = *(a1 + 136);
  if ( v2 )
  {
    LogicCompressedString::destruct(v2);
    v3 = *(a1 + 136);
    if ( v3 )
      ___ZdlPv(v3);
    *(a1 + 136) = 0;
  }
  *(a1 + 132) = -1;
  *(a1 + 136) = 0;
}

//----- (0000000000466B78) ----------------------------------------------------
__int64 SCIDAccountBoundMessage::getMessageType()
{
  return 25165;
}

//----- (00000000004918B4) ----------------------------------------------------
// Alternative name is '_ZN23SCIDAccountBoundMessageC1Ei'
__int64 __fastcall SCIDAccountBoundMessage::SCIDAccountBoundMessage(__int64 a1, int a2)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 136) = 0;
  *a1 = off_D5A0C0;
  *(a1 + 132) = a2;
  return result;
}
// D5A0C0: using guessed type void (__fastcall *off_D5A0C0[2])(PiranhaMessage *__hidden this);

//----- (00000000005CF88C) ----------------------------------------------------
__int64 __fastcall SCIDAccountBoundMessage::getResultCode(__int64 a1)
{
  return *(a1 + 132);
}

//----- (00000000005E29E8) ----------------------------------------------------
__int64 __fastcall SCIDAccountBoundMessage::getSupercellIdToken(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 136);
  if ( result )
    return LogicCompressedString::getString(result);
  return result;
}

//----- (00000000005EC400) ----------------------------------------------------
__int64 __fastcall SCIDAccountBoundMessage::setResultCode(__int64 result, int a2)
{
  *(result + 132) = a2;
  return result;
}

//----- (0000000000607F38) ----------------------------------------------------
_QWORD *__fastcall SCIDAccountBoundMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ByteStream::writeInt(a1 + 16, *(a1 + 132));
  return LogicCompressedString::encode(*(a1 + 136), (a1 + 16));
}

//----- (00000000006CDB08) ----------------------------------------------------
__int64 __fastcall SCIDAccountBoundMessage::decode(__int64 a1)
{
  __int64 result; // x0

  PiranhaMessage::decode(a1);
  *(a1 + 132) = ByteStream::readInt(a1 + 16);
  result = LogicCompressedString::decode(a1 + 16);
  *(a1 + 136) = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (00000000007655C4) ----------------------------------------------------
// Alternative name is '_ZN23SCIDAccountBoundMessageC1Ev'
__int64 __fastcall SCIDAccountBoundMessage::SCIDAccountBoundMessage(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D5A0C0;
  *(a1 + 132) = -1;
  *(a1 + 136) = 0;
  return result;
}
// D5A0C0: using guessed type void (__fastcall *off_D5A0C0[2])(PiranhaMessage *__hidden this);

//----- (000000000093D038) ----------------------------------------------------
__int64 __fastcall SCIDAccountBoundMessage::setSupercellIdToken(__int64 a1, __int64 a2)
{
  __int64 v3; // x0
  void *v5; // x0
  __int64 v6; // x21
  __int64 result; // x0

  v3 = *(a1 + 136);
  if ( v3 )
  {
    LogicCompressedString::destruct(v3);
    v5 = *(a1 + 136);
    if ( v5 )
      ___ZdlPv(v5);
    *(a1 + 136) = 0;
  }
  v6 = ___Znwm(0x10u);
  result = LogicCompressedString::LogicCompressedString(v6, a2);
  *(a1 + 136) = v6;
  return result;
}

//----- (000000000094A488) ----------------------------------------------------
__int64 SCIDAccountBoundMessage::getServiceNodeType()
{
  return 10;
}

//----- (0000000000A66348) ----------------------------------------------------
void __fastcall SCIDAccountBoundMessage::~SCIDAccountBoundMessage(_QWORD *a1)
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

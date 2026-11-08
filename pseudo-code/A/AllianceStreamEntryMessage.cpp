//
// Group: AllianceStreamEntryMessage
// Total functions: 10
//

//----- (0000000000224708) ----------------------------------------------------
__int64 AllianceStreamEntryMessage::getMessageType()
{
  return 24312;
}

//----- (000000000024214C) ----------------------------------------------------
__int64 __fastcall AllianceStreamEntryMessage::decode(PiranhaMessage *a1)
{
  int VInt; // w0
  _QWORD *StreamEntryByType; // x0

  PiranhaMessage::decode(a1);
  VInt = ByteStream::readVInt(a1 + 16);
  StreamEntryByType = StreamEntryFactory::createStreamEntryByType(VInt);
  *(a1 + 17) = StreamEntryByType;
  return (*(*StreamEntryByType + 24LL))(StreamEntryByType, a1 + 2);
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (0000000000243440) ----------------------------------------------------
__int64 AllianceStreamEntryMessage::getServiceNodeType()
{
  return 11;
}

//----- (000000000043AB44) ----------------------------------------------------
__int64 __fastcall AllianceStreamEntryMessage::removeStreamEntry(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 136);
  *(a1 + 136) = 0;
  return v1;
}

//----- (000000000044FE58) ----------------------------------------------------
__int64 __fastcall AllianceStreamEntryMessage::destruct(__int64 a1)
{
  __int64 result; // x0

  PiranhaMessage::destruct(a1);
  result = *(a1 + 136);
  if ( result )
  {
    (*(*result + 56LL))(result);
    result = *(a1 + 136);
    if ( result )
      result = (*(*result + 8LL))(result);
    *(a1 + 136) = 0;
  }
  *(a1 + 136) = 0;
  return result;
}

//----- (0000000000566E20) ----------------------------------------------------
__int64 __fastcall AllianceStreamEntryMessage::encode(__int64 a1)
{
  int v2; // w0

  PiranhaMessage::encode();
  v2 = (*(**(a1 + 136) + 32LL))(*(a1 + 136));
  ByteStream::writeVInt(a1 + 16, v2);
  return (*(**(a1 + 136) + 16LL))(*(a1 + 136), a1 + 16);
}

//----- (00000000006F8908) ----------------------------------------------------
// Alternative name is '_ZN26AllianceStreamEntryMessageC1Ei'
__int64 __fastcall AllianceStreamEntryMessage::AllianceStreamEntryMessage(_QWORD *a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D27260;
  a1[17] = 0;
  return result;
}
// D27260: using guessed type void (__fastcall *off_D27260[2])(PiranhaMessage *__hidden this);

//----- (000000000088A8FC) ----------------------------------------------------
// Alternative name is '_ZN26AllianceStreamEntryMessageC1Ev'
__int64 __fastcall AllianceStreamEntryMessage::AllianceStreamEntryMessage(_QWORD *a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D27260;
  a1[17] = 0;
  return result;
}
// D27260: using guessed type void (__fastcall *off_D27260[2])(PiranhaMessage *__hidden this);

//----- (00000000008B5AFC) ----------------------------------------------------
__int64 __fastcall AllianceStreamEntryMessage::setStreamEntry(__int64 result, __int64 a2)
{
  *(result + 136) = a2;
  return result;
}

//----- (0000000000A05C44) ----------------------------------------------------
void __fastcall AllianceStreamEntryMessage::~AllianceStreamEntryMessage(_QWORD *a1)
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

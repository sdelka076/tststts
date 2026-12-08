//
// Group: StartLatencyTestRequestMessage
// Total functions: 12
//

//----- (00000000002427D4) ----------------------------------------------------
// Alternative name is '_ZN30StartLatencyTestRequestMessageC1EP24LatencyTestConfiguration'
_BYTE *__fastcall StartLatencyTestRequestMessage::StartLatencyTestRequestMessage(_QWORD *a1, __int64 a2)
{
  __int64 v4; // x21
  _BYTE *result; // x0

  PiranhaMessage::PiranhaMessage();
  *a1 = off_D625D0;
  a1[17] = 0;
  v4 = ___Znwm(0x60u);
  result = LatencyTestConfiguration::LatencyTestConfiguration(v4, a2);
  a1[17] = v4;
  return result;
}
// D625D0: using guessed type void (__fastcall *off_D625D0[2])(PiranhaMessage *__hidden this);

//----- (00000000002CF650) ----------------------------------------------------
__int64 StartLatencyTestRequestMessage::getMessageType()
{
  return 29001;
}

//----- (00000000002DDC40) ----------------------------------------------------
__int64 StartLatencyTestRequestMessage::getServiceNodeType()
{
  return 9;
}

//----- (0000000000513104) ----------------------------------------------------
_BYTE *__fastcall StartLatencyTestRequestMessage::setLatencyTestConfiguration(__int64 a1, __int64 a2)
{
  __int64 v3; // x0
  void *v5; // x0
  __int64 v6; // x21
  _BYTE *result; // x0

  v3 = *(a1 + 136);
  if ( v3 )
  {
    LatencyTestConfiguration::destruct(v3);
    v5 = *(a1 + 136);
    if ( v5 )
      ___ZdlPv(v5);
    *(a1 + 136) = 0;
  }
  v6 = ___Znwm(0x60u);
  result = LatencyTestConfiguration::LatencyTestConfiguration(v6, a2);
  *(a1 + 136) = v6;
  return result;
}

//----- (0000000000603D18) ----------------------------------------------------
void __fastcall StartLatencyTestRequestMessage::destruct(__int64 a1)
{
  __int64 v2; // x0
  void *v3; // x0

  PiranhaMessage::destruct(a1);
  v2 = *(a1 + 136);
  if ( v2 )
  {
    LatencyTestConfiguration::destruct(v2);
    v3 = *(a1 + 136);
    if ( v3 )
      ___ZdlPv(v3);
    *(a1 + 136) = 0;
  }
  *(a1 + 136) = 0;
}

//----- (000000000063D910) ----------------------------------------------------
__int64 __fastcall StartLatencyTestRequestMessage::getLatencyTestConfiguration(__int64 a1)
{
  return *(a1 + 136);
}

//----- (0000000000896E60) ----------------------------------------------------
__int64 __fastcall StartLatencyTestRequestMessage::StartLatencyTestRequestMessage(_QWORD *a1)
{
  __int64 v2; // x20
  __int64 result; // x0

  PiranhaMessage::PiranhaMessage();
  *a1 = off_D625D0;
  a1[17] = 0;
  v2 = ___Znwm(0x60u);
  result = LatencyTestConfiguration::LatencyTestConfiguration(v2);
  a1[17] = v2;
  return result;
}
// D625D0: using guessed type void (__fastcall *off_D625D0[2])(PiranhaMessage *__hidden this);

//----- (00000000008A7A34) ----------------------------------------------------
__int64 __fastcall StartLatencyTestRequestMessage::removeLatencyTestConfiguration(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 136);
  *(a1 + 136) = 0;
  return v1;
}

//----- (00000000008BAA94) ----------------------------------------------------
__int64 __fastcall StartLatencyTestRequestMessage::decode(__int64 *a1)
{
  PiranhaMessage::decode(a1);
  return LatencyTestConfiguration::decode(a1[17], (a1 + 2));
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (00000000008E3EB8) ----------------------------------------------------
__int64 __fastcall StartLatencyTestRequestMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  return LatencyTestConfiguration::encode(*(a1 + 136), a1 + 16);
}

//----- (0000000000945B60) ----------------------------------------------------
// Alternative name is '_ZN30StartLatencyTestRequestMessageC1Ev'
__int64 __fastcall StartLatencyTestRequestMessage::StartLatencyTestRequestMessage(_QWORD *a1)
{
  __int64 v2; // x20
  __int64 result; // x0

  PiranhaMessage::PiranhaMessage();
  *a1 = off_D625D0;
  a1[17] = 0;
  v2 = ___Znwm(0x60u);
  result = LatencyTestConfiguration::LatencyTestConfiguration(v2);
  a1[17] = v2;
  return result;
}
// D625D0: using guessed type void (__fastcall *off_D625D0[2])(PiranhaMessage *__hidden this);

//----- (0000000000995C58) ----------------------------------------------------
void __fastcall StartLatencyTestRequestMessage::~StartLatencyTestRequestMessage(_QWORD *a1)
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

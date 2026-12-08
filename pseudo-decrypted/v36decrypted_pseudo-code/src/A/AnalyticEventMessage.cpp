//
// Group: AnalyticEventMessage
// Total functions: 10
//

//----- (000000000018FF60) ----------------------------------------------------
__int64 AnalyticEventMessage::getMessageType()
{
  return 10110;
}

//----- (00000000002287F8) ----------------------------------------------------
__int64 __fastcall AnalyticEventMessage::setAnalyticEvent(__int64 result, __int64 a2)
{
  *(result + 136) = a2;
  return result;
}

//----- (00000000003EC4C8) ----------------------------------------------------
void __fastcall AnalyticEventMessage::decode(PiranhaMessage *a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  _QWORD *v4; // x20

  PiranhaMessage::decode(a1);
  v2 = *(a1 + 17);
  if ( v2 )
  {
    (*(*v2 + 16LL))(v2);
    v3 = *(a1 + 17);
    if ( v3 )
      (*(*v3 + 8LL))(v3);
    *(a1 + 17) = 0;
  }
  v4 = ___Znwm(0x20u);
  AnalyticEvent::AnalyticEvent(v4);
  *(a1 + 17) = v4;
  AnalyticEvent::decode(v4, a1 + 16);
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (000000000061FB78) ----------------------------------------------------
void __fastcall AnalyticEventMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  AnalyticEvent::encode(*(a1 + 136), a1 + 16);
}

//----- (000000000063FA94) ----------------------------------------------------
// Alternative name is '_ZN20AnalyticEventMessageC1Ei'
__int64 __fastcall AnalyticEventMessage::AnalyticEventMessage(_QWORD *a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D6B318;
  a1[17] = 0;
  return result;
}
// D6B318: using guessed type void (__fastcall *off_D6B318[2])(PiranhaMessage *__hidden this);

//----- (0000000000646D50) ----------------------------------------------------
__int64 __fastcall AnalyticEventMessage::destruct(__int64 a1)
{
  __int64 result; // x0

  PiranhaMessage::destruct(a1);
  result = *(a1 + 136);
  if ( result )
  {
    (*(*result + 16LL))(result);
    result = *(a1 + 136);
    if ( result )
      result = (*(*result + 8LL))(result);
    *(a1 + 136) = 0;
  }
  *(a1 + 136) = 0;
  return result;
}

//----- (00000000007CB708) ----------------------------------------------------
// Alternative name is '_ZN20AnalyticEventMessageC1Ev'
__int64 __fastcall AnalyticEventMessage::AnalyticEventMessage(_QWORD *a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D6B318;
  a1[17] = 0;
  return result;
}
// D6B318: using guessed type void (__fastcall *off_D6B318[2])(PiranhaMessage *__hidden this);

//----- (000000000092CBB4) ----------------------------------------------------
__int64 AnalyticEventMessage::getServiceNodeType()
{
  return 9;
}

//----- (000000000093CCD0) ----------------------------------------------------
__int64 __fastcall AnalyticEventMessage::getAnalyticEvent(__int64 a1)
{
  return *(a1 + 136);
}

//----- (00000000009A1810) ----------------------------------------------------
void __fastcall AnalyticEventMessage::~AnalyticEventMessage(_QWORD *a1)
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

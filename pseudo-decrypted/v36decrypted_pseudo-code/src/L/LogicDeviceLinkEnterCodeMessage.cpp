//
// Group: LogicDeviceLinkEnterCodeMessage
// Total functions: 10
//

//----- (00000000003EA5AC) ----------------------------------------------------
__int64 LogicDeviceLinkEnterCodeMessage::getServiceNodeType()
{
  return 9;
}

//----- (000000000047C8D0) ----------------------------------------------------
void __fastcall LogicDeviceLinkEnterCodeMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ByteStream::writeStringReference(a1 + 16, a1 + 136);
}

//----- (00000000005C5938) ----------------------------------------------------
__int64 __fastcall LogicDeviceLinkEnterCodeMessage::getLinkCode(__int64 a1)
{
  return a1 + 136;
}

//----- (0000000000654500) ----------------------------------------------------
void __fastcall LogicDeviceLinkEnterCodeMessage::decode(int *a1)
{
  __int64 Globals; // x0
  int v3[4]; // [xsp+8h] [xbp-28h] BYREF
  __int64 v4; // [xsp+18h] [xbp-18h]

  v4 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  PiranhaMessage::decode(a1);
  Globals = LogicDataTables::getGlobals();
  ByteStream::readStringReference((a1 + 4), *(Globals + 308), v3);
  String::operator=(a1 + 34, v3);
  String::~String(v3);
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (0000000000719EEC) ----------------------------------------------------
__int64 __fastcall LogicDeviceLinkEnterCodeMessage::setLinkCode(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 136, a2);
}

//----- (0000000000766AD4) ----------------------------------------------------
__int64 LogicDeviceLinkEnterCodeMessage::getMessageType()
{
  return 16002;
}

//----- (0000000000905E14) ----------------------------------------------------
// Alternative name is '_ZN31LogicDeviceLinkEnterCodeMessageC1Ev'
__int64 __fastcall LogicDeviceLinkEnterCodeMessage::LogicDeviceLinkEnterCodeMessage(_QWORD *a1)
{
  PiranhaMessage::PiranhaMessage();
  *a1 = off_D73B40;
  a1 += 17;
  String::String(a1);
  return String::operator=(a1, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12030);
}
// D73B40: using guessed type void (__fastcall *off_D73B40[2])(LogicDeviceLinkEnterCodeMessage *__hidden this);

//----- (0000000000971818) ----------------------------------------------------
__int64 __fastcall LogicDeviceLinkEnterCodeMessage::destruct(__int64 a1)
{
  PiranhaMessage::destruct(a1);
  return String::operator=(a1 + 136, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12030);
}

//----- (00000000009FC990) ----------------------------------------------------
void __fastcall LogicDeviceLinkEnterCodeMessage::~LogicDeviceLinkEnterCodeMessage(_QWORD *a1)
{
  std::__shared_weak_count *v2; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x19
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9

  *a1 = off_D73B40;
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
// D73B40: using guessed type void (__fastcall *off_D73B40[2])(LogicDeviceLinkEnterCodeMessage *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (0000000000A49D5C) ----------------------------------------------------
void __fastcall LogicDeviceLinkEnterCodeMessage::~LogicDeviceLinkEnterCodeMessage(_QWORD *a1)
{
  std::__shared_weak_count *v2; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x20
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9

  *a1 = off_D73B40;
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
// D73B40: using guessed type void (__fastcall *off_D73B40[2])(LogicDeviceLinkEnterCodeMessage *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

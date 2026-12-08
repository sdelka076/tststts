//
// Group: JoinAllianceUsingTokenMessage
// Total functions: 12
//

//----- (00000000001ACE58) ----------------------------------------------------
void __fastcall JoinAllianceUsingTokenMessage::destruct(__int64 a1)
{
  void *v2; // x0
  _QWORD *v3; // x19
  void *v4; // x20
  void *v5; // t1

  PiranhaMessage::destruct(a1);
  v2 = *(a1 + 144);
  if ( v2 )
    ___ZdlPv(v2);
  v5 = *(a1 + 136);
  v3 = (a1 + 136);
  v4 = v5;
  v3[1] = 0;
  if ( v5 )
  {
    String::~String(v4);
    ___ZdlPv(v4);
  }
  *v3 = 0;
  v3[1] = 0;
}

//----- (00000000002DD960) ----------------------------------------------------
__int64 JoinAllianceUsingTokenMessage::getMessageType()
{
  return 17190;
}

//----- (0000000000363454) ----------------------------------------------------
__int64 __fastcall JoinAllianceUsingTokenMessage::removeAllianceId(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 144);
  *(a1 + 144) = 0;
  return v1;
}

//----- (000000000039F7C8) ----------------------------------------------------
__int64 __fastcall JoinAllianceUsingTokenMessage::getToken(__int64 a1)
{
  return *(a1 + 136);
}

//----- (00000000004456D8) ----------------------------------------------------
__int64 __fastcall JoinAllianceUsingTokenMessage::decode(PiranhaMessage *a1)
{
  __int64 result; // x0

  PiranhaMessage::decode(a1);
  *(a1 + 18) = ByteStream::readLong(a1 + 16);
  result = ByteStream::readString(a1 + 16, 900000);
  *(a1 + 17) = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (000000000052F130) ----------------------------------------------------
__int64 __fastcall JoinAllianceUsingTokenMessage::setAllianceId(__int64 result, __int64 a2)
{
  *(result + 144) = a2;
  return result;
}

//----- (000000000061958C) ----------------------------------------------------
__int64 JoinAllianceUsingTokenMessage::getServiceNodeType()
{
  return 9;
}

//----- (0000000000627600) ----------------------------------------------------
// Alternative name is '_ZN29JoinAllianceUsingTokenMessageC1Ei'
__int64 __fastcall JoinAllianceUsingTokenMessage::JoinAllianceUsingTokenMessage(_QWORD *a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D29D30;
  a1[17] = 0;
  a1[18] = 0;
  return result;
}
// D29D30: using guessed type void (__fastcall *off_D29D30[2])(PiranhaMessage *__hidden this);

//----- (000000000062884C) ----------------------------------------------------
// Alternative name is '_ZN29JoinAllianceUsingTokenMessageC1Ev'
__int64 __fastcall JoinAllianceUsingTokenMessage::JoinAllianceUsingTokenMessage(_QWORD *a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D29D30;
  a1[17] = 0;
  a1[18] = 0;
  return result;
}
// D29D30: using guessed type void (__fastcall *off_D29D30[2])(PiranhaMessage *__hidden this);

//----- (00000000007CC000) ----------------------------------------------------
__int64 __fastcall JoinAllianceUsingTokenMessage::setToken(__int64 result, __int64 a2)
{
  *(result + 136) = a2;
  return result;
}

//----- (0000000000870110) ----------------------------------------------------
void __fastcall JoinAllianceUsingTokenMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ChecksumEncoder::writeLong(a1 + 16, *(a1 + 144));
  ByteStream::writeString(a1 + 16, *(a1 + 136));
}

//----- (0000000000A65950) ----------------------------------------------------
void __fastcall JoinAllianceUsingTokenMessage::~JoinAllianceUsingTokenMessage(_QWORD *a1)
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

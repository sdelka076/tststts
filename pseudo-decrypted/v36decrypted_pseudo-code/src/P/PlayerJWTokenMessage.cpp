//
// Group: PlayerJWTokenMessage
// Total functions: 11
//

//----- (00000000001CDC04) ----------------------------------------------------
__int64 __fastcall PlayerJWTokenMessage::destruct(__int64 a1)
{
  PiranhaMessage::destruct(a1);
  return String::operator=(a1 + 136, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11994);
}

//----- (000000000029E7F4) ----------------------------------------------------
void __fastcall PlayerJWTokenMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ByteStream::writeString(a1 + 16, a1 + 136);
}

//----- (00000000002A4168) ----------------------------------------------------
// Alternative name is '_ZN20PlayerJWTokenMessageC1Ev'
__int64 __fastcall PlayerJWTokenMessage::PlayerJWTokenMessage(_QWORD *a1)
{
  PiranhaMessage::PiranhaMessage();
  *a1 = off_D28860;
  a1 += 17;
  String::String(a1);
  return String::operator=(a1, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11994);
}
// D28860: using guessed type void (__fastcall *off_D28860[2])(PlayerJWTokenMessage *__hidden this);

//----- (00000000002A51C8) ----------------------------------------------------
__int64 PlayerJWTokenMessage::getMessageType()
{
  return 23774;
}

//----- (00000000002CB694) ----------------------------------------------------
__int64 __fastcall PlayerJWTokenMessage::getToken(__int64 a1)
{
  return a1 + 136;
}

//----- (0000000000363464) ----------------------------------------------------
__int64 __fastcall PlayerJWTokenMessage::decode(PiranhaMessage *a1)
{
  void *String; // x0
  __int64 v3; // x0

  PiranhaMessage::decode(a1);
  String = ByteStream::readString(a1 + 16, 900000);
  v3 = LogicStringUtil::safeString(a1 + 136, String, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11994);
  return String::operator=(v3, a1 + 136);
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (00000000005544D4) ----------------------------------------------------
__int64 PlayerJWTokenMessage::getServiceNodeType()
{
  return 9;
}

//----- (000000000055D4CC) ----------------------------------------------------
// Alternative name is '_ZN20PlayerJWTokenMessageC1Ei'
__int64 __fastcall PlayerJWTokenMessage::PlayerJWTokenMessage(_QWORD *a1)
{
  PiranhaMessage::PiranhaMessage();
  *a1 = off_D28860;
  a1 += 17;
  String::String(a1);
  return String::operator=(a1, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11994);
}
// D28860: using guessed type void (__fastcall *off_D28860[2])(PlayerJWTokenMessage *__hidden this);

//----- (0000000000586D1C) ----------------------------------------------------
__int64 __fastcall PlayerJWTokenMessage::setToken(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 136, a2);
}

//----- (000000000099A918) ----------------------------------------------------
void __fastcall PlayerJWTokenMessage::~PlayerJWTokenMessage(_QWORD *a1)
{
  std::__shared_weak_count *v2; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x20
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9

  *a1 = off_D28860;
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
// D28860: using guessed type void (__fastcall *off_D28860[2])(PlayerJWTokenMessage *__hidden this);
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (0000000000A10C6C) ----------------------------------------------------
void __fastcall PlayerJWTokenMessage::~PlayerJWTokenMessage(_QWORD *a1)
{
  std::__shared_weak_count *v2; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x19
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9

  *a1 = off_D28860;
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
// D28860: using guessed type void (__fastcall *off_D28860[2])(PlayerJWTokenMessage *__hidden this);
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

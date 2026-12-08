//
// Group: SetSupportedCreatorResponseMessage
// Total functions: 9
//

//----- (0000000000273104) ----------------------------------------------------
// Alternative name is '_ZN34SetSupportedCreatorResponseMessageC1EiRK6String'
__int64 __fastcall SetSupportedCreatorResponseMessage::SetSupportedCreatorResponseMessage(
        __int64 a1,
        int a2,
        __int64 a3)
{
  __int64 v6; // x0

  PiranhaMessage::PiranhaMessage();
  *a1 = off_D38CF0;
  String::String((a1 + 136));
  *(a1 + 132) = -1;
  v6 = String::operator=(a1 + 136, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12061);
  *(a1 + 132) = a2;
  return String::operator=(v6, a3);
}
// D38CF0: using guessed type void (__fastcall *off_D38CF0[2])(SetSupportedCreatorResponseMessage *__hidden this);

//----- (00000000002875E0) ----------------------------------------------------
__int64 SetSupportedCreatorResponseMessage::getMessageType()
{
  return 28686;
}

//----- (00000000005F5204) ----------------------------------------------------
// Alternative name is '_ZN34SetSupportedCreatorResponseMessageC1Ev'
__int64 __fastcall SetSupportedCreatorResponseMessage::SetSupportedCreatorResponseMessage(__int64 a1)
{
  PiranhaMessage::PiranhaMessage();
  *a1 = off_D38CF0;
  String::String((a1 + 136));
  *(a1 + 132) = -1;
  return String::operator=(a1 + 136, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12061);
}
// D38CF0: using guessed type void (__fastcall *off_D38CF0[2])(SetSupportedCreatorResponseMessage *__hidden this);

//----- (00000000006442E0) ----------------------------------------------------
void __fastcall SetSupportedCreatorResponseMessage::decode(int *a1)
{
  int v2[4]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v3; // [xsp+18h] [xbp-28h]

  v3 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  PiranhaMessage::decode(a1);
  a1[33] = ByteStream::readVInt((a1 + 4));
  ByteStream::readStringReference((a1 + 4), 900000, v2);
  String::operator=(a1 + 34, v2);
  String::~String(v2);
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (0000000000687E6C) ----------------------------------------------------
__int64 SetSupportedCreatorResponseMessage::getServiceNodeType()
{
  return 9;
}

//----- (0000000000888A38) ----------------------------------------------------
void __fastcall SetSupportedCreatorResponseMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ByteStream::writeVInt(a1 + 16, *(a1 + 132));
  ByteStream::writeStringReference(a1 + 16, a1 + 136);
}

//----- (000000000095A5DC) ----------------------------------------------------
__int64 __fastcall SetSupportedCreatorResponseMessage::destruct(__int64 a1)
{
  PiranhaMessage::destruct(a1);
  *(a1 + 132) = -1;
  return String::operator=(a1 + 136, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12061);
}

//----- (0000000000981980) ----------------------------------------------------
void __fastcall SetSupportedCreatorResponseMessage::~SetSupportedCreatorResponseMessage(_QWORD *a1)
{
  std::__shared_weak_count *v2; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x19
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9

  *a1 = off_D38CF0;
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
// D38CF0: using guessed type void (__fastcall *off_D38CF0[2])(SetSupportedCreatorResponseMessage *__hidden this);
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (0000000000A3DDE0) ----------------------------------------------------
void __fastcall SetSupportedCreatorResponseMessage::~SetSupportedCreatorResponseMessage(_QWORD *a1)
{
  std::__shared_weak_count *v2; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x20
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9

  *a1 = off_D38CF0;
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
// D38CF0: using guessed type void (__fastcall *off_D38CF0[2])(SetSupportedCreatorResponseMessage *__hidden this);
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

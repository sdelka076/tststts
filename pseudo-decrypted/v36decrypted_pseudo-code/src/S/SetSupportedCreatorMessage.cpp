//
// Group: SetSupportedCreatorMessage
// Total functions: 9
//

//----- (000000000023C624) ----------------------------------------------------
void __fastcall SetSupportedCreatorMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ByteStream::writeStringReference(a1 + 16, a1 + 136);
}

//----- (00000000003A5FA4) ----------------------------------------------------
// Alternative name is '_ZN26SetSupportedCreatorMessageC1Ev'
__int64 __fastcall SetSupportedCreatorMessage::SetSupportedCreatorMessage(_QWORD *a1)
{
  PiranhaMessage::PiranhaMessage();
  *a1 = off_D53180;
  a1 += 17;
  String::String(a1);
  return String::operator=(a1, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12060);
}
// D53180: using guessed type void (__fastcall *off_D53180[2])(SetSupportedCreatorMessage *__hidden this);

//----- (00000000003B4CCC) ----------------------------------------------------
__int64 SetSupportedCreatorMessage::getServiceNodeType()
{
  return 9;
}

//----- (0000000000629B1C) ----------------------------------------------------
__int64 SetSupportedCreatorMessage::getMessageType()
{
  return 18686;
}

//----- (0000000000708AEC) ----------------------------------------------------
// Alternative name is '_ZN26SetSupportedCreatorMessageC1ERK6String'
__int64 __fastcall SetSupportedCreatorMessage::SetSupportedCreatorMessage(_QWORD *a1, __int64 a2)
{
  __int64 v4; // x0

  PiranhaMessage::PiranhaMessage();
  *a1 = off_D53180;
  a1 += 17;
  String::String(a1);
  v4 = String::operator=(a1, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12060);
  return String::operator=(v4, a2);
}
// D53180: using guessed type void (__fastcall *off_D53180[2])(SetSupportedCreatorMessage *__hidden this);

//----- (000000000074C2B0) ----------------------------------------------------
void __fastcall SetSupportedCreatorMessage::decode(int *a1)
{
  int v2[4]; // [xsp+8h] [xbp-28h] BYREF
  __int64 v3; // [xsp+18h] [xbp-18h]

  v3 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  PiranhaMessage::decode(a1);
  ByteStream::readStringReference((a1 + 4), 900000, v2);
  String::operator=(a1 + 34, v2);
  String::~String(v2);
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (00000000007FA0F8) ----------------------------------------------------
__int64 __fastcall SetSupportedCreatorMessage::destruct(__int64 a1)
{
  PiranhaMessage::destruct(a1);
  return String::operator=(a1 + 136, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12060);
}

//----- (00000000009EF3FC) ----------------------------------------------------
void __fastcall SetSupportedCreatorMessage::~SetSupportedCreatorMessage(_QWORD *a1)
{
  std::__shared_weak_count *v2; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x19
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9

  *a1 = off_D53180;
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
// D53180: using guessed type void (__fastcall *off_D53180[2])(SetSupportedCreatorMessage *__hidden this);
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (0000000000A2A690) ----------------------------------------------------
void __fastcall SetSupportedCreatorMessage::~SetSupportedCreatorMessage(_QWORD *a1)
{
  std::__shared_weak_count *v2; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x20
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9

  *a1 = off_D53180;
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
// D53180: using guessed type void (__fastcall *off_D53180[2])(SetSupportedCreatorMessage *__hidden this);
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

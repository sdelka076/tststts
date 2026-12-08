//
// Group: BrawlTvChannelNextUpMessage
// Total functions: 10
//

//----- (0000000000257B20) ----------------------------------------------------
void __fastcall BrawlTvChannelNextUpMessage::decode(__int64 a1)
{
  bool Boolean; // w0
  int v3[4]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v4; // [xsp+18h] [xbp-28h]

  v4 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  PiranhaMessage::decode(a1);
  *(a1 + 132) = ByteStream::readVInt(a1 + 16);
  *(a1 + 136) = ByteStream::readVInt(a1 + 16);
  Boolean = ByteStream::readBoolean(a1 + 16);
  *(a1 + 140) = Boolean;
  if ( Boolean )
  {
    *(a1 + 144) = ByteStream::readLong(a1 + 16);
  }
  else
  {
    ByteStream::readStringReference(a1 + 16, 900000, v3);
    String::operator=((a1 + 152), v3);
    String::~String(v3);
  }
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (000000000026B920) ----------------------------------------------------
_QWORD *__fastcall BrawlTvChannelNextUpMessage::BrawlTvChannelNextUpMessage(__int64 a1, int a2, int a3, _QWORD *a4)
{
  _QWORD *result; // x0

  PiranhaMessage::PiranhaMessage();
  *a1 = off_D5F3A8;
  String::String((a1 + 152));
  *(a1 + 140) = 0;
  *(a1 + 132) = -1;
  *(a1 + 144) = 0;
  String::operator=(a1 + 152, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12026);
  *(a1 + 140) = 1;
  *(a1 + 132) = a2;
  *(a1 + 136) = a3;
  result = LogicLong::clone(a4);
  *(a1 + 144) = result;
  return result;
}
// D5F3A8: using guessed type void (__fastcall *off_D5F3A8[2])(BrawlTvChannelNextUpMessage *__hidden this);

//----- (000000000063266C) ----------------------------------------------------
__int64 BrawlTvChannelNextUpMessage::getMessageType()
{
  return 24701;
}

//----- (00000000007CAB9C) ----------------------------------------------------
void __fastcall BrawlTvChannelNextUpMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ByteStream::writeVInt(a1 + 16, *(a1 + 132));
  ByteStream::writeVInt(a1 + 16, *(a1 + 136));
  ByteStream::writeBoolean(a1 + 16, *(a1 + 140));
  if ( *(a1 + 140) )
    ChecksumEncoder::writeLong(a1 + 16, *(a1 + 144));
  else
    ByteStream::writeStringReference(a1 + 16, a1 + 152);
}

//----- (00000000008A7AE0) ----------------------------------------------------
__int64 __fastcall BrawlTvChannelNextUpMessage::destruct(__int64 a1)
{
  void *v2; // x0

  PiranhaMessage::destruct(a1);
  if ( *(a1 + 140) )
  {
    v2 = *(a1 + 144);
    if ( v2 )
      ___ZdlPv(v2);
    *(a1 + 144) = 0;
  }
  *(a1 + 140) = 0;
  *(a1 + 132) = -1;
  *(a1 + 144) = 0;
  return String::operator=(a1 + 152, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12026);
}

//----- (000000000090CA64) ----------------------------------------------------
// Alternative name is '_ZN27BrawlTvChannelNextUpMessageC1Ev'
__int64 __fastcall BrawlTvChannelNextUpMessage::BrawlTvChannelNextUpMessage(__int64 a1)
{
  PiranhaMessage::PiranhaMessage();
  *a1 = off_D5F3A8;
  String::String((a1 + 152));
  *(a1 + 140) = 0;
  *(a1 + 132) = -1;
  *(a1 + 144) = 0;
  return String::operator=(a1 + 152, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12026);
}
// D5F3A8: using guessed type void (__fastcall *off_D5F3A8[2])(BrawlTvChannelNextUpMessage *__hidden this);

//----- (0000000000917508) ----------------------------------------------------
// Alternative name is '_ZN27BrawlTvChannelNextUpMessageC1EiiRK6String'
__int64 __fastcall BrawlTvChannelNextUpMessage::BrawlTvChannelNextUpMessage(__int64 a1, int a2, int a3, __int64 a4)
{
  __int64 v8; // x0

  PiranhaMessage::PiranhaMessage();
  *a1 = off_D5F3A8;
  String::String((a1 + 152));
  *(a1 + 140) = 0;
  *(a1 + 132) = -1;
  *(a1 + 144) = 0;
  v8 = String::operator=(a1 + 152, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12026);
  *(a1 + 140) = 0;
  *(a1 + 132) = a2;
  *(a1 + 136) = a3;
  return String::operator=(v8, a4);
}
// D5F3A8: using guessed type void (__fastcall *off_D5F3A8[2])(BrawlTvChannelNextUpMessage *__hidden this);

//----- (000000000091FC38) ----------------------------------------------------
__int64 BrawlTvChannelNextUpMessage::getServiceNodeType()
{
  return 33;
}

//----- (00000000009FD5AC) ----------------------------------------------------
void __fastcall BrawlTvChannelNextUpMessage::~BrawlTvChannelNextUpMessage(_QWORD *a1)
{
  std::__shared_weak_count *v2; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x20
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9

  *a1 = off_D5F3A8;
  String::~String((a1 + 19));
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
// D5F3A8: using guessed type void (__fastcall *off_D5F3A8[2])(BrawlTvChannelNextUpMessage *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (0000000000A067EC) ----------------------------------------------------
void __fastcall BrawlTvChannelNextUpMessage::~BrawlTvChannelNextUpMessage(_QWORD *a1)
{
  std::__shared_weak_count *v2; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x19
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9

  *a1 = off_D5F3A8;
  String::~String((a1 + 19));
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
// D5F3A8: using guessed type void (__fastcall *off_D5F3A8[2])(BrawlTvChannelNextUpMessage *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

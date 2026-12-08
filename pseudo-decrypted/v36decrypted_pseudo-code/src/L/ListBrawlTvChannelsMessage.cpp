//
// Group: ListBrawlTvChannelsMessage
// Total functions: 9
//

//----- (00000000002A826C) ----------------------------------------------------
__int64 __fastcall ListBrawlTvChannelsMessage::destruct(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::destruct(a1);
  *(a1 + 132) = 0;
  *(a1 + 136) = -1;
  return result;
}

//----- (00000000003FC1E4) ----------------------------------------------------
// Alternative name is '_ZN26ListBrawlTvChannelsMessageC1Ebi'
__int64 __fastcall ListBrawlTvChannelsMessage::ListBrawlTvChannelsMessage(__int64 a1, char a2, int a3)
{
  char v3; // w21
  __int64 result; // x0

  v3 = a2 & 1;
  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 132) = v3;
  *a1 = off_D27B48;
  *(a1 + 136) = a3;
  return result;
}
// D27B48: using guessed type void (__fastcall *off_D27B48[2])(PiranhaMessage *__hidden this);

//----- (0000000000561614) ----------------------------------------------------
__int64 __fastcall ListBrawlTvChannelsMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ByteStream::writeVInt(a1 + 16, *(a1 + 136));
  return ByteStream::writeBoolean(a1 + 16, *(a1 + 132));
}

//----- (000000000059D0F8) ----------------------------------------------------
__int64 ListBrawlTvChannelsMessage::getMessageType()
{
  return 14700;
}

//----- (00000000006017D8) ----------------------------------------------------
// Alternative name is '_ZN26ListBrawlTvChannelsMessageC1Eb'
__int64 __fastcall ListBrawlTvChannelsMessage::ListBrawlTvChannelsMessage(__int64 a1, char a2)
{
  char v2; // w20
  __int64 result; // x0

  v2 = a2 & 1;
  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D27B48;
  *(a1 + 136) = -1;
  *(a1 + 132) = v2;
  return result;
}
// D27B48: using guessed type void (__fastcall *off_D27B48[2])(PiranhaMessage *__hidden this);

//----- (00000000006B3020) ----------------------------------------------------
bool __fastcall ListBrawlTvChannelsMessage::decode(__int64 a1)
{
  _BOOL8 result; // x0

  PiranhaMessage::decode(a1);
  *(a1 + 136) = ByteStream::readVInt(a1 + 16);
  result = ByteStream::readBoolean(a1 + 16);
  *(a1 + 132) = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (0000000000868470) ----------------------------------------------------
// Alternative name is '_ZN26ListBrawlTvChannelsMessageC1Ev'
__int64 __fastcall ListBrawlTvChannelsMessage::ListBrawlTvChannelsMessage(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 132) = 0;
  *a1 = off_D27B48;
  *(a1 + 136) = -1;
  return result;
}
// D27B48: using guessed type void (__fastcall *off_D27B48[2])(PiranhaMessage *__hidden this);

//----- (0000000000894714) ----------------------------------------------------
__int64 ListBrawlTvChannelsMessage::getServiceNodeType()
{
  return 33;
}

//----- (0000000000A54B2C) ----------------------------------------------------
void __fastcall ListBrawlTvChannelsMessage::~ListBrawlTvChannelsMessage(_QWORD *a1)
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

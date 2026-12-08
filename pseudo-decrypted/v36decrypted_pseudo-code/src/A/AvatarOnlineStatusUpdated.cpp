//
// Group: AvatarOnlineStatusUpdated
// Total functions: 12
//

//----- (000000000019A4E8) ----------------------------------------------------
__int64 __fastcall AvatarOnlineStatusUpdated::setStatus(__int64 result, int a2)
{
  *(result + 132) = a2;
  return result;
}

//----- (00000000001B2AE0) ----------------------------------------------------
void __fastcall AvatarOnlineStatusUpdated::destruct(__int64 a1)
{
  void *v2; // x0

  PiranhaMessage::destruct(a1);
  v2 = *(a1 + 136);
  if ( v2 )
    ___ZdlPv(v2);
  *(a1 + 132) = 0;
  *(a1 + 136) = 0;
}

//----- (00000000002A3F70) ----------------------------------------------------
__int64 __fastcall AvatarOnlineStatusUpdated::decode(__int64 a1)
{
  __int64 result; // x0

  PiranhaMessage::decode(a1);
  *(a1 + 136) = ByteStream::readLong(a1 + 16);
  result = ByteStream::readVInt(a1 + 16);
  *(a1 + 132) = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (000000000047F9E8) ----------------------------------------------------
__int64 __fastcall AvatarOnlineStatusUpdated::getAvatarId(__int64 a1)
{
  return *(a1 + 136);
}

//----- (0000000000554890) ----------------------------------------------------
__int64 __fastcall AvatarOnlineStatusUpdated::setAvatarId(__int64 result, __int64 a2)
{
  *(result + 136) = a2;
  return result;
}

//----- (000000000058A010) ----------------------------------------------------
void __fastcall AvatarOnlineStatusUpdated::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ChecksumEncoder::writeLong(a1 + 16, *(a1 + 136));
  ByteStream::writeVInt(a1 + 16, *(a1 + 132));
}

//----- (00000000006D690C) ----------------------------------------------------
// Alternative name is '_ZN25AvatarOnlineStatusUpdatedC1Ev'
__int64 __fastcall AvatarOnlineStatusUpdated::AvatarOnlineStatusUpdated(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 132) = 0;
  *a1 = off_D6A828;
  *(a1 + 136) = 0;
  return result;
}
// D6A828: using guessed type void (__fastcall *off_D6A828[2])(PiranhaMessage *__hidden this);

//----- (00000000007E0728) ----------------------------------------------------
__int64 AvatarOnlineStatusUpdated::getMessageType()
{
  return 20206;
}

//----- (000000000087E2D0) ----------------------------------------------------
__int64 AvatarOnlineStatusUpdated::getServiceNodeType()
{
  return 9;
}

//----- (00000000008BEB1C) ----------------------------------------------------
// Alternative name is '_ZN25AvatarOnlineStatusUpdatedC1Ei'
__int64 __fastcall AvatarOnlineStatusUpdated::AvatarOnlineStatusUpdated(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 132) = 0;
  *a1 = off_D6A828;
  *(a1 + 136) = 0;
  return result;
}
// D6A828: using guessed type void (__fastcall *off_D6A828[2])(PiranhaMessage *__hidden this);

//----- (00000000008F8F4C) ----------------------------------------------------
__int64 __fastcall AvatarOnlineStatusUpdated::getStatus(__int64 a1)
{
  return *(a1 + 132);
}

//----- (00000000009F5528) ----------------------------------------------------
void __fastcall AvatarOnlineStatusUpdated::~AvatarOnlineStatusUpdated(_QWORD *a1)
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

//
// Group: OutOfSyncMessage
// Total functions: 14
//

//----- (00000000002C0B14) ----------------------------------------------------
__int64 OutOfSyncMessage::getServiceNodeType()
{
  return 9;
}

//----- (00000000003EC4A0) ----------------------------------------------------
__int64 __fastcall OutOfSyncMessage::destruct(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::destruct(a1);
  *(a1 + 132) = 0;
  *(a1 + 136) = 0;
  return result;
}

//----- (000000000042EB14) ----------------------------------------------------
__int64 __fastcall OutOfSyncMessage::setServerChecksum(__int64 result, int a2)
{
  *(result + 132) = a2;
  return result;
}

//----- (000000000044AB64) ----------------------------------------------------
__int64 OutOfSyncMessage::getMessageType()
{
  return 24104;
}

//----- (0000000000453868) ----------------------------------------------------
void __fastcall OutOfSyncMessage::encode(int *a1)
{
  PiranhaMessage::encode();
  ByteStream::writeVInt((a1 + 4), a1[33]);
  ByteStream::writeVInt((a1 + 4), a1[34]);
  ByteStream::writeVInt((a1 + 4), a1[35]);
}

//----- (000000000047510C) ----------------------------------------------------
// Alternative name is '_ZN16OutOfSyncMessageC1Ev'
__int64 __fastcall OutOfSyncMessage::OutOfSyncMessage(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 132) = 0;
  *(a1 + 136) = 0;
  *a1 = off_D6A248;
  return result;
}
// D6A248: using guessed type void (__fastcall *off_D6A248[2])(PiranhaMessage *__hidden this);

//----- (00000000005F0538) ----------------------------------------------------
__int64 __fastcall OutOfSyncMessage::setClientChecksum(__int64 result, int a2)
{
  *(result + 136) = a2;
  return result;
}

//----- (00000000006EE410) ----------------------------------------------------
__int64 __fastcall OutOfSyncMessage::decode(PiranhaMessage *a1)
{
  __int64 result; // x0

  PiranhaMessage::decode(a1);
  *(a1 + 33) = ByteStream::readVInt(a1 + 16);
  *(a1 + 34) = ByteStream::readVInt(a1 + 16);
  result = ByteStream::readVInt(a1 + 16);
  *(a1 + 35) = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (000000000075091C) ----------------------------------------------------
__int64 __fastcall OutOfSyncMessage::getTick(__int64 a1)
{
  return *(a1 + 140);
}

//----- (00000000007BF658) ----------------------------------------------------
__int64 __fastcall OutOfSyncMessage::getServerChecksum(__int64 a1)
{
  return *(a1 + 132);
}

//----- (000000000087DFC4) ----------------------------------------------------
__int64 __fastcall OutOfSyncMessage::setTick(__int64 result, int a2)
{
  *(result + 140) = a2;
  return result;
}

//----- (000000000093F12C) ----------------------------------------------------
// Alternative name is '_ZN16OutOfSyncMessageC1Ei'
__int64 __fastcall OutOfSyncMessage::OutOfSyncMessage(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 132) = 0;
  *(a1 + 136) = 0;
  *a1 = off_D6A248;
  return result;
}
// D6A248: using guessed type void (__fastcall *off_D6A248[2])(PiranhaMessage *__hidden this);

//----- (000000000097C2A0) ----------------------------------------------------
__int64 __fastcall OutOfSyncMessage::getClientChecksum(__int64 a1)
{
  return *(a1 + 136);
}

//----- (00000000009BAD6C) ----------------------------------------------------
void __fastcall OutOfSyncMessage::~OutOfSyncMessage(_QWORD *a1)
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

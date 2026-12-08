//
// Group: TeamJoinOrCreateRoomMessage
// Total functions: 9
//

//----- (00000000003240F8) ----------------------------------------------------
// Alternative name is '_ZN27TeamJoinOrCreateRoomMessageC1ERK6String'
__int64 __fastcall TeamJoinOrCreateRoomMessage::TeamJoinOrCreateRoomMessage(__int64 a1, __int64 a2)
{
  __int64 v4; // x0

  PiranhaMessage::PiranhaMessage();
  *a1 = off_D71938;
  String::String((a1 + 136));
  v4 = String::operator=(a1 + 136, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11999);
  *(a1 + 152) = 0;
  *(a1 + 156) = -1;
  *(a1 + 160) = 0;
  return String::operator=(v4, a2);
}
// D71938: using guessed type void (__fastcall *off_D71938[2])(TeamJoinOrCreateRoomMessage *__hidden this);

//----- (00000000003B734C) ----------------------------------------------------
__int64 __fastcall TeamJoinOrCreateRoomMessage::decode(__int64 a1)
{
  __int64 result; // x0
  int v3[4]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v4; // [xsp+18h] [xbp-28h]

  v4 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  PiranhaMessage::decode(a1);
  ByteStream::readStringReference(a1 + 16, 900000, v3);
  String::operator=((a1 + 136), v3);
  String::~String(v3);
  *(a1 + 152) = ByteStream::readBoolean(a1 + 16);
  *(a1 + 156) = ByteStream::readInt(a1 + 16);
  result = ByteStreamHelper::readDataReference(a1 + 16);
  *(a1 + 160) = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (0000000000562B24) ----------------------------------------------------
// Alternative name is '_ZN27TeamJoinOrCreateRoomMessageC1Ev'
__int64 __fastcall TeamJoinOrCreateRoomMessage::TeamJoinOrCreateRoomMessage(__int64 a1)
{
  __int64 result; // x0

  PiranhaMessage::PiranhaMessage();
  *a1 = off_D71938;
  String::String((a1 + 136));
  result = String::operator=(a1 + 136, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11999);
  *(a1 + 152) = 0;
  *(a1 + 156) = -1;
  *(a1 + 160) = 0;
  return result;
}
// D71938: using guessed type void (__fastcall *off_D71938[2])(TeamJoinOrCreateRoomMessage *__hidden this);

//----- (000000000060C764) ----------------------------------------------------
__int64 __fastcall TeamJoinOrCreateRoomMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ByteStream::writeStringReference(a1 + 16, a1 + 136);
  ByteStream::writeBoolean(a1 + 16, *(a1 + 152));
  ByteStream::writeInt(a1 + 16, *(a1 + 156));
  return ByteStreamHelper::writeDataReference((a1 + 16), *(a1 + 160));
}

//----- (00000000006933B4) ----------------------------------------------------
__int64 TeamJoinOrCreateRoomMessage::getServiceNodeType()
{
  return 9;
}

//----- (0000000000767B08) ----------------------------------------------------
__int64 TeamJoinOrCreateRoomMessage::getMessageType()
{
  return 14371;
}

//----- (000000000093EC04) ----------------------------------------------------
__int64 __fastcall TeamJoinOrCreateRoomMessage::destruct(__int64 a1)
{
  __int64 result; // x0

  PiranhaMessage::destruct(a1);
  result = String::operator=(a1 + 136, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11999);
  *(a1 + 152) = 0;
  *(a1 + 156) = -1;
  *(a1 + 160) = 0;
  return result;
}

//----- (000000000098CC54) ----------------------------------------------------
void __fastcall TeamJoinOrCreateRoomMessage::~TeamJoinOrCreateRoomMessage(_QWORD *a1)
{
  std::__shared_weak_count *v2; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x20
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9

  *a1 = off_D71938;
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
// D71938: using guessed type void (__fastcall *off_D71938[2])(TeamJoinOrCreateRoomMessage *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (0000000000A407F8) ----------------------------------------------------
__int64 __fastcall TeamJoinOrCreateRoomMessage::~TeamJoinOrCreateRoomMessage(_QWORD *a1)
{
  __int64 result; // x0
  std::__shared_weak_count *v3; // x20
  unsigned __int64 *v4; // x8
  unsigned __int64 v5; // x9
  std::__shared_weak_count *v6; // x19
  unsigned __int64 *v7; // x8
  unsigned __int64 v8; // x9

  *a1 = off_D71938;
  result = String::~String(a1 + 17);
  v3 = a1[13];
  *a1 = off_D22E28;
  a1[2] = off_D5C468;
  a1[9] = off_D78020;
  if ( !v3 )
    goto LABEL_5;
  v4 = (v3 + 8);
  do
    v5 = __ldaxr(v4);
  while ( __stlxr(v5 - 1, v4) );
  if ( !v5 )
  {
    (*(*v3 + 16LL))(v3);
    result = ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v3);
    v6 = a1[11];
    if ( !v6 )
      return result;
  }
  else
  {
LABEL_5:
    v6 = a1[11];
    if ( !v6 )
      return result;
  }
  v7 = (v6 + 8);
  do
    v8 = __ldaxr(v7);
  while ( __stlxr(v8 - 1, v7) );
  if ( !v8 )
  {
    (*(*v6 + 16LL))(v6);
    return ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v6);
  }
  return result;
}
// 317A90: using guessed type __int64 __fastcall String::~String(_QWORD);
// D22E28: using guessed type void (__fastcall *off_D22E28[2])(PiranhaMessage *__hidden this);
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D71938: using guessed type void (__fastcall *off_D71938[2])(TeamJoinOrCreateRoomMessage *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

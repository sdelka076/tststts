//
// Group: CreateGameMessage
// Total functions: 16
//

//----- (0000000000232D28) ----------------------------------------------------
__int64 __fastcall CreateGameMessage::setType(__int64 result, int a2)
{
  *(result + 132) = a2;
  return result;
}

//----- (000000000040C034) ----------------------------------------------------
__int64 __fastcall CreateGameMessage::getLevelId(__int64 a1)
{
  return *(a1 + 136);
}

//----- (000000000041F458) ----------------------------------------------------
__int64 CreateGameMessage::getServiceNodeType()
{
  return 4;
}

//----- (00000000004691B0) ----------------------------------------------------
__int64 __fastcall CreateGameMessage::setInvitedAvatarId(__int64 result, int a2, int a3)
{
  *(result + 140) = a2;
  *(result + 144) = a3;
  return result;
}

//----- (000000000059C874) ----------------------------------------------------
__int64 CreateGameMessage::getMessageType()
{
  return 10401;
}

//----- (00000000005CE6E8) ----------------------------------------------------
__int64 __fastcall CreateGameMessage::decode(PiranhaMessage *a1)
{
  __int64 result; // x0

  PiranhaMessage::decode(a1);
  *(a1 + 33) = ByteStream::readInt(a1 + 16);
  *(a1 + 35) = ByteStream::readInt(a1 + 16);
  result = ByteStream::readInt(a1 + 16);
  *(a1 + 36) = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (0000000000630358) ----------------------------------------------------
__int64 __fastcall CreateGameMessage::getInvitedAvatarIdLowerInt(__int64 a1)
{
  return *(a1 + 144);
}

//----- (00000000006F72F4) ----------------------------------------------------
__int64 __fastcall CreateGameMessage::getType(__int64 a1)
{
  return *(a1 + 132);
}

//----- (00000000007F0210) ----------------------------------------------------
void __fastcall CreateGameMessage::encode(int *a1)
{
  PiranhaMessage::encode();
  ByteStream::writeInt((a1 + 4), a1[33]);
  ByteStream::writeInt((a1 + 4), a1[35]);
  ByteStream::writeInt((a1 + 4), a1[36]);
}

//----- (00000000007F0E88) ----------------------------------------------------
// Alternative name is '_ZN17CreateGameMessageC1Ei'
__int64 __fastcall CreateGameMessage::CreateGameMessage(_QWORD *a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 140) = 0;
  *a1 = off_D747A0;
  *(a1 + 132) = 0;
  return result;
}
// D747A0: using guessed type void (__fastcall *off_D747A0[2])(PiranhaMessage *__hidden this);

//----- (00000000008625F8) ----------------------------------------------------
// Alternative name is '_ZN17CreateGameMessageC1Ev'
__int64 __fastcall CreateGameMessage::CreateGameMessage(_QWORD *a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 140) = 0;
  *a1 = off_D747A0;
  *(a1 + 132) = 0;
  return result;
}
// D747A0: using guessed type void (__fastcall *off_D747A0[2])(PiranhaMessage *__hidden this);

//----- (00000000008B98B4) ----------------------------------------------------
__int64 __fastcall CreateGameMessage::destruct(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::destruct(a1);
  *(a1 + 140) = 0;
  *(a1 + 132) = 0;
  return result;
}

//----- (00000000008EA0D4) ----------------------------------------------------
_DWORD *__fastcall CreateGameMessage::getInvitedAvatarId(__int64 a1)
{
  _DWORD *v2; // x0
  int v3; // w1
  int v4; // w2
  _DWORD *v5; // x19

  v2 = ___Znwm(8u);
  v3 = *(a1 + 140);
  v4 = *(a1 + 144);
  v5 = v2;
  LogicLong::LogicLong(v2, v3, v4);
  return v5;
}

//----- (00000000009617C8) ----------------------------------------------------
__int64 __fastcall CreateGameMessage::setLevelId(__int64 result, int a2)
{
  *(result + 136) = a2;
  return result;
}

//----- (0000000000971A58) ----------------------------------------------------
__int64 __fastcall CreateGameMessage::getInvitedAvatarIdHigherInt(__int64 a1)
{
  return *(a1 + 140);
}

//----- (00000000009E0C8C) ----------------------------------------------------
void __fastcall CreateGameMessage::~CreateGameMessage(_QWORD *a1)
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

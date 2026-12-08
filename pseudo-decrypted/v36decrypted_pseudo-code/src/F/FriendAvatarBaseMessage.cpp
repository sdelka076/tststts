//
// Group: FriendAvatarBaseMessage
// Total functions: 8
//

//----- (000000000026A64C) ----------------------------------------------------
_DWORD *__fastcall FriendAvatarBaseMessage::getAvatarId(__int64 a1)
{
  _DWORD *v2; // x0
  int v3; // w1
  int v4; // w2
  _DWORD *v5; // x19

  v2 = ___Znwm(8u);
  v3 = *(a1 + 132);
  v4 = *(a1 + 136);
  v5 = v2;
  LogicLong::LogicLong(v2, v3, v4);
  return v5;
}

//----- (00000000003A1510) ----------------------------------------------------
__int64 __fastcall FriendAvatarBaseMessage::FriendAvatarBaseMessage(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D5D8A0;
  *(a1 + 132) = 0;
  *(a1 + 136) = 0;
  return result;
}
// D5D8A0: using guessed type void (__fastcall *off_D5D8A0[2])(PiranhaMessage *__hidden this);

//----- (000000000047BE28) ----------------------------------------------------
__int64 __fastcall FriendAvatarBaseMessage::destruct(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::destruct(a1);
  *(a1 + 132) = 0;
  *(a1 + 136) = 0;
  return result;
}

//----- (0000000000672C90) ----------------------------------------------------
void __fastcall FriendAvatarBaseMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ByteStream::writeInt(a1 + 16, *(a1 + 132));
  ByteStream::writeInt(a1 + 16, *(a1 + 136));
}

//----- (00000000007BC540) ----------------------------------------------------
__int64 FriendAvatarBaseMessage::getServiceNodeType()
{
  return 26;
}

//----- (00000000007FDEA8) ----------------------------------------------------
__int64 __fastcall FriendAvatarBaseMessage::setAvatarId(__int64 result, _QWORD *a2)
{
  *(result + 132) = *a2;
  return result;
}

//----- (000000000090BD70) ----------------------------------------------------
__int64 __fastcall FriendAvatarBaseMessage::setAvatarId(__int64 result, int a2, int a3)
{
  *(result + 132) = a2;
  *(result + 136) = a3;
  return result;
}

//----- (000000000091787C) ----------------------------------------------------
__int64 __fastcall FriendAvatarBaseMessage::decode(PiranhaMessage *a1)
{
  __int64 result; // x0

  PiranhaMessage::decode(a1);
  *(a1 + 33) = ByteStream::readInt(a1 + 16);
  result = ByteStream::readInt(a1 + 16);
  *(a1 + 34) = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

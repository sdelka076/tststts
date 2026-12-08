//
// Group: VisionUpdateMessage
// Total functions: 11
//

//----- (00000000001A52A8) ----------------------------------------------------
__int64 VisionUpdateMessage::getMessageType()
{
  return 24109;
}

//----- (0000000000551664) ----------------------------------------------------
__int64 __fastcall VisionUpdateMessage::destruct(__int64 a1)
{
  __int64 result; // x0
  __int64 *v3; // x20

  PiranhaMessage::destruct(a1);
  v3 = (a1 + 136);
  result = *(a1 + 136);
  if ( result )
  {
    BitStream::destruct(result);
    result = *v3;
    if ( *v3 )
      result = (*(*result + 8LL))(result);
    *v3 = 0;
  }
  *(a1 + 164) = 0;
  *v3 = 0;
  *(a1 + 144) = 0;
  *(a1 + 160) = 0;
  *(a1 + 152) = 0;
  return result;
}

//----- (00000000005E45FC) ----------------------------------------------------
__int64 __fastcall VisionUpdateMessage::setVisionBitStream(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  result = *(a1 + 136);
  if ( result )
  {
    BitStream::destruct(result);
    result = *(a1 + 136);
    if ( result )
      result = (*(*result + 8LL))(result);
    *(a1 + 136) = 0;
  }
  *(a1 + 136) = a2;
  return result;
}

//----- (00000000005F4C24) ----------------------------------------------------
__int64 __fastcall VisionUpdateMessage::decodeUDP(__int64 a1, int a2)
{
  int Offset; // w22
  bool Boolean; // w0
  int VInt; // w0
  int BytesLength; // w23
  int v8; // w24
  __int64 v9; // x0
  __int64 Bytes; // x20
  __int64 v11; // x21

  PiranhaMessage::decode(a1);
  Offset = ByteStream::getOffset(a1 + 16);
  *(a1 + 144) = ByteStream::readVInt(a1 + 16);
  *(a1 + 148) = ByteStream::readVInt(a1 + 16);
  *(a1 + 152) = ByteStream::readVInt(a1 + 16);
  *(a1 + 156) = ByteStream::readVInt(a1 + 16);
  *(a1 + 160) = ByteStream::readBoolean(a1 + 16);
  Boolean = ByteStream::readBoolean(a1 + 16);
  *(a1 + 161) = Boolean;
  if ( Boolean )
    VInt = ByteStream::readVInt(a1 + 16);
  else
    VInt = 0;
  *(a1 + 164) = VInt;
  BytesLength = ByteStream::readBytesLength(a1 + 16);
  v8 = ByteStream::getOffset(a1 + 16);
  if ( *(a1 + 136) )
  {
    BitStream::destruct(*(a1 + 136));
    v9 = *(a1 + 136);
    if ( v9 )
      (*(*v9 + 8LL))(v9);
    *(a1 + 136) = 0;
  }
  if ( BytesLength != Offset + a2 - v8 )
    return 0;
  Bytes = ByteStream::readBytes(a1 + 16, BytesLength, 900000);
  v11 = ___Znwm(0x28u);
  BitStream::BitStream(v11, Bytes, BytesLength);
  *(a1 + 136) = v11;
  return 1;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (000000000060C650) ----------------------------------------------------
__int64 __fastcall VisionUpdateMessage::decode(__int64 a1)
{
  bool Boolean; // w0
  int VInt; // w0
  int BytesLength; // w21
  __int64 v5; // x0
  __int64 Bytes; // x20
  __int64 v7; // x22
  __int64 result; // x0

  PiranhaMessage::decode(a1);
  *(a1 + 144) = ByteStream::readVInt(a1 + 16);
  *(a1 + 148) = ByteStream::readVInt(a1 + 16);
  *(a1 + 152) = ByteStream::readVInt(a1 + 16);
  *(a1 + 156) = ByteStream::readVInt(a1 + 16);
  *(a1 + 160) = ByteStream::readBoolean(a1 + 16);
  Boolean = ByteStream::readBoolean(a1 + 16);
  *(a1 + 161) = Boolean;
  if ( Boolean )
    VInt = ByteStream::readVInt(a1 + 16);
  else
    VInt = 0;
  *(a1 + 164) = VInt;
  BytesLength = ByteStream::readBytesLength(a1 + 16);
  if ( *(a1 + 136) )
  {
    BitStream::destruct(*(a1 + 136));
    v5 = *(a1 + 136);
    if ( v5 )
      (*(*v5 + 8LL))(v5);
    *(a1 + 136) = 0;
  }
  Bytes = ByteStream::readBytes(a1 + 16, BytesLength, 900000);
  v7 = ___Znwm(0x28u);
  result = BitStream::BitStream(v7, Bytes, BytesLength);
  *(a1 + 136) = v7;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (000000000063E020) ----------------------------------------------------
// Alternative name is '_ZN19VisionUpdateMessageC1Ev'
__int64 __fastcall VisionUpdateMessage::VisionUpdateMessage(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *(a1 + 164) = 0;
  *(a1 + 144) = 0;
  *(a1 + 152) = 0;
  *(a1 + 136) = 0;
  *a1 = off_D71F58;
  *(a1 + 160) = 0;
  return result;
}
// D71F58: using guessed type void (__fastcall *off_D71F58[2])(PiranhaMessage *__hidden this);

//----- (00000000006B0BE8) ----------------------------------------------------
__int64 VisionUpdateMessage::getServiceNodeType()
{
  return 4;
}

//----- (00000000008A9E30) ----------------------------------------------------
void __fastcall VisionUpdateMessage::VisionUpdateMessage(__int64 a1, int a2, int a3, int a4, int a5, int a6, char a7)
{
  char v12; // w24

  v12 = a7 & 1;
  PiranhaMessage::PiranhaMessage(a1, 0, a2);
  *(a1 + 164) = 0;
  *(a1 + 136) = 0;
  *(a1 + 144) = 0;
  *(a1 + 152) = 0;
  *(a1 + 160) = 0;
  *(a1 + 144) = a3;
  *(a1 + 148) = a4;
  *(a1 + 152) = a5;
  *(a1 + 156) = a6;
  *a1 = off_D71F58;
  *(a1 + 160) = v12;
}
// D71F58: using guessed type void (__fastcall *off_D71F58[2])(PiranhaMessage *__hidden this);

//----- (00000000008D306C) ----------------------------------------------------
void __fastcall VisionUpdateMessage::encode(__int64 a1)
{
  __int64 v2; // x20
  __int64 ByteArray; // x0
  __int64 v4; // x8
  __int64 v5; // x19
  int Length; // w2

  PiranhaMessage::encode();
  v2 = a1 + 16;
  ByteStream::writeVInt(a1 + 16, *(a1 + 144));
  ByteStream::writeVInt(a1 + 16, *(a1 + 148));
  ByteStream::writeVInt(a1 + 16, *(a1 + 152));
  ByteStream::writeVInt(a1 + 16, *(a1 + 156));
  ByteStream::writeBoolean(a1 + 16, *(a1 + 160));
  ByteStream::writeBoolean(a1 + 16, *(a1 + 161));
  if ( *(a1 + 161) )
    ByteStream::writeVInt(a1 + 16, *(a1 + 164));
  ByteArray = BitStream::getByteArray(*(a1 + 136));
  v4 = *(a1 + 136);
  v5 = ByteArray;
  Length = BitStream::getLength(v4);
  ByteStream::writeBytes(v2, v5, Length);
}

//----- (00000000009083F8) ----------------------------------------------------
// Alternative name is '_ZN19VisionUpdateMessageC1Eiiiiibii'
void __fastcall VisionUpdateMessage::VisionUpdateMessage(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        char a7,
        int a8,
        int a9)
{
  char v15; // w26

  v15 = a7 & 1;
  PiranhaMessage::PiranhaMessage(a1, 0, a2);
  *(a1 + 136) = 0;
  *(a1 + 144) = a3;
  *(a1 + 148) = a4;
  *(a1 + 152) = a5;
  *(a1 + 156) = a6;
  *(a1 + 160) = v15;
  *a1 = off_D71F58;
  *(a1 + 161) = 1;
  *(a1 + 164) = a8 + 8 * a9;
}
// D71F58: using guessed type void (__fastcall *off_D71F58[2])(PiranhaMessage *__hidden this);

//----- (00000000009D48AC) ----------------------------------------------------
void __fastcall VisionUpdateMessage::~VisionUpdateMessage(_QWORD *a1)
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

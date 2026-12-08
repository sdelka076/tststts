//
// Group: UdpSingleMessagePacket
// Total functions: 6
//

//----- (0000000000288E58) ----------------------------------------------------
__int64 __fastcall UdpSingleMessagePacket::decode(__int64 *a1, __int64 a2, __int64 a3, int a4, __int64 a5)
{
  char v5; // w19
  unsigned int VInt; // w20
  __int64 v10; // x0
  int v11; // w22
  __int64 v12; // x0
  std::__shared_weak_count *v13; // x20
  unsigned __int64 *v14; // x8
  unsigned __int64 v15; // x9
  std::__shared_weak_count *v16; // x20
  unsigned __int64 *v17; // x8
  unsigned __int64 v18; // x9
  int v20; // [xsp+0h] [xbp-C0h]
  _QWORD v21[2]; // [xsp+8h] [xbp-B8h] BYREF
  _QWORD v22[9]; // [xsp+18h] [xbp-A8h] BYREF
  unsigned __int64 *v23; // [xsp+60h] [xbp-60h]
  unsigned __int64 *v24; // [xsp+70h] [xbp-50h]
  __int64 v25; // [xsp+88h] [xbp-38h]

  v25 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  a1[1] = a2;
  if ( a4 > 1990 )
  {
    v5 = 0;
    return v5 & 1;
  }
  ByteStream::ByteStream(v22, a3, a4);
  VInt = ByteStream::readVInt(v22);
  if ( *a1 )
    Debugger::error(str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11975);
  v10 = (*(*a5 + 24LL))(a5, VInt);
  *a1 = v10;
  if ( v10 )
  {
    v11 = ByteStream::readVInt(v22);
    if ( v11 == a4 - ByteStream::getOffset(v22) )
    {
      PiranhaMessage::getMessageBytes(*a1);
      ByteStream::readBytes(v22, v11, 900000);
      ByteStream::setByteArray();
      v12 = *a1;
      if ( VInt == 24109 )
      {
        v5 = VisionUpdateMessage::decodeUDP(v12, v11);
      }
      else
      {
        (*(*v12 + 24LL))(v12);
        v5 = 1;
      }
      goto LABEL_11;
    }
  }
  else
  {
    String::format(v21, "UdpMessage::decode unable to read message type %d", v20);
    Debugger::warning();
    String::~String(v21);
  }
  v5 = 0;
LABEL_11:
  ByteStream::destruct(v22);
  v13 = v24;
  v22[7] = off_D78020;
  v22[0] = off_D5C468;
  if ( v24 )
  {
    v14 = v24 + 1;
    do
      v15 = __ldaxr(v14);
    while ( __stlxr(v15 - 1, v14) );
    if ( !v15 )
    {
      (*(*v13 + 16LL))(v13);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v13);
    }
  }
  v16 = v23;
  if ( v23 )
  {
    v17 = v23 + 1;
    do
      v18 = __ldaxr(v17);
    while ( __stlxr(v18 - 1, v17) );
    if ( !v18 )
    {
      (*(*v16 + 16LL))(v16);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v16);
    }
  }
  return v5 & 1;
}
// 288F68: variable 'v20' is possibly undefined
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (00000000002E5A4C) ----------------------------------------------------
// Alternative name is '_ZN22UdpSingleMessagePacketC1Ev'
_QWORD *__fastcall UdpSingleMessagePacket::UdpSingleMessagePacket(_QWORD *result)
{
  *result = 0;
  result[1] = 0;
  return result;
}

//----- (00000000006980C8) ----------------------------------------------------
__int64 __fastcall UdpSingleMessagePacket::getSender(__int64 a1)
{
  return *(a1 + 8);
}

//----- (00000000006F5050) ----------------------------------------------------
__int64 __fastcall UdpSingleMessagePacket::encode(__int64 *a1, __int64 a2, char a3)
{
  unsigned int v6; // w0
  unsigned int v7; // w0
  unsigned int v8; // w21
  __int64 v9; // x0

  v6 = (*(**a1 + 40LL))(*a1);
  (*(*a2 + 128LL))(a2, v6);
  if ( (a3 & 1) != 0 )
    (*(**a1 + 16LL))(*a1);
  PiranhaMessage::getEncodingLength();
  v8 = v7;
  (*(*a2 + 128LL))(a2, v7);
  PiranhaMessage::getByteStream(*a1);
  ByteStream::getByteArray();
  return (*(*a2 + 288LL))(a2, v9, v8);
}
// 6F50B0: variable 'v7' is possibly undefined
// 6F50F0: variable 'v9' is possibly undefined

//----- (000000000072070C) ----------------------------------------------------
__int64 __fastcall UdpSingleMessagePacket::destruct(__int64 *a1)
{
  __int64 result; // x0

  result = *a1;
  if ( result )
  {
    (*(*result + 56LL))(result);
    result = *a1;
    if ( *a1 )
      result = (*(*result + 8LL))(result);
    *a1 = 0;
  }
  *a1 = 0;
  a1[1] = 0;
  return result;
}

//----- (000000000092A634) ----------------------------------------------------
__int64 __fastcall UdpSingleMessagePacket::setSender(__int64 result, __int64 a2)
{
  *(result + 8) = a2;
  return result;
}

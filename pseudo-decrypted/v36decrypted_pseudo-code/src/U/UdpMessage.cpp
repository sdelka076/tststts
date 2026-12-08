//
// Group: UdpMessage
// Total functions: 11
//

//----- (000000000021A23C) ----------------------------------------------------
// Alternative name is '_ZN10UdpMessageC1Ev'
__int64 __fastcall UdpMessage::UdpMessage(__int64 result)
{
  *result = 0;
  *(result + 8) = 0;
  return result;
}

//----- (000000000026EF40) ----------------------------------------------------
__int64 __fastcall UdpMessage::destruct(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 8);
  if ( result )
  {
    (*(*result + 56LL))(result);
    result = *(a1 + 8);
    if ( result )
      result = (*(*result + 8LL))(result);
    *(a1 + 8) = 0;
  }
  *a1 = 0;
  *(a1 + 8) = 0;
  return result;
}

//----- (0000000000274DF0) ----------------------------------------------------
__int64 __fastcall UdpMessage::removePiranhaMessage(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 8);
  *(a1 + 8) = 0;
  return v1;
}

//----- (00000000002A4740) ----------------------------------------------------
// Alternative name is '_ZN10UdpMessageC1Ec'
__int64 __fastcall UdpMessage::UdpMessage(__int64 result, char a2)
{
  *(result + 8) = 0;
  *result = a2;
  return result;
}

//----- (00000000002E35EC) ----------------------------------------------------
__int64 __fastcall UdpMessage::encode(unsigned __int8 *a1, __int64 a2)
{
  unsigned int v4; // w0
  unsigned int v5; // w0
  unsigned int v6; // w21
  __int64 v7; // x0

  (*(*a2 + 112LL))(a2, *a1);
  v4 = (*(**(a1 + 1) + 40LL))(*(a1 + 1));
  (*(*a2 + 128LL))(a2, v4);
  PiranhaMessage::getEncodingLength();
  v6 = v5;
  (*(*a2 + 128LL))(a2, v5);
  PiranhaMessage::getByteStream(*(a1 + 1));
  ByteStream::getByteArray();
  return (*(*a2 + 288LL))(a2, v7, v6);
}
// 2E3648: variable 'v5' is possibly undefined
// 2E3688: variable 'v7' is possibly undefined

//----- (000000000042A48C) ----------------------------------------------------
void __fastcall UdpMessage::decode(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v6; // w21
  __int64 v7; // x0
  unsigned int v8; // w0
  __int64 v9; // x8
  unsigned int v10; // w20
  _QWORD v11[2]; // [xsp+0h] [xbp-30h] BYREF

  *a1 = (*(*a2 + 312LL))(a2);
  v6 = (*(*a2 + 248LL))(a2);
  v7 = (*(*a3 + 24LL))(a3, v6);
  *(a1 + 8) = v7;
  if ( v7 )
  {
    v8 = (*(*a2 + 248LL))(a2);
    v9 = *(a1 + 8);
    v10 = v8;
    PiranhaMessage::getMessageBytes(v9);
    (*(*a2 + 304LL))(a2, v10, 900000);
    ByteStream::setByteArray();
  }
  else
  {
    String::format(v11, "UdpMessage::decode unable to read message type %d");
    Debugger::warning();
    String::~String(v11);
  }
}

//----- (0000000000479A1C) ----------------------------------------------------
__int64 __fastcall UdpMessage::getMessageId(unsigned __int8 *a1)
{
  return *a1;
}

//----- (000000000050FA20) ----------------------------------------------------
__int64 __fastcall UdpMessage::getPiranhaMessage(__int64 a1)
{
  return *(a1 + 8);
}

//----- (0000000000766FA0) ----------------------------------------------------
__int64 __fastcall UdpMessage::setPiranhaMessage(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  result = *(a1 + 8);
  if ( result != a2 )
  {
    if ( result )
    {
      (*(*result + 56LL))(result);
      result = *(a1 + 8);
      if ( result )
        result = (*(*result + 8LL))(result);
      *(a1 + 8) = 0;
    }
    *(a1 + 8) = a2;
  }
  return result;
}

//----- (00000000007CA478) ----------------------------------------------------
bool __fastcall UdpMessage::isMoreRecent(char *a1, char a2)
{
  int v2; // w8

  v2 = *a1;
  if ( v2 > a2 && v2 - a2 < 128 )
    return 1;
  if ( v2 >= a2 )
    return 0;
  return a2 - v2 > 127;
}

//----- (00000000008A0B0C) ----------------------------------------------------
_BYTE *__fastcall UdpMessage::setMessageId(_BYTE *result, char a2)
{
  *result = a2;
  return result;
}

//
// Group: HighRateUdpMessage
// Total functions: 11
//

//----- (000000000023D440) ----------------------------------------------------
bool __fastcall HighRateUdpMessage::isMoreRecent(int *a1, int a2)
{
  int v2; // w8
  bool v4; // vf
  int v5; // w8

  v2 = *a1;
  if ( *a1 > a2 && *a1 - a2 < 10001 )
    return 1;
  v4 = __OFSUB__(v2, a2);
  v5 = v2 - a2;
  return v5 < 0 != v4 && v5 + 0xFFFF < 10001;
}

//----- (000000000028971C) ----------------------------------------------------
__int64 __fastcall HighRateUdpMessage::removePiranhaMessage(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 8);
  *(a1 + 8) = 0;
  return v1;
}

//----- (00000000003F335C) ----------------------------------------------------
__int64 __fastcall HighRateUdpMessage::getPiranhaMessage(__int64 a1)
{
  return *(a1 + 8);
}

//----- (0000000000413218) ----------------------------------------------------
_DWORD *__fastcall HighRateUdpMessage::setMessageId(_DWORD *result, int a2)
{
  *result = a2;
  return result;
}

//----- (0000000000419434) ----------------------------------------------------
__int64 __fastcall HighRateUdpMessage::destruct(__int64 a1)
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

//----- (000000000046645C) ----------------------------------------------------
__int64 __fastcall HighRateUdpMessage::setPiranhaMessage(__int64 a1, __int64 a2)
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

//----- (0000000000605520) ----------------------------------------------------
__int64 __fastcall HighRateUdpMessage::encode(unsigned int *a1, __int64 a2)
{
  unsigned int v4; // w0
  unsigned int v5; // w0
  unsigned int v6; // w21
  __int64 v7; // x0

  (*(*a2 + 120LL))(a2, *a1);
  v4 = (*(**(a1 + 1) + 40LL))(*(a1 + 1));
  (*(*a2 + 128LL))(a2, v4);
  PiranhaMessage::getEncodingLength();
  v6 = v5;
  (*(*a2 + 128LL))(a2, v5);
  PiranhaMessage::getByteStream(*(a1 + 1));
  ByteStream::getByteArray();
  return (*(*a2 + 288LL))(a2, v7, v6);
}
// 60557C: variable 'v5' is possibly undefined
// 6055BC: variable 'v7' is possibly undefined

//----- (00000000006175FC) ----------------------------------------------------
void __fastcall HighRateUdpMessage::decode(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v6; // w21
  __int64 v7; // x0
  unsigned int v8; // w0
  __int64 v9; // x8
  unsigned int v10; // w20
  _QWORD v11[2]; // [xsp+0h] [xbp-30h] BYREF

  *a1 = (*(*a2 + 320LL))(a2);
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

//----- (0000000000690AD4) ----------------------------------------------------
// Alternative name is '_ZN18HighRateUdpMessageC1Ev'
__int64 __fastcall HighRateUdpMessage::HighRateUdpMessage(__int64 result)
{
  *result = 0;
  *(result + 8) = 0;
  return result;
}

//----- (00000000007428E8) ----------------------------------------------------
// Alternative name is '_ZN18HighRateUdpMessageC1Ei'
__int64 __fastcall HighRateUdpMessage::HighRateUdpMessage(__int64 result, int a2)
{
  *(result + 8) = 0;
  *result = a2;
  return result;
}

//----- (000000000091097C) ----------------------------------------------------
__int64 __fastcall HighRateUdpMessage::getMessageId(unsigned int *a1)
{
  return *a1;
}

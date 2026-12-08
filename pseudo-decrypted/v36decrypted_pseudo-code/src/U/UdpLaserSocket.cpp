//
// Group: UdpLaserSocket
// Total functions: 11
//

//----- (0000000000216ED4) ----------------------------------------------------
__int64 __fastcall UdpLaserSocket::resetConnectionValidityTimer(__int64 result)
{
  *(result + 1460) = 0;
  return result;
}

//----- (0000000000242460) ----------------------------------------------------
__int64 __fastcall UdpLaserSocket::setDisconnectedTimeSetting(__int64 result, float a2)
{
  *(result + 1468) = a2;
  return result;
}

//----- (00000000002E7A18) ----------------------------------------------------
void __fastcall UdpLaserSocket::update(__int64 a1, __int64 a2, float a3)
{
  float v3; // s1
  __int64 v5; // x0
  int v6; // w21
  unsigned int v7; // w25
  int v8; // w0
  int v9; // w27
  char v10; // w8
  __int64 v11; // x0
  char *v12; // x23
  int v13; // w28
  char v14; // w0
  int v15; // w9
  __int16 v16; // w8
  __int64 v17; // [xsp+0h] [xbp-A0h] BYREF
  __int64 v18; // [xsp+8h] [xbp-98h]
  char *v19; // [xsp+10h] [xbp-90h]
  unsigned __int64 StatusReg; // [xsp+18h] [xbp-88h]
  __int64 v21[2]; // [xsp+20h] [xbp-80h] BYREF
  socklen_t v22; // [xsp+34h] [xbp-6Ch] BYREF
  struct sockaddr v23; // [xsp+38h] [xbp-68h] BYREF
  __int64 v24; // [xsp+48h] [xbp-58h]

  v18 = a2;
  StatusReg = _ReadStatusReg(TPIDR_EL0);
  v24 = *(StatusReg + 40);
  if ( *a1 == -1 )
    return;
  v3 = *(a1 + 1460);
  v5 = *(a1 + 1440);
  *(a1 + 1460) = v3 + fminf(a3, 0.1);
  if ( v5 )
    LODWORD(v5) = (*(*v5 + 32LL))(v5);
  v6 = v5 + 10;
  v7 = 1;
  HIDWORD(v17) = v5;
  v19 = (a1 + 20);
  while ( 1 )
  {
    v22 = 16;
    *&v23.sa_family = 0;
    *&v23.sa_data[6] = 0;
    v8 = __recvfrom(*a1, (a1 + 10), 0x578u, 0, &v23, &v22);
    v9 = v8;
    if ( v8 < 1 )
      goto LABEL_39;
    if ( v8 <= 9 || v8 >= 1401 )
    {
      Debugger::warning();
      if ( v7 > 9 )
        return;
      goto LABEL_40;
    }
    if ( v6 > v8 )
      goto LABEL_39;
    if ( *(a1 + 8) != *v23.sa_data )
      break;
    if ( *(a1 + 10) == *(a1 + 1410) )
    {
      v10 = 0;
    }
    else
    {
      Debugger::warning();
      v10 = 1;
    }
    if ( *(a1 + 11) != *(a1 + 1411) )
    {
      Debugger::warning();
      v10 = 1;
    }
    if ( *(a1 + 12) != *(a1 + 1412) )
    {
      Debugger::warning();
      v10 = 1;
    }
    if ( *(a1 + 13) != *(a1 + 1413) )
    {
      Debugger::warning();
      v10 = 1;
    }
    if ( *(a1 + 14) != *(a1 + 1414) )
    {
      Debugger::warning();
      v10 = 1;
    }
    if ( *(a1 + 15) != *(a1 + 1415) )
    {
      Debugger::warning();
      v10 = 1;
    }
    if ( *(a1 + 16) != *(a1 + 1416) )
    {
      Debugger::warning();
      v10 = 1;
    }
    if ( *(a1 + 17) != *(a1 + 1417) )
    {
      Debugger::warning();
      v10 = 1;
    }
    if ( *(a1 + 18) != *(a1 + 1418) )
    {
      Debugger::warning();
      v10 = 1;
    }
    if ( *(a1 + 19) != *(a1 + 1419) )
    {
      Debugger::warning();
LABEL_39:
      if ( v7 > 9 )
        return;
      goto LABEL_40;
    }
    if ( (v10 & 1) != 0 )
      goto LABEL_39;
    v11 = *(a1 + 1440);
    v12 = v19;
    v13 = v9 - 10 - HIDWORD(v17);
    if ( v11 )
    {
      v12 = &v17 - ((v13 + 15LL) & 0xFFFFFFFFFFFFFFF0LL);
      if ( ((*(*v11 + 16LL))(v11, v19, v12) & 1) != 0 )
        goto LABEL_39;
    }
    UdpSingleMessagePacket::UdpSingleMessagePacket(v21);
    v14 = UdpSingleMessagePacket::decode(v21, 0, v12, v13, *(a1 + 1424));
    v15 = *(a1 + 1464);
    *(a1 + 1432) = *&v23.sa_data[2];
    v16 = *v23.sa_data;
    *(a1 + 1460) = 0;
    *(a1 + 1464) = v15 + 1;
    *(a1 + 8) = v16;
    if ( (v14 & 1) != 0 )
    {
      (*(*v18 + 16LL))(v18, v21[0]);
      if ( v7 > 9 )
        return;
    }
    else
    {
      UdpSingleMessagePacket::destruct(v21);
      if ( v7 > 9 )
        return;
    }
LABEL_40:
    ++v7;
    if ( v9 <= 0 )
      return;
  }
  if ( *a1 != -1 )
    __close(*a1);
  *(a1 + 8) = 0;
  *(a1 + 1432) = 0;
  *a1 = -1;
  *(a1 + 1410) = 0;
  *(a1 + 1418) = 0;
}

//----- (00000000003AB6E4) ----------------------------------------------------
bool __fastcall UdpLaserSocket::isValidConnection(__int64 a1)
{
  return *a1 != -1 && *(a1 + 1460) < *(a1 + 1468);
}

//----- (000000000042B540) ----------------------------------------------------
__int64 __fastcall UdpLaserSocket::getSessionId(__int64 a1)
{
  return a1 + 1410;
}

//----- (0000000000448008) ----------------------------------------------------
// Alternative name is '_ZN14UdpLaserSocketC1Ev'
long double __fastcall UdpLaserSocket::UdpLaserSocket(__int64 a1)
{
  long double result; // q0

  *(a1 + 1456) = 0;
  *(a1 + 1424) = 0;
  *(a1 + 1432) = 0;
  *a1 = -1;
  *(a1 + 1460) = 0;
  __memset((a1 + 4), 0, 0x588u);
  *(a1 + 1468) = 1092616192;
  *(a1 + 1440) = 0u;
  *&result = 0u;
  return result;
}

//----- (0000000000589B84) ----------------------------------------------------
// Alternative name is '_ZN14UdpLaserSocketD1Ev'
void *__fastcall UdpLaserSocket::~UdpLaserSocket(__int64 a1)
{
  int v2; // w0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  void *result; // x0

  v2 = *a1;
  if ( v2 != -1 )
    __close(v2);
  *(a1 + 8) = 0;
  *(a1 + 1432) = 0;
  *a1 = -1;
  *(a1 + 1410) = 0;
  *(a1 + 1418) = 0;
  v3 = *(a1 + 1440);
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  v4 = *(a1 + 1448);
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  v5 = *(a1 + 1424);
  if ( v5 )
  {
    (*(*v5 + 16LL))(v5);
    v6 = *(a1 + 1424);
    if ( v6 )
      (*(*v6 + 8LL))(v6);
    *(a1 + 1424) = 0;
  }
  *(a1 + 1456) = 0;
  *(a1 + 1424) = 0;
  *(a1 + 1432) = 0;
  *a1 = -1;
  *(a1 + 1460) = 0;
  result = __memset((a1 + 4), 0, 0x588u);
  *(a1 + 1468) = 1092616192;
  *(a1 + 1440) = 0;
  *(a1 + 1448) = 0;
  return result;
}

//----- (00000000006B3E90) ----------------------------------------------------
bool __fastcall UdpLaserSocket::send(__int64 a1, const void *a2, unsigned int a3)
{
  __int64 v6; // x0
  int v7; // w8
  __int64 v8; // x0
  size_t v9; // x20
  char *v10; // x22
  void *v11; // x8
  __int64 v12; // x8
  __int64 v14; // [xsp+0h] [xbp-50h] BYREF
  struct sockaddr v15; // [xsp+8h] [xbp-48h] BYREF
  __int64 v16; // [xsp+18h] [xbp-38h]

  v16 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v15.sa_family = 2;
  *&v15.sa_data[2] = *(a1 + 1432);
  *v15.sa_data = *(a1 + 8);
  v6 = *(a1 + 1448);
  if ( !v6 )
  {
    v9 = (a3 + 10);
    v10 = &v14 - ((v9 + 15) & 0xFFFFFFFFFFFFFFF0LL);
    v11 = v10 + 10;
    goto LABEL_5;
  }
  v7 = a3 + (*(*v6 + 32LL))(v6) + 10;
  v8 = *(a1 + 1448);
  v9 = v7;
  v10 = &v14 - ((v7 + 15LL) & 0xFFFFFFFFFFFFFFF0LL);
  v11 = v10 + 10;
  if ( !v8 )
  {
LABEL_5:
    __memcpy(v11, a2, a3);
    goto LABEL_6;
  }
  (*(*v8 + 24LL))(v8, a2, v10 + 10, a3);
LABEL_6:
  v12 = *(a1 + 1410);
  *(v10 + 4) = *(a1 + 1418);
  *v10 = v12;
  return __sendto(*a1, v10, v9, 0, &v15, 0x10u) == v9;
}

//----- (00000000006E3464) ----------------------------------------------------
float UdpLaserSocket::getPing()
{
  return 0.0;
}

//----- (00000000007CDDE8) ----------------------------------------------------
bool __fastcall UdpLaserSocket::connect(__int64 a1, __int64 a2, unsigned int a3, _BYTE *a4, __int64 a5)
{
  char **v10; // x21
  int v11; // w22
  int v12; // w23
  int v13; // w24
  char *v14; // x8
  __int64 v15; // x9
  char *v16; // x22
  __int64 v17; // x23
  char *v18; // x24
  int v19; // w0
  int v20; // w0
  int v21; // w8
  int v22; // w0
  __int128 v23; // q0
  __int128 v24; // q0
  __int128 v25; // q0
  __int64 v26; // x20
  __int64 v27; // x20
  _BYTE v29[16]; // [xsp+0h] [xbp-D0h] BYREF
  __int128 v30; // [xsp+10h] [xbp-C0h] BYREF
  __int64 v31; // [xsp+20h] [xbp-B0h]
  __int128 v32; // [xsp+30h] [xbp-A0h] BYREF
  __int64 v33; // [xsp+40h] [xbp-90h]
  _OWORD v34[2]; // [xsp+50h] [xbp-80h] BYREF
  struct sockaddr v35; // [xsp+78h] [xbp-58h] BYREF
  __int64 v36; // [xsp+88h] [xbp-48h]

  v36 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !a4 )
    Debugger::error(&str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6492);
  if ( *a1 != -1 )
    __close(*a1);
  *a1 = -1;
  *(a1 + 1432) = 0;
  *(a1 + 1410) = 0;
  *(a1 + 1418) = 0;
  *(a1 + 8) = bswap32(a3) >> 16;
  *(a1 + 1410) = *a4;
  *(a1 + 1411) = a4[1];
  *(a1 + 1412) = a4[2];
  *(a1 + 1413) = a4[3];
  *(a1 + 1414) = a4[4];
  *(a1 + 1415) = a4[5];
  *(a1 + 1416) = a4[6];
  *(a1 + 1417) = a4[7];
  *(a1 + 1418) = a4[8];
  *(a1 + 1419) = a4[9];
  String::String(v29, ".");
  v10 = LogicStringUtil::split(a2, v29, 0);
  String::~String(v29);
  v11 = LogicStringUtil::convertToInt(*v10);
  v12 = LogicStringUtil::convertToInt(*v10 + 16);
  v13 = LogicStringUtil::convertToInt(*v10 + 32);
  *(a1 + 1432) = bswap32((v12 << 16) | (v11 << 24) | (v13 << 8) | LogicStringUtil::convertToInt(*v10 + 48));
  if ( v10 )
  {
    v14 = *v10;
    if ( *v10 )
    {
      v16 = v14 - 8;
      v15 = *(v14 - 1);
      if ( v15 )
      {
        v17 = 16 * v15;
        v18 = v14 - 16;
        do
        {
          String::~String(&v18[v17]);
          v17 -= 16;
        }
        while ( v17 );
      }
      ___ZdaPv(v16);
    }
    ___ZdlPv(v10);
  }
  v19 = __socket(2, 2, 17);
  *a1 = v19;
  if ( v19 == -1 )
    goto LABEL_20;
  *&v35.sa_family = 2;
  *&v35.sa_data[6] = 0;
  v20 = __bind(v19, &v35, 16);
  v21 = *a1;
  if ( v20 < 0 )
  {
    if ( v21 == -1 )
      goto LABEL_20;
    v22 = *a1;
LABEL_19:
    __close(v22);
    goto LABEL_20;
  }
  if ( __fcntl(v21, 4, 2048, 1) != -1 )
    goto LABEL_21;
  v22 = *a1;
  if ( *a1 != -1 )
    goto LABEL_19;
LABEL_20:
  *(a1 + 8) = 0;
  *(a1 + 1432) = 0;
  *a1 = -1;
  *(a1 + 1418) = 0;
  *(a1 + 1410) = 0;
LABEL_21:
  if ( a5 )
  {
    v23 = *(a5 + 16);
    v34[0] = *a5;
    v34[1] = v23;
    v24 = *(a5 + 32);
    v33 = *(a5 + 48);
    v32 = v24;
    v25 = *(a5 + 56);
    v31 = *(a5 + 72);
    v30 = v25;
    v26 = ___Znwm(0x150u);
    PepperPerMessageEncrypter::PepperPerMessageEncrypter(v26, v34, &v32, 4, 4);
    *(a1 + 1440) = v26;
    v27 = ___Znwm(0x150u);
    PepperPerMessageEncrypter::PepperPerMessageEncrypter(v27, v34, &v30, 4, 4);
    *(a1 + 1448) = v27;
  }
  return *a1 != -1;
}

//----- (000000000091DA38) ----------------------------------------------------
__int64 __fastcall UdpLaserSocket::close(unsigned int *a1)
{
  __int64 result; // x0

  result = *a1;
  if ( result != -1 )
    result = __close(result);
  *(a1 + 4) = 0;
  a1[358] = 0;
  *a1 = -1;
  *(a1 + 1410) = 0;
  *(a1 + 709) = 0;
  return result;
}

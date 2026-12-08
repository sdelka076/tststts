//
// Group: LatencyTestSession
// Total functions: 21
//

//----- (00000000001915D0) ----------------------------------------------------
void __fastcall LatencyTestSession::close(__int64 a1)
{
  __int64 v1; // x8
  int v3; // [xsp+0h] [xbp-30h]
  _QWORD v4[3]; // [xsp+8h] [xbp-28h] BYREF

  v4[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (*(a1 + 92) & 0x80000000) != 0 )
  {
    v1 = *(a1 + 16);
    *(a1 + 92) = 2;
    if ( *(v1 + 48) && !*(a1 + 76) )
    {
      LatencyTestSession::sendResults(a1);
      *(a1 + 92) = 0;
      *(a1 + 104) = 1036831949;
      String::format(
        v4,
        "Dual-Mode latency-test to region id: %i - preparing for 2nd-phase of dual-test in %i msecs",
        v3);
      String::~String(v4);
    }
    else
    {
      LatencyTestSession::sendUdpLatencyTestMsg(a1, 0);
      LatencyTestSession::sendResults(a1);
    }
  }
}
// 19165C: variable 'v3' is possibly undefined
// 86EF04: using guessed type _QWORD LatencyTestSession::sendResults(LatencyTestSession *__hidden this);

//----- (00000000001A3C14) ----------------------------------------------------
void __fastcall LatencyTestSession::sendUdpLatencyTestMsg(__int64 a1, int a2)
{
  int v4; // w23
  __int64 v5; // x21
  int v6; // w8
  int v7; // w8
  __int64 v8; // x2
  __int64 v9; // x23
  int v10; // [xsp+0h] [xbp-50h]
  _QWORD v11[3]; // [xsp+8h] [xbp-48h] BYREF

  v11[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *(a1 + 24) = a2;
  *(a1 + 32) = xTimer::getNativeTime();
  if ( a2 )
  {
    v4 = a2;
    ++*(a1 + 44);
  }
  else
  {
    v4 = 0;
  }
  v5 = ___Znwm(0x98u);
  UdpLatencyTestRequestMessage::UdpLatencyTestRequestMessage(v5);
  *(v5 + 132) = v4;
  v6 = *(a1 + 48);
  if ( v6 < 1 )
    v7 = 0;
  else
    v7 = *(a1 + 40) / v6;
  *(v5 + 136) = v7;
  LODWORD(v8) = *(a1 + 64);
  if ( v8 >= 1 )
  {
    v9 = 0;
    do
    {
      *(*(a1 + 56) + v9) = __rand();
      v8 = *(a1 + 64);
      ++v9;
    }
    while ( v9 < v8 );
  }
  UdpLatencyTestRequestMessage::setFiller(v5, *(a1 + 56), v8);
  String::format(v11, "regionid: %i testid: %i reported-ping: %i", v10);
  LatencyTestSession::sendUdpTestMessage(a1, v5);
  String::~String(v11);
}
// 1A3CF0: variable 'v10' is possibly undefined

//----- (00000000001B8DD8) ----------------------------------------------------
bool __fastcall LatencyTestSession::sessionIDsMatch(__int64 a1, unsigned __int8 *a2, unsigned __int8 *a3)
{
  return *a2 == *a3
      && a2[1] == a3[1]
      && a2[2] == a3[2]
      && a2[3] == a3[3]
      && a2[4] == a3[4]
      && a2[5] == a3[5]
      && a2[6] == a3[6]
      && a2[7] == a3[7]
      && a2[8] == a3[8]
      && a2[9] == a3[9];
}

//----- (0000000000217494) ----------------------------------------------------
void __usercall LatencyTestSession::getUdpProxyServer(_QWORD *a1@<X8>, const char *a2, int a3)
{
  String::format(a1, "%s:%i", a2, a3);
}

//----- (000000000022E190) ----------------------------------------------------
__int64 __fastcall LatencyTestSession::udpMessageReceived(__int64 result, _DWORD *a2)
{
  __int64 v3; // x20
  int v4; // [xsp+0h] [xbp-40h]
  _QWORD v5[3]; // [xsp+8h] [xbp-38h] BYREF

  v5[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (*(result + 92) & 0x80000000) != 0 && (v3 = result, !*(result + 88)) )
  {
    if ( (*(*a2 + 40LL))(a2) == 29002 )
    {
      LatencyTestSession::processIncomingUdpTestMessage(v3, a2);
    }
    else
    {
      (*(*a2 + 40LL))(a2);
      String::format(v5, "Surprising message received type: %i", v4);
      String::~String(v5);
    }
  }
  else if ( !a2 )
  {
    return result;
  }
  (*(*a2 + 56LL))(a2);
  return (*(*a2 + 8LL))(a2);
}
// 22E25C: variable 'v4' is possibly undefined

//----- (0000000000235C0C) ----------------------------------------------------
void __fastcall LatencyTestSession::start(__int64 a1)
{
  __int64 v2; // x8
  __int64 v3; // x13
  int v4; // w10
  int v5; // w0
  _QWORD v6[3]; // [xsp+8h] [xbp-28h] BYREF

  v6[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = *(a1 + 16);
  if ( *(v2 + 48) )
  {
    v3 = 52;
    if ( !*(a1 + 76) )
      v3 = 32;
    v4 = *(v2 + v3);
  }
  else
  {
    v4 = *(v2 + 32);
  }
  String::format(
    v6,
    "Starting%s latency test session via%s connectionType: %d for region id: %d with maxSecs: %d and maxTests: %d to server: %s port: %d",
    v4);
  String::~String(v6);
  LatencyTestSession::openUdpTestConnection(a1);
  v5 = __rand();
  LatencyTestSession::sendUdpLatencyTestMsg(a1, v5 % 1000000 + 1);
}

//----- (0000000000282628) ----------------------------------------------------
void __fastcall LatencyTestSession::processIncomingUdpTestMessage(__int64 a1, _DWORD *a2)
{
  int v4; // [xsp+0h] [xbp-40h]
  _QWORD v5[3]; // [xsp+8h] [xbp-38h] BYREF

  v5[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (*(*a2 + 40LL))(a2) == 29002 )
  {
    LatencyTestSession::processIncomingUdpTestMessage(a1, a2);
  }
  else
  {
    (*(*a2 + 40LL))(a2);
    String::format(v5, "Surprising message received type: %i", v4);
    String::~String(v5);
  }
}
// 28269C: variable 'v4' is possibly undefined

//----- (0000000000329F84) ----------------------------------------------------
__int64 __fastcall LatencyTestSession::getMillisPassedSinceTestStart(__int64 a1)
{
  unsigned __int64 v1; // x19
  unsigned __int64 NativeTime; // x0

  v1 = *(a1 + 32);
  NativeTime = xTimer::getNativeTime();
  return xTimer::getPassedTimeMs(v1, NativeTime);
}

//----- (00000000003EB1F4) ----------------------------------------------------
bool __fastcall LatencyTestSession::shouldSendMore(__int64 a1, unsigned __int64 a2)
{
  float PassedTimeMs; // s0
  __int64 v4; // x8

  PassedTimeMs = xTimer::getPassedTimeMs(*(a1 + 8), a2);
  v4 = *(a1 + 16);
  return PassedTimeMs < (1000 * *(v4 + 12)) && *(a1 + 48) < *(v4 + 4);
}

//----- (000000000051BB78) ----------------------------------------------------
__int64 __fastcall LatencyTestSession::abort(__int64 a1)
{
  int v3; // [xsp+0h] [xbp-30h]
  _QWORD v4[3]; // [xsp+8h] [xbp-28h] BYREF

  v4[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (*(a1 + 92) & 0x80000000) != 0 )
    *(a1 + 92) = 2;
  *(a1 + 89) = 1;
  String::format(v4, "aborting - shutdownCounter: %i", v3);
  String::~String(v4);
  return LatencyTestSession::sendResults(a1);
}
// 51BBBC: variable 'v3' is possibly undefined
// 86EF04: using guessed type _QWORD LatencyTestSession::sendResults(LatencyTestSession *__hidden this);

//----- (000000000051FE3C) ----------------------------------------------------
// Alternative name is '_ZN18LatencyTestSessionC1EP24LatencyTestConfigurationPK9LogicLong'
__int64 __fastcall LatencyTestSession::LatencyTestSession(__int64 a1, __int64 a2, unsigned int *a3)
{
  __int64 NativeTime; // x0
  __int64 v7; // x20
  __int64 result; // x0
  __int64 v9; // x20

  *a1 = off_D53290;
  LogicLong::LogicLong((a1 + 96));
  *(a1 + 56) = 0;
  *(a1 + 64) = 0;
  *(a1 + 72) = 0;
  *(a1 + 88) = 0;
  *(a1 + 68) = 0;
  *(a1 + 24) = 0;
  *(a1 + 32) = 0;
  *(a1 + 40) = 0;
  *(a1 + 48) = 0;
  *(a1 + 76) = 0;
  *(a1 + 80) = 0;
  *(a1 + 100) = 0;
  *(a1 + 92) = 0xFFFFFFFFLL;
  *(a1 + 8) = 0;
  *(a1 + 16) = a2;
  *(a1 + 96) = LogicLong::getHigherInt(a3);
  *(a1 + 100) = LogicLong::getLowerInt(a3);
  *(a1 + 64) = *(a2 + 20);
  NativeTime = xTimer::getNativeTime();
  v7 = *(a1 + 64);
  *(a1 + 8) = NativeTime;
  result = ___Znam(v7);
  *(a1 + 56) = result;
  if ( v7 >= 1 )
  {
    v9 = 0;
    do
    {
      result = __rand();
      *(*(a1 + 56) + v9++) = result;
    }
    while ( v9 < *(a1 + 64) );
  }
  if ( *(*(a1 + 16) + 48LL) )
    *(a1 + 76) = 0;
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// D53290: using guessed type void (__fastcall *off_D53290[2])(LatencyTestSession *__hidden this);

//----- (00000000005DB3FC) ----------------------------------------------------
void __fastcall LatencyTestSession::closeUdpTestConnection(__int64 a1)
{
  void *v2; // x20
  const char *v3; // [xsp+0h] [xbp-40h]
  _QWORD v4[3]; // [xsp+8h] [xbp-38h] BYREF

  v4[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = *(a1 + 80);
  if ( v2 )
  {
    UdpLaserSocket::~UdpLaserSocket(*(a1 + 80));
    ___ZdlPv(v2);
    *(a1 + 80) = 0;
  }
  *(a1 + 92) = -1;
  *(a1 + 88) = 1;
  String::format(v4, "closed udpTestConnection to: %s:%i", v3);
  String::~String(v4);
}
// 5DB4A8: variable 'v3' is possibly undefined

//----- (0000000000658AF4) ----------------------------------------------------
void __fastcall LatencyTestSession::processIncomingUdpTestMessage(__int64 a1, _DWORD *a2)
{
  unsigned __int64 NativeTime; // x20
  float PassedTimeMs; // s8
  int v6; // w9
  float v7; // s0
  __int64 v8; // x8
  _QWORD *v9; // x0
  float v10; // s0
  __int64 v11; // x8
  int v12; // w0
  double v13; // [xsp+0h] [xbp-A0h]
  int v14; // [xsp+0h] [xbp-A0h]
  __int64 v15; // [xsp+8h] [xbp-98h] BYREF
  int v16; // [xsp+10h] [xbp-90h]
  _QWORD v17[2]; // [xsp+18h] [xbp-88h] BYREF
  int v18[4]; // [xsp+28h] [xbp-78h] BYREF
  int v19; // [xsp+38h] [xbp-68h] BYREF
  _QWORD v20[2]; // [xsp+48h] [xbp-58h] BYREF
  _QWORD v21[3]; // [xsp+58h] [xbp-48h] BYREF

  v21[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  NativeTime = xTimer::getNativeTime();
  PassedTimeMs = xTimer::getPassedTimeMs(*(a1 + 32), NativeTime);
  String::String(&v19, str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9606);
  if ( a2[33] == *(a1 + 24) )
  {
    String::format(v18, " - measured-new-ping: %f region id: %i", v13, v15);
    String::operator=(&v19, v18);
    String::~String(v18);
  }
  (*(*a2 + 40LL))(a2);
  String::format(v17, "RECV msgType: %i regionid: %i - testId: %i expected %i %s", LODWORD(v13), v15, v16);
  String::~String(v17);
  if ( a2[33] == *(a1 + 24) )
  {
    if ( PassedTimeMs > 10000.0 || PassedTimeMs < 0.0 )
    {
      String::format(&v15, "WARN - out of whack ping %i - lastTestId: %i regionid: %i", v14);
      String::~String(&v15);
    }
    else
    {
      v6 = *(a1 + 48) + 1;
      *(a1 + 40) += PassedTimeMs;
      *(a1 + 48) = v6;
    }
    v10 = xTimer::getPassedTimeMs(*(a1 + 8), NativeTime);
    v11 = *(a1 + 16);
    if ( v10 < (1000 * *(v11 + 12)) && *(a1 + 48) < *(v11 + 4) )
    {
      v12 = __rand();
      LatencyTestSession::sendUdpLatencyTestMsg(a1, v12 % 1000000 + 1);
      goto LABEL_23;
    }
    if ( (*(a1 + 92) & 0x80000000) == 0 )
      goto LABEL_23;
    *(a1 + 92) = 2;
    if ( !*(v11 + 48) || *(a1 + 76) )
    {
LABEL_20:
      LatencyTestSession::sendUdpLatencyTestMsg(a1, 0);
      LatencyTestSession::sendResults(a1);
      goto LABEL_23;
    }
    LatencyTestSession::sendResults(a1);
    *(a1 + 92) = 0;
    *(a1 + 104) = 1036831949;
    String::format(
      v21,
      "Dual-Mode latency-test to region id: %i - preparing for 2nd-phase of dual-test in %i msecs",
      v14,
      v15);
    v9 = v21;
LABEL_22:
    String::~String(v9);
    goto LABEL_23;
  }
  v7 = xTimer::getPassedTimeMs(*(a1 + 8), NativeTime);
  v8 = *(a1 + 16);
  if ( (v7 >= (1000 * *(v8 + 12)) || *(a1 + 48) >= *(v8 + 4)) && (*(a1 + 92) & 0x80000000) != 0 )
  {
    *(a1 + 92) = 2;
    if ( !*(v8 + 48) || *(a1 + 76) )
      goto LABEL_20;
    LatencyTestSession::sendResults(a1);
    *(a1 + 92) = 0;
    *(a1 + 104) = 1036831949;
    String::format(
      v20,
      "Dual-Mode latency-test to region id: %i - preparing for 2nd-phase of dual-test in %i msecs",
      v14,
      v15);
    v9 = v20;
    goto LABEL_22;
  }
LABEL_23:
  String::~String(&v19);
}
// 658B7C: variable 'v13' is possibly undefined
// 658CB8: variable 'v14' is possibly undefined
// 86EF04: using guessed type _QWORD LatencyTestSession::sendResults(LatencyTestSession *__hidden this);

//----- (000000000075F600) ----------------------------------------------------
void __fastcall LatencyTestSession::heartbeat(__int64 a1)
{
  int v2; // w9
  unsigned __int64 v3; // x20
  unsigned __int64 NativeTime; // x0
  unsigned __int64 v5; // x21
  unsigned __int64 v6; // x0
  unsigned __int64 v7; // x0
  float PassedTimeMs; // s0
  __int64 v9; // x8
  int v10; // w0
  void *v11; // x20
  const char *v12; // [xsp+0h] [xbp-80h]
  _QWORD v13[2]; // [xsp+8h] [xbp-78h] BYREF
  _QWORD v14[2]; // [xsp+18h] [xbp-68h] BYREF
  _QWORD v15[2]; // [xsp+28h] [xbp-58h] BYREF
  _QWORD v16[2]; // [xsp+38h] [xbp-48h] BYREF
  _QWORD v17[3]; // [xsp+48h] [xbp-38h] BYREF

  v17[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = *(a1 + 92);
  if ( v2 < 0 )
  {
    if ( !*(a1 + 89) )
    {
      v3 = *(a1 + 32);
      NativeTime = xTimer::getNativeTime();
      if ( *(*(a1 + 16) + 8LL) < xTimer::getPassedTimeMs(v3, NativeTime) )
      {
        v5 = *(a1 + 32);
        v6 = xTimer::getNativeTime();
        xTimer::getPassedTimeMs(v5, v6);
        String::format(v15, "timeout - last send testId: %i, %i msecs ago", v12, LODWORD(v13[0]));
        String::~String(v15);
        v7 = xTimer::getNativeTime();
        PassedTimeMs = xTimer::getPassedTimeMs(*(a1 + 8), v7);
        v9 = *(a1 + 16);
        if ( PassedTimeMs >= (1000 * *(v9 + 12)) || *(a1 + 48) >= *(v9 + 4) )
        {
          v2 = *(a1 + 92);
          if ( (v2 & 0x80000000) == 0 )
            goto LABEL_13;
          *(a1 + 92) = 2;
          if ( *(v9 + 48) && !*(a1 + 76) )
          {
            LatencyTestSession::sendResults(a1);
            *(a1 + 92) = 0;
            *(a1 + 104) = 1036831949;
            String::format(
              v16,
              "Dual-Mode latency-test to region id: %i - preparing for 2nd-phase of dual-test in %i msecs",
              v12,
              LODWORD(v13[0]));
            String::~String(v16);
          }
          else
          {
            LatencyTestSession::sendUdpLatencyTestMsg(a1, 0);
            LatencyTestSession::sendResults(a1);
          }
        }
        else
        {
          v10 = __rand();
          LatencyTestSession::sendUdpLatencyTestMsg(a1, v10 % 1000000 + 1);
        }
      }
    }
    v2 = *(a1 + 92);
  }
LABEL_13:
  if ( v2 >= 1 )
  {
    *(a1 + 92) = v2 - 1;
    String::format(v14, " --shutdownCounter: %i", v12);
    String::~String(v14);
    v2 = *(a1 + 92);
  }
  if ( !v2 )
  {
    v11 = *(a1 + 80);
    if ( v11 )
    {
      UdpLaserSocket::~UdpLaserSocket(*(a1 + 80));
      ___ZdlPv(v11);
      *(a1 + 80) = 0;
    }
    *(a1 + 92) = -1;
    *(a1 + 88) = 1;
    String::format(v17, "closed udpTestConnection to: %s:%i", v12, LODWORD(v13[0]));
    String::~String(v17);
    if ( *(*(a1 + 16) + 48LL) )
    {
      if ( !*(a1 + 76) )
      {
        String::format(v13, "Dual-Mode latency-test - resetting and doing the second test");
        String::~String(v13);
        *(a1 + 24) = 0;
        *(a1 + 88) = 0;
        *(a1 + 68) = 0;
        *(a1 + 32) = 0;
        *(a1 + 40) = 0;
        *(a1 + 48) = 0;
        *(a1 + 92) = -1;
        *(a1 + 76) = 1;
        LatencyTestSession::start(a1);
      }
    }
  }
}
// 75F688: variable 'v12' is possibly undefined
// 86EF04: using guessed type _QWORD LatencyTestSession::sendResults(LatencyTestSession *__hidden this);

//----- (00000000007BD294) ----------------------------------------------------
void __fastcall LatencyTestSession::update(__int64 a1, float a2)
{
  float v4; // s0
  __int64 v5; // x20
  __int64 Instance; // x0

  if ( !*(a1 + 88) )
  {
    v4 = *(a1 + 104) - a2;
    *(a1 + 104) = v4;
    if ( v4 < 0.0 )
    {
      *(a1 + 104) = 1077936128;
      LatencyTestSession::heartbeat(a1);
    }
    v5 = *(a1 + 80);
    if ( v5 )
    {
      Instance = GameMain::getInstance();
      (*(*Instance + 232LL))(Instance);
      UdpLaserSocket::update(v5, a1, a2);
    }
  }
}

//----- (00000000007CF558) ----------------------------------------------------
void __fastcall LatencyTestSession::~LatencyTestSession(void *a1)
{
  LatencyTestSession::~LatencyTestSession(a1);
  ___ZdlPv(a1);
}

//----- (00000000007D9E9C) ----------------------------------------------------
__int64 __fastcall LatencyTestSession::getLatencySoFar(__int64 a1, unsigned int a2)
{
  int v2; // w9
  __int64 result; // x0

  v2 = *(a1 + 48);
  result = a2;
  if ( v2 >= 2 )
    return (*(a1 + 40) / v2);
  return result;
}

//----- (00000000008606D0) ----------------------------------------------------
__int64 __fastcall LatencyTestSession::sendUdpTestMessage(__int64 result, __int64 a2)
{
  __int64 v2; // x20
  __int64 v4; // x20
  const void *v5; // x0
  const void *v6; // x21
  unsigned int Offset; // w0
  std::__shared_weak_count *v8; // x19
  unsigned __int64 *v9; // x8
  unsigned __int64 v10; // x9
  std::__shared_weak_count *v11; // x19
  unsigned __int64 *v12; // x8
  unsigned __int64 v13; // x9
  __int64 v14[2]; // [xsp+8h] [xbp-B8h] BYREF
  _QWORD v15[2]; // [xsp+18h] [xbp-A8h] BYREF
  _QWORD v16[9]; // [xsp+28h] [xbp-98h] BYREF
  unsigned __int64 *v17; // [xsp+70h] [xbp-50h]
  unsigned __int64 *v18; // [xsp+80h] [xbp-40h]
  __int64 v19; // [xsp+98h] [xbp-28h]

  v19 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(result + 80) )
  {
    v2 = result;
    (*(*a2 + 40LL))(a2);
    String::format(v15, "SEND msgType: %i %s");
    String::~String(v15);
    UdpSingleMessagePacket::UdpSingleMessagePacket(v14);
    v14[0] = a2;
    ByteStream::ByteStream(v16, 10);
    UdpSingleMessagePacket::encode(v14, v16, 1);
    v4 = *(v2 + 80);
    ByteStream::getByteArray();
    v6 = v5;
    Offset = ByteStream::getOffset(v16);
    UdpLaserSocket::send(v4, v6, Offset);
    ByteStream::destruct(v16);
    (*(*a2 + 56LL))(a2);
    result = (*(*a2 + 8LL))(a2);
    v8 = v18;
    v16[7] = off_D78020;
    v16[0] = off_D5C468;
    if ( v18 )
    {
      v9 = v18 + 1;
      do
        v10 = __ldaxr(v9);
      while ( __stlxr(v10 - 1, v9) );
      if ( !v10 )
      {
        (*(*v8 + 16LL))(v8);
        result = ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v8);
      }
    }
    v11 = v17;
    if ( v17 )
    {
      v12 = v17 + 1;
      do
        v13 = __ldaxr(v12);
      while ( __stlxr(v13 - 1, v12) );
      if ( !v13 )
      {
        (*(*v11 + 16LL))(v11);
        return ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v11);
      }
    }
  }
  return result;
}
// 860774: variable 'v5' is possibly undefined
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (00000000008E3C14) ----------------------------------------------------
__int64 __fastcall LatencyTestSession::shuffleFillings(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x20

  if ( *(result + 64) >= 1 )
  {
    v1 = result;
    v2 = 0;
    do
    {
      result = __rand();
      *(*(v1 + 56) + v2++) = result;
    }
    while ( v2 < *(v1 + 64) );
  }
  return result;
}

//----- (0000000000910FD8) ----------------------------------------------------
// Alternative name is '_ZN18LatencyTestSessionD1Ev'
void __fastcall LatencyTestSession::~LatencyTestSession(__int64 a1)
{
  void *v2; // x0
  __int64 v3; // x0
  void *v4; // x0
  void *v5; // x20

  v2 = *(a1 + 56);
  *a1 = off_D53290;
  if ( v2 )
    ___ZdaPv(v2);
  v3 = *(a1 + 16);
  *(a1 + 56) = 0;
  if ( v3 )
  {
    LatencyTestConfiguration::destruct(v3);
    v4 = *(a1 + 16);
    if ( v4 )
      ___ZdlPv(v4);
    *(a1 + 16) = 0;
  }
  v5 = *(a1 + 80);
  if ( v5 )
  {
    UdpLaserSocket::~UdpLaserSocket(*(a1 + 80));
    ___ZdlPv(v5);
  }
  *(a1 + 56) = 0;
  *(a1 + 64) = 0;
  *(a1 + 72) = 0;
  *(a1 + 88) = 0;
  *(a1 + 68) = 0;
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
  *(a1 + 32) = 0;
  *(a1 + 40) = 0;
  *(a1 + 48) = 0;
  *(a1 + 76) = 0;
  *(a1 + 80) = 0;
  *(a1 + 96) = 0;
  *(a1 + 92) = -1;
  *(a1 + 104) = 0;
}
// D53290: using guessed type void (__fastcall *off_D53290[2])(LatencyTestSession *__hidden this);

//----- (000000000093EF08) ----------------------------------------------------
void __fastcall LatencyTestSession::openUdpTestConnection(__int64 a1)
{
  void *v2; // x21
  __int64 v3; // x21
  __int64 v4; // x22
  __int64 v5; // x8
  __int64 v6; // x0
  unsigned int *v7; // x8
  unsigned int v8; // w21
  __int64 v9; // x22
  _BYTE *SessionId; // x23
  __int64 Nonce; // x0
  _BYTE v12[16]; // [xsp+8h] [xbp-48h] BYREF
  __int64 v13; // [xsp+18h] [xbp-38h]

  v13 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = *(a1 + 80);
  if ( v2 )
  {
    UdpLaserSocket::~UdpLaserSocket(*(a1 + 80));
    ___ZdlPv(v2);
    *(a1 + 80) = 0;
  }
  v3 = ___Znwm(0x5C0u);
  UdpLaserSocket::UdpLaserSocket(v3);
  *(a1 + 80) = v3;
  v4 = ___Znwm(0x10u);
  LogicLaserMessageFactory::LogicLaserMessageFactory(v4, 1);
  *(v3 + 1424) = v4;
  v5 = *(a1 + 16);
  if ( *(v5 + 48) && *(a1 + 76) )
  {
    String::String(v12, *(v5 + 56));
    v6 = *(a1 + 16);
    v7 = (v6 + 52);
  }
  else
  {
    String::String(v12, *(v5 + 40));
    v6 = *(a1 + 16);
    v7 = (v6 + 32);
  }
  v8 = *v7;
  v9 = *(a1 + 80);
  SessionId = LatencyTestConfiguration::getSessionId(v6);
  Nonce = LatencyTestConfiguration::getNonce(*(a1 + 16));
  UdpLaserSocket::connect(v9, v12, v8, SessionId, Nonce);
  *(a1 + 72) = *(*(a1 + 80) + 1456LL);
  String::~String(v12);
}

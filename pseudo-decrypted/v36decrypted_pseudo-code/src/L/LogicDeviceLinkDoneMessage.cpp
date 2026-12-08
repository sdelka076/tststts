//
// Group: LogicDeviceLinkDoneMessage
// Total functions: 12
//

//----- (000000000047B338) ----------------------------------------------------
__int64 __fastcall LogicDeviceLinkDoneMessage::decode(int *a1)
{
  int v3[4]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v4; // [xsp+18h] [xbp-28h]

  v4 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  PiranhaMessage::decode(a1);
  ByteStream::readStringReference((a1 + 4), 900000, v3);
  String::operator=(a1 + 36, v3);
  String::~String(v3);
  return LogicLong::decode(a1 + 33, (a1 + 4));
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (000000000047E1FC) ----------------------------------------------------
__int64 __fastcall LogicDeviceLinkDoneMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ByteStream::writeStringReference(a1 + 16, a1 + 144);
  return LogicLong::encode((a1 + 132), a1 + 16);
}

//----- (0000000000509E34) ----------------------------------------------------
__int64 __fastcall LogicDeviceLinkDoneMessage::setPassToken(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 144, a2);
}

//----- (000000000051D998) ----------------------------------------------------
__int64 __fastcall LogicDeviceLinkDoneMessage::getAccountID(__int64 a1)
{
  return a1 + 132;
}

//----- (0000000000567414) ----------------------------------------------------
__int64 __fastcall LogicDeviceLinkDoneMessage::destruct(__int64 a1)
{
  __int64 result; // x0

  PiranhaMessage::destruct(a1);
  result = String::operator=(a1 + 144, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12029);
  *(a1 + 132) = 0;
  *(a1 + 136) = 0;
  return result;
}

//----- (00000000006B19B8) ----------------------------------------------------
__int64 LogicDeviceLinkDoneMessage::getMessageType()
{
  return 26007;
}

//----- (00000000006E1D1C) ----------------------------------------------------
__int64 __fastcall LogicDeviceLinkDoneMessage::setAccountId(__int64 result, int a2, int a3)
{
  *(result + 132) = a2;
  *(result + 136) = a3;
  return result;
}

//----- (00000000006EE660) ----------------------------------------------------
// Alternative name is '_ZN26LogicDeviceLinkDoneMessageC1Ev'
__int64 __fastcall LogicDeviceLinkDoneMessage::LogicDeviceLinkDoneMessage(__int64 a1)
{
  __int64 result; // x0

  PiranhaMessage::PiranhaMessage();
  *a1 = off_D31870;
  LogicLong::LogicLong((a1 + 132));
  String::String((a1 + 144));
  result = String::operator=(a1 + 144, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12029);
  *(a1 + 132) = 0;
  *(a1 + 136) = 0;
  return result;
}
// D31870: using guessed type void (__fastcall *off_D31870[2])(LogicDeviceLinkDoneMessage *__hidden this);

//----- (000000000095685C) ----------------------------------------------------
__int64 LogicDeviceLinkDoneMessage::getServiceNodeType()
{
  return 1;
}

//----- (0000000000962018) ----------------------------------------------------
__int64 __fastcall LogicDeviceLinkDoneMessage::getPassToken(__int64 a1)
{
  return a1 + 144;
}

//----- (00000000009F1064) ----------------------------------------------------
void __fastcall LogicDeviceLinkDoneMessage::~LogicDeviceLinkDoneMessage(__int64 a1)
{
  std::__shared_weak_count *v2; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x19
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9

  *a1 = off_D31870;
  String::~String(a1 + 144);
  v2 = *(a1 + 104);
  *a1 = off_D22E28;
  *(a1 + 16) = off_D5C468;
  *(a1 + 132) = 0;
  *(a1 + 136) = 0;
  *(a1 + 72) = off_D78020;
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
    v5 = *(a1 + 88);
    if ( !v5 )
      return;
  }
  else
  {
LABEL_5:
    v5 = *(a1 + 88);
    if ( !v5 )
      return;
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
}
// D22E28: using guessed type void (__fastcall *off_D22E28[2])(PiranhaMessage *__hidden this);
// D31870: using guessed type void (__fastcall *off_D31870[2])(LogicDeviceLinkDoneMessage *__hidden this);
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (0000000000A01D00) ----------------------------------------------------
void __fastcall LogicDeviceLinkDoneMessage::~LogicDeviceLinkDoneMessage(void *a1)
{
  std::__shared_weak_count *v2; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x20
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9

  *a1 = off_D31870;
  String::~String(a1 + 144);
  v2 = *(a1 + 13);
  *a1 = off_D22E28;
  *(a1 + 2) = off_D5C468;
  *(a1 + 33) = 0;
  *(a1 + 34) = 0;
  *(a1 + 9) = off_D78020;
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
    v5 = *(a1 + 11);
    if ( !v5 )
      goto LABEL_11;
  }
  else
  {
LABEL_5:
    v5 = *(a1 + 11);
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
// D31870: using guessed type void (__fastcall *off_D31870[2])(LogicDeviceLinkDoneMessage *__hidden this);
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

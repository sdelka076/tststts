//
// Group: StreamEntry
// Total functions: 6
//

//----- (0000000000289F74) ----------------------------------------------------
long double __fastcall StreamEntry::StreamEntry(__int64 a1)
{
  long double result; // q0

  *a1 = off_D5D0B8;
  *(a1 + 8) = 0u;
  *(a1 + 24) = 0u;
  *(a1 + 40) = 0;
  *&result = 0u;
  return result;
}
// D5D0B8: using guessed type void (__fastcall *off_D5D0B8[2])(StreamEntry *__hidden this);

//----- (000000000053C824) ----------------------------------------------------
long double __fastcall StreamEntry::destruct(_QWORD *a1)
{
  void *v2; // x0
  void *v3; // x20
  void *v4; // x0
  _QWORD *v5; // x19
  void *v6; // t1
  long double result; // q0

  v2 = a1[2];
  if ( v2 )
    ___ZdlPv(v2);
  v3 = a1[3];
  a1[2] = 0;
  if ( v3 )
  {
    String::~String(v3);
    ___ZdlPv(v3);
  }
  v6 = a1[1];
  v5 = a1 + 1;
  v4 = v6;
  v5[2] = 0;
  if ( v6 )
    ___ZdlPv(v4);
  *(v5 + 32) = 0;
  *v5 = 0u;
  *(v5 + 1) = 0u;
  *&result = 0u;
  return result;
}

//----- (0000000000550BEC) ----------------------------------------------------
__int64 __fastcall StreamEntry::encode(__int64 a1, __int64 a2)
{
  ByteStreamHelper::encodeLogicLong(a2, *(a1 + 8));
  ByteStreamHelper::encodeLogicLong(a2, *(a1 + 16));
  (*(*a2 + 56LL))(a2, *(a1 + 24));
  (*(*a2 + 128LL))(a2, *(a1 + 32));
  (*(*a2 + 128LL))(a2, *(a1 + 36));
  return (*(*a2 + 64LL))(a2, *(a1 + 40));
}

//----- (000000000087B534) ----------------------------------------------------
__int64 __fastcall StreamEntry::decode(__int64 a1, __int64 a2)
{
  _QWORD *v4; // x21
  _QWORD *v5; // x21
  __int64 result; // x0

  v4 = ___Znwm(8u);
  LogicLong::LogicLong(v4);
  *(a1 + 8) = v4;
  ByteStreamHelper::decodeLogicLong(a2, v4);
  v5 = ___Znwm(8u);
  LogicLong::LogicLong(v5);
  *(a1 + 16) = v5;
  ByteStreamHelper::decodeLogicLong(a2, v5);
  *(a1 + 24) = (*(*a2 + 176LL))(a2, 900000);
  *(a1 + 32) = (*(*a2 + 248LL))(a2);
  *(a1 + 36) = (*(*a2 + 248LL))(a2);
  result = (*(*a2 + 208LL))(a2);
  *(a1 + 40) = result & 1;
  return result;
}

//----- (00000000009A3070) ----------------------------------------------------
__int64 StreamEntry::isContentReportingAvailable()
{
  return 0;
}

//----- (0000000000A4A258) ----------------------------------------------------
__int64 StreamEntry::isAgeGated()
{
  return 0;
}

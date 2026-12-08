//
// Group: ApiTokenMessage
// Total functions: 15
//

//----- (000000000019269C) ----------------------------------------------------
__int64 __fastcall ApiTokenMessage::getResultCode(__int64 a1)
{
  return *(a1 + 156);
}

//----- (00000000001996F0) ----------------------------------------------------
__int64 __fastcall ApiTokenMessage::setTokenRefreshSeconds(__int64 result, int a2)
{
  *(result + 152) = a2;
  return result;
}

//----- (00000000001CFBB8) ----------------------------------------------------
__int64 __fastcall ApiTokenMessage::destruct(__int64 a1)
{
  __int64 result; // x0

  PiranhaMessage::destruct(a1);
  result = String::operator=(a1 + 136, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12036);
  *(a1 + 152) = 0;
  return result;
}

//----- (00000000002342A8) ----------------------------------------------------
__int64 ApiTokenMessage::getServiceNodeType()
{
  return 9;
}

//----- (00000000002BCB80) ----------------------------------------------------
__int64 __fastcall ApiTokenMessage::setToken(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 136, a2);
}

//----- (000000000039AB24) ----------------------------------------------------
__int64 ApiTokenMessage::getMessageType()
{
  return 24758;
}

//----- (00000000004189B4) ----------------------------------------------------
__int64 __fastcall ApiTokenMessage::getTokenRefreshSeconds(__int64 a1)
{
  return *(a1 + 152);
}

//----- (000000000055AD5C) ----------------------------------------------------
__int64 __fastcall ApiTokenMessage::getToken(__int64 a1)
{
  return a1 + 136;
}

//----- (00000000005CB750) ----------------------------------------------------
// Alternative name is '_ZN15ApiTokenMessageC1Ev'
__int64 __fastcall ApiTokenMessage::ApiTokenMessage(_QWORD *a1)
{
  __int64 result; // x0

  PiranhaMessage::PiranhaMessage();
  *a1 = off_D36668;
  String::String(a1 + 17);
  result = String::operator=((a1 + 17), &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12036);
  a1[19] = 0;
  return result;
}
// D36668: using guessed type void (__fastcall *off_D36668[2])(ApiTokenMessage *__hidden this);

//----- (00000000005CD1D8) ----------------------------------------------------
__int64 __fastcall ApiTokenMessage::setResultCode(__int64 result, int a2)
{
  *(result + 156) = a2;
  return result;
}

//----- (00000000006F8BFC) ----------------------------------------------------
__int64 __fastcall ApiTokenMessage::decode(PiranhaMessage *a1)
{
  void *String; // x0
  __int64 v3; // x0
  __int64 result; // x0

  PiranhaMessage::decode(a1);
  *(a1 + 39) = ByteStream::readVInt(a1 + 16);
  String = ByteStream::readString(a1 + 16, 900000);
  v3 = LogicStringUtil::safeString(a1 + 136, String, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12036);
  String::operator=(v3, a1 + 136);
  result = ByteStream::readVInt(a1 + 16);
  *(a1 + 38) = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (000000000073C4D0) ----------------------------------------------------
void __fastcall ApiTokenMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ByteStream::writeVInt(a1 + 16, *(a1 + 156));
  ByteStream::writeString(a1 + 16, a1 + 136);
  ByteStream::writeVInt(a1 + 16, *(a1 + 152));
}

//----- (00000000007BF50C) ----------------------------------------------------
__int64 __fastcall ApiTokenMessage::ApiTokenMessage(_QWORD *a1)
{
  __int64 result; // x0

  PiranhaMessage::PiranhaMessage();
  *a1 = off_D36668;
  String::String(a1 + 17);
  result = String::operator=((a1 + 17), &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12036);
  a1[19] = 0;
  return result;
}
// D36668: using guessed type void (__fastcall *off_D36668[2])(ApiTokenMessage *__hidden this);

//----- (00000000009B27C4) ----------------------------------------------------
void __fastcall ApiTokenMessage::~ApiTokenMessage(_QWORD *a1)
{
  std::__shared_weak_count *v2; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x19
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9

  *a1 = off_D36668;
  String::~String((a1 + 17));
  v2 = a1[13];
  *a1 = off_D22E28;
  a1[2] = off_D5C468;
  a1[9] = off_D78020;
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
    v5 = a1[11];
    if ( !v5 )
      return;
  }
  else
  {
LABEL_5:
    v5 = a1[11];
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
// D36668: using guessed type void (__fastcall *off_D36668[2])(ApiTokenMessage *__hidden this);
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (00000000009F34A8) ----------------------------------------------------
void __fastcall ApiTokenMessage::~ApiTokenMessage(_QWORD *a1)
{
  std::__shared_weak_count *v2; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x20
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9

  *a1 = off_D36668;
  String::~String((a1 + 17));
  v2 = a1[13];
  *a1 = off_D22E28;
  a1[2] = off_D5C468;
  a1[9] = off_D78020;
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
// D36668: using guessed type void (__fastcall *off_D36668[2])(ApiTokenMessage *__hidden this);
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

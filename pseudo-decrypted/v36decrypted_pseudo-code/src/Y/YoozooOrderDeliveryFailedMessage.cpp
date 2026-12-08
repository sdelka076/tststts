//
// Group: YoozooOrderDeliveryFailedMessage
// Total functions: 13
//

//----- (00000000001BF470) ----------------------------------------------------
__int64 __fastcall YoozooOrderDeliveryFailedMessage::setOrderId(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 136, a2);
}

//----- (00000000001C4D24) ----------------------------------------------------
__int64 YoozooOrderDeliveryFailedMessage::getMessageType()
{
  return 20545;
}

//----- (00000000002444F8) ----------------------------------------------------
__int64 __fastcall YoozooOrderDeliveryFailedMessage::decode(PiranhaMessage *a1)
{
  void *String; // x0
  __int64 v3; // x0
  __int64 result; // x0

  PiranhaMessage::decode(a1);
  String = ByteStream::readString(a1 + 16, 900000);
  v3 = LogicStringUtil::safeString(a1 + 136, String, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11998);
  String::operator=(v3, a1 + 136);
  result = ByteStream::readVInt(a1 + 16);
  *(a1 + 38) = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (0000000000278888) ----------------------------------------------------
__int64 __fastcall YoozooOrderDeliveryFailedMessage::getOrderId(__int64 a1)
{
  return a1 + 136;
}

//----- (0000000000364F48) ----------------------------------------------------
// Alternative name is '_ZN32YoozooOrderDeliveryFailedMessageC1Ei'
__int64 __fastcall YoozooOrderDeliveryFailedMessage::YoozooOrderDeliveryFailedMessage(__int64 a1)
{
  __int64 result; // x0

  PiranhaMessage::PiranhaMessage();
  *a1 = off_D362D0;
  String::String((a1 + 136));
  result = String::operator=(a1 + 136, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11998);
  *(a1 + 152) = 0;
  return result;
}
// D362D0: using guessed type void (__fastcall *off_D362D0[2])(YoozooOrderDeliveryFailedMessage *__hidden this);

//----- (0000000000552C40) ----------------------------------------------------
void __fastcall YoozooOrderDeliveryFailedMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ByteStream::writeString(a1 + 16, a1 + 136);
  ByteStream::writeVInt(a1 + 16, *(a1 + 152));
}

//----- (00000000005CCAC0) ----------------------------------------------------
__int64 __fastcall YoozooOrderDeliveryFailedMessage::destruct(__int64 a1)
{
  __int64 result; // x0

  PiranhaMessage::destruct(a1);
  result = String::operator=(a1 + 136, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11998);
  *(a1 + 152) = 0;
  return result;
}

//----- (0000000000664034) ----------------------------------------------------
// Alternative name is '_ZN32YoozooOrderDeliveryFailedMessageC1Ev'
__int64 __fastcall YoozooOrderDeliveryFailedMessage::YoozooOrderDeliveryFailedMessage(__int64 a1)
{
  __int64 result; // x0

  PiranhaMessage::PiranhaMessage();
  *a1 = off_D362D0;
  String::String((a1 + 136));
  result = String::operator=(a1 + 136, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11998);
  *(a1 + 152) = 0;
  return result;
}
// D362D0: using guessed type void (__fastcall *off_D362D0[2])(YoozooOrderDeliveryFailedMessage *__hidden this);

//----- (00000000006F4624) ----------------------------------------------------
__int64 __fastcall YoozooOrderDeliveryFailedMessage::setStatusCode(__int64 result, int a2)
{
  *(result + 152) = a2;
  return result;
}

//----- (000000000072035C) ----------------------------------------------------
__int64 __fastcall YoozooOrderDeliveryFailedMessage::getStatusCode(__int64 a1)
{
  return *(a1 + 152);
}

//----- (00000000008F1F70) ----------------------------------------------------
__int64 YoozooOrderDeliveryFailedMessage::getServiceNodeType()
{
  return 1;
}

//----- (00000000009DC510) ----------------------------------------------------
void __fastcall YoozooOrderDeliveryFailedMessage::~YoozooOrderDeliveryFailedMessage(_QWORD *a1)
{
  std::__shared_weak_count *v2; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x19
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9

  *a1 = off_D362D0;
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
// D362D0: using guessed type void (__fastcall *off_D362D0[2])(YoozooOrderDeliveryFailedMessage *__hidden this);
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (0000000000A25768) ----------------------------------------------------
void __fastcall YoozooOrderDeliveryFailedMessage::~YoozooOrderDeliveryFailedMessage(_QWORD *a1)
{
  std::__shared_weak_count *v2; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x20
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9

  *a1 = off_D362D0;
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
// D362D0: using guessed type void (__fastcall *off_D362D0[2])(YoozooOrderDeliveryFailedMessage *__hidden this);
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

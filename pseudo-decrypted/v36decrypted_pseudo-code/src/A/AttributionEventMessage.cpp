//
// Group: AttributionEventMessage
// Total functions: 9
//

//----- (0000000000268488) ----------------------------------------------------
// Alternative name is '_ZN23AttributionEventMessageC1Ev'
__int64 __fastcall AttributionEventMessage::AttributionEventMessage(__int64 a1)
{
  __int64 result; // x0

  PiranhaMessage::PiranhaMessage();
  *a1 = off_D59708;
  String::String((a1 + 136));
  String::String((a1 + 152));
  String::String((a1 + 168));
  String::String((a1 + 184));
  String::String((a1 + 200));
  String::String((a1 + 216));
  String::String((a1 + 232));
  String::String((a1 + 248));
  String::String((a1 + 264));
  String::operator=(a1 + 136, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12004);
  String::operator=(a1 + 152, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12004);
  String::operator=(a1 + 168, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12004);
  String::operator=(a1 + 184, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12004);
  String::operator=(a1 + 200, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12004);
  String::operator=(a1 + 216, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12004);
  String::operator=(a1 + 232, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12004);
  String::operator=(a1 + 248, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12004);
  result = String::operator=(a1 + 264, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12004);
  *(a1 + 280) = 0;
  return result;
}
// D59708: using guessed type void (__fastcall *off_D59708[2])(AttributionEventMessage *__hidden this);

//----- (00000000003B1938) ----------------------------------------------------
// Alternative name is '_ZN23AttributionEventMessageC1Ei'
__int64 __fastcall AttributionEventMessage::AttributionEventMessage(__int64 a1)
{
  __int64 result; // x0

  PiranhaMessage::PiranhaMessage();
  *a1 = off_D59708;
  String::String((a1 + 136));
  String::String((a1 + 152));
  String::String((a1 + 168));
  String::String((a1 + 184));
  String::String((a1 + 200));
  String::String((a1 + 216));
  String::String((a1 + 232));
  String::String((a1 + 248));
  String::String((a1 + 264));
  String::operator=(a1 + 136, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12004);
  String::operator=(a1 + 152, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12004);
  String::operator=(a1 + 168, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12004);
  String::operator=(a1 + 184, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12004);
  String::operator=(a1 + 200, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12004);
  String::operator=(a1 + 216, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12004);
  String::operator=(a1 + 232, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12004);
  String::operator=(a1 + 248, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12004);
  result = String::operator=(a1 + 264, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12004);
  *(a1 + 280) = 0;
  return result;
}
// D59708: using guessed type void (__fastcall *off_D59708[2])(AttributionEventMessage *__hidden this);

//----- (000000000052F484) ----------------------------------------------------
__int64 AttributionEventMessage::getMessageType()
{
  return 10321;
}

//----- (000000000058FBA4) ----------------------------------------------------
bool __fastcall AttributionEventMessage::decode(__int64 a1)
{
  _BOOL8 result; // x0
  int v3[4]; // [xsp+8h] [xbp-B8h] BYREF
  int v4[4]; // [xsp+18h] [xbp-A8h] BYREF
  int v5[4]; // [xsp+28h] [xbp-98h] BYREF
  int v6[4]; // [xsp+38h] [xbp-88h] BYREF
  int v7[4]; // [xsp+48h] [xbp-78h] BYREF
  int v8[4]; // [xsp+58h] [xbp-68h] BYREF
  int v9[4]; // [xsp+68h] [xbp-58h] BYREF
  int v10[4]; // [xsp+78h] [xbp-48h] BYREF
  int v11[4]; // [xsp+88h] [xbp-38h] BYREF
  __int64 v12; // [xsp+98h] [xbp-28h]

  v12 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  PiranhaMessage::decode(a1);
  ByteStream::readStringReference(a1 + 16, 900000, v11);
  String::operator=((a1 + 136), v11);
  String::~String(v11);
  ByteStream::readStringReference(a1 + 16, 900000, v10);
  String::operator=((a1 + 152), v10);
  String::~String(v10);
  ByteStream::readStringReference(a1 + 16, 900000, v9);
  String::operator=((a1 + 168), v9);
  String::~String(v9);
  ByteStream::readStringReference(a1 + 16, 900000, v8);
  String::operator=((a1 + 184), v8);
  String::~String(v8);
  ByteStream::readStringReference(a1 + 16, 900000, v7);
  String::operator=((a1 + 200), v7);
  String::~String(v7);
  ByteStream::readStringReference(a1 + 16, 900000, v6);
  String::operator=((a1 + 216), v6);
  String::~String(v6);
  ByteStream::readStringReference(a1 + 16, 900000, v5);
  String::operator=((a1 + 232), v5);
  String::~String(v5);
  ByteStream::readStringReference(a1 + 16, 900000, v4);
  String::operator=((a1 + 248), v4);
  String::~String(v4);
  ByteStream::readStringReference(a1 + 16, 900000, v3);
  String::operator=((a1 + 264), v3);
  String::~String(v3);
  result = ByteStream::readBoolean(a1 + 16);
  *(a1 + 280) = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (00000000006136DC) ----------------------------------------------------
__int64 __fastcall AttributionEventMessage::destruct(__int64 a1)
{
  __int64 result; // x0

  PiranhaMessage::destruct(a1);
  String::operator=(a1 + 136, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12004);
  String::operator=(a1 + 152, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12004);
  String::operator=(a1 + 168, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12004);
  String::operator=(a1 + 184, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12004);
  String::operator=(a1 + 200, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12004);
  String::operator=(a1 + 216, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12004);
  String::operator=(a1 + 232, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12004);
  String::operator=(a1 + 248, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12004);
  result = String::operator=(a1 + 264, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12004);
  *(a1 + 280) = 0;
  return result;
}

//----- (000000000061D1E0) ----------------------------------------------------
__int64 AttributionEventMessage::getServiceNodeType()
{
  return 9;
}

//----- (0000000000643BE4) ----------------------------------------------------
__int64 __fastcall AttributionEventMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ByteStream::writeStringReference(a1 + 16, a1 + 136);
  ByteStream::writeStringReference(a1 + 16, a1 + 152);
  ByteStream::writeStringReference(a1 + 16, a1 + 168);
  ByteStream::writeStringReference(a1 + 16, a1 + 184);
  ByteStream::writeStringReference(a1 + 16, a1 + 200);
  ByteStream::writeStringReference(a1 + 16, a1 + 216);
  ByteStream::writeStringReference(a1 + 16, a1 + 232);
  ByteStream::writeStringReference(a1 + 16, a1 + 248);
  ByteStream::writeStringReference(a1 + 16, a1 + 264);
  return ByteStream::writeBoolean(a1 + 16, *(a1 + 280));
}

//----- (00000000009B5788) ----------------------------------------------------
void __fastcall AttributionEventMessage::~AttributionEventMessage(_QWORD *a1)
{
  std::__shared_weak_count *v2; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x19
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9

  *a1 = off_D59708;
  String::~String((a1 + 33));
  String::~String((a1 + 31));
  String::~String((a1 + 29));
  String::~String((a1 + 27));
  String::~String((a1 + 25));
  String::~String((a1 + 23));
  String::~String((a1 + 21));
  String::~String((a1 + 19));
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
// D59708: using guessed type void (__fastcall *off_D59708[2])(AttributionEventMessage *__hidden this);
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (0000000000A6D180) ----------------------------------------------------
void __fastcall AttributionEventMessage::~AttributionEventMessage(_QWORD *a1)
{
  AttributionEventMessage::~AttributionEventMessage(a1);
  ___ZdlPv(a1);
}

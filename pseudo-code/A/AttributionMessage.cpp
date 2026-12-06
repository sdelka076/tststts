//
// Group: AttributionMessage
// Total functions: 9
//

//----- (00000000003649D4) ----------------------------------------------------
__int64 __fastcall AttributionMessage::destruct(__int64 a1)
{
  PiranhaMessage::destruct(a1);
  return AttributionMessage::initializeMembers(a1);
}

//----- (00000000006585B4) ----------------------------------------------------
// Alternative name is '_ZN18AttributionMessageC1Ev'
__int64 __fastcall AttributionMessage::AttributionMessage(_QWORD *a1)
{
  PiranhaMessage::PiranhaMessage();
  *a1 = off_D59348;
  String::String(a1 + 17);
  String::String(a1 + 19);
  String::String(a1 + 21);
  String::String(a1 + 23);
  String::String(a1 + 25);
  String::String(a1 + 27);
  String::String(a1 + 29);
  String::String(a1 + 31);
  String::String(a1 + 33);
  String::String(a1 + 35);
  String::String(a1 + 37);
  String::String(a1 + 39);
  String::String(a1 + 42);
  String::String(a1 + 44);
  String::String(a1 + 46);
  String::String(a1 + 48);
  String::String(a1 + 50);
  String::String(a1 + 52);
  String::String(a1 + 54);
  String::String(a1 + 56);
  String::String(a1 + 58);
  String::String(a1 + 60);
  String::String(a1 + 62);
  String::String(a1 + 64);
  String::String(a1 + 66);
  String::String(a1 + 68);
  String::String(a1 + 70);
  String::String(a1 + 72);
  return AttributionMessage::initializeMembers(a1);
}
// D59348: using guessed type void (__fastcall *off_D59348[2])(AttributionMessage *__hidden this);

//----- (000000000069F444) ----------------------------------------------------
__int64 __fastcall AttributionMessage::decode(__int64 a1)
{
  _BYTE v3[16]; // [xsp+0h] [xbp-1E0h] BYREF
  _BYTE v4[16]; // [xsp+10h] [xbp-1D0h] BYREF
  _BYTE v5[16]; // [xsp+20h] [xbp-1C0h] BYREF
  _BYTE v6[16]; // [xsp+30h] [xbp-1B0h] BYREF
  _BYTE v7[16]; // [xsp+40h] [xbp-1A0h] BYREF
  _BYTE v8[16]; // [xsp+50h] [xbp-190h] BYREF
  _BYTE v9[16]; // [xsp+60h] [xbp-180h] BYREF
  _BYTE v10[16]; // [xsp+70h] [xbp-170h] BYREF
  _BYTE v11[16]; // [xsp+80h] [xbp-160h] BYREF
  _BYTE v12[16]; // [xsp+90h] [xbp-150h] BYREF
  _BYTE v13[16]; // [xsp+A0h] [xbp-140h] BYREF
  _BYTE v14[16]; // [xsp+B0h] [xbp-130h] BYREF
  _BYTE v15[16]; // [xsp+C0h] [xbp-120h] BYREF
  _BYTE v16[16]; // [xsp+D0h] [xbp-110h] BYREF
  _BYTE v17[16]; // [xsp+E0h] [xbp-100h] BYREF
  _BYTE v18[16]; // [xsp+F0h] [xbp-F0h] BYREF
  _BYTE v19[16]; // [xsp+100h] [xbp-E0h] BYREF
  _BYTE v20[16]; // [xsp+110h] [xbp-D0h] BYREF
  _BYTE v21[16]; // [xsp+120h] [xbp-C0h] BYREF
  _BYTE v22[16]; // [xsp+130h] [xbp-B0h] BYREF
  _BYTE v23[16]; // [xsp+140h] [xbp-A0h] BYREF
  _BYTE v24[16]; // [xsp+150h] [xbp-90h] BYREF
  _BYTE v25[16]; // [xsp+160h] [xbp-80h] BYREF
  _BYTE v26[16]; // [xsp+170h] [xbp-70h] BYREF
  _BYTE v27[16]; // [xsp+180h] [xbp-60h] BYREF
  _BYTE v28[16]; // [xsp+190h] [xbp-50h] BYREF
  _BYTE v29[16]; // [xsp+1A0h] [xbp-40h] BYREF
  _BYTE v30[16]; // [xsp+1B0h] [xbp-30h] BYREF

  PiranhaMessage::decode(a1);
  ByteStream::readStringReference((a1 + 16), 900000);
  String::operator=(a1 + 136, v30);
  String::~String(v30);
  ByteStream::readStringReference((a1 + 16), 900000);
  String::operator=(a1 + 152, v29);
  String::~String(v29);
  ByteStream::readStringReference((a1 + 16), 900000);
  String::operator=(a1 + 168, v28);
  String::~String(v28);
  ByteStream::readStringReference((a1 + 16), 900000);
  String::operator=(a1 + 184, v27);
  String::~String(v27);
  ByteStream::readStringReference((a1 + 16), 900000);
  String::operator=(a1 + 200, v26);
  String::~String(v26);
  ByteStream::readStringReference((a1 + 16), 900000);
  String::operator=(a1 + 232, v25);
  String::~String(v25);
  ByteStream::readStringReference((a1 + 16), 900000);
  String::operator=(a1 + 248, v24);
  String::~String(v24);
  ByteStream::readStringReference((a1 + 16), 900000);
  String::operator=(a1 + 264, v23);
  String::~String(v23);
  ByteStream::readStringReference((a1 + 16), 900000);
  String::operator=(a1 + 280, v22);
  String::~String(v22);
  ByteStream::readStringReference((a1 + 16), 900000);
  String::operator=(a1 + 296, v21);
  String::~String(v21);
  ByteStream::readStringReference((a1 + 16), 900000);
  String::operator=(a1 + 312, v20);
  String::~String(v20);
  *(a1 + 612) = ByteStream::readVInt((a1 + 16));
  *(a1 + 600) = ByteStream::readLongLong((a1 + 16));
  *(a1 + 592) = ByteStream::readLongLong((a1 + 16));
  *(a1 + 616) = ByteStream::readBoolean((a1 + 16)) & 1;
  *(a1 + 608) = ByteStream::readBoolean((a1 + 16)) & 1;
  *(a1 + 617) = ByteStream::readBoolean((a1 + 16)) & 1;
  *(a1 + 328) = ByteStream::readBoolean((a1 + 16)) & 1;
  ByteStream::readStringReference((a1 + 16), 900000);
  String::operator=(a1 + 336, v19);
  String::~String(v19);
  ByteStream::readStringReference((a1 + 16), 900000);
  String::operator=(a1 + 352, v18);
  String::~String(v18);
  ByteStream::readStringReference((a1 + 16), 900000);
  String::operator=(a1 + 368, v17);
  String::~String(v17);
  ByteStream::readStringReference((a1 + 16), 900000);
  String::operator=(a1 + 384, v16);
  String::~String(v16);
  ByteStream::readStringReference((a1 + 16), 900000);
  String::operator=(a1 + 400, v15);
  String::~String(v15);
  ByteStream::readStringReference((a1 + 16), 900000);
  String::operator=(a1 + 416, v14);
  String::~String(v14);
  ByteStream::readStringReference((a1 + 16), 900000);
  String::operator=(a1 + 432, v13);
  String::~String(v13);
  ByteStream::readStringReference((a1 + 16), 900000);
  String::operator=(a1 + 448, v12);
  String::~String(v12);
  ByteStream::readStringReference((a1 + 16), 900000);
  String::operator=(a1 + 464, v11);
  String::~String(v11);
  ByteStream::readStringReference((a1 + 16), 900000);
  String::operator=(a1 + 480, v10);
  String::~String(v10);
  ByteStream::readStringReference((a1 + 16), 900000);
  String::operator=(a1 + 496, v9);
  String::~String(v9);
  ByteStream::readStringReference((a1 + 16), 900000);
  String::operator=(a1 + 512, v8);
  String::~String(v8);
  ByteStream::readStringReference((a1 + 16), 900000);
  String::operator=(a1 + 528, v7);
  String::~String(v7);
  ByteStream::readStringReference((a1 + 16), 900000);
  String::operator=(a1 + 544, v6);
  String::~String(v6);
  ByteStream::readStringReference((a1 + 16), 900000);
  String::operator=(a1 + 560, v5);
  String::~String(v5);
  ByteStream::readStringReference((a1 + 16), 900000);
  String::operator=(a1 + 576, v4);
  String::~String(v4);
  ByteStream::readStringReference((a1 + 16), 900000);
  String::operator=(a1 + 216, v3);
  return String::~String(v3);
}
// 23BC10: using guessed type _QWORD ByteStream::readBoolean(ByteStream *__hidden this);
// 28F62C: using guessed type _QWORD ByteStream::readStringReference(ByteStream *__hidden this, int);
// 317A90: using guessed type __int64 __fastcall String::~String(_QWORD);
// 356C40: using guessed type _QWORD ByteStream::readVInt(ByteStream *__hidden this);
// 53A5E4: using guessed type __int64 __fastcall String::operator=(_QWORD, _QWORD);
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);
// 65E2AC: using guessed type _QWORD ByteStream::readLongLong(ByteStream *__hidden this);

//----- (00000000007646DC) ----------------------------------------------------
__int64 AttributionMessage::getMessageType()
{
  return 30000;
}

//----- (00000000007B4A3C) ----------------------------------------------------
__int64 AttributionMessage::getServiceNodeType()
{
  return 9;
}

//----- (0000000000955BD8) ----------------------------------------------------
__int64 __fastcall AttributionMessage::encode(__int64 a1)
{
  PiranhaMessage::encode(a1);
  ByteStream::writeStringReference((a1 + 16), (a1 + 136));
  ByteStream::writeStringReference((a1 + 16), (a1 + 152));
  ByteStream::writeStringReference((a1 + 16), (a1 + 168));
  ByteStream::writeStringReference((a1 + 16), (a1 + 184));
  ByteStream::writeStringReference((a1 + 16), (a1 + 200));
  ByteStream::writeStringReference((a1 + 16), (a1 + 232));
  ByteStream::writeStringReference((a1 + 16), (a1 + 248));
  ByteStream::writeStringReference((a1 + 16), (a1 + 264));
  ByteStream::writeStringReference((a1 + 16), (a1 + 280));
  ByteStream::writeStringReference((a1 + 16), (a1 + 296));
  ByteStream::writeStringReference((a1 + 16), (a1 + 312));
  ByteStream::writeVInt((a1 + 16), *(a1 + 612));
  ByteStream::writeLongLong((a1 + 16), *(a1 + 600));
  ByteStream::writeLongLong((a1 + 16), *(a1 + 592));
  ByteStream::writeBoolean((a1 + 16), *(a1 + 616));
  ByteStream::writeBoolean((a1 + 16), *(a1 + 608));
  ByteStream::writeBoolean((a1 + 16), *(a1 + 617));
  ByteStream::writeBoolean((a1 + 16), *(a1 + 328));
  ByteStream::writeStringReference((a1 + 16), (a1 + 336));
  ByteStream::writeStringReference((a1 + 16), (a1 + 352));
  ByteStream::writeStringReference((a1 + 16), (a1 + 368));
  ByteStream::writeStringReference((a1 + 16), (a1 + 384));
  ByteStream::writeStringReference((a1 + 16), (a1 + 400));
  ByteStream::writeStringReference((a1 + 16), (a1 + 416));
  ByteStream::writeStringReference((a1 + 16), (a1 + 432));
  ByteStream::writeStringReference((a1 + 16), (a1 + 448));
  ByteStream::writeStringReference((a1 + 16), (a1 + 464));
  ByteStream::writeStringReference((a1 + 16), (a1 + 480));
  ByteStream::writeStringReference((a1 + 16), (a1 + 496));
  ByteStream::writeStringReference((a1 + 16), (a1 + 512));
  ByteStream::writeStringReference((a1 + 16), (a1 + 528));
  ByteStream::writeStringReference((a1 + 16), (a1 + 544));
  ByteStream::writeStringReference((a1 + 16), (a1 + 560));
  ByteStream::writeStringReference((a1 + 16), (a1 + 576));
  return ByteStream::writeStringReference((a1 + 16), (a1 + 216));
}
// 298F64: using guessed type _QWORD ByteStream::writeVInt(ByteStream *__hidden this, int);
// 3294C0: using guessed type _QWORD ByteStream::writeBoolean(ByteStream *__hidden this, bool);
// 38B0DC: using guessed type _QWORD ByteStream::writeLongLong(ByteStream *__hidden this, __int64);
// 608F14: using guessed type _QWORD ByteStream::writeStringReference(ByteStream *__hidden this, const String *);
// 8F2E70: using guessed type _QWORD PiranhaMessage::encode(PiranhaMessage *__hidden this);

//----- (00000000009ADDD8) ----------------------------------------------------
__int64 __fastcall AttributionMessage::initializeMembers(__int64 a1)
{
  String::operator=(a1 + 136, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12868);
  String::operator=(a1 + 152, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12868);
  String::operator=(a1 + 168, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12868);
  String::operator=(a1 + 184, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12868);
  String::operator=(a1 + 200, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12868);
  String::operator=(a1 + 216, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12868);
  String::operator=(a1 + 232, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12868);
  String::operator=(a1 + 248, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12868);
  String::operator=(a1 + 264, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12868);
  String::operator=(a1 + 280, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12868);
  String::operator=(a1 + 296, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12868);
  String::operator=(a1 + 312, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12868);
  *(a1 + 612) = 0;
  *(a1 + 616) = 0;
  *(a1 + 328) = 0;
  *(a1 + 592) = 0u;
  *(a1 + 608) = 0;
  String::operator=(a1 + 336, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12868);
  String::operator=(a1 + 352, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12868);
  String::operator=(a1 + 368, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12868);
  String::operator=(a1 + 384, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12868);
  String::operator=(a1 + 400, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12868);
  String::operator=(a1 + 416, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12868);
  String::operator=(a1 + 432, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12868);
  String::operator=(a1 + 448, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12868);
  String::operator=(a1 + 464, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12868);
  String::operator=(a1 + 480, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12868);
  String::operator=(a1 + 496, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12868);
  String::operator=(a1 + 512, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12868);
  String::operator=(a1 + 528, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12868);
  String::operator=(a1 + 544, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12868);
  String::operator=(a1 + 560, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12868);
  return String::operator=(a1 + 576, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12868);
}

//----- (00000000009EA9E8) ----------------------------------------------------
void __fastcall AttributionMessage::~AttributionMessage(_QWORD *a1)
{
  AttributionMessage::~AttributionMessage(a1);
  ___ZdlPv(a1);
}

//----- (0000000000A45588) ----------------------------------------------------
void __fastcall AttributionMessage::~AttributionMessage(_QWORD *a1)
{
  std::__shared_weak_count *v2; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x19
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9

  *a1 = off_D59348;
  String::~String((a1 + 72));
  String::~String((a1 + 70));
  String::~String((a1 + 68));
  String::~String((a1 + 66));
  String::~String((a1 + 64));
  String::~String((a1 + 62));
  String::~String((a1 + 60));
  String::~String((a1 + 58));
  String::~String((a1 + 56));
  String::~String((a1 + 54));
  String::~String((a1 + 52));
  String::~String((a1 + 50));
  String::~String((a1 + 48));
  String::~String((a1 + 46));
  String::~String((a1 + 44));
  String::~String((a1 + 42));
  String::~String((a1 + 39));
  String::~String((a1 + 37));
  String::~String((a1 + 35));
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
// D59348: using guessed type void (__fastcall *off_D59348[2])(AttributionMessage *__hidden this);
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//
// Group: LoginFailedMessage
// Total functions: 39
//

//----- (0000000000191E14) ----------------------------------------------------
__int64 __fastcall LoginFailedMessage::removeRedirectDomain(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 160);
  *(a1 + 160) = 0;
  return v1;
}

//----- (00000000001945B8) ----------------------------------------------------
__int64 __fastcall LoginFailedMessage::removeHelpshiftFaqId(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 200);
  *(a1 + 200) = 0;
  return v1;
}

//----- (00000000001A4EFC) ----------------------------------------------------
__int64 __fastcall LoginFailedMessage::setRedirectDomain(__int64 result, __int64 a2)
{
  *(result + 160) = a2;
  return result;
}

//----- (00000000001AE150) ----------------------------------------------------
__int64 __fastcall LoginFailedMessage::removeReason(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 184);
  *(a1 + 184) = 0;
  return v1;
}

//----- (00000000001B164C) ----------------------------------------------------
__int64 __fastcall LoginFailedMessage::setShowContactSupportForBan(__int64 result, char a2)
{
  *(result + 192) = a2 & 1;
  return result;
}

//----- (00000000002174C0) ----------------------------------------------------
__int64 __fastcall LoginFailedMessage::getSecondsUntilMaintenanceEnd(__int64 a1)
{
  return *(a1 + 136);
}

//----- (0000000000266040) ----------------------------------------------------
// Alternative name is '_ZN18LoginFailedMessageC1Ev'
__int64 __fastcall LoginFailedMessage::LoginFailedMessage(__int64 a1)
{
  __int64 result; // x0

  TitanLoginFailedMessage::TitanLoginFailedMessage(a1);
  *a1 = off_D2A040;
  String::String((a1 + 248));
  String::String((a1 + 272));
  *(a1 + 200) = 0;
  *(a1 + 208) = 0;
  *(a1 + 216) = 0;
  *(a1 + 140) = 0;
  *(a1 + 132) = 0;
  *(a1 + 232) = 0;
  *(a1 + 152) = 0u;
  *(a1 + 168) = 0u;
  *(a1 + 178) = 0u;
  *(a1 + 224) = 1;
  *(a1 + 240) = -1;
  String::operator=(a1 + 248, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11988);
  *(a1 + 264) = 0;
  result = String::operator=(a1 + 272, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11988);
  *(a1 + 288) = 0;
  return result;
}
// D2A040: using guessed type void (__fastcall *off_D2A040[2])(LoginFailedMessage *__hidden this);

//----- (000000000029F5D8) ----------------------------------------------------
__int64 __fastcall LoginFailedMessage::decode(__int64 a1)
{
  int BytesLength; // w0
  int Int; // w0
  int v4; // w21
  _QWORD *v5; // x22
  int v6; // w25
  __int64 *v7; // x8
  __int64 String; // x0
  __int64 v9; // x27
  __int64 v10; // x22
  int v11; // w28
  int v12; // w24
  __int64 v13; // x0
  unsigned __int64 v14; // x0
  __int64 *v15; // x8
  __int64 v16; // x9
  unsigned __int64 v17; // x23
  __int64 v18; // x11
  int v19; // w9
  _QWORD *v20; // x10
  __int64 v21; // x9
  bool v22; // cc
  __int64 v23; // x10
  _OWORD *v24; // x14
  __int64 *v25; // x13
  __int128 *v26; // x8
  __int64 v27; // x15
  __int128 v28; // q0
  __int128 v29; // q1
  __int64 v30; // t1
  __int64 result; // x0
  _QWORD *v32; // x21
  int v33[4]; // [xsp+8h] [xbp-78h] BYREF
  int v34[4]; // [xsp+18h] [xbp-68h] BYREF
  __int64 v35; // [xsp+28h] [xbp-58h]

  v35 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  PiranhaMessage::decode(a1);
  *(a1 + 132) = ByteStream::readInt(a1 + 16);
  *(a1 + 152) = ByteStream::readString(a1 + 16, 900000);
  *(a1 + 160) = ByteStream::readString(a1 + 16, 900000);
  *(a1 + 168) = ByteStream::readString(a1 + 16, 900000);
  *(a1 + 176) = ByteStream::readString(a1 + 16, 900000);
  *(a1 + 184) = ByteStream::readString(a1 + 16, 900000);
  *(a1 + 136) = ByteStream::readInt(a1 + 16);
  *(a1 + 192) = ByteStream::readBoolean(a1 + 16);
  BytesLength = ByteStream::readBytesLength(a1 + 16);
  *(a1 + 208) = BytesLength;
  *(a1 + 216) = ByteStream::readBytes(a1 + 16, BytesLength, 900000);
  Int = ByteStream::readInt(a1 + 16);
  if ( Int < 0 )
  {
    *(a1 + 232) = 0;
  }
  else
  {
    v4 = Int;
    if ( Int >= 100 )
      Debugger::error("Content URL list too large");
    v5 = ___Znwm(0x10u);
    *v5 = 0;
    v5[1] = 0;
    *(v5 + 2) = v4;
    *v5 = ___Znam(8LL * v4);
    *(a1 + 232) = v5;
    if ( v4 >= 1 )
    {
      v6 = 0;
      while ( 1 )
      {
        String = ByteStream::readString(a1 + 16, 900000);
        v9 = *(a1 + 232);
        v10 = String;
        v11 = *(v9 + 12);
        if ( v11 == *(v9 + 8) )
        {
          v12 = 2 * v11 ? 2 * v11 : 5;
          if ( v11 < v12 )
            break;
        }
LABEL_7:
        v7 = *v9;
        ++v6;
        *(v9 + 12) = v11 + 1;
        v7[v11] = v10;
        if ( v6 == v4 )
          goto LABEL_29;
      }
      if ( v12 >> 61 )
        v13 = -1;
      else
        v13 = 8LL * v12;
      v14 = ___Znam(v13);
      v15 = *v9;
      v16 = (v11 - 1);
      v17 = v14;
      if ( v11 < 1 )
      {
LABEL_26:
        if ( v15 )
        {
          ___ZdaPv(v15);
          v11 = *(v9 + 12);
        }
        *v9 = v17;
        *(v9 + 8) = v12;
        goto LABEL_7;
      }
      v18 = v16 + 1;
      if ( (v16 + 1) >= 4 )
      {
        v21 = v16;
        if ( v14 >= &v15[v21 + 1] || (v22 = v14 + v21 * 8 + 8 > v15, v19 = v11, v20 = v14, !v22) )
        {
          v23 = v18 & 0x1FFFFFFFCLL;
          v24 = (v14 + 16);
          v19 = v11 - (v18 & 0xFFFFFFFC);
          v25 = &v15[v23];
          v20 = (v14 + v23 * 8);
          v26 = (v15 + 2);
          v27 = v18 & 0x1FFFFFFFCLL;
          do
          {
            v28 = *(v26 - 1);
            v29 = *v26;
            v27 -= 4;
            v26 += 2;
            *(v24 - 1) = v28;
            *v24 = v29;
            v24 += 2;
          }
          while ( v27 );
          v15 = v25;
          if ( v18 == (v18 & 0x1FFFFFFFCLL) )
            goto LABEL_25;
        }
      }
      else
      {
        v19 = v11;
        v20 = v14;
      }
      do
      {
        v30 = *v15++;
        --v19;
        *v20++ = v30;
      }
      while ( v19 > 0 );
LABEL_25:
      v15 = *v9;
      goto LABEL_26;
    }
  }
LABEL_29:
  *(a1 + 144) = ByteStream::readInt(a1 + 16);
  *(a1 + 140) = ByteStream::readInt(a1 + 16);
  *(a1 + 200) = ByteStream::readString(a1 + 16, 900000);
  *(a1 + 240) = ByteStream::readInt(a1 + 16);
  *(a1 + 193) = ByteStream::readBoolean(a1 + 16);
  *(a1 + 224) = ByteStream::readBoolean(a1 + 16);
  result = ByteStream::isAtEnd(a1 + 16);
  if ( (result & 1) == 0 )
  {
    ByteStream::readStringReference(a1 + 16, 900000, v34);
    String::operator=((a1 + 248), v34);
    String::~String(v34);
    *(a1 + 264) = ByteStream::readVInt(a1 + 16);
    ByteStream::readStringReference(a1 + 16, 900000, v33);
    String::operator=((a1 + 272), v33);
    String::~String(v33);
    result = ByteStream::readBoolean(a1 + 16);
    if ( (result & 1) != 0 )
    {
      v32 = ___Znwm(8u);
      LogicLong::LogicLong(v32);
      *(a1 + 288) = v32;
      return LogicLong::decode(v32, a1 + 16);
    }
  }
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (00000000002C40B4) ----------------------------------------------------
__int64 __fastcall LoginFailedMessage::setErrorCode(__int64 result, int a2)
{
  *(result + 132) = a2;
  return result;
}

//----- (00000000002D7AB4) ----------------------------------------------------
// Alternative name is '_ZN18LoginFailedMessageC1Ei'
__int64 __fastcall LoginFailedMessage::LoginFailedMessage(__int64 a1)
{
  __int64 result; // x0

  TitanLoginFailedMessage::TitanLoginFailedMessage(a1);
  *a1 = off_D2A040;
  String::String((a1 + 248));
  String::String((a1 + 272));
  *(a1 + 200) = 0;
  *(a1 + 208) = 0;
  *(a1 + 216) = 0;
  *(a1 + 140) = 0;
  *(a1 + 132) = 0;
  *(a1 + 232) = 0;
  *(a1 + 152) = 0u;
  *(a1 + 168) = 0u;
  *(a1 + 178) = 0u;
  *(a1 + 224) = 1;
  *(a1 + 240) = -1;
  String::operator=(a1 + 248, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11988);
  *(a1 + 264) = 0;
  result = String::operator=(a1 + 272, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11988);
  *(a1 + 288) = 0;
  return result;
}
// D2A040: using guessed type void (__fastcall *off_D2A040[2])(LoginFailedMessage *__hidden this);

//----- (00000000002E5DD4) ----------------------------------------------------
__int64 __fastcall LoginFailedMessage::removeContentURL(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 168);
  *(a1 + 168) = 0;
  return v1;
}

//----- (00000000003244D0) ----------------------------------------------------
__int64 __fastcall LoginFailedMessage::getKunlunAppStore(__int64 a1)
{
  return *(a1 + 144);
}

//----- (00000000003ADB20) ----------------------------------------------------
__int64 __fastcall LoginFailedMessage::encode(__int64 a1)
{
  __int64 v2; // x8
  __int64 v3; // x8
  __int64 v4; // x21
  __int64 result; // x0

  PiranhaMessage::encode();
  ByteStream::writeInt(a1 + 16, *(a1 + 132));
  ByteStream::writeString(a1 + 16, *(a1 + 152));
  ByteStream::writeString(a1 + 16, *(a1 + 160));
  ByteStream::writeString(a1 + 16, *(a1 + 168));
  ByteStream::writeString(a1 + 16, *(a1 + 176));
  ByteStream::writeString(a1 + 16, *(a1 + 184));
  ByteStream::writeInt(a1 + 16, *(a1 + 136));
  ByteStream::writeBoolean(a1 + 16, *(a1 + 192));
  ByteStream::writeBytes(a1 + 16, *(a1 + 216), *(a1 + 208));
  v2 = *(a1 + 232);
  if ( v2 )
  {
    ByteStream::writeInt(a1 + 16, *(v2 + 12));
    v3 = *(a1 + 232);
    if ( *(v3 + 12) >= 1 )
    {
      v4 = 0;
      do
      {
        ByteStream::writeString(a1 + 16, *(*v3 + 8 * v4));
        v3 = *(a1 + 232);
        ++v4;
      }
      while ( v4 < *(v3 + 12) );
    }
  }
  else
  {
    ByteStream::writeInt(a1 + 16, -1);
  }
  ByteStream::writeInt(a1 + 16, *(a1 + 144));
  ByteStream::writeInt(a1 + 16, *(a1 + 140));
  ByteStream::writeString(a1 + 16, *(a1 + 200));
  ByteStream::writeInt(a1 + 16, *(a1 + 240));
  ByteStream::writeBoolean(a1 + 16, *(a1 + 193));
  ByteStream::writeBoolean(a1 + 16, *(a1 + 224));
  ByteStream::writeStringReference(a1 + 16, a1 + 248);
  ByteStream::writeVInt(a1 + 16, *(a1 + 264));
  ByteStream::writeStringReference(a1 + 16, a1 + 272);
  result = ByteStream::writeBoolean(a1 + 16, *(a1 + 288) != 0);
  if ( (result & 1) != 0 )
    return LogicLong::encode(*(a1 + 288), a1 + 16);
  return result;
}

//----- (00000000003B3AF0) ----------------------------------------------------
__int64 __fastcall LoginFailedMessage::setCompressedResourceFingerprintData(__int64 result, __int64 a2, int a3)
{
  *(result + 208) = a3;
  *(result + 216) = a2;
  return result;
}

//----- (000000000040B148) ----------------------------------------------------
__int64 __fastcall LoginFailedMessage::setMaintenanceType(__int64 result, int a2)
{
  *(result + 140) = a2;
  return result;
}

//----- (000000000043B99C) ----------------------------------------------------
__int64 __fastcall LoginFailedMessage::getShowContactSupportForBan(__int64 a1)
{
  return *(a1 + 192);
}

//----- (000000000046465C) ----------------------------------------------------
__int64 LoginFailedMessage::getServiceNodeType()
{
  return 1;
}

//----- (0000000000481818) ----------------------------------------------------
__int64 __fastcall LoginFailedMessage::setUpdateURL(__int64 result, __int64 a2)
{
  *(result + 176) = a2;
  return result;
}

//----- (00000000005228D4) ----------------------------------------------------
__int64 __fastcall LoginFailedMessage::setContentURLList(__int64 result, __int64 a2)
{
  *(result + 232) = a2;
  return result;
}

//----- (0000000000552C78) ----------------------------------------------------
__int64 __fastcall LoginFailedMessage::destruct(__int64 a1)
{
  void *v2; // x20
  void *v3; // x20
  void *v4; // x20
  void *v5; // x20
  void *v6; // x20
  void *v7; // x20
  void *v8; // x0
  void *v9; // x0
  __int64 v10; // x20
  __int64 v11; // x23
  void *v12; // x21
  __int64 result; // x0

  TitanLoginFailedMessage::destruct(a1);
  v2 = *(a1 + 152);
  if ( v2 )
  {
    String::~String(*(a1 + 152));
    ___ZdlPv(v2);
  }
  v3 = *(a1 + 160);
  *(a1 + 152) = 0;
  if ( v3 )
  {
    String::~String(v3);
    ___ZdlPv(v3);
  }
  v4 = *(a1 + 168);
  *(a1 + 160) = 0;
  if ( v4 )
  {
    String::~String(v4);
    ___ZdlPv(v4);
  }
  v5 = *(a1 + 176);
  *(a1 + 168) = 0;
  if ( v5 )
  {
    String::~String(v5);
    ___ZdlPv(v5);
  }
  v6 = *(a1 + 184);
  *(a1 + 176) = 0;
  if ( v6 )
  {
    String::~String(v6);
    ___ZdlPv(v6);
  }
  v7 = *(a1 + 200);
  *(a1 + 184) = 0;
  if ( v7 )
  {
    String::~String(v7);
    ___ZdlPv(v7);
  }
  v8 = *(a1 + 288);
  *(a1 + 200) = 0;
  if ( v8 )
    ___ZdlPv(v8);
  v9 = *(a1 + 216);
  *(a1 + 288) = 0;
  if ( v9 )
    ___ZdaPv(v9);
  v10 = *(a1 + 232);
  *(a1 + 216) = 0;
  if ( v10 )
  {
    if ( *(v10 + 12) < 1 )
      goto LABEL_31;
    v11 = 0;
    do
    {
      v12 = *(*v10 + 8 * v11);
      if ( v12 )
      {
        String::~String(*(*v10 + 8 * v11));
        ___ZdlPv(v12);
        v10 = *(a1 + 232);
      }
      ++v11;
    }
    while ( v11 < *(v10 + 12) );
    if ( v10 )
    {
LABEL_31:
      if ( *v10 )
        ___ZdaPv(*v10);
      ___ZdlPv(v10);
    }
    *(a1 + 232) = 0;
  }
  *(a1 + 200) = 0;
  *(a1 + 208) = 0;
  *(a1 + 216) = 0;
  *(a1 + 140) = 0;
  *(a1 + 132) = 0;
  *(a1 + 152) = 0u;
  *(a1 + 168) = 0u;
  *(a1 + 178) = 0u;
  *(a1 + 224) = 1;
  *(a1 + 232) = 0;
  *(a1 + 240) = -1;
  String::operator=(a1 + 248, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11988);
  *(a1 + 264) = 0;
  result = String::operator=(a1 + 272, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11988);
  *(a1 + 288) = 0;
  return result;
}
// 628E00: using guessed type _QWORD TitanLoginFailedMessage::destruct(TitanLoginFailedMessage *__hidden this);

//----- (0000000000569C54) ----------------------------------------------------
__int64 __fastcall LoginFailedMessage::getMaintenanceType(__int64 a1)
{
  return *(a1 + 140);
}

//----- (0000000000592A84) ----------------------------------------------------
__int64 __fastcall LoginFailedMessage::setOptionalTargetedAccountId(__int64 result, __int64 a2)
{
  *(result + 288) = a2;
  return result;
}

//----- (000000000059C084) ----------------------------------------------------
__int64 __fastcall LoginFailedMessage::setSecondsUntilMaintenanceEnd(__int64 result, int a2)
{
  *(result + 136) = a2;
  return result;
}

//----- (00000000005C3C58) ----------------------------------------------------
__int64 __fastcall LoginFailedMessage::getTier(__int64 a1)
{
  return *(a1 + 240);
}

//----- (00000000005CF500) ----------------------------------------------------
__int64 __fastcall LoginFailedMessage::removeUpdateURL(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 176);
  *(a1 + 176) = 0;
  return v1;
}

//----- (00000000005E78E4) ----------------------------------------------------
__int64 __fastcall LoginFailedMessage::getCompressedResourceFingerprintDataLength(__int64 a1)
{
  return *(a1 + 208);
}

//----- (0000000000613E00) ----------------------------------------------------
__int64 __fastcall LoginFailedMessage::setReason(__int64 result, __int64 a2)
{
  *(result + 184) = a2;
  return result;
}

//----- (0000000000632674) ----------------------------------------------------
__int64 __fastcall LoginFailedMessage::removeOptionalTargetedAccountId(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 288);
  *(a1 + 288) = 0;
  return v1;
}

//----- (0000000000658F8C) ----------------------------------------------------
__int64 __fastcall LoginFailedMessage::setHelpshiftFaqId(__int64 result, __int64 a2)
{
  *(result + 200) = a2;
  return result;
}

//----- (00000000006DF870) ----------------------------------------------------
__int64 __fastcall LoginFailedMessage::removeResourceFingerprintData(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 152);
  *(a1 + 152) = 0;
  return v1;
}

//----- (00000000007B58D8) ----------------------------------------------------
__int64 __fastcall LoginFailedMessage::getErrorCode(__int64 a1)
{
  return *(a1 + 132);
}

//----- (00000000007BC7D0) ----------------------------------------------------
__int64 __fastcall LoginFailedMessage::removeCompressedResourceFingerprintData(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 216);
  *(a1 + 216) = 0;
  *(a1 + 208) = 0;
  return v1;
}

//----- (00000000007CF35C) ----------------------------------------------------
__int64 __fastcall LoginFailedMessage::setResourceFingerprintData(__int64 result, __int64 a2)
{
  *(result + 152) = a2;
  return result;
}

//----- (00000000008A681C) ----------------------------------------------------
__int64 __fastcall LoginFailedMessage::setKunlunAppStore(__int64 result, int a2)
{
  *(result + 144) = a2;
  return result;
}

//----- (000000000090598C) ----------------------------------------------------
__int64 __fastcall LoginFailedMessage::setContentURL(__int64 result, __int64 a2)
{
  *(result + 168) = a2;
  return result;
}

//----- (0000000000932D18) ----------------------------------------------------
__int64 __fastcall LoginFailedMessage::setTier(__int64 result, int a2)
{
  *(result + 240) = a2;
  return result;
}

//----- (000000000096ED78) ----------------------------------------------------
__int64 __fastcall LoginFailedMessage::removeContentURLList(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 232);
  *(a1 + 232) = 0;
  return v1;
}

//----- (0000000000A5BA48) ----------------------------------------------------
void __fastcall LoginFailedMessage::~LoginFailedMessage(_QWORD *a1)
{
  std::__shared_weak_count *v2; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x19
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9

  *a1 = off_D2A040;
  String::~String((a1 + 34));
  String::~String((a1 + 31));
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
// D2A040: using guessed type void (__fastcall *off_D2A040[2])(LoginFailedMessage *__hidden this);
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (0000000000A668BC) ----------------------------------------------------
void __fastcall LoginFailedMessage::~LoginFailedMessage(_QWORD *a1)
{
  std::__shared_weak_count *v2; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x20
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9

  *a1 = off_D2A040;
  String::~String((a1 + 34));
  String::~String((a1 + 31));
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
// D2A040: using guessed type void (__fastcall *off_D2A040[2])(LoginFailedMessage *__hidden this);
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

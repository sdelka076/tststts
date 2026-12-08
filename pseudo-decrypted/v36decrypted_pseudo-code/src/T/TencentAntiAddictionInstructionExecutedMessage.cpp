//
// Group: TencentAntiAddictionInstructionExecutedMessage
// Total functions: 10
//

//----- (0000000000276684) ----------------------------------------------------
__int64 TencentAntiAddictionInstructionExecutedMessage::getServiceNodeType()
{
  return 1;
}

//----- (000000000029EA78) ----------------------------------------------------
__int64 TencentAntiAddictionInstructionExecutedMessage::getMessageType()
{
  return 14267;
}

//----- (0000000000448090) ----------------------------------------------------
void __fastcall TencentAntiAddictionInstructionExecutedMessage::removeRuleNames(__int64 a1)
{
  __int64 v1; // x8
  _DWORD *v2; // x9
  __int64 v4; // x21
  void *v5; // x20

  v1 = *(a1 + 152);
  if ( v1 )
  {
    v2 = (v1 + 12);
    if ( *(v1 + 12) >= 1 )
    {
      v4 = 0;
      do
      {
        v5 = *(*v1 + 8 * v4);
        if ( v5 )
        {
          String::~String(*(*v1 + 8 * v4));
          ___ZdlPv(v5);
          v1 = *(a1 + 152);
        }
        ++v4;
      }
      while ( v4 < *(v1 + 12) );
      v2 = (v1 + 12);
    }
    *v2 = 0;
    *(a1 + 152) = 0;
  }
}

//----- (000000000052C774) ----------------------------------------------------
void __fastcall TencentAntiAddictionInstructionExecutedMessage::decode(__int64 a1)
{
  __int64 v2; // x8
  _DWORD *v3; // x9
  __int64 v4; // x22
  void *v5; // x21
  signed int VInt; // w21
  _QWORD *v7; // x22
  signed int v8; // w25
  __int64 *v9; // x8
  __int64 String; // x0
  __int64 v11; // x27
  __int64 v12; // x22
  int v13; // w28
  int v14; // w24
  __int64 v15; // x0
  unsigned __int64 v16; // x0
  __int64 *v17; // x8
  __int64 v18; // x9
  unsigned __int64 v19; // x23
  __int64 v20; // x11
  int v21; // w9
  _QWORD *v22; // x10
  __int64 v23; // x9
  bool v24; // cc
  __int64 v25; // x10
  _OWORD *v26; // x14
  __int64 *v27; // x13
  __int128 *v28; // x8
  __int64 v29; // x15
  __int128 v30; // q0
  __int128 v31; // q1
  __int64 v32; // t1
  unsigned __int64 StatusReg; // [xsp+0h] [xbp-80h]
  _QWORD v34[2]; // [xsp+8h] [xbp-78h] BYREF
  int v35[4]; // [xsp+18h] [xbp-68h] BYREF
  __int64 v36; // [xsp+28h] [xbp-58h]

  StatusReg = _ReadStatusReg(TPIDR_EL0);
  v36 = *(StatusReg + 40);
  PiranhaMessage::decode(a1);
  ByteStream::readStringReference(a1 + 16, 900000, v35);
  String::operator=((a1 + 136), v35);
  String::~String(v35);
  v2 = *(a1 + 152);
  if ( v2 )
  {
    v3 = (v2 + 12);
    if ( *(v2 + 12) >= 1 )
    {
      v4 = 0;
      do
      {
        v5 = *(*v2 + 8 * v4);
        if ( v5 )
        {
          String::~String(*(*v2 + 8 * v4));
          ___ZdlPv(v5);
          v2 = *(a1 + 152);
        }
        ++v4;
      }
      while ( v4 < *(v2 + 12) );
      v3 = (v2 + 12);
    }
    *v3 = 0;
    *(a1 + 152) = 0;
  }
  VInt = ByteStream::readVInt(a1 + 16);
  v7 = ___Znwm(0x10u);
  *v7 = 0;
  v7[1] = 0;
  if ( VInt >= 0xB )
  {
    *(v7 + 2) = 0;
    *v7 = ___Znam(0);
    *(a1 + 152) = v7;
    String::format(
      v34,
      "TencentAntiAddictionInstructionExecutedMessage::decode() rule name count is invalid (%d)",
      StatusReg);
    Debugger::error(v34);
    String::~String(v34);
    return;
  }
  *(v7 + 2) = VInt;
  *v7 = ___Znam(8LL * VInt);
  *(a1 + 152) = v7;
  if ( VInt )
  {
    v8 = 0;
    while ( 1 )
    {
      String = ByteStream::readString(a1 + 16, 900000);
      v11 = *(a1 + 152);
      v12 = String;
      v13 = *(v11 + 12);
      if ( v13 != *(v11 + 8) )
        goto LABEL_14;
      v14 = 2 * v13 ? 2 * v13 : 5;
      if ( v13 >= v14 )
        goto LABEL_14;
      v15 = v14 >> 61 ? -1LL : 8LL * v14;
      v16 = ___Znam(v15);
      v17 = *v11;
      v18 = (v13 - 1);
      v19 = v16;
      if ( v13 >= 1 )
        break;
LABEL_33:
      if ( v17 )
      {
        ___ZdaPv(v17);
        v13 = *(v11 + 12);
      }
      *v11 = v19;
      *(v11 + 8) = v14;
LABEL_14:
      v9 = *v11;
      ++v8;
      *(v11 + 12) = v13 + 1;
      v9[v13] = v12;
      if ( v8 >= VInt )
        return;
    }
    v20 = v18 + 1;
    if ( (v18 + 1) >= 4 )
    {
      v23 = v18;
      if ( v16 >= &v17[v23 + 1] || (v24 = v16 + v23 * 8 + 8 > v17, v21 = v13, v22 = v16, !v24) )
      {
        v25 = v20 & 0x1FFFFFFFCLL;
        v26 = (v16 + 16);
        v21 = v13 - (v20 & 0xFFFFFFFC);
        v27 = &v17[v25];
        v22 = (v16 + v25 * 8);
        v28 = (v17 + 2);
        v29 = v20 & 0x1FFFFFFFCLL;
        do
        {
          v30 = *(v28 - 1);
          v31 = *v28;
          v29 -= 4;
          v28 += 2;
          *(v26 - 1) = v30;
          *v26 = v31;
          v26 += 2;
        }
        while ( v29 );
        v17 = v27;
        if ( v20 == (v20 & 0x1FFFFFFFCLL) )
          goto LABEL_32;
      }
    }
    else
    {
      v21 = v13;
      v22 = v16;
    }
    do
    {
      v32 = *v17++;
      --v21;
      *v22++ = v32;
    }
    while ( v21 > 0 );
LABEL_32:
    v17 = *v11;
    goto LABEL_33;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (00000000005F672C) ----------------------------------------------------
__int64 __fastcall TencentAntiAddictionInstructionExecutedMessage::destruct(__int64 a1)
{
  __int64 v2; // x8
  _DWORD *v3; // x9
  __int64 v4; // x21
  void *v5; // x20
  __int64 result; // x0

  PiranhaMessage::destruct(a1);
  v2 = *(a1 + 152);
  if ( v2 )
  {
    v3 = (v2 + 12);
    if ( *(v2 + 12) >= 1 )
    {
      v4 = 0;
      do
      {
        v5 = *(*v2 + 8 * v4);
        if ( v5 )
        {
          String::~String(*(*v2 + 8 * v4));
          ___ZdlPv(v5);
          v2 = *(a1 + 152);
        }
        ++v4;
      }
      while ( v4 < *(v2 + 12) );
      v3 = (v2 + 12);
    }
    *v3 = 0;
    *(a1 + 152) = 0;
  }
  result = String::operator=(a1 + 136, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12077);
  *(a1 + 152) = 0;
  return result;
}

//----- (0000000000628934) ----------------------------------------------------
void __fastcall TencentAntiAddictionInstructionExecutedMessage::addRuleName(__int64 a1, __int64 a2)
{
  unsigned __int64 *v2; // x20
  int v5; // w22
  int v6; // w23
  __int64 v7; // x0
  unsigned __int64 v8; // x0
  __int64 *v9; // x8
  __int64 v10; // x9
  unsigned __int64 v11; // x21
  __int64 v12; // x11
  int v13; // w9
  _QWORD *v14; // x10
  __int64 v15; // x9
  bool v16; // cc
  __int64 v17; // x10
  _OWORD *v18; // x14
  __int64 *v19; // x13
  __int128 *v20; // x8
  __int64 v21; // x15
  __int128 v22; // q0
  __int128 v23; // q1
  __int64 v24; // t1
  unsigned __int64 v25; // x8

  v2 = *(a1 + 152);
  if ( !v2 )
  {
    v2 = ___Znwm(0x10u);
    *v2 = 0;
    v2[1] = 0;
    *(a1 + 152) = v2;
  }
  v5 = *(v2 + 3);
  if ( v5 == *(v2 + 2) )
  {
    v6 = 2 * v5 ? 2 * v5 : 5;
    if ( v5 < v6 )
    {
      if ( v6 >> 61 )
        v7 = -1;
      else
        v7 = 8LL * v6;
      v8 = ___Znam(v7);
      v9 = *v2;
      v10 = (v5 - 1);
      v11 = v8;
      if ( v5 < 1 )
      {
LABEL_21:
        if ( v9 )
        {
          ___ZdaPv(v9);
          v5 = *(v2 + 3);
        }
        *v2 = v11;
        *(v2 + 2) = v6;
        goto LABEL_24;
      }
      v12 = v10 + 1;
      if ( (v10 + 1) >= 4 )
      {
        v15 = 8 * v10 + 8;
        if ( v8 >= v9 + v15 || (v16 = v8 + v15 > v9, v13 = v5, v14 = v8, !v16) )
        {
          v17 = v12 & 0x1FFFFFFFCLL;
          v18 = (v8 + 16);
          v13 = v5 - (v12 & 0xFFFFFFFC);
          v19 = &v9[v17];
          v14 = (v8 + v17 * 8);
          v20 = (v9 + 2);
          v21 = v12 & 0x1FFFFFFFCLL;
          do
          {
            v22 = *(v20 - 1);
            v23 = *v20;
            v21 -= 4;
            v20 += 2;
            *(v18 - 1) = v22;
            *v18 = v23;
            v18 += 2;
          }
          while ( v21 );
          v9 = v19;
          if ( v12 == (v12 & 0x1FFFFFFFCLL) )
            goto LABEL_20;
        }
      }
      else
      {
        v13 = v5;
        v14 = v8;
      }
      do
      {
        v24 = *v9++;
        --v13;
        *v14++ = v24;
      }
      while ( v13 > 0 );
LABEL_20:
      v9 = *v2;
      goto LABEL_21;
    }
  }
LABEL_24:
  v25 = *v2;
  *(v2 + 3) = v5 + 1;
  *(v25 + 8LL * v5) = a2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000085C8E0) ----------------------------------------------------
// Alternative name is '_ZN46TencentAntiAddictionInstructionExecutedMessageC1Ev'
__int64 __fastcall TencentAntiAddictionInstructionExecutedMessage::TencentAntiAddictionInstructionExecutedMessage(
        _QWORD *a1)
{
  __int64 result; // x0

  PiranhaMessage::PiranhaMessage();
  *a1 = off_D4FA00;
  String::String(a1 + 17);
  result = String::operator=((a1 + 17), &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12077);
  a1[19] = 0;
  return result;
}
// D4FA00: using guessed type void (__fastcall *off_D4FA00[2])(TencentAntiAddictionInstructionExecutedMessage *__hidden this);

//----- (00000000008A8008) ----------------------------------------------------
void __fastcall TencentAntiAddictionInstructionExecutedMessage::encode(__int64 a1)
{
  __int64 v2; // x8
  __int64 v3; // x8
  __int64 v4; // x21

  PiranhaMessage::encode();
  ByteStream::writeStringReference(a1 + 16, a1 + 136);
  v2 = *(a1 + 152);
  if ( v2 )
  {
    ByteStream::writeVInt(a1 + 16, *(v2 + 12));
    v3 = *(a1 + 152);
    if ( *(v3 + 12) >= 1 )
    {
      v4 = 0;
      do
      {
        ByteStream::writeString(a1 + 16, *(*v3 + 8 * v4));
        v3 = *(a1 + 152);
        ++v4;
      }
      while ( v4 < *(v3 + 12) );
    }
  }
  else
  {
    ByteStream::writeVInt(a1 + 16, -1);
  }
}

//----- (0000000000A3B59C) ----------------------------------------------------
void __fastcall TencentAntiAddictionInstructionExecutedMessage::~TencentAntiAddictionInstructionExecutedMessage(
        _QWORD *a1)
{
  std::__shared_weak_count *v2; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x19
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9

  *a1 = off_D4FA00;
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
// D4FA00: using guessed type void (__fastcall *off_D4FA00[2])(TencentAntiAddictionInstructionExecutedMessage *__hidden this);
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (0000000000A58F28) ----------------------------------------------------
void __fastcall TencentAntiAddictionInstructionExecutedMessage::~TencentAntiAddictionInstructionExecutedMessage(
        _QWORD *a1)
{
  std::__shared_weak_count *v2; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x20
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9

  *a1 = off_D4FA00;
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
// D4FA00: using guessed type void (__fastcall *off_D4FA00[2])(TencentAntiAddictionInstructionExecutedMessage *__hidden this);
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

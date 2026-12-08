//
// Group: TencentAntiAddictionInstructionMessage
// Total functions: 10
//

//----- (00000000001B6540) ----------------------------------------------------
void __fastcall TencentAntiAddictionInstructionMessage::addInstruction(__int64 a1, __int64 a2)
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

//----- (00000000001C2EA0) ----------------------------------------------------
__int64 TencentAntiAddictionInstructionMessage::getMessageType()
{
  return 24222;
}

//----- (00000000003F8A4C) ----------------------------------------------------
__int64 __fastcall TencentAntiAddictionInstructionMessage::destruct(__int64 a1)
{
  __int64 v2; // x8
  _DWORD *v3; // x9
  __int64 v4; // x21
  __int64 v5; // x20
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
          (*(*v5 + 16LL))(*(*v2 + 8 * v4));
          (*(*v5 + 8LL))(v5);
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
  result = String::operator=(a1 + 136, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12079);
  *(a1 + 152) = 0;
  return result;
}

//----- (00000000004747FC) ----------------------------------------------------
// Alternative name is '_ZN38TencentAntiAddictionInstructionMessageC1Ev'
__int64 __fastcall TencentAntiAddictionInstructionMessage::TencentAntiAddictionInstructionMessage(_QWORD *a1)
{
  __int64 result; // x0

  PiranhaMessage::PiranhaMessage();
  *a1 = off_D70530;
  String::String(a1 + 17);
  result = String::operator=((a1 + 17), &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12079);
  a1[19] = 0;
  return result;
}
// D70530: using guessed type void (__fastcall *off_D70530[2])(TencentAntiAddictionInstructionMessage *__hidden this);

//----- (00000000005E0968) ----------------------------------------------------
void __fastcall TencentAntiAddictionInstructionMessage::decode(__int64 a1)
{
  int VInt; // w0
  int v3; // w21
  _QWORD *v4; // x22
  int v5; // w25
  __int64 *v6; // x8
  __int64 v7; // x22
  __int64 v8; // x27
  int v9; // w28
  int v10; // w24
  __int64 v11; // x0
  unsigned __int64 v12; // x0
  __int64 *v13; // x8
  __int64 v14; // x9
  unsigned __int64 v15; // x23
  __int64 v16; // x11
  int v17; // w9
  _QWORD *v18; // x10
  __int64 v19; // x9
  bool v20; // cc
  __int64 v21; // x10
  _OWORD *v22; // x14
  __int64 *v23; // x13
  __int128 *v24; // x8
  __int64 v25; // x15
  __int128 v26; // q0
  __int128 v27; // q1
  __int64 v28; // t1
  int v29[4]; // [xsp+8h] [xbp-68h] BYREF
  __int64 v30; // [xsp+18h] [xbp-58h]

  v30 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  PiranhaMessage::decode(a1);
  ByteStream::readStringReference(a1 + 16, 900000, v29);
  String::operator=((a1 + 136), v29);
  String::~String(v29);
  VInt = ByteStream::readVInt(a1 + 16);
  if ( VInt >= 1 )
  {
    v3 = VInt;
    v4 = ___Znwm(0x10u);
    *v4 = 0;
    v4[1] = 0;
    *(v4 + 2) = v3;
    v5 = 0;
    *v4 = ___Znam(8LL * v3);
    *(a1 + 152) = v4;
    while ( 1 )
    {
      v7 = ___Znwm(0x58u);
      LogicTencentAntiAddictionInstruction::LogicTencentAntiAddictionInstruction(v7);
      (*(*v7 + 32LL))(v7, a1 + 16);
      v8 = *(a1 + 152);
      v9 = *(v8 + 12);
      if ( v9 != *(v8 + 8) )
        goto LABEL_4;
      v10 = 2 * v9 ? 2 * v9 : 5;
      if ( v9 >= v10 )
        goto LABEL_4;
      v11 = v10 >> 61 ? -1LL : 8LL * v10;
      v12 = ___Znam(v11);
      v13 = *v8;
      v14 = (v9 - 1);
      v15 = v12;
      if ( v9 >= 1 )
        break;
LABEL_23:
      if ( v13 )
      {
        ___ZdaPv(v13);
        v9 = *(v8 + 12);
      }
      *v8 = v15;
      *(v8 + 8) = v10;
LABEL_4:
      v6 = *v8;
      ++v5;
      *(v8 + 12) = v9 + 1;
      v6[v9] = v7;
      if ( v5 == v3 )
        return;
    }
    v16 = v14 + 1;
    if ( (v14 + 1) >= 4 )
    {
      v19 = v14;
      if ( v12 >= &v13[v19 + 1] || (v20 = v12 + v19 * 8 + 8 > v13, v17 = v9, v18 = v12, !v20) )
      {
        v21 = v16 & 0x1FFFFFFFCLL;
        v22 = (v12 + 16);
        v17 = v9 - (v16 & 0xFFFFFFFC);
        v23 = &v13[v21];
        v18 = (v12 + v21 * 8);
        v24 = (v13 + 2);
        v25 = v16 & 0x1FFFFFFFCLL;
        do
        {
          v26 = *(v24 - 1);
          v27 = *v24;
          v25 -= 4;
          v24 += 2;
          *(v22 - 1) = v26;
          *v22 = v27;
          v22 += 2;
        }
        while ( v25 );
        v13 = v23;
        if ( v16 == (v16 & 0x1FFFFFFFCLL) )
          goto LABEL_22;
      }
    }
    else
    {
      v17 = v9;
      v18 = v12;
    }
    do
    {
      v28 = *v13++;
      --v17;
      *v18++ = v28;
    }
    while ( v17 > 0 );
LABEL_22:
    v13 = *v8;
    goto LABEL_23;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (00000000005E8FBC) ----------------------------------------------------
void __fastcall TencentAntiAddictionInstructionMessage::encode(__int64 a1)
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
        (*(**(*v3 + 8 * v4) + 24LL))(*(*v3 + 8 * v4), a1 + 16);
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

//----- (00000000005FE7AC) ----------------------------------------------------
__int64 __fastcall TencentAntiAddictionInstructionMessage::removeInstructions(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 152);
  *(a1 + 152) = 0;
  return v1;
}

//----- (0000000000767398) ----------------------------------------------------
__int64 TencentAntiAddictionInstructionMessage::getServiceNodeType()
{
  return 1;
}

//----- (00000000009953E0) ----------------------------------------------------
void __fastcall TencentAntiAddictionInstructionMessage::~TencentAntiAddictionInstructionMessage(_QWORD *a1)
{
  std::__shared_weak_count *v2; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x19
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9

  *a1 = off_D70530;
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
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D70530: using guessed type void (__fastcall *off_D70530[2])(TencentAntiAddictionInstructionMessage *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (0000000000A4C810) ----------------------------------------------------
void __fastcall TencentAntiAddictionInstructionMessage::~TencentAntiAddictionInstructionMessage(_QWORD *a1)
{
  std::__shared_weak_count *v2; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x20
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9

  *a1 = off_D70530;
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
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D70530: using guessed type void (__fastcall *off_D70530[2])(TencentAntiAddictionInstructionMessage *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//
// Group: YoozooOrderAvailableMessage
// Total functions: 9
//

//----- (000000000040C934) ----------------------------------------------------
__int64 YoozooOrderAvailableMessage::getServiceNodeType()
{
  return 1;
}

//----- (0000000000456E48) ----------------------------------------------------
__int64 __fastcall YoozooOrderAvailableMessage::YoozooOrderAvailableMessage(_QWORD *a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D75808;
  a1[17] = 0;
  a1[18] = 0;
  return result;
}
// D75808: using guessed type void (__fastcall *off_D75808[2])(YoozooOrderAvailableMessage *__hidden this);

//----- (000000000060CBD4) ----------------------------------------------------
void __fastcall YoozooOrderAvailableMessage::encode(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x22

  PiranhaMessage::encode();
  v2 = *(a1 + 148);
  ByteStream::writeVInt(a1 + 16, *(a1 + 148));
  if ( v2 >= 1 )
  {
    v3 = 0;
    do
    {
      ByteStream::writeStringReference(a1 + 16, *(a1 + 136) + v3);
      --v2;
      v3 += 16;
    }
    while ( v2 );
  }
}

//----- (0000000000698F68) ----------------------------------------------------
// Alternative name is '_ZN27YoozooOrderAvailableMessageC1Ev'
__int64 __fastcall YoozooOrderAvailableMessage::YoozooOrderAvailableMessage(_QWORD *a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D75808;
  a1[17] = 0;
  a1[18] = 0;
  return result;
}
// D75808: using guessed type void (__fastcall *off_D75808[2])(YoozooOrderAvailableMessage *__hidden this);

//----- (000000000074B614) ----------------------------------------------------
__int64 YoozooOrderAvailableMessage::getMessageType()
{
  return 20523;
}

//----- (00000000007B43B8) ----------------------------------------------------
__int64 __fastcall YoozooOrderAvailableMessage::destruct(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::destruct(a1);
  *(a1 + 148) = 0;
  return result;
}

//----- (000000000091C388) ----------------------------------------------------
void __fastcall YoozooOrderAvailableMessage::decode(__int64 a1)
{
  int VInt; // w21
  __int64 v3; // x9
  int v4; // w8
  int v5; // w8
  int v6; // w1
  _BYTE v7[16]; // [xsp+8h] [xbp-48h] BYREF
  __int64 v8; // [xsp+18h] [xbp-38h]

  v8 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  PiranhaMessage::decode(a1);
  VInt = ByteStream::readVInt(a1 + 16);
  *(a1 + 148) = 0;
  LogicArrayList<String>::ensureCapacity(a1 + 136, VInt);
  if ( VInt >= 1 )
  {
    do
    {
      ByteStream::readStringReference(a1 + 16, 900000, v7);
      v4 = *(a1 + 148);
      if ( v4 == *(a1 + 144) )
      {
        v5 = 2 * v4;
        if ( v5 )
          v6 = v5;
        else
          v6 = 5;
        LogicArrayList<String>::ensureCapacity(a1 + 136, v6);
        v4 = *(a1 + 148);
      }
      v3 = *(a1 + 136);
      *(a1 + 148) = v4 + 1;
      String::operator=(v3 + 16LL * v4, v7);
      String::~String(v7);
      --VInt;
    }
    while ( VInt );
  }
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (00000000009B80F0) ----------------------------------------------------
void __fastcall YoozooOrderAvailableMessage::~YoozooOrderAvailableMessage(_QWORD *a1)
{
  __int64 v1; // x8
  _QWORD *v2; // x21
  __int64 v4; // x9
  void *v5; // x20
  __int64 v6; // x22
  __int64 v7; // x23
  std::__shared_weak_count *v8; // x20
  unsigned __int64 *v9; // x8
  unsigned __int64 v10; // x9
  std::__shared_weak_count *v11; // x19
  unsigned __int64 *v12; // x8
  unsigned __int64 v13; // x9

  *a1 = off_D75808;
  v2 = a1 + 17;
  v1 = a1[17];
  if ( v1 )
  {
    v5 = (v1 - 8);
    v4 = *(v1 - 8);
    if ( v4 )
    {
      v6 = 16 * v4;
      v7 = v1 - 16;
      do
      {
        String::~String(v7 + v6);
        v6 -= 16;
      }
      while ( v6 );
    }
    ___ZdaPv(v5);
  }
  *v2 = 0;
  v2[1] = 0;
  *a1 = off_D22E28;
  v8 = a1[13];
  a1[2] = off_D5C468;
  a1[9] = off_D78020;
  if ( !v8 )
    goto LABEL_10;
  v9 = (v8 + 8);
  do
    v10 = __ldaxr(v9);
  while ( __stlxr(v10 - 1, v9) );
  if ( !v10 )
  {
    (*(*v8 + 16LL))(v8);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v8);
    v11 = a1[11];
    if ( !v11 )
      return;
  }
  else
  {
LABEL_10:
    v11 = a1[11];
    if ( !v11 )
      return;
  }
  v12 = (v11 + 8);
  do
    v13 = __ldaxr(v12);
  while ( __stlxr(v13 - 1, v12) );
  if ( !v13 )
  {
    (*(*v11 + 16LL))(v11);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v11);
  }
}
// D22E28: using guessed type void (__fastcall *off_D22E28[2])(PiranhaMessage *__hidden this);
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D75808: using guessed type void (__fastcall *off_D75808[2])(YoozooOrderAvailableMessage *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (0000000000A6D33C) ----------------------------------------------------
void __fastcall YoozooOrderAvailableMessage::~YoozooOrderAvailableMessage(_QWORD *a1)
{
  __int64 v1; // x8
  _QWORD *v2; // x21
  __int64 v4; // x9
  void *v5; // x20
  __int64 v6; // x22
  __int64 v7; // x23
  std::__shared_weak_count *v8; // x20
  unsigned __int64 *v9; // x8
  unsigned __int64 v10; // x9
  std::__shared_weak_count *v11; // x20
  unsigned __int64 *v12; // x8
  unsigned __int64 v13; // x9

  *a1 = off_D75808;
  v2 = a1 + 17;
  v1 = a1[17];
  if ( v1 )
  {
    v5 = (v1 - 8);
    v4 = *(v1 - 8);
    if ( v4 )
    {
      v6 = 16 * v4;
      v7 = v1 - 16;
      do
      {
        String::~String(v7 + v6);
        v6 -= 16;
      }
      while ( v6 );
    }
    ___ZdaPv(v5);
  }
  *v2 = 0;
  v2[1] = 0;
  *a1 = off_D22E28;
  v8 = a1[13];
  a1[2] = off_D5C468;
  a1[9] = off_D78020;
  if ( !v8 )
    goto LABEL_10;
  v9 = (v8 + 8);
  do
    v10 = __ldaxr(v9);
  while ( __stlxr(v10 - 1, v9) );
  if ( !v10 )
  {
    (*(*v8 + 16LL))(v8);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v8);
    v11 = a1[11];
    if ( !v11 )
      goto LABEL_16;
  }
  else
  {
LABEL_10:
    v11 = a1[11];
    if ( !v11 )
      goto LABEL_16;
  }
  v12 = (v11 + 8);
  do
    v13 = __ldaxr(v12);
  while ( __stlxr(v13 - 1, v12) );
  if ( !v13 )
  {
    (*(*v11 + 16LL))(v11);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v11);
  }
LABEL_16:
  ___ZdlPv(a1);
}
// D22E28: using guessed type void (__fastcall *off_D22E28[2])(PiranhaMessage *__hidden this);
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D75808: using guessed type void (__fastcall *off_D75808[2])(YoozooOrderAvailableMessage *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

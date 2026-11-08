//
// Group: AskForPlayingTencentFriendsMessage
// Total functions: 10
//

//----- (000000000021400C) ----------------------------------------------------
__int64 __fastcall AskForPlayingTencentFriendsMessage::setOpenIds(__int64 result, __int64 a2)
{
  *(result + 136) = a2;
  return result;
}

//----- (00000000002174C8) ----------------------------------------------------
void __fastcall AskForPlayingTencentFriendsMessage::decode(PiranhaMessage *a1)
{
  unsigned int VInt; // w0
  __int64 v3; // x21
  signed int v4; // w22
  _QWORD *v5; // x0
  _QWORD *v6; // x23
  __int64 v7; // x26
  _QWORD *v8; // x24
  bool v9; // vf
  int v10; // w22
  int v11; // w8
  int v12; // w8
  int v13; // w1
  __int64 v14; // x9
  _BYTE v15[16]; // [xsp+8h] [xbp-58h] BYREF
  __int64 v16; // [xsp+18h] [xbp-48h]

  v16 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  PiranhaMessage::decode(a1);
  VInt = ByteStream::readVInt(a1 + 16);
  if ( VInt < 0x2711 )
  {
    v3 = *(a1 + 17);
    v4 = VInt;
    if ( !v3 )
    {
      v3 = ___Znwm(0x10u);
      *v3 = 0;
      *(v3 + 8) = 0;
      *(v3 + 8) = v4;
      v5 = ___Znam((16LL * v4) | 8);
      *v5 = v4;
      v6 = v5 + 1;
      if ( v4 )
      {
        v7 = 16LL * v4;
        v8 = v5 + 1;
        do
        {
          String::String(v8);
          v7 -= 16;
          v8 += 2;
        }
        while ( v7 );
      }
      *v3 = v6;
      *(a1 + 17) = v3;
    }
    v9 = __OFSUB__(v4, 1);
    v10 = v4 - 1;
    if ( v10 < 0 == v9 )
    {
      while ( 1 )
      {
        ByteStream::readStringReference(a1 + 16, 900000, v15);
        v11 = *(v3 + 12);
        if ( v11 == *(v3 + 8) )
        {
          v12 = 2 * v11;
          if ( v12 )
            v13 = v12;
          else
            v13 = 5;
          LogicArrayList<String>::ensureCapacity(v3, v13);
          v11 = *(v3 + 12);
        }
        v14 = *v3;
        *(v3 + 12) = v11 + 1;
        String::operator=(v14 + 16LL * v11, v15);
        String::~String(v15);
        if ( !v10 )
          break;
        v3 = *(a1 + 17);
        --v10;
      }
    }
  }
  else
  {
    *(a1 + 17) = 0;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (0000000000538194) ----------------------------------------------------
// Alternative name is '_ZN34AskForPlayingTencentFriendsMessageC1Ei'
__int64 __fastcall AskForPlayingTencentFriendsMessage::AskForPlayingTencentFriendsMessage(_QWORD *a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D60508;
  a1[17] = 0;
  return result;
}
// D60508: using guessed type void (__fastcall *off_D60508[2])(PiranhaMessage *__hidden this);

//----- (0000000000556604) ----------------------------------------------------
void __fastcall AskForPlayingTencentFriendsMessage::encode(__int64 a1)
{
  __int64 v2; // x8
  __int64 v3; // x20
  __int64 v4; // x22

  PiranhaMessage::encode();
  v2 = *(a1 + 136);
  if ( v2 )
  {
    v3 = *(v2 + 12);
    ByteStream::writeVInt(a1 + 16, *(v2 + 12));
    if ( v3 >= 1 )
    {
      v4 = 0;
      do
      {
        ByteStream::writeStringReference(a1 + 16, **(a1 + 136) + v4);
        --v3;
        v4 += 16;
      }
      while ( v3 );
    }
  }
  else
  {
    ByteStream::writeVInt(a1 + 16, -1);
  }
}

//----- (00000000005EDDDC) ----------------------------------------------------
void __fastcall AskForPlayingTencentFriendsMessage::destruct(__int64 a1)
{
  __int64 *v2; // x20
  __int64 v3; // x8
  __int64 v4; // x9
  void *v5; // x21
  __int64 v6; // x22
  __int64 v7; // x23

  PiranhaMessage::destruct(a1);
  v2 = *(a1 + 136);
  if ( v2 )
  {
    v3 = *v2;
    if ( *v2 )
    {
      v5 = (v3 - 8);
      v4 = *(v3 - 8);
      if ( v4 )
      {
        v6 = 16 * v4;
        v7 = v3 - 16;
        do
        {
          String::~String(v7 + v6);
          v6 -= 16;
        }
        while ( v6 );
      }
      ___ZdaPv(v5);
    }
    ___ZdlPv(v2);
  }
  *(a1 + 136) = 0;
}

//----- (00000000006B385C) ----------------------------------------------------
// Alternative name is '_ZN34AskForPlayingTencentFriendsMessageC1Ev'
__int64 __fastcall AskForPlayingTencentFriendsMessage::AskForPlayingTencentFriendsMessage(_QWORD *a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D60508;
  a1[17] = 0;
  return result;
}
// D60508: using guessed type void (__fastcall *off_D60508[2])(PiranhaMessage *__hidden this);

//----- (00000000006FD5F0) ----------------------------------------------------
__int64 AskForPlayingTencentFriendsMessage::getServiceNodeType()
{
  return 26;
}

//----- (000000000071911C) ----------------------------------------------------
__int64 AskForPlayingTencentFriendsMessage::getMessageType()
{
  return 10515;
}

//----- (000000000088F944) ----------------------------------------------------
__int64 __fastcall AskForPlayingTencentFriendsMessage::removeOpenIds(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 136);
  *(a1 + 136) = 0;
  return v1;
}

//----- (00000000009C49FC) ----------------------------------------------------
void __fastcall AskForPlayingTencentFriendsMessage::~AskForPlayingTencentFriendsMessage(_QWORD *a1)
{
  std::__shared_weak_count *v1; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x20
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9

  v1 = a1[13];
  *a1 = off_D22E28;
  a1[2] = off_D5C468;
  a1[9] = off_D78020;
  if ( !v1 )
    goto LABEL_5;
  v3 = (v1 + 8);
  do
    v4 = __ldaxr(v3);
  while ( __stlxr(v4 - 1, v3) );
  if ( !v4 )
  {
    (*(*v1 + 16LL))(v1);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v1);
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
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

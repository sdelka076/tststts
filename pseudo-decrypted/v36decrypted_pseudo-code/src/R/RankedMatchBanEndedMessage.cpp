//
// Group: RankedMatchBanEndedMessage
// Total functions: 10
//

//----- (000000000022B16C) ----------------------------------------------------
__int64 __fastcall RankedMatchBanEndedMessage::decode(__int64 a1)
{
  __int64 result; // x0
  int v3; // w21
  int v4; // w25
  __int64 **v5; // x26
  __int64 *v6; // x1
  int VInt; // w23
  __int64 *v8; // x28
  __int64 v9; // x22
  __int64 **v10; // x27
  int v11; // w8
  __int64 *v12; // x24
  __int64 v13; // x0
  __int64 v14; // x8

  PiranhaMessage::decode(a1);
  result = ByteStream::readVInt(a1 + 16);
  if ( result >= 1 )
  {
    v3 = result;
    v4 = 0;
    v5 = (a1 + 144);
    do
    {
      VInt = ByteStream::readVInt(a1 + 16);
      result = ByteStreamHelper::readDataReference(a1 + 16);
      v8 = *v5;
      v9 = result;
      if ( *v5 )
      {
        v10 = (a1 + 144);
        while ( 1 )
        {
          while ( 1 )
          {
            v11 = *(v8 + 8);
            if ( VInt < v11 )
              break;
            if ( v11 >= VInt )
              goto LABEL_15;
            v10 = (v8 + 1);
            if ( !v8[1] )
              goto LABEL_15;
            v8 = v8[1];
          }
          if ( !*v8 )
            break;
          v10 = v8;
          v8 = *v8;
        }
        v10 = v8;
      }
      else
      {
        v8 = (a1 + 144);
        v10 = (a1 + 144);
LABEL_15:
        v12 = *v10;
        if ( *v10 )
          goto LABEL_5;
      }
      v13 = ___Znwm(0x30u);
      *(v13 + 32) = VInt;
      *(v13 + 40) = 0;
      *v13 = 0;
      *(v13 + 8) = 0;
      *(v13 + 16) = v8;
      *v10 = v13;
      v12 = v13;
      v14 = **(a1 + 136);
      if ( v14 )
      {
        *(a1 + 136) = v14;
        v6 = *v10;
      }
      else
      {
        v6 = v13;
      }
      result = std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(*(a1 + 144), v6);
      ++*(a1 + 152);
LABEL_5:
      ++v4;
      v12[5] = v9;
    }
    while ( v4 != v3 );
  }
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (00000000002324EC) ----------------------------------------------------
__int64 RankedMatchBanEndedMessage::getMessageType()
{
  return 22153;
}

//----- (00000000002A0D90) ----------------------------------------------------
void __fastcall RankedMatchBanEndedMessage::destruct(__int64 a1)
{
  _QWORD *v1; // x19
  _QWORD *v2; // t1

  v1 = a1;
  PiranhaMessage::destruct(a1);
  v2 = v1[18];
  v1 += 18;
  std::__tree<std::__value_type<int,LogicCharacterData const*>,std::__map_value_compare<int,std::__value_type<int,LogicCharacterData const*>,std::less<int>,true>,std::allocator<std::__value_type<int,LogicCharacterData const*>>>::destroy(
    (v1 - 1),
    v2);
  *(v1 - 1) = v1;
  *v1 = 0;
  v1[1] = 0;
}

//----- (0000000000558554) ----------------------------------------------------
// Alternative name is '_ZN26RankedMatchBanEndedMessageC1Ev'
void __fastcall RankedMatchBanEndedMessage::RankedMatchBanEndedMessage(_QWORD *a1)
{
  PiranhaMessage::PiranhaMessage();
  *a1 = off_D5DA08;
  a1[18] = 0;
  a1[19] = 0;
  a1[17] = a1 + 18;
  std::__tree<std::__value_type<int,LogicCharacterData const*>,std::__map_value_compare<int,std::__value_type<int,LogicCharacterData const*>,std::less<int>,true>,std::allocator<std::__value_type<int,LogicCharacterData const*>>>::destroy(
    (a1 + 17),
    0);
  a1[17] = a1 + 18;
  a1[19] = 0;
  a1[18] = 0;
}
// D5DA08: using guessed type void (__fastcall *off_D5DA08[2])(RankedMatchBanEndedMessage *__hidden this);

//----- (00000000005D7958) ----------------------------------------------------
__int64 *__fastcall RankedMatchBanEndedMessage::setBannedHero(__int64 *result, int a2, __int64 a3)
{
  __int64 **v3; // x23
  __int64 *v4; // x24
  __int64 *v6; // x20
  int v8; // w8
  __int64 *v9; // x22
  __int64 v10; // x0
  __int64 v11; // x8
  __int64 *v12; // x1

  v3 = (result + 18);
  v4 = result[18];
  v6 = result;
  if ( v4 )
  {
    v3 = (result + 18);
    while ( 1 )
    {
      while ( 1 )
      {
        v8 = *(v4 + 8);
        if ( v8 > a2 )
          break;
        if ( v8 >= a2 )
          goto LABEL_10;
        v3 = (v4 + 1);
        if ( !v4[1] )
          goto LABEL_10;
        v4 = v4[1];
      }
      if ( !*v4 )
        break;
      v3 = v4;
      v4 = *v4;
    }
    v3 = v4;
    goto LABEL_11;
  }
  v4 = result + 18;
LABEL_10:
  v9 = *v3;
  if ( !*v3 )
  {
LABEL_11:
    v10 = ___Znwm(0x30u);
    *(v10 + 32) = a2;
    *(v10 + 40) = 0;
    *v10 = 0;
    *(v10 + 8) = 0;
    *(v10 + 16) = v4;
    *v3 = v10;
    v9 = v10;
    v11 = *v6[17];
    if ( v11 )
    {
      v6[17] = v11;
      v12 = *v3;
    }
    else
    {
      v12 = v10;
    }
    result = std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(v6[18], v12);
    ++v6[19];
  }
  v9[5] = a3;
  return result;
}

//----- (00000000006F90B0) ----------------------------------------------------
__int64 __fastcall RankedMatchBanEndedMessage::getBannedHeroByTeamIndex(__int64 a1, int a2)
{
  __int64 v2; // x0
  __int64 v3; // x9
  __int64 v4; // t1
  __int64 v5; // x8

  v4 = *(a1 + 144);
  v2 = a1 + 144;
  v3 = v4;
  if ( !v4 )
    return 0;
  v5 = v2;
  do
  {
    if ( *(v3 + 32) >= a2 )
      v5 = v3;
    v3 = *(v3 + 8LL * (*(v3 + 32) < a2));
  }
  while ( v3 );
  if ( v5 != v2 && *(v5 + 32) <= a2 )
    return *(v5 + 40);
  else
    return 0;
}

//----- (00000000007FC4D8) ----------------------------------------------------
__int64 RankedMatchBanEndedMessage::getServiceNodeType()
{
  return 57;
}

//----- (00000000008886FC) ----------------------------------------------------
void __fastcall RankedMatchBanEndedMessage::encode(__int64 a1)
{
  _QWORD *v2; // x19
  __int64 *Keys; // x0
  int v4; // w8
  __int64 *v5; // x20
  _DWORD *v6; // x0
  __int64 v7; // x22
  _QWORD *v8; // x23
  __int64 v9; // x1
  int v10; // w21
  __int64 v11; // x9
  _QWORD *v12; // x8

  PiranhaMessage::encode();
  v2 = (a1 + 16);
  ByteStream::writeVInt(a1 + 16, *(a1 + 152));
  if ( *(a1 + 152) >= 1 )
  {
    Keys = LogicMapInt<LogicCharacterData const*>::getKeys((a1 + 136));
    v4 = *(Keys + 3);
    v5 = Keys;
    v6 = *Keys;
    if ( v4 >= 1 )
    {
      v7 = 0;
      v8 = (a1 + 144);
      do
      {
        v10 = v6[v7];
        ByteStream::writeVInt(v2, v10);
        v11 = *v8;
        if ( !*v8 )
          goto LABEL_4;
        v12 = v8;
        do
        {
          if ( *(v11 + 32) >= v10 )
            v12 = v11;
          v11 = *(v11 + 8LL * (*(v11 + 32) < v10));
        }
        while ( v11 );
        if ( v12 == v8 || v10 < *(v12 + 8) )
LABEL_4:
          v9 = 0;
        else
          v9 = v12[5];
        ByteStreamHelper::writeDataReference(v2, v9);
        v6 = *v5;
        ++v7;
      }
      while ( v7 < *(v5 + 3) );
    }
    if ( v6 )
      ___ZdaPv(v6);
    ___ZdlPv(v5);
  }
}

//----- (000000000097E85C) ----------------------------------------------------
void __fastcall RankedMatchBanEndedMessage::~RankedMatchBanEndedMessage(_QWORD *a1)
{
  _QWORD *v1; // x1
  std::__shared_weak_count *v3; // x20
  unsigned __int64 *v4; // x8
  unsigned __int64 v5; // x9
  std::__shared_weak_count *v6; // x20
  unsigned __int64 *v7; // x8
  unsigned __int64 v8; // x9

  v1 = a1[18];
  *a1 = off_D5DA08;
  std::__tree<std::__value_type<int,LogicCharacterData const*>,std::__map_value_compare<int,std::__value_type<int,LogicCharacterData const*>,std::less<int>,true>,std::allocator<std::__value_type<int,LogicCharacterData const*>>>::destroy(
    (a1 + 17),
    v1);
  v3 = a1[13];
  *a1 = off_D22E28;
  a1[2] = off_D5C468;
  a1[9] = off_D78020;
  if ( !v3 )
    goto LABEL_5;
  v4 = (v3 + 8);
  do
    v5 = __ldaxr(v4);
  while ( __stlxr(v5 - 1, v4) );
  if ( !v5 )
  {
    (*(*v3 + 16LL))(v3);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v3);
    v6 = a1[11];
    if ( !v6 )
      goto LABEL_11;
  }
  else
  {
LABEL_5:
    v6 = a1[11];
    if ( !v6 )
      goto LABEL_11;
  }
  v7 = (v6 + 8);
  do
    v8 = __ldaxr(v7);
  while ( __stlxr(v8 - 1, v7) );
  if ( !v8 )
  {
    (*(*v6 + 16LL))(v6);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v6);
  }
LABEL_11:
  ___ZdlPv(a1);
}
// D22E28: using guessed type void (__fastcall *off_D22E28[2])(PiranhaMessage *__hidden this);
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D5DA08: using guessed type void (__fastcall *off_D5DA08[2])(RankedMatchBanEndedMessage *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (00000000009DEE50) ----------------------------------------------------
void __fastcall RankedMatchBanEndedMessage::~RankedMatchBanEndedMessage(_QWORD *a1)
{
  _QWORD *v1; // x1
  std::__shared_weak_count *v3; // x20
  unsigned __int64 *v4; // x8
  unsigned __int64 v5; // x9
  std::__shared_weak_count *v6; // x19
  unsigned __int64 *v7; // x8
  unsigned __int64 v8; // x9

  v1 = a1[18];
  *a1 = off_D5DA08;
  std::__tree<std::__value_type<int,LogicCharacterData const*>,std::__map_value_compare<int,std::__value_type<int,LogicCharacterData const*>,std::less<int>,true>,std::allocator<std::__value_type<int,LogicCharacterData const*>>>::destroy(
    (a1 + 17),
    v1);
  v3 = a1[13];
  *a1 = off_D22E28;
  a1[2] = off_D5C468;
  a1[9] = off_D78020;
  if ( !v3 )
    goto LABEL_5;
  v4 = (v3 + 8);
  do
    v5 = __ldaxr(v4);
  while ( __stlxr(v5 - 1, v4) );
  if ( !v5 )
  {
    (*(*v3 + 16LL))(v3);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v3);
    v6 = a1[11];
    if ( !v6 )
      return;
  }
  else
  {
LABEL_5:
    v6 = a1[11];
    if ( !v6 )
      return;
  }
  v7 = (v6 + 8);
  do
    v8 = __ldaxr(v7);
  while ( __stlxr(v8 - 1, v7) );
  if ( !v8 )
  {
    (*(*v6 + 16LL))(v6);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v6);
  }
}
// D22E28: using guessed type void (__fastcall *off_D22E28[2])(PiranhaMessage *__hidden this);
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D5DA08: using guessed type void (__fastcall *off_D5DA08[2])(RankedMatchBanEndedMessage *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

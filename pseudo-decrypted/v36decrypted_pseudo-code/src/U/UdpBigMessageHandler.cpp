//
// Group: UdpBigMessageHandler
// Total functions: 8
//

//----- (0000000000236B6C) ----------------------------------------------------
__int64 __fastcall UdpBigMessageHandler::setMaxFragmementSize(__int64 result, int a2)
{
  *(result + 36) = a2;
  return result;
}

//----- (000000000023FF18) ----------------------------------------------------
// Alternative name is '_ZN20UdpBigMessageHandlerD1Ev'
void __fastcall UdpBigMessageHandler::~UdpBigMessageHandler(__int64 a1)
{
  __int64 *Keys; // x0
  __int64 v3; // x22
  void **v4; // x20
  __int64 v5; // x23
  __int64 *v6; // x24
  __int64 v7; // x10
  int v8; // w9
  __int64 v9; // x8
  __int64 v10; // x21

  Keys = LogicMapInt<UdpBigMessageFragmentMessage *>::getKeys(a1);
  v3 = *(Keys + 3);
  v4 = Keys;
  if ( v3 >= 1 )
  {
    v5 = 0;
    v6 = (a1 + 8);
    v7 = *(a1 + 8);
    if ( v7 )
      goto LABEL_5;
    while ( ++v5 != v3 )
    {
      v7 = *v6;
      if ( *v6 )
      {
LABEL_5:
        v8 = *(*v4 + v5);
        v9 = a1 + 8;
        do
        {
          if ( *(v7 + 32) >= v8 )
            v9 = v7;
          v7 = *(v7 + 8LL * (*(v7 + 32) < v8));
        }
        while ( v7 );
        if ( v9 != v6 && v8 >= *(v9 + 32) )
        {
          v10 = *(v9 + 40);
          if ( v10 )
          {
            (*(*v10 + 56LL))(*(v9 + 40));
            (*(*v10 + 8LL))(v10);
          }
        }
      }
    }
  }
  if ( v4 )
  {
    if ( *v4 )
      ___ZdaPv(*v4);
    ___ZdlPv(v4);
  }
  std::__tree<std::__value_type<int,UdpBigMessageFragmentMessage *>,std::__map_value_compare<int,std::__value_type<int,UdpBigMessageFragmentMessage *>,std::less<int>,true>,std::allocator<std::__value_type<int,UdpBigMessageFragmentMessage *>>>::destroy(
    a1,
    *(a1 + 8));
  *a1 = a1 + 8;
  *(a1 + 8) = 0u;
  *(a1 + 24) = 0u;
  *(a1 + 40) = 0;
  std::__tree<std::__value_type<int,UdpBigMessageFragmentMessage *>,std::__map_value_compare<int,std::__value_type<int,UdpBigMessageFragmentMessage *>,std::less<int>,true>,std::allocator<std::__value_type<int,UdpBigMessageFragmentMessage *>>>::destroy(
    a1,
    0);
}

//----- (000000000025921C) ----------------------------------------------------
void __usercall UdpBigMessageHandler::createMessageFragments(__int64 a1@<X0>, __int64 a2@<X1>, void **a3@<X8>)
{
  int v6; // w0
  int v7; // w8
  int v8; // w22
  char v9; // w8
  int v10; // w24
  __int64 v11; // x0
  __int64 *v12; // x20
  __int64 *v13; // x23
  int v14; // w25
  int v15; // w8
  int v16; // w27
  int v17; // w24
  __int64 v18; // x26
  int v19; // w0
  int v20; // w27
  __int64 v21; // x28
  _BYTE *v22; // x27
  signed __int64 v23; // x28
  unsigned __int64 v24; // x8
  unsigned __int64 v25; // x20
  char *v26; // x24
  __int64 *v27; // x23
  char *v28; // x20
  int v29; // [xsp+8h] [xbp-68h]
  char v30; // [xsp+Ch] [xbp-64h]
  __int64 v31; // [xsp+10h] [xbp-60h]
  __int64 v32; // [xsp+18h] [xbp-58h]

  PiranhaMessage::getEncodingLength();
  v7 = *(a1 + 36);
  v8 = v6;
  v32 = a1;
  if ( (v6 / v7) * v7 >= v6 )
    v9 = v6 / v7;
  else
    v9 = v6 / v7 + 1;
  v10 = v9;
  PiranhaMessage::getMessageBytes(a2);
  ByteStream::getByteArray();
  v31 = v11;
  a3[1] = 0;
  a3[2] = 0;
  *a3 = 0;
  if ( v10 >= 1 )
  {
    v12 = 0;
    v13 = 0;
    v14 = 1;
    v29 = v10;
    v30 = v10;
    while ( 1 )
    {
      v15 = *(v32 + 36);
      if ( v15 * v14 <= v8 )
        v16 = v15 * v14;
      else
        v16 = v8;
      v17 = v15 * (v14 - 1);
      v18 = ___Znwm(0xA0u);
      UdpBigMessageFragmentMessage::UdpBigMessageFragmentMessage(v18);
      UdpBigMessageFragmentMessage::setMessageId(v18, *(v32 + 40));
      v19 = (*(*a2 + 40LL))(a2);
      UdpBigMessageFragmentMessage::setOriginalMessageType(v18, v19);
      UdpBigMessageFragmentMessage::setFragment(v18, v14);
      UdpBigMessageFragmentMessage::setMaxFragments(v18, v30);
      v20 = v16 - v17;
      v21 = ___Znam(v20);
      LogicStringUtil::byteArrayCopy(v21, 0, v31, v17, v20);
      UdpBigMessageFragmentMessage::setFragmentBytes(v18, v21, v20);
      if ( v13 != v12 )
      {
        *v13++ = v18;
        a3[1] = v13;
        goto LABEL_25;
      }
      v22 = *a3;
      v23 = v13 - *a3;
      v24 = (v23 >> 3) + 1;
      if ( v24 >> 61 )
        goto LABEL_31;
      if ( ((v12 - v22) >> 3) > 0xFFFFFFFFFFFFFFELL )
      {
        v25 = 0x1FFFFFFFFFFFFFFFLL;
      }
      else
      {
        if ( (v12 - v22) >> 2 >= v24 )
          v25 = (v12 - v22) >> 2;
        else
          v25 = (v23 >> 3) + 1;
        if ( !v25 )
        {
          v26 = 0;
          goto LABEL_21;
        }
        if ( v25 >> 61 )
LABEL_31:
          __abort();
      }
      v26 = ___Znwm(8 * v25);
LABEL_21:
      v27 = &v26[8 * (v23 >> 3)];
      v28 = &v26[8 * v25];
      *v27 = v18;
      v13 = v27 + 1;
      if ( v23 >= 1 )
        __memcpy(v26, v22, v23);
      *a3 = v26;
      a3[1] = v13;
      a3[2] = v28;
      if ( v22 )
        ___ZdlPv(v22);
LABEL_25:
      if ( v29 == v14 )
        goto LABEL_29;
      v12 = a3[2];
      ++v14;
    }
  }
  if ( a2 )
  {
LABEL_29:
    (*(*a2 + 56LL))(a2);
    (*(*a2 + 8LL))(a2);
  }
}
// 259254: variable 'v6' is possibly undefined
// 259284: variable 'v11' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000002C4170) ----------------------------------------------------
__int64 __fastcall UdpBigMessageHandler::handleIncomingFragment(_QWORD **a1, __int64 a2, __int64 a3)
{
  int v6; // w22
  char v7; // w0
  __int64 **v8; // x9
  __int64 **v9; // x24
  __int64 **v10; // x10
  char v11; // w0
  __int64 *v12; // x8
  int v13; // w23
  __int64 **v14; // x25
  int v15; // w9
  __int64 *v16; // x9
  __int64 *v17; // x22
  char Fragment; // w0
  __int64 **v19; // x23
  __int64 **v20; // x25
  int v21; // w24
  int v22; // w8
  char v23; // w0
  int v24; // w8
  __int64 *v25; // x22
  __int64 v26; // x0
  _QWORD *v27; // x8
  __int64 *v28; // x1
  __int64 v29; // x0
  _QWORD *v30; // x8
  __int64 *v31; // x1
  int v32; // w22
  void *v33; // x21
  int v34; // w22
  __int64 *v35; // x25
  int v36; // w26
  __int64 v37; // x9
  __int64 *v38; // x8
  __int64 v39; // x23
  __int64 FragmentBytes; // x24
  int FragmentBytesLen; // w0
  __int64 v43; // x20
  _QWORD v45[2]; // [xsp+0h] [xbp-50h] BYREF

  if ( !*(a1 + 4) )
  {
    Fragment = UdpBigMessageFragmentMessage::getFragment(a2);
    v19 = a1 + 1;
    v20 = a1[1];
    v21 = Fragment;
    if ( v20 )
    {
      v19 = a1 + 1;
      while ( 1 )
      {
        while ( 1 )
        {
          v22 = *(v20 + 8);
          if ( v22 > Fragment )
            break;
          if ( v22 >= Fragment )
            goto LABEL_37;
          v19 = v20 + 1;
          if ( !v20[1] )
            goto LABEL_37;
          v20 = v20[1];
        }
        if ( !*v20 )
          break;
        v19 = v20;
        v20 = *v20;
      }
LABEL_40:
      v19 = v20;
      v25 = *v20;
      if ( *v20 )
        goto LABEL_44;
      goto LABEL_38;
    }
    goto LABEL_36;
  }
  v6 = *(a1 + 6);
  if ( v6 != UdpBigMessageFragmentMessage::getMessageId(a2) )
  {
    String::format(v45, "Dropping fragments that never were completed. MessageId: %d");
    Debugger::warning();
    String::~String(v45);
    UdpBigMessageHandler::clearIncomingFragments(a1);
    v23 = UdpBigMessageFragmentMessage::getFragment(a2);
    v19 = a1 + 1;
    v20 = a1[1];
    v21 = v23;
    if ( v20 )
    {
      v19 = a1 + 1;
      while ( 1 )
      {
        while ( 1 )
        {
          v24 = *(v20 + 8);
          if ( v24 <= v23 )
            break;
          if ( !*v20 )
            goto LABEL_40;
          v19 = v20;
          v20 = *v20;
        }
        if ( v24 >= v23 )
          break;
        v19 = v20 + 1;
        if ( !v20[1] )
          break;
        v20 = v20[1];
      }
LABEL_37:
      v25 = *v19;
      if ( *v19 )
      {
LABEL_44:
        v25[5] = a2;
        *(a1 + 8) = UdpBigMessageFragmentMessage::getFragmentBytesLen(a2);
        *(a1 + 6) = UdpBigMessageFragmentMessage::getMessageId(a2);
        *(a1 + 7) = UdpBigMessageFragmentMessage::getOriginalMessageType(a2);
        goto LABEL_54;
      }
LABEL_38:
      v26 = ___Znwm(0x30u);
      *(v26 + 32) = v21;
      *(v26 + 40) = 0;
      *v26 = 0;
      *(v26 + 8) = 0;
      *(v26 + 16) = v20;
      *v19 = v26;
      v25 = v26;
      v27 = **a1;
      if ( v27 )
      {
        *a1 = v27;
        v28 = *v19;
      }
      else
      {
        v28 = v26;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(a1[1], v28);
      a1[2] = (a1[2] + 1);
      goto LABEL_44;
    }
LABEL_36:
    v20 = v19;
    goto LABEL_37;
  }
  v7 = UdpBigMessageFragmentMessage::getFragment(a2);
  v9 = a1 + 1;
  v8 = a1[1];
  if ( v8 )
  {
    v10 = a1 + 1;
    do
    {
      if ( *(v8 + 8) >= v7 )
        v10 = v8;
      v8 = v8[*(v8 + 8) < v7];
    }
    while ( v8 );
    if ( v10 != v9 && *(v10 + 8) <= v7 )
    {
      if ( a2 )
      {
        (*(*a2 + 56LL))(a2);
        (*(*a2 + 8LL))(a2);
      }
      return 0;
    }
  }
  v11 = UdpBigMessageFragmentMessage::getFragment(a2);
  v12 = *v9;
  v13 = v11;
  if ( *v9 )
  {
    v14 = a1 + 1;
    while ( 1 )
    {
      v15 = *(v12 + 8);
      if ( v15 <= v11 )
      {
        if ( v15 >= v11 || (v14 = (v12 + 1), (v16 = v12[1]) == 0) )
        {
          v9 = v12;
          v17 = *v14;
          if ( *v14 )
            goto LABEL_53;
          goto LABEL_49;
        }
      }
      else
      {
        v16 = *v12;
        if ( !*v12 )
        {
          v9 = v12;
          v14 = v12;
          goto LABEL_49;
        }
        v14 = v12;
      }
      v12 = v16;
    }
  }
  v14 = a1 + 1;
LABEL_49:
  v29 = ___Znwm(0x30u);
  *(v29 + 32) = v13;
  *(v29 + 40) = 0;
  *v29 = 0;
  *(v29 + 8) = 0;
  *(v29 + 16) = v9;
  *v14 = v29;
  v17 = v29;
  v30 = **a1;
  if ( v30 )
  {
    *a1 = v30;
    v31 = *v14;
  }
  else
  {
    v31 = v29;
  }
  std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(a1[1], v31);
  a1[2] = (a1[2] + 1);
LABEL_53:
  v17[5] = a2;
  *(a1 + 8) += UdpBigMessageFragmentMessage::getFragmentBytesLen(a2);
LABEL_54:
  v32 = *(a1 + 4);
  if ( v32 != UdpBigMessageFragmentMessage::getMaxFragments(a2) )
    return 0;
  v33 = ___Znam(*(a1 + 8));
  if ( *(a1 + 4) >= 1 )
  {
    v34 = 0;
    v35 = (a1 + 1);
    v36 = 1;
    while ( 1 )
    {
      v37 = *v35;
      if ( !*v35 )
        break;
      v38 = (a1 + 1);
      do
      {
        if ( *(v37 + 32) >= v36 )
          v38 = v37;
        v37 = *(v37 + 8LL * (*(v37 + 32) < v36));
      }
      while ( v37 );
      if ( v38 == v35 )
        break;
      if ( v36 < *(v38 + 8) )
        break;
      v39 = v38[5];
      if ( !v39 )
        break;
      FragmentBytes = UdpBigMessageFragmentMessage::getFragmentBytes(v38[5]);
      FragmentBytesLen = UdpBigMessageFragmentMessage::getFragmentBytesLen(v39);
      LogicStringUtil::byteArrayCopy(v33, v34, FragmentBytes, 0, FragmentBytesLen);
      v34 += UdpBigMessageFragmentMessage::getFragmentBytesLen(v39);
      (*(*v39 + 56LL))(v39);
      (*(*v39 + 8LL))(v39);
      if ( v36++ >= *(a1 + 4) )
        goto LABEL_66;
    }
    ___ZdaPv(v33);
    return 0;
  }
LABEL_66:
  std::__tree<std::__value_type<int,UdpBigMessageFragmentMessage *>,std::__map_value_compare<int,std::__value_type<int,UdpBigMessageFragmentMessage *>,std::less<int>,true>,std::allocator<std::__value_type<int,UdpBigMessageFragmentMessage *>>>::destroy(
    a1,
    a1[1]);
  *a1 = a1 + 1;
  a1[2] = 0;
  a1[1] = 0;
  v43 = (*(*a3 + 24LL))(a3, *(a1 + 7));
  PiranhaMessage::getMessageBytes(v43);
  ByteStream::setByteArray();
  (*(*v43 + 24LL))(v43);
  return v43;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000003244D8) ----------------------------------------------------
void __fastcall UdpBigMessageHandler::clearIncomingFragments(_QWORD *a1)
{
  __int64 *Keys; // x0
  int v3; // w8
  __int64 *v4; // x19
  __int64 v5; // x22
  __int64 *v6; // x23
  __int64 v7; // x11
  int v8; // w10
  __int64 *v9; // x9
  __int64 v10; // x21

  Keys = LogicMapInt<UdpBigMessageFragmentMessage *>::getKeys(a1);
  v3 = *(Keys + 3);
  v4 = Keys;
  if ( v3 >= 1 )
  {
    v5 = 0;
    v6 = a1 + 1;
    v7 = a1[1];
    if ( v7 )
      goto LABEL_5;
    while ( ++v5 < v3 )
    {
      v7 = *v6;
      if ( *v6 )
      {
LABEL_5:
        v8 = *(*v4 + 4 * v5);
        v9 = a1 + 1;
        do
        {
          if ( *(v7 + 32) >= v8 )
            v9 = v7;
          v7 = *(v7 + 8LL * (*(v7 + 32) < v8));
        }
        while ( v7 );
        if ( v9 != v6 && v8 >= *(v9 + 8) )
        {
          v10 = v9[5];
          if ( v10 )
          {
            (*(*v10 + 56LL))(v9[5]);
            (*(*v10 + 8LL))(v10);
            v3 = *(v4 + 3);
          }
        }
      }
    }
  }
  std::__tree<std::__value_type<int,UdpBigMessageFragmentMessage *>,std::__map_value_compare<int,std::__value_type<int,UdpBigMessageFragmentMessage *>,std::less<int>,true>,std::allocator<std::__value_type<int,UdpBigMessageFragmentMessage *>>>::destroy(
    a1,
    a1[1]);
  *a1 = a1 + 1;
  a1[2] = 0;
  a1[1] = 0;
  if ( *v4 )
    ___ZdaPv(*v4);
  ___ZdlPv(v4);
}

//----- (00000000005DAD1C) ----------------------------------------------------
__int64 __fastcall UdpBigMessageHandler::getMaxFragmentSize(__int64 a1)
{
  return *(a1 + 36);
}

//----- (0000000000719CB8) ----------------------------------------------------
// Alternative name is '_ZN20UdpBigMessageHandlerC1Ev'
void __fastcall UdpBigMessageHandler::UdpBigMessageHandler(__int64 a1)
{
  _QWORD *v1; // x20

  *(a1 + 8) = 0;
  v1 = (a1 + 8);
  *(a1 + 16) = 0;
  *a1 = a1 + 8;
  std::__tree<std::__value_type<int,UdpBigMessageFragmentMessage *>,std::__map_value_compare<int,std::__value_type<int,UdpBigMessageFragmentMessage *>,std::less<int>,true>,std::allocator<std::__value_type<int,UdpBigMessageFragmentMessage *>>>::destroy(
    a1,
    0);
  *a1 = v1;
  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
  *v1 = 0;
  *(a1 + 32) = 0x57800000000LL;
  *(a1 + 40) = 0;
}

//----- (00000000008DEE24) ----------------------------------------------------
// Alternative name is '_ZN20UdpBigMessageHandlerC1Ei'
long double __fastcall UdpBigMessageHandler::UdpBigMessageHandler(__int64 a1, int a2)
{
  _OWORD *v3; // x21
  long double result; // q0

  *(a1 + 8) = 0u;
  v3 = (a1 + 8);
  *a1 = a1 + 8;
  std::__tree<std::__value_type<int,UdpBigMessageFragmentMessage *>,std::__map_value_compare<int,std::__value_type<int,UdpBigMessageFragmentMessage *>,std::less<int>,true>,std::allocator<std::__value_type<int,UdpBigMessageFragmentMessage *>>>::destroy(
    a1,
    0);
  *a1 = v3;
  *v3 = 0u;
  *(a1 + 24) = 0u;
  *(a1 + 40) = 0;
  *(a1 + 36) = a2;
  *&result = 0u;
  return result;
}

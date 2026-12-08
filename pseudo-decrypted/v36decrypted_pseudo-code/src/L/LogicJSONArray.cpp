//
// Group: LogicJSONArray
// Total functions: 23
//

//----- (0000000000266D0C) ----------------------------------------------------
__int64 __fastcall LogicJSONArray::get(__int64 a1, int a2)
{
  return *(*(a1 + 8) + 8LL * a2);
}

//----- (0000000000276580) ----------------------------------------------------
__int64 __fastcall LogicJSONArray::getJSONNumber(__int64 a1, int a2)
{
  __int64 v2; // x20
  _QWORD v4[2]; // [xsp+0h] [xbp-20h] BYREF

  v2 = *(*(a1 + 8) + 8LL * a2);
  if ( (*(*v2 + 24LL))(v2) != 3 )
  {
    String::format(v4, "LogicJSONArray::getJSONNumber wrong type %d, index %d");
    Debugger::warning();
    String::~String(v4);
    return 0;
  }
  return v2;
}

//----- (000000000028FEFC) ----------------------------------------------------
__int64 __fastcall LogicJSONArray::getTypeAtIndex(__int64 a1, int a2)
{
  __int64 v2; // x0

  v2 = *(*(a1 + 8) + 8LL * a2);
  return (*(*v2 + 24LL))(v2);
}

//----- (00000000002A4048) ----------------------------------------------------
__int64 __fastcall LogicJSONArray::getJSONObject(__int64 a1, int a2)
{
  __int64 v2; // x20
  _QWORD v4[2]; // [xsp+0h] [xbp-20h] BYREF

  v2 = *(*(a1 + 8) + 8LL * a2);
  if ( (*(*v2 + 24LL))(v2) != 2 )
  {
    String::format(v4, "LogicJSONArray::getJSONObject wrong type %d, index %d");
    Debugger::warning();
    String::~String(v4);
    return 0;
  }
  return v2;
}

//----- (00000000002E7E34) ----------------------------------------------------
void __fastcall LogicJSONArray::writeToFormattedString(__int64 a1, int *a2, __int64 a3)
{
  __int64 v3; // x22
  int *v7; // x0
  int *v8; // x0
  __int64 v9; // x23
  __int64 v10; // x24
  __int64 v11; // x25
  __int64 v12; // x22
  int *v13; // x0
  int *v14; // x0
  int *v15; // x0
  _QWORD v16[2]; // [xsp+0h] [xbp-50h] BYREF

  v3 = *(a1 + 20);
  if ( v3 < 1 )
  {
    StringBuilder::append(a2, "[]");
  }
  else
  {
    v7 = StringBuilder::append(a2, 10);
    v8 = StringBuilder::append(v7, a3);
    StringBuilder::append(v8, 91);
    operator+(a3, 9, v16);
    v9 = 0;
    v10 = v3 - 1;
    v11 = v3;
    do
    {
      v12 = *(*(a1 + 8) + 8 * v9);
      if ( (*(*v12 + 24LL))(v12) != 2 )
      {
        v13 = StringBuilder::append(a2, 10);
        StringBuilder::append(v13, v16);
      }
      (*(*v12 + 40LL))(v12, a2, v16);
      if ( v9 < v10 )
        StringBuilder::append(a2, 44);
      ++v9;
    }
    while ( v11 != v9 );
    v14 = StringBuilder::append(a2, 10);
    v15 = StringBuilder::append(v14, a3);
    StringBuilder::append(v15, 93);
    String::~String(v16);
  }
}

//----- (00000000003EB918) ----------------------------------------------------
__int64 __fastcall LogicJSONArray::equals(__int64 a1, __int64 a2)
{
  int v4; // w21
  int v5; // w8
  __int64 v6; // x21
  __int64 v7; // x0

  if ( a2 )
  {
    v4 = (*(*a2 + 24LL))(a2);
    if ( v4 == (*(*a1 + 24LL))(a1) )
    {
      v5 = *(a2 + 20);
      if ( v5 == *(a1 + 20) )
      {
        if ( v5 < 1 )
          return 1;
        v6 = 0;
        while ( 1 )
        {
          v7 = *(*(a1 + 8) + 8 * v6);
          if ( ((*(*v7 + 56LL))(v7, *(*(a2 + 8) + 8 * v6)) & 1) == 0 )
            break;
          if ( ++v6 >= *(a1 + 20) )
            return 1;
        }
      }
    }
  }
  return 0;
}

//----- (000000000040DF58) ----------------------------------------------------
void __fastcall LogicJSONArray::add(__int64 a1, int a2, __int64 a3)
{
  int v3; // w23
  int v7; // w24
  __int64 v8; // x0
  unsigned __int64 v9; // x0
  __int64 *v10; // x8
  __int64 v11; // x9
  unsigned __int64 v12; // x22
  __int64 v13; // x11
  int v14; // w9
  _QWORD *v15; // x10
  __int64 v16; // x9
  bool v17; // cc
  __int64 v18; // x10
  _OWORD *v19; // x14
  __int64 *v20; // x13
  __int128 *v21; // x8
  __int64 v22; // x15
  __int128 v23; // q0
  __int128 v24; // q1
  __int64 v25; // t1
  __int64 v26; // x9
  __int64 v27; // x8
  _QWORD *v28; // x10

  v3 = *(a1 + 20);
  if ( v3 != *(a1 + 16) )
    goto LABEL_22;
  v7 = 2 * v3 ? 2 * v3 : 5;
  if ( v3 >= v7 )
    goto LABEL_22;
  if ( v7 >> 61 )
    v8 = -1;
  else
    v8 = 8LL * v7;
  v9 = ___Znam(v8);
  v10 = *(a1 + 8);
  v11 = (v3 - 1);
  v12 = v9;
  if ( v3 >= 1 )
  {
    v13 = v11 + 1;
    if ( (v11 + 1) >= 4 )
    {
      v16 = 8 * v11 + 8;
      if ( v9 >= v10 + v16 || (v17 = v9 + v16 > v10, v14 = v3, v15 = v9, !v17) )
      {
        v18 = v13 & 0x1FFFFFFFCLL;
        v19 = (v9 + 16);
        v14 = v3 - (v13 & 0xFFFFFFFC);
        v20 = &v10[v18];
        v15 = (v9 + v18 * 8);
        v21 = (v10 + 2);
        v22 = v13 & 0x1FFFFFFFCLL;
        do
        {
          v23 = *(v21 - 1);
          v24 = *v21;
          v22 -= 4;
          v21 += 2;
          *(v19 - 1) = v23;
          *v19 = v24;
          v19 += 2;
        }
        while ( v22 );
        v10 = v20;
        if ( v13 == (v13 & 0x1FFFFFFFCLL) )
          goto LABEL_18;
      }
    }
    else
    {
      v14 = v3;
      v15 = v9;
    }
    do
    {
      v25 = *v10++;
      --v14;
      *v15++ = v25;
    }
    while ( v14 > 0 );
LABEL_18:
    v10 = *(a1 + 8);
  }
  if ( v10 )
  {
    ___ZdaPv(v10);
    v3 = *(a1 + 20);
  }
  *(a1 + 8) = v12;
  *(a1 + 16) = v7;
LABEL_22:
  if ( v3 <= a2 )
  {
    v27 = a2;
  }
  else
  {
    v26 = v3;
    v27 = a2;
    do
    {
      v28 = (*(a1 + 8) + 8 * v26--);
      *v28 = *(v28 - 1);
    }
    while ( v26 > a2 );
  }
  *(*(a1 + 8) + 8 * v27) = a3;
  *(a1 + 20) = v3 + 1;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000436DF8) ----------------------------------------------------
// Alternative name is '_ZN14LogicJSONArrayC1Ei'
_QWORD *__fastcall LogicJSONArray::LogicJSONArray(_QWORD *a1, int a2)
{
  _QWORD *result; // x0

  result = LogicJSONNode::LogicJSONNode(a1);
  a1[1] = 0;
  a1[2] = 0;
  *a1 = off_D266E8;
  if ( a2 >= 1 )
  {
    result = ___Znam(8LL * a2);
    a1[1] = result;
    *(a1 + 4) = a2;
  }
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// D266E8: using guessed type void (__fastcall *off_D266E8[2])(LogicJSONArray *__hidden this);

//----- (00000000004816DC) ----------------------------------------------------
void __fastcall LogicJSONArray::add(__int64 a1, __int64 a2)
{
  int v2; // w22
  int v5; // w23
  __int64 v6; // x0
  unsigned __int64 v7; // x0
  __int64 *v8; // x8
  __int64 v9; // x9
  unsigned __int64 v10; // x21
  __int64 v11; // x11
  int v12; // w9
  _QWORD *v13; // x10
  __int64 v14; // x9
  bool v15; // cc
  __int64 v16; // x10
  _OWORD *v17; // x14
  __int64 *v18; // x13
  __int128 *v19; // x8
  __int64 v20; // x15
  __int128 v21; // q0
  __int128 v22; // q1
  __int64 v23; // t1
  __int64 v24; // x8

  v2 = *(a1 + 20);
  if ( v2 != *(a1 + 16) )
    goto LABEL_22;
  v5 = 2 * v2 ? 2 * v2 : 5;
  if ( v2 >= v5 )
    goto LABEL_22;
  if ( v5 >> 61 )
    v6 = -1;
  else
    v6 = 8LL * v5;
  v7 = ___Znam(v6);
  v8 = *(a1 + 8);
  v9 = (v2 - 1);
  v10 = v7;
  if ( v2 >= 1 )
  {
    v11 = v9 + 1;
    if ( (v9 + 1) >= 4 )
    {
      v14 = 8 * v9 + 8;
      if ( v7 >= v8 + v14 || (v15 = v7 + v14 > v8, v12 = v2, v13 = v7, !v15) )
      {
        v16 = v11 & 0x1FFFFFFFCLL;
        v17 = (v7 + 16);
        v12 = v2 - (v11 & 0xFFFFFFFC);
        v18 = &v8[v16];
        v13 = (v7 + v16 * 8);
        v19 = (v8 + 2);
        v20 = v11 & 0x1FFFFFFFCLL;
        do
        {
          v21 = *(v19 - 1);
          v22 = *v19;
          v20 -= 4;
          v19 += 2;
          *(v17 - 1) = v21;
          *v17 = v22;
          v17 += 2;
        }
        while ( v20 );
        v8 = v18;
        if ( v11 == (v11 & 0x1FFFFFFFCLL) )
          goto LABEL_18;
      }
    }
    else
    {
      v12 = v2;
      v13 = v7;
    }
    do
    {
      v23 = *v8++;
      --v12;
      *v13++ = v23;
    }
    while ( v12 > 0 );
LABEL_18:
    v8 = *(a1 + 8);
  }
  if ( v8 )
  {
    ___ZdaPv(v8);
    v2 = *(a1 + 20);
  }
  *(a1 + 8) = v10;
  *(a1 + 16) = v5;
LABEL_22:
  v24 = *(a1 + 8);
  *(a1 + 20) = v2 + 1;
  *(v24 + 8LL * v2) = a2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000004854B0) ----------------------------------------------------
__int64 __fastcall LogicJSONArray::getJSONString(__int64 a1, int a2)
{
  __int64 v2; // x20
  _QWORD v4[2]; // [xsp+0h] [xbp-20h] BYREF

  v2 = *(*(a1 + 8) + 8LL * a2);
  if ( (*(*v2 + 24LL))(v2) != 4 )
  {
    String::format(v4, "LogicJSONArray::getJSONString wrong type %d, index %d");
    Debugger::warning();
    String::~String(v4);
    return 0;
  }
  return v2;
}

//----- (00000000005FABBC) ----------------------------------------------------
__int64 __fastcall LogicJSONArray::getJSONBoolean(__int64 a1, int a2)
{
  __int64 v2; // x20
  _QWORD v4[2]; // [xsp+0h] [xbp-20h] BYREF

  v2 = *(*(a1 + 8) + 8LL * a2);
  if ( (*(*v2 + 24LL))(v2) != 5 )
  {
    String::format(v4, "LogicJSONArray::getJSONBoolean wrong type %d, index %d");
    Debugger::warning();
    String::~String(v4);
    return 0;
  }
  return v2;
}

//----- (0000000000611154) ----------------------------------------------------
int *__fastcall LogicJSONArray::writeToString(__int64 a1, int *a2)
{
  int v4; // w8
  int v5; // w21
  __int64 v6; // x22
  __int64 v7; // x0

  StringBuilder::append(a2, 91);
  v4 = *(a1 + 20);
  v5 = v4 - 1;
  if ( v4 >= 1 )
  {
    (*(***(a1 + 8) + 32LL))(**(a1 + 8), a2);
    if ( v5 >= 1 )
    {
      v6 = 0;
      do
      {
        StringBuilder::append(a2, 44);
        v7 = *(*(a1 + 8) + 8 * v6++ + 8);
        (*(*v7 + 32LL))(v7, a2);
      }
      while ( v5 != v6 );
    }
  }
  return StringBuilder::append(a2, 93);
}

//----- (000000000065BF80) ----------------------------------------------------
__int64 LogicJSONArray::getType()
{
  return 1;
}

//----- (00000000006652A8) ----------------------------------------------------
void __fastcall LogicJSONArray::ensureCapacity(__int64 a1, int a2)
{
  __int64 v4; // x0
  unsigned __int64 v5; // x0
  int v6; // w9
  __int64 *v7; // x8
  unsigned __int64 v8; // x21
  __int64 v9; // x10
  __int64 v10; // x11
  _QWORD *v11; // x10
  __int64 v12; // x10
  bool v13; // cc
  __int64 v14; // x10
  _OWORD *v15; // x14
  __int64 *v16; // x13
  __int128 *v17; // x8
  __int64 v18; // x15
  __int128 v19; // q0
  __int128 v20; // q1
  __int64 v21; // t1

  if ( *(a1 + 16) >= a2 )
    return;
  if ( a2 >> 61 )
    v4 = -1;
  else
    v4 = 8LL * a2;
  v5 = ___Znam(v4);
  v6 = *(a1 + 20);
  v7 = *(a1 + 8);
  v8 = v5;
  v9 = (v6 - 1);
  if ( v6 >= 1 )
  {
    v10 = v9 + 1;
    if ( (v9 + 1) >= 4 )
    {
      v12 = 8 * v9 + 8;
      if ( v5 >= v7 + v12 || (v13 = v5 + v12 > v7, v11 = v5, !v13) )
      {
        v14 = v10 & 0x1FFFFFFFCLL;
        v15 = (v5 + 16);
        v6 -= v10 & 0xFFFFFFFC;
        v16 = &v7[v14];
        v11 = (v5 + v14 * 8);
        v17 = (v7 + 2);
        v18 = v10 & 0x1FFFFFFFCLL;
        do
        {
          v19 = *(v17 - 1);
          v20 = *v17;
          v18 -= 4;
          v17 += 2;
          *(v15 - 1) = v19;
          *v15 = v20;
          v15 += 2;
        }
        while ( v18 );
        v7 = v16;
        if ( v10 == (v10 & 0x1FFFFFFFCLL) )
          goto LABEL_14;
      }
    }
    else
    {
      v11 = v5;
    }
    do
    {
      v21 = *v7++;
      --v6;
      *v11++ = v21;
    }
    while ( v6 > 0 );
LABEL_14:
    v7 = *(a1 + 8);
  }
  if ( v7 )
    ___ZdaPv(v7);
  *(a1 + 8) = v8;
  *(a1 + 16) = a2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000006B8BD4) ----------------------------------------------------
__int64 __fastcall LogicJSONArray::size(__int64 a1)
{
  return *(a1 + 20);
}

//----- (00000000006CBE68) ----------------------------------------------------
bool __fastcall LogicJSONArray::isJSONNull(__int64 a1, int a2)
{
  return LogicJSONNode::isJSONNull(*(*(a1 + 8) + 8LL * a2));
}

//----- (00000000007E0374) ----------------------------------------------------
__int64 __fastcall LogicJSONArray::clone(__int64 a1)
{
  __int64 v1; // x23
  __int64 v3; // x20
  __int64 **v4; // x24
  __int64 v5; // x25
  __int64 v6; // x8
  __int64 v7; // x0
  __int64 v8; // x0
  int v9; // w27
  __int64 v10; // x21
  int v11; // w28
  __int64 v12; // x0
  unsigned __int64 v13; // x0
  __int64 *v14; // x8
  __int64 v15; // x9
  unsigned __int64 v16; // x22
  __int64 v17; // x11
  int v18; // w9
  _QWORD *v19; // x10
  __int64 v20; // x9
  bool v21; // cc
  __int64 v22; // x10
  _OWORD *v23; // x14
  __int64 *v24; // x13
  __int128 *v25; // x8
  __int64 v26; // x15
  __int128 v27; // q0
  __int128 v28; // q1
  __int64 v29; // t1

  v1 = *(a1 + 20);
  v3 = ___Znwm(0x18u);
  LogicJSONNode::LogicJSONNode(v3);
  *v3 = off_D266E8;
  *(v3 + 8) = 0;
  v4 = (v3 + 8);
  *(v3 + 16) = 0;
  if ( v1 >= 1 )
  {
    v5 = 0;
    *(v3 + 8) = ___Znam(8LL * v1);
    *(v3 + 16) = v1;
    while ( 1 )
    {
      v7 = *(*(a1 + 8) + 8 * v5);
      v8 = (*(*v7 + 48LL))(v7);
      v9 = *(v3 + 20);
      v10 = v8;
      if ( v9 == *(v3 + 16) )
      {
        v11 = 2 * v9 ? 2 * v9 : 5;
        if ( v9 < v11 )
          break;
      }
LABEL_4:
      v6 = *(v3 + 8);
      ++v5;
      *(v3 + 20) = v9 + 1;
      *(v6 + 8LL * v9) = v10;
      if ( v5 == v1 )
        return v3;
    }
    if ( v11 >> 61 )
      v12 = -1;
    else
      v12 = 8LL * v11;
    v13 = ___Znam(v12);
    v14 = *v4;
    v15 = (v9 - 1);
    v16 = v13;
    if ( v9 < 1 )
    {
LABEL_23:
      if ( v14 )
      {
        ___ZdaPv(v14);
        v9 = *(v3 + 20);
      }
      *(v3 + 8) = v16;
      *(v3 + 16) = v11;
      goto LABEL_4;
    }
    v17 = v15 + 1;
    if ( (v15 + 1) >= 4 )
    {
      v20 = v15;
      if ( v13 >= &v14[v20 + 1] || (v21 = v13 + v20 * 8 + 8 > v14, v18 = v9, v19 = v13, !v21) )
      {
        v22 = v17 & 0x1FFFFFFFCLL;
        v23 = (v13 + 16);
        v18 = v9 - (v17 & 0xFFFFFFFC);
        v24 = &v14[v22];
        v19 = (v13 + v22 * 8);
        v25 = (v14 + 2);
        v26 = v17 & 0x1FFFFFFFCLL;
        do
        {
          v27 = *(v25 - 1);
          v28 = *v25;
          v26 -= 4;
          v25 += 2;
          *(v23 - 1) = v27;
          *v23 = v28;
          v23 += 2;
        }
        while ( v26 );
        v14 = v24;
        if ( v17 == (v17 & 0x1FFFFFFFCLL) )
          goto LABEL_22;
      }
    }
    else
    {
      v18 = v9;
      v19 = v13;
    }
    do
    {
      v29 = *v14++;
      --v18;
      *v19++ = v29;
    }
    while ( v18 > 0 );
LABEL_22:
    v14 = *v4;
    goto LABEL_23;
  }
  return v3;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// D266E8: using guessed type void (__fastcall *off_D266E8[2])(LogicJSONArray *__hidden this);

//----- (0000000000888B64) ----------------------------------------------------
__int64 __fastcall LogicJSONArray::destruct(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x21
  __int64 v4; // x8
  __int64 v5; // x20

  result = LogicJSONNode::destruct(a1);
  v3 = *(a1 + 20);
  if ( v3 >= 1 )
  {
    do
    {
      v4 = *(a1 + 8) + 8 * v3;
      v5 = *(v4 - 8);
      --v3;
      if ( v5 )
      {
        (*(*v5 + 16LL))(*(v4 - 8));
        result = (*(*v5 + 8LL))(v5);
      }
    }
    while ( v3 > 0 );
  }
  *(a1 + 20) = 0;
  return result;
}
// 7FACD8: using guessed type _QWORD LogicJSONNode::destruct(LogicJSONNode *__hidden this);

//----- (00000000008AAD80) ----------------------------------------------------
// Alternative name is '_ZN14LogicJSONArrayC1Ev'
__int64 __fastcall LogicJSONArray::LogicJSONArray(_QWORD *a1)
{
  __int64 result; // x0

  LogicJSONNode::LogicJSONNode(a1);
  a1[1] = 0;
  a1[2] = 0;
  *a1 = off_D266E8;
  result = ___Znam(160);
  a1[1] = result;
  *(a1 + 4) = 20;
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// D266E8: using guessed type void (__fastcall *off_D266E8[2])(LogicJSONArray *__hidden this);

//----- (00000000008D8AD4) ----------------------------------------------------
__int64 __fastcall LogicJSONArray::remove(__int64 a1, int a2)
{
  __int64 v2; // x11
  int v3; // w12
  __int64 *v5; // x10
  __int64 result; // x0
  int v7; // w9
  unsigned __int64 v8; // x8
  _OWORD *v9; // x11
  __int64 v10; // x13
  __int128 v11; // q1
  _QWORD *v12; // x8

  v2 = *(a1 + 8);
  v3 = *(a1 + 20);
  v5 = (v2 + 8LL * a2);
  result = *v5;
  v7 = v3 - 1 - a2;
  *(a1 + 20) = v3 - 1;
  if ( v3 - 1 > a2 && v7 >= 1 )
  {
    v8 = (v3 - a2 - 2) + 1LL;
    if ( v8 < 4 )
      goto LABEL_7;
    v7 -= (v3 - a2 - 1) & 0xFFFFFFFC;
    v5 += v8 & 0x1FFFFFFFCLL;
    v9 = (v2 + 8LL * a2 + 16);
    v10 = v8 & 0x1FFFFFFFCLL;
    do
    {
      v11 = *(v9 + 8);
      v10 -= 4;
      *(v9 - 1) = *(v9 - 8);
      *v9 = v11;
      v9 += 2;
    }
    while ( v10 );
    if ( v8 != (v8 & 0x1FFFFFFFCLL) )
    {
LABEL_7:
      v12 = v5 + 1;
      do
      {
        --v7;
        *(v12 - 1) = *v12;
        ++v12;
      }
      while ( v7 > 0 );
    }
  }
  return result;
}

//----- (0000000000949708) ----------------------------------------------------
__int64 __fastcall LogicJSONArray::getJSONArray(__int64 a1, int a2)
{
  __int64 v2; // x20
  _QWORD v4[2]; // [xsp+0h] [xbp-20h] BYREF

  v2 = *(*(a1 + 8) + 8LL * a2);
  if ( (*(*v2 + 24LL))(v2) != 1 )
  {
    String::format(v4, "LogicJSONArray::getJSONArray wrong type %d, index %d");
    Debugger::warning();
    String::~String(v4);
    return 0;
  }
  return v2;
}

//----- (00000000009E06B4) ----------------------------------------------------
void __fastcall LogicJSONArray::~LogicJSONArray(_QWORD *a1)
{
  void *v2; // x0

  v2 = a1[1];
  *a1 = off_D266E8;
  if ( v2 )
    ___ZdaPv(v2);
  ___ZdlPv(a1);
}
// D266E8: using guessed type void (__fastcall *off_D266E8[2])(LogicJSONArray *__hidden this);

//----- (0000000000A71F18) ----------------------------------------------------
void __fastcall LogicJSONArray::~LogicJSONArray(_QWORD *a1)
{
  void *v1; // x0
  _QWORD *v2; // x19

  *a1 = off_D266E8;
  v2 = a1 + 1;
  v1 = a1[1];
  if ( v1 )
    ___ZdaPv(v1);
  *v2 = 0;
  v2[1] = 0;
}
// D266E8: using guessed type void (__fastcall *off_D266E8[2])(LogicJSONArray *__hidden this);

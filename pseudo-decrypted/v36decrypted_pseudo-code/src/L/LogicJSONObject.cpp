//
// Group: LogicJSONObject
// Total functions: 21
//

//----- (0000000000214778) ----------------------------------------------------
__int64 __fastcall LogicJSONObject::getJSONObject(__int64 a1, __int64 a2)
{
  __int64 v4; // x22
  __int64 v5; // x21
  __int64 v6; // x8
  __int64 v7; // x20
  _QWORD v9[2]; // [xsp+0h] [xbp-30h] BYREF

  if ( *(a1 + 36) < 1 )
    return 0;
  v4 = 0;
  v5 = 0;
  while ( !String::equals(*(a1 + 24) + v4, a2) )
  {
    ++v5;
    v4 += 16;
    if ( v5 >= *(a1 + 36) )
      return 0;
  }
  if ( v5 == -1 )
    return 0;
  v6 = *(a1 + 8);
  v7 = *(v6 + 8 * v5);
  if ( v7 && (*(*v7 + 24LL))(*(v6 + 8 * v5)) != 2 )
  {
    String::format(v9, "LogicJSONObject::getJSONObject type is %d, key %s");
    Debugger::warning();
    String::~String(v9);
    return 0;
  }
  return v7;
}

//----- (000000000023F758) ----------------------------------------------------
__int64 __fastcall LogicJSONObject::destruct(__int64 a1)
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
  *(a1 + 36) = 0;
  *(a1 + 20) = 0;
  return result;
}
// 7FACD8: using guessed type _QWORD LogicJSONNode::destruct(LogicJSONNode *__hidden this);

//----- (000000000028BF9C) ----------------------------------------------------
__int64 __fastcall LogicJSONObject::remove(__int64 a1, __int64 a2)
{
  __int64 v4; // x24
  __int64 v5; // x21
  __int64 v6; // x22
  int v7; // w23
  int v8; // w8
  int v9; // w25
  int *v10; // x0
  int *v11; // x20
  __int64 v12; // x9
  int v13; // w11
  __int64 result; // x0
  int v15; // w8
  unsigned __int64 v16; // x10
  __int64 v17; // x13
  __int64 v18; // x15
  int v19; // w8
  __int64 v20; // x11
  __int64 v21; // x9
  _OWORD *v22; // x13
  __int128 v23; // q1
  _QWORD *v24; // x9
  _BYTE v25[16]; // [xsp+0h] [xbp-50h] BYREF

  if ( *(a1 + 36) < 1 )
    return 0;
  v4 = 0;
  v5 = 0;
  v6 = 0;
  v7 = -2;
  while ( !String::equals(*(a1 + 24) + v4, a2) )
  {
    ++v6;
    --v7;
    v5 -= 8;
    v4 += 16;
    if ( v6 >= *(a1 + 36) )
      return 0;
  }
  if ( v6 == -1 )
    return 0;
  String::String(v25, *(a1 + 24) + v4);
  v8 = *(a1 + 36);
  *(a1 + 36) = v8 - 1;
  if ( v8 - 1 > v6 )
  {
    v9 = ~v6 + v8;
    if ( v9 >= 1 )
    {
      v10 = (*(a1 + 24) + v4);
      do
      {
        v11 = v10 + 4;
        --v9;
        String::operator=(v10, v10 + 4);
        v10 = v11;
      }
      while ( v9 > 0 );
    }
  }
  String::~String(v25);
  v12 = *(a1 + 8);
  v13 = *(a1 + 20);
  result = *(v12 + 8 * v6);
  *(a1 + 20) = v13 - 1;
  if ( v13 - 1 > v6 )
  {
    v15 = ~v6 + v13;
    if ( v15 >= 1 )
    {
      v16 = (v13 - v6 - 2) + 1LL;
      v17 = v12 - v5;
      if ( v16 <= 3 )
        goto LABEL_18;
      v18 = (8LL * (v13 + v7) + 8) & 0xFFFFFFFE0LL;
      v19 = v13 - ((v13 + v7 + 1) & 0xFFFFFFFC);
      v20 = ((v13 - v6 - 2) + 1LL) & 0x1FFFFFFFCLL;
      v15 = ~v6 + v19;
      v21 = v12 + v18 - v5;
      v22 = (v17 + 16);
      do
      {
        v23 = *(v22 + 8);
        v20 -= 4;
        *(v22 - 1) = *(v22 - 8);
        *v22 = v23;
        v22 += 2;
      }
      while ( v20 );
      if ( v16 != (v16 & 0x1FFFFFFFCLL) )
      {
        v17 = v21;
LABEL_18:
        v24 = (v17 + 8);
        do
        {
          --v15;
          *(v24 - 1) = *v24;
          ++v24;
        }
        while ( v15 > 0 );
      }
    }
  }
  return result;
}

//----- (00000000002CC7C8) ----------------------------------------------------
__int64 __fastcall LogicJSONObject::getJSONString(__int64 a1, __int64 a2)
{
  __int64 v4; // x22
  __int64 v5; // x21
  __int64 v6; // x8
  __int64 v7; // x20
  _QWORD v9[2]; // [xsp+0h] [xbp-30h] BYREF

  if ( *(a1 + 36) < 1 )
    return 0;
  v4 = 0;
  v5 = 0;
  while ( !String::equals(*(a1 + 24) + v4, a2) )
  {
    ++v5;
    v4 += 16;
    if ( v5 >= *(a1 + 36) )
      return 0;
  }
  if ( v5 == -1 )
    return 0;
  v6 = *(a1 + 8);
  v7 = *(v6 + 8 * v5);
  if ( v7 && (*(*v7 + 24LL))(*(v6 + 8 * v5)) != 4 )
  {
    String::format(v9, "LogicJSONObject::getJSONString type is %d, key %s");
    Debugger::warning();
    String::~String(v9);
    return 0;
  }
  return v7;
}

//----- (00000000003FBD14) ----------------------------------------------------
__int64 __fastcall LogicJSONObject::clone(__int64 a1)
{
  __int64 v1; // x20
  __int64 v3; // x21
  __int64 **v4; // x24
  int v5; // w25
  int v6; // w22
  __int64 v7; // x1
  __int64 v8; // x0
  __int64 v9; // x23
  __int64 v10; // x26
  __int64 v11; // x25
  __int64 v12; // x8
  __int64 v13; // x0
  __int64 v14; // x0
  int v15; // w27
  __int64 v16; // x22
  int v17; // w28
  __int64 v18; // x0
  unsigned __int64 v19; // x0
  __int64 *v20; // x8
  __int64 v21; // x9
  unsigned __int64 v22; // x23
  __int64 v23; // x11
  int v24; // w9
  _QWORD *v25; // x10
  __int64 v26; // x9
  bool v27; // cc
  __int64 v28; // x10
  _OWORD *v29; // x14
  __int64 *v30; // x13
  __int128 *v31; // x8
  __int64 v32; // x15
  __int128 v33; // q0
  __int128 v34; // q1
  __int64 v35; // t1

  v1 = *(a1 + 36);
  v3 = ___Znwm(0x28u);
  LogicJSONNode::LogicJSONNode(v3);
  *v3 = off_D2A4F0;
  *(v3 + 8) = 0u;
  v4 = (v3 + 8);
  *(v3 + 24) = 0u;
  if ( v1 >= 1 )
  {
    *(v3 + 8) = ___Znam(8LL * v1);
    *(v3 + 16) = v1;
  }
  LogicArrayList<String>::ensureCapacity(v3 + 24, v1);
  v5 = *(a1 + 36);
  v6 = *(v3 + 36) + v5;
  LogicArrayList<String>::ensureCapacity(v3 + 24, v6);
  if ( v5 >= 1 )
  {
    v7 = *(a1 + 24);
    v8 = *(v3 + 24) + 16LL * *(v3 + 36);
    do
    {
      --v5;
      v9 = v7 + 16;
      v10 = v8 + 16;
      String::operator=(v8, v7);
      v7 = v9;
      v8 = v10;
    }
    while ( v5 > 0 );
  }
  *(v3 + 36) = v6;
  if ( v1 >= 1 )
  {
    v11 = 0;
    while ( 1 )
    {
      v13 = *(*(a1 + 8) + 8 * v11);
      v14 = (*(*v13 + 48LL))(v13);
      v15 = *(v3 + 20);
      v16 = v14;
      if ( v15 == *(v3 + 16) )
      {
        v17 = 2 * v15 ? 2 * v15 : 5;
        if ( v15 < v17 )
          break;
      }
LABEL_9:
      v12 = *(v3 + 8);
      ++v11;
      *(v3 + 20) = v15 + 1;
      *(v12 + 8LL * v15) = v16;
      if ( v11 == v1 )
        return v3;
    }
    if ( v17 >> 61 )
      v18 = -1;
    else
      v18 = 8LL * v17;
    v19 = ___Znam(v18);
    v20 = *v4;
    v21 = (v15 - 1);
    v22 = v19;
    if ( v15 < 1 )
    {
LABEL_28:
      if ( v20 )
      {
        ___ZdaPv(v20);
        v15 = *(v3 + 20);
      }
      *(v3 + 8) = v22;
      *(v3 + 16) = v17;
      goto LABEL_9;
    }
    v23 = v21 + 1;
    if ( (v21 + 1) >= 4 )
    {
      v26 = v21;
      if ( v19 >= &v20[v26 + 1] || (v27 = v19 + v26 * 8 + 8 > v20, v24 = v15, v25 = v19, !v27) )
      {
        v28 = v23 & 0x1FFFFFFFCLL;
        v29 = (v19 + 16);
        v24 = v15 - (v23 & 0xFFFFFFFC);
        v30 = &v20[v28];
        v25 = (v19 + v28 * 8);
        v31 = (v20 + 2);
        v32 = v23 & 0x1FFFFFFFCLL;
        do
        {
          v33 = *(v31 - 1);
          v34 = *v31;
          v32 -= 4;
          v31 += 2;
          *(v29 - 1) = v33;
          *v29 = v34;
          v29 += 2;
        }
        while ( v32 );
        v20 = v30;
        if ( v23 == (v23 & 0x1FFFFFFFCLL) )
          goto LABEL_27;
      }
    }
    else
    {
      v24 = v15;
      v25 = v19;
    }
    do
    {
      v35 = *v20++;
      --v24;
      *v25++ = v35;
    }
    while ( v24 > 0 );
LABEL_27:
    v20 = *v4;
    goto LABEL_28;
  }
  return v3;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// D2A4F0: using guessed type void (__fastcall *off_D2A4F0[2])(LogicJSONObject *__hidden this);

//----- (0000000000443B94) ----------------------------------------------------
void __fastcall LogicJSONObject::writeToFormattedString(__int64 a1, int *a2, __int64 a3)
{
  __int64 v3; // x22
  int *v7; // x0
  int *v8; // x0
  __int64 v9; // x25
  __int64 v10; // x26
  int *v11; // x24
  __int64 v12; // x0
  int *v13; // x0
  _QWORD v14[2]; // [xsp+0h] [xbp-60h] BYREF

  v3 = *(a1 + 36);
  if ( v3 < 1 )
  {
    StringBuilder::append(a2, "{}");
  }
  else
  {
    v7 = StringBuilder::append(a2, 10);
    v8 = StringBuilder::append(v7, a3);
    StringBuilder::append(v8, "{\n");
    operator+(a3, 9, v14);
    v9 = 0;
    v10 = 0;
    do
    {
      v11 = (*(a1 + 24) + v9);
      StringBuilder::append(a2, v14);
      LogicJSONParser::writeString(v11, a2);
      StringBuilder::append(a2, ": ");
      v12 = *(*(a1 + 8) + 8 * v10);
      (*(*v12 + 40LL))(v12, a2, v14);
      if ( v10 >= v3 - 1 )
        StringBuilder::append(a2, 10);
      else
        StringBuilder::append(a2, ",\n");
      ++v10;
      v9 += 16;
    }
    while ( v3 != v10 );
    v13 = StringBuilder::append(a2, a3);
    StringBuilder::append(v13, 125);
    String::~String(v14);
  }
}

//----- (0000000000448114) ----------------------------------------------------
__int64 __fastcall LogicJSONObject::equals(__int64 a1, __int64 a2)
{
  int v4; // w21
  int v5; // w8
  __int64 v6; // x21
  __int64 v7; // x22
  __int64 v8; // x0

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
        v7 = 0;
        while ( String::equals(*(a1 + 24) + v6, *(a2 + 24) + v6) )
        {
          v8 = *(*(a1 + 8) + 8 * v7);
          if ( ((*(*v8 + 56LL))(v8, *(*(a2 + 8) + 8 * v7)) & 1) == 0 )
            break;
          ++v7;
          v6 += 16;
          if ( v7 >= *(a1 + 20) )
            return 1;
        }
      }
    }
  }
  return 0;
}

//----- (0000000000537B20) ----------------------------------------------------
__int64 __fastcall LogicJSONObject::get(__int64 a1, __int64 a2)
{
  __int64 v4; // x22
  __int64 v5; // x21

  if ( *(a1 + 36) < 1 )
    return 0;
  v4 = 0;
  v5 = 0;
  while ( !String::equals(*(a1 + 24) + v4, a2) )
  {
    ++v5;
    v4 += 16;
    if ( v5 >= *(a1 + 36) )
      return 0;
  }
  if ( v5 == -1 )
    return 0;
  else
    return *(*(a1 + 8) + 8 * v5);
}

//----- (00000000005436E0) ----------------------------------------------------
__int64 __fastcall LogicJSONObject::getKeys(__int64 a1)
{
  return a1 + 24;
}

//----- (0000000000594A50) ----------------------------------------------------
// Alternative name is '_ZN15LogicJSONObjectC1Ev'
long double __fastcall LogicJSONObject::LogicJSONObject(__int64 a1)
{
  long double result; // q0

  LogicJSONNode::LogicJSONNode(a1);
  *a1 = off_D2A4F0;
  *(a1 + 8) = 0u;
  *(a1 + 24) = 0u;
  *&result = 0u;
  return result;
}
// D2A4F0: using guessed type void (__fastcall *off_D2A4F0[2])(LogicJSONObject *__hidden this);

//----- (00000000005F6300) ----------------------------------------------------
__int64 __fastcall LogicJSONObject::getObjectCount(__int64 a1)
{
  return *(a1 + 20);
}

//----- (0000000000648EFC) ----------------------------------------------------
int *__fastcall LogicJSONObject::writeToString(__int64 a1, int *a2)
{
  __int64 v4; // x22
  __int64 v5; // x23
  __int64 i; // x24
  __int64 v7; // x0
  int *v8; // x21

  StringBuilder::append(a2, 123);
  v4 = *(a1 + 36);
  if ( v4 >= 1 )
  {
    v5 = 0;
    for ( i = 0; i != v4; ++i )
    {
      v8 = (*(a1 + 24) + v5);
      if ( i )
        StringBuilder::append(a2, 44);
      LogicJSONParser::writeString(v8, a2);
      StringBuilder::append(a2, 58);
      v7 = *(*(a1 + 8) + 8 * i);
      (*(*v7 + 32LL))(v7, a2);
      v5 += 16;
    }
  }
  return StringBuilder::append(a2, 125);
}

//----- (00000000006A9180) ----------------------------------------------------
__int64 __fastcall LogicJSONObject::getJSONNumber(__int64 a1, __int64 a2)
{
  __int64 v4; // x22
  __int64 v5; // x21
  __int64 v6; // x8
  __int64 v7; // x20
  _QWORD v9[2]; // [xsp+0h] [xbp-30h] BYREF

  if ( *(a1 + 36) < 1 )
    return 0;
  v4 = 0;
  v5 = 0;
  while ( !String::equals(*(a1 + 24) + v4, a2) )
  {
    ++v5;
    v4 += 16;
    if ( v5 >= *(a1 + 36) )
      return 0;
  }
  if ( v5 == -1 )
    return 0;
  v6 = *(a1 + 8);
  v7 = *(v6 + 8 * v5);
  if ( v7 && (*(*v7 + 24LL))(*(v6 + 8 * v5)) != 3 )
  {
    String::format(v9, "LogicJSONObject::getJSONNumber type is %d, key %s");
    Debugger::warning();
    String::~String(v9);
    return 0;
  }
  return v7;
}

//----- (00000000006FF12C) ----------------------------------------------------
void __fastcall LogicJSONObject::remove(__int64 a1, __int64 a2)
{
  __int64 v2; // x9
  __int64 v4; // x8
  __int64 v5; // x21
  int v6; // w22
  __int64 v7; // x23
  int v8; // w8
  int v9; // w24
  int *v10; // x0
  int *v11; // x20
  int v12; // w10
  __int64 v13; // x11
  int v14; // w8
  unsigned __int64 v15; // x12
  __int64 v16; // x9
  int v17; // w8
  __int64 v18; // x10
  _OWORD *v19; // x11
  __int128 v20; // q1
  _QWORD *v21; // x9
  _BYTE v22[16]; // [xsp+0h] [xbp-40h] BYREF

  v2 = *(a1 + 20);
  if ( v2 >= 1 )
  {
    v4 = 0;
    v5 = 0;
    v6 = -2;
    while ( *(*(a1 + 8) + 8 * v5) != a2 )
    {
      ++v5;
      --v6;
      v4 += 0x100000000LL;
      if ( v2 == v5 )
        return;
    }
    if ( v5 != -1 )
    {
      v7 = v4 >> 32;
      String::String(v22, *(a1 + 24) + (v4 >> 28));
      v8 = *(a1 + 36);
      *(a1 + 36) = v8 - 1;
      if ( v8 - 1 > v5 )
      {
        v9 = ~v5 + v8;
        if ( v9 >= 1 )
        {
          v10 = (*(a1 + 24) + 16 * v7);
          do
          {
            v11 = v10 + 4;
            --v9;
            String::operator=(v10, v10 + 4);
            v10 = v11;
          }
          while ( v9 > 0 );
        }
      }
      String::~String(v22);
      v12 = *(a1 + 20);
      v13 = *(a1 + 8);
      *(a1 + 20) = v12 - 1;
      if ( v12 - 1 > v5 )
      {
        v14 = ~v5 + v12;
        if ( v14 >= 1 )
        {
          v15 = (v12 - v5 - 2) + 1LL;
          v16 = v13 + 8 * v7;
          if ( v15 <= 3 )
            goto LABEL_17;
          v17 = v12 - ((v12 + v6 + 1) & 0xFFFFFFFC);
          v16 += 8 * (v15 & 0x1FFFFFFFCLL);
          v18 = ((v12 - v5 - 2) + 1LL) & 0x1FFFFFFFCLL;
          v14 = ~v5 + v17;
          v19 = (v13 + 8LL * v5 + 16);
          do
          {
            v20 = *(v19 + 8);
            v18 -= 4;
            *(v19 - 1) = *(v19 - 8);
            *v19 = v20;
            v19 += 2;
          }
          while ( v18 );
          if ( v15 != (v15 & 0x1FFFFFFFCLL) )
          {
LABEL_17:
            v21 = (v16 + 8);
            do
            {
              --v14;
              *(v21 - 1) = *v21;
              ++v21;
            }
            while ( v14 > 0 );
          }
        }
      }
    }
  }
}

//----- (00000000008733EC) ----------------------------------------------------
__int64 LogicJSONObject::getType()
{
  return 2;
}

//----- (0000000000907024) ----------------------------------------------------
__int64 __fastcall LogicJSONObject::getJSONArray(__int64 a1, __int64 a2)
{
  __int64 v4; // x22
  __int64 v5; // x21
  __int64 v6; // x8
  __int64 v7; // x20
  _QWORD v9[2]; // [xsp+0h] [xbp-30h] BYREF

  if ( *(a1 + 36) < 1 )
    return 0;
  v4 = 0;
  v5 = 0;
  while ( !String::equals(*(a1 + 24) + v4, a2) )
  {
    ++v5;
    v4 += 16;
    if ( v5 >= *(a1 + 36) )
      return 0;
  }
  if ( v5 == -1 )
    return 0;
  v6 = *(a1 + 8);
  v7 = *(v6 + 8 * v5);
  if ( v7 && (*(*v7 + 24LL))(*(v6 + 8 * v5)) != 1 )
  {
    String::format(v9, "LogicJSONObject::getJSONArray type is %d, key %s");
    Debugger::warning();
    String::~String(v9);
    return 0;
  }
  return v7;
}

//----- (000000000091B978) ----------------------------------------------------
__int64 __fastcall LogicJSONObject::getJSONBoolean(__int64 a1, __int64 a2)
{
  __int64 v4; // x22
  __int64 v5; // x21
  __int64 v6; // x8
  __int64 v7; // x20
  _QWORD v9[2]; // [xsp+0h] [xbp-30h] BYREF

  if ( *(a1 + 36) < 1 )
    return 0;
  v4 = 0;
  v5 = 0;
  while ( !String::equals(*(a1 + 24) + v4, a2) )
  {
    ++v5;
    v4 += 16;
    if ( v5 >= *(a1 + 36) )
      return 0;
  }
  if ( v5 == -1 )
    return 0;
  v6 = *(a1 + 8);
  v7 = *(v6 + 8 * v5);
  if ( v7 && (*(*v7 + 24LL))(*(v6 + 8 * v5)) != 5 )
  {
    String::format(v9, "LogicJSONObject::getJSONBoolean type is %d, key %s");
    Debugger::warning();
    String::~String(v9);
    return 0;
  }
  return v7;
}

//----- (0000000000941F2C) ----------------------------------------------------
__int64 __fastcall LogicJSONObject::put(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v6; // x21
  __int64 v7; // x24
  __int64 v8; // x23
  _BYTE *v9; // x23
  char *v10; // x0
  _BYTE *v11; // x8
  __int64 v12; // x8
  int v14; // w24
  int v15; // w25
  __int64 v16; // x0
  unsigned __int64 v17; // x0
  __int64 *v18; // x8
  __int64 v19; // x9
  unsigned __int64 v20; // x23
  __int64 v21; // x11
  int v22; // w9
  _QWORD *v23; // x10
  __int64 v24; // x9
  bool v25; // cc
  __int64 v26; // x10
  _OWORD *v27; // x14
  __int64 *v28; // x13
  __int128 *v29; // x8
  __int64 v30; // x15
  __int128 v31; // q0
  __int128 v32; // q1
  __int64 v33; // t1
  __int64 v34; // x8
  int v35; // w8
  int v36; // w8
  int v37; // w1
  __int64 v38; // x9
  _BYTE v40[16]; // [xsp+0h] [xbp-60h] BYREF
  _BYTE v41[16]; // [xsp+10h] [xbp-50h] BYREF

  v6 = (a1 + 24);
  if ( *(a1 + 36) < 1 )
    goto LABEL_8;
  v7 = 0;
  v8 = 0;
  while ( !String::equals(*v6 + v7, a2) )
  {
    ++v8;
    v7 += 16;
    if ( v8 >= *(a1 + 36) )
      goto LABEL_8;
  }
  if ( v8 == -1 )
  {
LABEL_8:
    v12 = *(a1 + 20);
    while ( v12 >= 1 )
    {
      if ( *(*(a1 + 8) + 8 * v12-- - 8) == a3 )
      {
        v9 = v40;
        v10 = "LogicJSONObject::put already contains the given JSONNode pointer. Key ";
        v11 = v40;
        goto LABEL_13;
      }
    }
  }
  else
  {
    v9 = v41;
    v10 = "LogicJSONObject::put already contains key ";
    v11 = v41;
LABEL_13:
    operator+(v10, a2, v11);
    Debugger::error(v9);
    String::~String(v9);
  }
  v14 = *(a1 + 20);
  if ( v14 == *(a1 + 16) )
  {
    v15 = 2 * v14 ? 2 * v14 : 5;
    if ( v14 < v15 )
    {
      if ( v15 >> 61 )
        v16 = -1;
      else
        v16 = 8LL * v15;
      v17 = ___Znam(v16);
      v18 = *(a1 + 8);
      v19 = (v14 - 1);
      v20 = v17;
      if ( v14 < 1 )
        goto LABEL_32;
      v21 = v19 + 1;
      if ( (v19 + 1) >= 4 )
      {
        v24 = 8 * v19 + 8;
        if ( v17 >= v18 + v24 || (v25 = v17 + v24 > v18, v22 = v14, v23 = v17, !v25) )
        {
          v26 = v21 & 0x1FFFFFFFCLL;
          v27 = (v17 + 16);
          v22 = v14 - (v21 & 0xFFFFFFFC);
          v28 = &v18[v26];
          v23 = (v17 + v26 * 8);
          v29 = (v18 + 2);
          v30 = v21 & 0x1FFFFFFFCLL;
          do
          {
            v31 = *(v29 - 1);
            v32 = *v29;
            v30 -= 4;
            v29 += 2;
            *(v27 - 1) = v31;
            *v27 = v32;
            v27 += 2;
          }
          while ( v30 );
          v18 = v28;
          if ( v21 == (v21 & 0x1FFFFFFFCLL) )
            goto LABEL_31;
        }
      }
      else
      {
        v22 = v14;
        v23 = v17;
      }
      do
      {
        v33 = *v18++;
        --v22;
        *v23++ = v33;
      }
      while ( v22 > 0 );
LABEL_31:
      v18 = *(a1 + 8);
LABEL_32:
      if ( v18 )
      {
        ___ZdaPv(v18);
        v14 = *(a1 + 20);
      }
      *(a1 + 8) = v20;
      *(a1 + 16) = v15;
    }
  }
  v34 = *(a1 + 8);
  *(a1 + 20) = v14 + 1;
  *(v34 + 8LL * v14) = a3;
  v35 = *(a1 + 36);
  if ( v35 == *(a1 + 32) )
  {
    v36 = 2 * v35;
    if ( v36 )
      v37 = v36;
    else
      v37 = 5;
    LogicArrayList<String>::ensureCapacity(v6, v37);
    v35 = *(a1 + 36);
  }
  v38 = *(a1 + 24);
  *(a1 + 36) = v35 + 1;
  return String::operator=(v38 + 16LL * v35, a2);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000964AC0) ----------------------------------------------------
// Alternative name is '_ZN15LogicJSONObjectC1Ei'
void __fastcall LogicJSONObject::LogicJSONObject(__int64 a1, int a2)
{
  LogicJSONNode::LogicJSONNode(a1);
  *a1 = off_D2A4F0;
  *(a1 + 24) = 0u;
  *(a1 + 8) = 0u;
  if ( a2 >= 1 )
  {
    *(a1 + 8) = ___Znam(8LL * a2);
    *(a1 + 16) = a2;
  }
  LogicArrayList<String>::ensureCapacity(a1 + 24, a2);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// D2A4F0: using guessed type void (__fastcall *off_D2A4F0[2])(LogicJSONObject *__hidden this);

//----- (00000000009B5170) ----------------------------------------------------
void __fastcall LogicJSONObject::~LogicJSONObject(_QWORD *a1)
{
  __int64 v1; // x8
  _QWORD *v2; // x21
  __int64 v4; // x9
  void *v5; // x20
  __int64 v6; // x22
  __int64 v7; // x23
  void *v8; // x0

  *a1 = off_D2A4F0;
  v2 = a1 + 3;
  v1 = a1[3];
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
  v8 = a1[1];
  if ( v8 )
    ___ZdaPv(v8);
  ___ZdlPv(a1);
}
// D2A4F0: using guessed type void (__fastcall *off_D2A4F0[2])(LogicJSONObject *__hidden this);

//----- (0000000000A6C804) ----------------------------------------------------
void __fastcall LogicJSONObject::~LogicJSONObject(_QWORD *a1)
{
  __int64 v1; // x8
  _QWORD *v2; // x21
  __int64 v4; // x9
  void *v5; // x20
  __int64 v6; // x22
  __int64 v7; // x23
  void *v8; // x0
  _QWORD *v9; // x19
  void *v10; // t1

  *a1 = off_D2A4F0;
  v2 = a1 + 3;
  v1 = a1[3];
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
  v10 = a1[1];
  v9 = a1 + 1;
  v8 = v10;
  if ( v10 )
    ___ZdaPv(v8);
  *v9 = 0;
  v9[1] = 0;
}
// D2A4F0: using guessed type void (__fastcall *off_D2A4F0[2])(LogicJSONObject *__hidden this);

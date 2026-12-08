//
// Group: LogicBitList
// Total functions: 21
//

//----- (00000000001AE3D8) ----------------------------------------------------
__int64 __fastcall LogicBitList::save(int *a1)
{
  __int64 v2; // x19
  _QWORD *v3; // x21
  __int64 v4; // x23
  __int64 v5; // x22
  _BYTE v7[16]; // [xsp+0h] [xbp-40h] BYREF

  v2 = ___Znwm(0x28u);
  LogicJSONObject::LogicJSONObject(v2, 1);
  v3 = ___Znwm(0x18u);
  LogicJSONArray::LogicJSONArray(v3, *a1);
  if ( *a1 >= 1 )
  {
    v4 = 0;
    do
    {
      v5 = ___Znwm(0x18u);
      LogicJSONNumber::LogicJSONNumber(v5, *(*(a1 + 1) + 4 * v4));
      LogicJSONArray::add(v3, v5);
      ++v4;
    }
    while ( v4 < *a1 );
  }
  String::String(v7, "bits");
  LogicJSONObject::put(v2, v7, v3);
  String::~String(v7);
  return v2;
}

//----- (00000000002CED80) ----------------------------------------------------
__int64 __fastcall LogicBitList::setValues(__int64 result, __int64 a2)
{
  int *v2; // x19
  __int64 v3; // x8
  __int64 v4; // x9
  __int64 v5; // x10
  int v6; // w11
  __int64 v7; // x10
  __int64 v8; // x20
  __int64 v9; // x9

  v2 = result;
  if ( *result <= 0 )
  {
    *(result + 16) = 0;
  }
  else
  {
    v3 = *(result + 8);
    v4 = 0;
    do
    {
      v5 = 4 * v4;
      v6 = *(a2 + 4 * v4++);
      *(v3 + v5) = v6;
      v7 = *result;
    }
    while ( v4 < v7 );
    *(result + 16) = 0;
    if ( v7 >= 1 )
    {
      v8 = 0;
      do
      {
        result = LogicMath::getBitsInInteger(*(*(v2 + 1) + 4 * v8));
        v9 = *v2;
        ++v8;
        v2[4] += result;
      }
      while ( v8 < v9 );
    }
  }
  return result;
}

//----- (00000000002D1F8C) ----------------------------------------------------
__int64 __fastcall LogicBitList::bitCountToIntCount(int a1)
{
  unsigned int v1; // w8

  v1 = a1 >> 5;
  if ( (a1 & 0x1F) != 0 )
    return v1 + 1;
  else
    return v1;
}

//----- (00000000003578A0) ----------------------------------------------------
void __fastcall LogicBitList::destruct(__int64 a1)
{
  void *v2; // x0

  v2 = *(a1 + 8);
  if ( v2 )
    ___ZdaPv(v2);
  *(a1 + 16) = 0;
  *a1 = 0;
  *(a1 + 8) = 0;
}

//----- (00000000003EF884) ----------------------------------------------------
// Alternative name is '_ZN12LogicBitListC1Ev'
__int64 __fastcall LogicBitList::LogicBitList(__int64 result)
{
  *(result + 16) = 0;
  *result = 0;
  *(result + 8) = 0;
  return result;
}

//----- (0000000000412FD0) ----------------------------------------------------
int *__fastcall LogicBitList::clearBits(int *result)
{
  __int64 v1; // x8
  __int64 v2; // x9

  if ( *result >= 1 )
  {
    v1 = *(result + 1);
    v2 = 0;
    do
      *(v1 + 4 * v2++) = 0;
    while ( v2 < *result );
  }
  result[4] = 0;
  return result;
}

//----- (00000000005519A4) ----------------------------------------------------
void __fastcall LogicBitList::load(int *a1, __int64 a2)
{
  __int64 JSONArray; // x20
  void *v5; // x0
  int v6; // w0
  int v7; // w21
  __int64 v8; // x0
  __int64 v9; // x21
  __int64 v10; // x8
  __int64 JSONNumber; // x23
  __int64 v12; // x8
  __int64 v13; // x9
  __int64 v14; // x20
  int BitsInInteger; // w0
  __int64 v16; // x9
  _BYTE v17[16]; // [xsp+0h] [xbp-40h] BYREF

  if ( !a2 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12965);
  String::String(v17, "bits");
  JSONArray = LogicJSONObject::getJSONArray(a2, v17);
  String::~String(v17);
  if ( JSONArray )
  {
    v5 = *(a1 + 1);
    if ( v5 )
      ___ZdaPv(v5);
    *(a1 + 1) = 0;
    v6 = LogicJSONArray::size(JSONArray);
    v7 = v6;
    *a1 = v6;
    if ( v6 >> 62 )
      v8 = -1;
    else
      v8 = 4LL * v6;
    *(a1 + 1) = ___Znam(v8);
    if ( v7 < 1 )
    {
      a1[4] = 0;
      return;
    }
    v9 = 0;
    do
    {
      JSONNumber = LogicJSONArray::getJSONNumber(JSONArray, v9);
      if ( !JSONNumber )
        Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12965);
      *(*(a1 + 1) + 4 * v9) = LogicJSONNumber::getIntValue(JSONNumber);
      v10 = *a1;
      ++v9;
    }
    while ( v9 < v10 );
  }
  else
  {
    if ( *a1 >= 1 )
    {
      v12 = *(a1 + 1);
      v13 = 0;
      do
        *(v12 + 4 * v13++) = 0;
      while ( v13 < *a1 );
    }
    a1[4] = 0;
    Debugger::warning();
    LODWORD(v10) = *a1;
  }
  a1[4] = 0;
  if ( v10 >= 1 )
  {
    v14 = 0;
    do
    {
      BitsInInteger = LogicMath::getBitsInInteger(*(*(a1 + 1) + 4 * v14));
      v16 = *a1;
      ++v14;
      a1[4] += BitsInInteger;
    }
    while ( v14 < v16 );
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000558434) ----------------------------------------------------
__int64 __fastcall LogicBitList::unsetBit(__int64 a1, int a2)
{
  __int64 v2; // x8
  int v3; // w10
  int v4; // w9

  v2 = *(a1 + 8);
  v3 = *(v2 + 4LL * (a2 >> 5));
  v4 = v3 & ~(1 << a2);
  if ( v4 == v3 )
    return 0;
  *(v2 + 4 * (a2 >> 5)) = v4;
  --*(a1 + 16);
  return 1;
}

//----- (000000000055E79C) ----------------------------------------------------
__int64 __fastcall LogicBitList::getBitsSetCount(__int64 a1)
{
  return *(a1 + 16);
}

//----- (00000000005C241C) ----------------------------------------------------
__int64 __fastcall LogicBitList::decode(__int64 result, __int64 a2)
{
  int *v2; // x19
  __int64 v4; // x21
  __int64 v5; // x8
  __int64 v6; // x20
  __int64 v7; // x9

  v2 = result;
  if ( *result <= 0 )
  {
    *(result + 16) = 0;
  }
  else
  {
    v4 = 0;
    do
    {
      result = (*(*a2 + 216LL))(a2);
      *(*(v2 + 1) + 4 * v4) = result;
      v5 = *v2;
      ++v4;
    }
    while ( v4 < v5 );
    v2[4] = 0;
    if ( v5 >= 1 )
    {
      v6 = 0;
      do
      {
        result = LogicMath::getBitsInInteger(*(*(v2 + 1) + 4 * v6));
        v7 = *v2;
        ++v6;
        v2[4] += result;
      }
      while ( v6 < v7 );
    }
  }
  return result;
}

//----- (0000000000613B48) ----------------------------------------------------
__int64 __fastcall LogicBitList::setBitValue(__int64 result, int a2, char a3)
{
  __int64 v3; // x8
  int v4; // w11
  int v5; // w10
  __int64 v6; // x9
  int v7; // w11
  int v8; // w8
  int v9; // w11

  v3 = *(result + 8);
  v4 = 1 << a2;
  v5 = *(v3 + 4LL * (a2 >> 5));
  v6 = a2 >> 5;
  if ( (a3 & 1) != 0 )
  {
    v7 = v5 | v4;
    if ( v7 == v5 )
      return result;
    *(v3 + 4 * v6) = v7;
    v8 = *(result + 16) + 1;
  }
  else
  {
    v9 = v5 & ~v4;
    if ( v9 == v5 )
      return result;
    *(v3 + 4 * v6) = v9;
    v8 = *(result + 16) - 1;
  }
  *(result + 16) = v8;
  return result;
}

//----- (00000000006830A4) ----------------------------------------------------
__int64 __fastcall LogicBitList::getBitSize(unsigned int *a1)
{
  return *a1;
}

//----- (0000000000687EDC) ----------------------------------------------------
bool __fastcall LogicBitList::isAnyBitSet(__int64 a1)
{
  return *(a1 + 16) > 0;
}

//----- (00000000006AF94C) ----------------------------------------------------
__int64 __fastcall LogicBitList::init(__int64 a1, int a2)
{
  void *v3; // x0
  int v5; // w21
  __int64 v6; // x0
  __int64 result; // x0
  signed __int64 i; // x8
  _OWORD *v9; // x9
  signed __int64 v10; // x10

  v3 = *(a1 + 8);
  if ( v3 )
    ___ZdaPv(v3);
  if ( (a2 & 0x1F) != 0 )
    v5 = (a2 >> 5) + 1;
  else
    v5 = a2 >> 5;
  if ( v5 >> 62 )
    v6 = -1;
  else
    v6 = 4LL * v5;
  *a1 = v5;
  result = ___Znam(v6);
  *(a1 + 8) = result;
  if ( v5 >= 1 )
  {
    if ( v5 < 8 )
    {
      for ( i = 0; i < v5; *(result + 4 * i++) = 0 )
LABEL_15:
        ;
      goto LABEL_16;
    }
    i = v5 & 0xFFFFFFFFFFFFFFF8LL;
    v9 = (result + 16);
    v10 = i;
    do
    {
      *(v9 - 1) = 0u;
      *v9 = 0u;
      v10 -= 8LL;
      v9 += 2;
    }
    while ( v10 );
    if ( i != v5 )
      goto LABEL_15;
  }
LABEL_16:
  *(a1 + 16) = 0;
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000006E1B54) ----------------------------------------------------
__int64 __fastcall LogicBitList::getIntArraySize(unsigned int *a1)
{
  return *a1;
}

//----- (00000000007117B4) ----------------------------------------------------
__int64 __fastcall LogicBitList::countBits(__int64 result)
{
  int v1; // w8
  int *v2; // x19
  __int64 v3; // x20
  __int64 v4; // x9

  v1 = *result;
  *(result + 16) = 0;
  if ( v1 >= 1 )
  {
    v2 = result;
    v3 = 0;
    do
    {
      result = LogicMath::getBitsInInteger(*(*(v2 + 1) + 4 * v3));
      v4 = *v2;
      ++v3;
      v2[4] += result;
    }
    while ( v3 < v4 );
  }
  return result;
}

//----- (00000000007BD498) ----------------------------------------------------
__int64 __fastcall LogicBitList::getValues(__int64 a1)
{
  return *(a1 + 8);
}

//----- (00000000007C6D74) ----------------------------------------------------
__int64 __fastcall LogicBitList::setBit(__int64 a1, int a2)
{
  __int64 v2; // x8
  int v3; // w10
  int v4; // w9

  v2 = *(a1 + 8);
  v3 = *(v2 + 4LL * (a2 >> 5));
  v4 = v3 | (1 << a2);
  if ( v4 == v3 )
    return 0;
  *(v2 + 4 * (a2 >> 5)) = v4;
  ++*(a1 + 16);
  return 1;
}

//----- (00000000007C7788) ----------------------------------------------------
// Alternative name is '_ZN12LogicBitListC1Ei'
void *__fastcall LogicBitList::LogicBitList(__int64 a1, int a2)
{
  int v2; // w21
  __int64 v4; // x0
  void *result; // x0

  if ( (a2 & 0x1F) != 0 )
    v2 = (a2 >> 5) + 1;
  else
    v2 = a2 >> 5;
  *(a1 + 16) = 0;
  *a1 = v2;
  if ( v2 >> 62 )
    v4 = -1;
  else
    v4 = 4LL * v2;
  result = ___Znam(v4);
  *(a1 + 8) = result;
  if ( v2 >= 1 )
    result = __memset(result, 0, 4LL * v2);
  *(a1 + 16) = 0;
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000007FE5B8) ----------------------------------------------------
bool __fastcall LogicBitList::isBitSet(__int64 a1, int a2)
{
  return (*(*(a1 + 8) + 4LL * (a2 >> 5)) & (1 << a2)) != 0;
}

//----- (00000000009740D8) ----------------------------------------------------
int *__fastcall LogicBitList::encode(int *result, __int64 a2)
{
  int *v2; // x19
  __int64 v4; // x21

  if ( *result >= 1 )
  {
    v2 = result;
    v4 = 0;
    do
      result = (*(*a2 + 72LL))(a2, *(*(v2 + 1) + 4 * v4++));
    while ( v4 < *v2 );
  }
  return result;
}

//
// Group: LogicReflector
// Total functions: 5
//

//----- (00000000001BAF08) ----------------------------------------------------
void __fastcall LogicReflector::checkReflectableIdArrayRequiredType(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // x22
  __int64 i; // x23
  int v7; // w8

  if ( a3 != -1 )
  {
    v3 = *(a2 + 12);
    if ( v3 >= 1 )
    {
      for ( i = 0; i != v3; ++i )
      {
        v7 = *(*a2 + 4 * i);
        if ( v7 >= 1 && v7 / 0x186A0u != a3 )
          Debugger::error("checkReflectableIdArrayRequiredType: required type mismatch");
      }
    }
  }
}

//----- (000000000042B258) ----------------------------------------------------
unsigned int *__fastcall LogicReflector::reflectLogicLong(__int64 a1, unsigned int *a2, __int64 a3)
{
  unsigned int *v4; // x19
  unsigned __int64 Long; // x1
  __int64 v7; // x0
  __int64 v8; // x20

  v4 = a2;
  if ( a2 )
    Long = LogicLong::getLong(a2);
  else
    Long = 0x8000000000000000LL;
  v7 = (*(*a1 + 64LL))(a1, Long, a3, 0x8000000000000000LL);
  if ( v7 == 0x8000000000000000LL )
  {
    if ( v4 )
    {
      ___ZdlPv(v4);
      return 0;
    }
  }
  else
  {
    v8 = v7;
    if ( v4 )
    {
      LogicLong::set(v4, v7);
    }
    else
    {
      v4 = ___Znwm(8u);
      LogicLong::LogicLong(v4, v8);
    }
  }
  return v4;
}

//----- (000000000062F8E8) ----------------------------------------------------
__int64 __fastcall LogicReflector::reflectStringArray(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  __int64 v5; // x21
  int v6; // w8
  __int64 v7; // x8
  int v8; // w22
  __int64 v9; // x23
  __int64 v10; // x22
  _QWORD v11[2]; // [xsp+0h] [xbp-50h] BYREF
  _BYTE v12[16]; // [xsp+10h] [xbp-40h] BYREF

  result = (*(*a1 + 168LL))(a1, *(a2 + 12));
  if ( result < 1 )
  {
    *(a2 + 12) = 0;
    return result;
  }
  LODWORD(v5) = result;
  if ( result != *(a2 + 12) )
  {
    String::String(v12, str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12928);
    v6 = *(a2 + 12);
    if ( v6 >= v5 )
    {
      if ( v6 <= v5 )
      {
LABEL_11:
        String::~String(v12);
        goto LABEL_12;
      }
    }
    else
    {
      LogicArrayList<String>::ensureCapacity(a2, v5);
      v7 = *(a2 + 12);
      if ( v7 < v5 )
      {
        v8 = v5 - v7;
        v9 = 16 * v7;
        do
        {
          String::operator=(*a2 + v9, v12);
          --v8;
          v9 += 16;
        }
        while ( v8 );
      }
    }
    *(a2 + 12) = v5;
    goto LABEL_11;
  }
LABEL_12:
  v10 = 0;
  v5 = v5;
  do
  {
    (*(*a1 + 232LL))(v11, a1, *a2 + v10);
    String::operator=(*a2 + v10, v11);
    String::~String(v11);
    --v5;
    v10 += 16;
  }
  while ( v5 );
  return (*(*a1 + 176LL))(a1);
}

//----- (0000000000897EB8) ----------------------------------------------------
void __fastcall LogicReflector::checkReflectableIdRequiredType(__int64 a1, int a2, int a3)
{
  if ( a2 / 0x186A0u != a3 && a2 >= 1 && a3 != -1 )
    Debugger::error("checkReflectableIdRequiredType: required type mismatch");
}

//----- (00000000009401BC) ----------------------------------------------------
__int64 __fastcall LogicReflector::reflectReflectable(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 Reflectable; // x19
  __int64 v7; // x1

  Reflectable = a2;
  if ( ((*(*a1 + 32LL))(a1, a3, a2 != 0) & 1) != 0 )
  {
    if ( a4 == -1 )
    {
      if ( Reflectable )
        v7 = (*(*Reflectable + 24LL))(Reflectable);
      else
        v7 = 0;
      a4 = (*(*a1 + 48LL))(a1, v7, "objectType", 0);
      if ( !Reflectable )
        goto LABEL_13;
    }
    else if ( !Reflectable )
    {
      goto LABEL_13;
    }
    if ( (*(*Reflectable + 24LL))(Reflectable) == a4 )
    {
LABEL_14:
      (*(*Reflectable + 40LL))(Reflectable, a1);
      (*(*a1 + 40LL))(a1);
      return Reflectable;
    }
    (*(*Reflectable + 16LL))(Reflectable);
    (*(*Reflectable + 8LL))(Reflectable);
LABEL_13:
    Reflectable = LogicReflectableFactory::createReflectable(a4);
    goto LABEL_14;
  }
  if ( Reflectable )
  {
    (*(*Reflectable + 16LL))(Reflectable);
    (*(*Reflectable + 8LL))(Reflectable);
    return 0;
  }
  return Reflectable;
}

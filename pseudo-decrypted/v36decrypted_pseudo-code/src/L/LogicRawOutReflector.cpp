//
// Group: LogicRawOutReflector
// Total functions: 33
//

//----- (0000000000194FB0) ----------------------------------------------------
__int64 __fastcall LogicRawOutReflector::reflectReflectableReferenceArrayInternal(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5)
{
  LogicReflector::checkReflectableIdArrayRequiredType(a1, a2, a5);
  return (*(*a1 + 136LL))(a1, a2, a4);
}

//----- (00000000001C5C50) ----------------------------------------------------
__int64 __fastcall LogicRawOutReflector::reflectIntArray(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  __int64 v5; // x21

  result = (*(**(a1 + 8) + 128LL))(*(a1 + 8), *(a2 + 12));
  if ( *(a2 + 12) >= 1 )
  {
    v5 = 0;
    do
      result = (*(**(a1 + 8) + 128LL))(*(a1 + 8), *(*a2 + 4 * v5++));
    while ( v5 < *(a2 + 12) );
  }
  return result;
}

//----- (000000000023AD98) ----------------------------------------------------
__int64 __fastcall LogicRawOutReflector::reflectNextObjectOptional(_QWORD **a1, char a2)
{
  unsigned int v3; // w20

  v3 = a2 & 1;
  (*(*a1[1] + 64LL))(a1[1], a2 & 1);
  if ( (a2 & 1) != 0 )
    ((*a1)[23])(a1);
  return v3;
}

//----- (00000000002465A8) ----------------------------------------------------
__int64 __fastcall LogicRawOutReflector::reflectNextBool(__int64 a1, char a2)
{
  unsigned int v2; // w19

  v2 = a2 & 1;
  (*(**(a1 + 8) + 64LL))(*(a1 + 8), a2 & 1);
  return v2;
}

//----- (000000000025414C) ----------------------------------------------------
__int64 __fastcall LogicRawOutReflector::reflectLongArray(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  __int64 v5; // x21

  result = (*(**(a1 + 8) + 128LL))(*(a1 + 8), *(a2 + 12));
  if ( *(a2 + 12) >= 1 )
  {
    v5 = 0;
    do
      result = (*(**(a1 + 8) + 144LL))(*(a1 + 8), *(*a2 + 8 * v5++));
    while ( v5 < *(a2 + 12) );
  }
  return result;
}

//----- (00000000002617E0) ----------------------------------------------------
long double __fastcall LogicRawOutReflector::reflectFloat(__int64 a1, long double a2, float a3)
{
  void (*v5)(void); // x8
  unsigned int v6; // w20

  v5 = *(**(a1 + 8) + 64LL);
  if ( *&a2 == a3 )
  {
    v5();
  }
  else
  {
    v6 = LODWORD(a2);
    v5();
    (*(**(a1 + 8) + 72LL))(*(a1 + 8), v6);
  }
  return a2;
}

//----- (00000000003179B8) ----------------------------------------------------
__int64 __fastcall LogicRawOutReflector::reflectObjectOptional(_QWORD **a1, __int64 a2, char a3)
{
  unsigned int v4; // w20

  v4 = a3 & 1;
  (*(*a1[1] + 64LL))(a1[1], a3 & 1);
  if ( (a3 & 1) != 0 )
    ((*a1)[3])(a1, a2);
  return v4;
}

//----- (00000000003AC978) ----------------------------------------------------
long double __fastcall LogicRawOutReflector::reflectNextFloat(__int64 a1, long double a2)
{
  (*(**(a1 + 8) + 72LL))(*(a1 + 8), LODWORD(a2));
  return a2;
}

//----- (00000000003E6FFC) ----------------------------------------------------
__int64 __fastcall LogicRawOutReflector::destruct(__int64 result)
{
  *(result + 8) = 0;
  return result;
}

//----- (00000000004117D4) ----------------------------------------------------
__int64 __fastcall LogicRawOutReflector::reflectJSONPtr(__int64 a1, __int64 a2)
{
  _QWORD *JSONString; // x21
  unsigned int v6[4]; // [xsp+0h] [xbp-30h] BYREF

  if ( ((*(**(a1 + 8) + 64LL))(*(a1 + 8), a2 != 0) & 1) != 0 )
  {
    JSONString = LogicJSONParser::createJSONString(a2, 1024);
    LogicCompressedString::LogicCompressedString(v6, JSONString);
    LogicCompressedString::encode(v6, *(a1 + 8));
    LogicCompressedString::destruct(v6);
    if ( JSONString )
    {
      String::~String(JSONString);
      ___ZdlPv(JSONString);
    }
  }
  return a2;
}

//----- (000000000041FD1C) ----------------------------------------------------
__int64 __fastcall LogicRawOutReflector::reflectArray(__int64 a1, unsigned int a2)
{
  (*(**(a1 + 8) + 80LL))(*(a1 + 8), 104);
  (*(**(a1 + 8) + 128LL))(*(a1 + 8), a2);
  return a2;
}

//----- (000000000044829C) ----------------------------------------------------
__int64 __fastcall LogicRawOutReflector::reflectNextObject(__int64 a1)
{
  (*(**(a1 + 8) + 80LL))(*(a1 + 8), 102);
  return 1;
}

//----- (0000000000467DC0) ----------------------------------------------------
__int64 __fastcall LogicRawOutReflector::reflectNextReflectablePointer(__int64 a1, __int64 a2)
{
  __int64 *v2; // x20
  __int64 v3; // x19
  unsigned int v4; // w0
  __int64 v5; // x8

  v2 = *(a1 + 8);
  v3 = a2;
  if ( a2 )
  {
    v4 = (*(*a2 + 56LL))(a2);
    v5 = *v2;
    a2 = v4;
  }
  else
  {
    v5 = *v2;
  }
  (*(v5 + 128))(v2, a2);
  return v3;
}

//----- (0000000000487D7C) ----------------------------------------------------
__int64 __fastcall LogicRawOutReflector::reflectInt(__int64 a1, unsigned int a2, __int64 a3, int a4)
{
  void (*v6)(void); // x8

  v6 = *(**(a1 + 8) + 64LL);
  if ( a2 == a4 )
  {
    v6();
  }
  else
  {
    v6();
    (*(**(a1 + 8) + 128LL))(*(a1 + 8), a2);
  }
  return a2;
}

//----- (0000000000492200) ----------------------------------------------------
__int64 __fastcall LogicRawOutReflector::reflectNextLong(__int64 a1, __int64 a2)
{
  (*(**(a1 + 8) + 144LL))(*(a1 + 8));
  return a2;
}

//----- (0000000000511684) ----------------------------------------------------
__int64 __fastcall LogicRawOutReflector::reflectBool(__int64 a1, char a2)
{
  unsigned int v2; // w19

  v2 = a2 & 1;
  (*(**(a1 + 8) + 64LL))(*(a1 + 8), a2 & 1);
  return v2;
}

//----- (000000000052D3D0) ----------------------------------------------------
__int64 __fastcall LogicRawOutReflector::reflectObject(__int64 a1)
{
  (*(**(a1 + 8) + 80LL))(*(a1 + 8), 102);
  return 1;
}

//----- (0000000000623608) ----------------------------------------------------
__int64 __fastcall LogicRawOutReflector::reflectCompressedString(__int64 a1, unsigned int *a2)
{
  return LogicCompressedString::encode(a2, *(a1 + 8));
}

//----- (000000000068997C) ----------------------------------------------------
__int64 __fastcall LogicRawOutReflector::reflectNextReflectableReferenceBase(__int64 a1, __int64 a2)
{
  bool isValid; // w0
  __int64 (__fastcall *v5)(__int64, __int64); // x2
  __int64 v6; // x20
  __int64 Id; // x1
  __int64 v8; // x0

  isValid = LogicReflectableReferenceBase::isValid(a2);
  v5 = *(**(a1 + 8) + 64LL);
  if ( isValid )
  {
    v5(*(a1 + 8), 1);
    v6 = *(a1 + 8);
    Id = LogicReflectableReferenceBase::getId(a2);
    v8 = v6;
    v5 = *(*v6 + 128LL);
  }
  else
  {
    v8 = *(a1 + 8);
    Id = 0;
  }
  return v5(v8, Id);
}

//----- (000000000068EB34) ----------------------------------------------------
__int64 __fastcall LogicRawOutReflector::reflectStringPtr(__int64 a1, __int64 a2)
{
  (*(**(a1 + 8) + 56LL))(*(a1 + 8));
  return a2;
}

//----- (00000000006B306C) ----------------------------------------------------
__int64 __fastcall LogicRawOutReflector::reflectNextReflectable(__int64 a1, __int64 a2, int a3)
{
  void (*v5)(void); // x8
  __int64 v7; // x21
  unsigned int v8; // w0

  v5 = *(**(a1 + 8) + 80LL);
  if ( a2 )
  {
    v5();
    if ( a3 == -1 )
    {
      v7 = *(a1 + 8);
      v8 = (*(*a2 + 24LL))(a2);
      (*(*v7 + 128LL))(v7, v8);
    }
    else if ( (*(*a2 + 24LL))(a2) != a3 )
    {
      Debugger::error("reflectNextReflectable - value type doesn't match required type");
    }
    (*(*a2 + 40LL))(a2, a1);
    v5 = *(**(a1 + 8) + 80LL);
  }
  v5();
  return a2;
}

//----- (00000000006D6068) ----------------------------------------------------
void __fastcall LogicRawOutReflector::reflectStringBuilder(__int64 a1, int *a2)
{
  __int64 v2; // x19
  _QWORD v3[2]; // [xsp+0h] [xbp-20h] BYREF

  v2 = *(a1 + 8);
  StringBuilder::toString(a2, v3);
  (*(*v2 + 32LL))(v2, v3);
  String::~String(v3);
}

//----- (00000000007673A0) ----------------------------------------------------
__int64 __fastcall LogicRawOutReflector::reflectReflectablePointerBase(__int64 a1, __int64 a2)
{
  __int64 v2; // x19
  __int64 *v4; // x20
  unsigned int v5; // w0
  __int64 v6; // x8
  __int64 *v7; // x0

  v2 = a2;
  if ( a2 )
  {
    if ( !(*(*a2 + 56LL))(a2) )
      Debugger::error("LogicJSONOutReflector::reflectReflectablePointerBase() - reflectable id is zero, is missing from a"
                      " reflectable id map?");
    v4 = *(a1 + 8);
    v5 = (*(*v2 + 56LL))(v2);
    v6 = *v4;
    a2 = v5;
    v7 = v4;
  }
  else
  {
    v7 = *(a1 + 8);
    v6 = *v7;
  }
  (*(v6 + 128))(v7, a2);
  return v2;
}

//----- (00000000007C178C) ----------------------------------------------------
char *__usercall LogicRawOutReflector::reflectNextString@<X0>(__int64 a1@<X0>, __int64 a2@<X1>, __int64 a3@<X8>)
{
  (*(**(a1 + 8) + 32LL))(*(a1 + 8));
  return String::String(a3, a2);
}

//----- (00000000007DEBDC) ----------------------------------------------------
__int64 __fastcall LogicRawOutReflector::reflectNextInt(__int64 a1, unsigned int a2)
{
  (*(**(a1 + 8) + 128LL))(*(a1 + 8));
  return a2;
}

//----- (00000000007F0E14) ----------------------------------------------------
__int64 __fastcall LogicRawOutReflector::reflectLongArray(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  __int64 v5; // x21

  result = (*(**(a1 + 8) + 128LL))(*(a1 + 8), *(a2 + 12));
  if ( *(a2 + 12) >= 1 )
  {
    v5 = 0;
    do
      result = (*(**(a1 + 8) + 144LL))(*(a1 + 8), *(*a2 + 8 * v5++));
    while ( v5 < *(a2 + 12) );
  }
  return result;
}

//----- (0000000000869ED4) ----------------------------------------------------
char *__usercall LogicRawOutReflector::reflectString@<X0>(
        __int64 a1@<X0>,
        __int64 a2@<X1>,
        __int64 a3@<X3>,
        __int64 a4@<X8>)
{
  bool v7; // w0
  void (__fastcall *v8)(_QWORD, __int64); // x9

  v7 = String::equals(a2, a3);
  v8 = *(**(a1 + 8) + 64LL);
  if ( v7 )
  {
    v8(*(a1 + 8), 0);
  }
  else
  {
    v8(*(a1 + 8), 1);
    (*(**(a1 + 8) + 32LL))(*(a1 + 8), a2);
  }
  return String::String(a4, a2);
}

//----- (000000000087A394) ----------------------------------------------------
__int64 __fastcall LogicRawOutReflector::reflectExitArray(__int64 a1)
{
  return (*(**(a1 + 8) + 80LL))(*(a1 + 8), 105);
}

//----- (00000000008B1294) ----------------------------------------------------
__int64 __fastcall LogicRawOutReflector::reflectExitObject(__int64 a1)
{
  return (*(**(a1 + 8) + 80LL))(*(a1 + 8), 103);
}

//----- (0000000000917778) ----------------------------------------------------
__int64 __fastcall LogicRawOutReflector::reflectReflectableReferenceBase(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  bool isValid; // w0
  __int64 (__fastcall *v8)(__int64, __int64); // x2
  unsigned int Id; // w22
  int v10; // w0
  __int64 v11; // x0
  __int64 v12; // x1

  isValid = LogicReflectableReferenceBase::isValid(a2);
  v8 = *(**(a1 + 8) + 64LL);
  if ( isValid )
  {
    v8(*(a1 + 8), 1);
    Id = LogicReflectableReferenceBase::getId(a2);
    v10 = LogicReflectableReferenceBase::getId(a2);
    LogicReflector::checkReflectableIdRequiredType(a1, v10, a4);
    v11 = *(a1 + 8);
    v12 = Id;
    v8 = *(*v11 + 128LL);
  }
  else
  {
    v11 = *(a1 + 8);
    v12 = 0;
  }
  return v8(v11, v12);
}

//----- (000000000093EEF8) ----------------------------------------------------
// Alternative name is '_ZN20LogicRawOutReflectorC1EP15ChecksumEncoder'
_QWORD *__fastcall LogicRawOutReflector::LogicRawOutReflector(_QWORD *result, __int64 a2)
{
  *result = off_D227E8;
  result[1] = a2;
  return result;
}
// D227E8: using guessed type void (__fastcall *off_D227E8[2])(LogicReflector *__hidden this);

//----- (00000000009455F4) ----------------------------------------------------
__int64 __fastcall LogicRawOutReflector::reflectRandom(__int64 a1, unsigned int *a2)
{
  __int64 v2; // x19
  __int64 IteratedRandomSeed; // x1

  v2 = *(a1 + 8);
  IteratedRandomSeed = LogicRandom::getIteratedRandomSeed(a2);
  return (*(*v2 + 72LL))(v2, IteratedRandomSeed);
}

//----- (000000000095E2D0) ----------------------------------------------------
__int64 __fastcall LogicRawOutReflector::reflectLong(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  void (*v6)(void); // x8

  v6 = *(**(a1 + 8) + 64LL);
  if ( a2 == a4 )
  {
    v6();
  }
  else
  {
    v6();
    (*(**(a1 + 8) + 144LL))(*(a1 + 8), a2);
  }
  return a2;
}

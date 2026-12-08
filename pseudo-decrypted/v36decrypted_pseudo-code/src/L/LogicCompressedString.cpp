//
// Group: LogicCompressedString
// Total functions: 15
//

//----- (00000000002986F0) ----------------------------------------------------
_QWORD *__fastcall LogicCompressedString::encode(unsigned int *a1, _QWORD *a2)
{
  if ( a1 )
    return (*(*a2 + 104LL))(a2, a2, *(a1 + 1), *a1);
  else
    return (*(*a2 + 104LL))(a2, a2, 0, 0xFFFFFFFFLL);
}

//----- (00000000002B8B80) ----------------------------------------------------
__int64 __fastcall LogicCompressedString::encode(unsigned int *a1, __int64 a2)
{
  return (*(*a2 + 104LL))(a2, *(a1 + 1), *a1);
}

//----- (00000000002C4D38) ----------------------------------------------------
__int64 __fastcall LogicCompressedString::equals(unsigned int *a1, __int64 a2)
{
  __int64 v2; // x8
  unsigned __int8 *v3; // x9
  unsigned __int8 *i; // x10

  if ( a1 == a2 )
    return 1;
  if ( a2 )
  {
    v2 = *a1;
    if ( v2 == *a2 )
    {
      if ( v2 >= 1 )
      {
        v3 = *(a1 + 1);
        for ( i = *(a2 + 8); *v3 == *i; ++i )
        {
          --v2;
          ++v3;
          if ( !v2 )
            return 1;
        }
        return 0;
      }
      return 1;
    }
  }
  return 0;
}

//----- (00000000003F1134) ----------------------------------------------------
__int64 __fastcall LogicCompressedString::getString(__int64 a1)
{
  int v1; // w1
  int v2; // w0
  int v3; // w20
  __int64 v4; // x19
  void *v5; // x0
  void *v7; // [xsp+8h] [xbp-18h] BYREF

  v1 = *a1;
  if ( (*a1 & 0x80000000) != 0 )
    return 0;
  v7 = 0;
  v2 = ZlibHelper::decompressInMySQLFormat(*(a1 + 8), v1, &v7, 0);
  if ( (v2 & 0x80000000) == 0 )
  {
    v3 = v2;
    v4 = ___Znwm(0x10u);
    String::String(v4, v7, v3);
    v5 = v7;
    if ( !v7 )
      return v4;
    goto LABEL_7;
  }
  v4 = 0;
  v5 = v7;
  if ( v7 )
LABEL_7:
    ___ZdaPv(v5);
  return v4;
}

//----- (0000000000427C38) ----------------------------------------------------
void __fastcall LogicCompressedString::clear(__int64 a1)
{
  void *v2; // x0

  v2 = *(a1 + 8);
  if ( v2 )
    ___ZdaPv(v2);
  *(a1 + 8) = 0;
  *a1 = -1;
}

//----- (00000000004787B4) ----------------------------------------------------
void __fastcall LogicCompressedString::destruct(__int64 a1)
{
  void *v2; // x0

  v2 = *(a1 + 8);
  if ( v2 )
    ___ZdaPv(v2);
  *a1 = -1;
  *(a1 + 8) = 0;
}

//----- (0000000000596D44) ----------------------------------------------------
int *__fastcall LogicCompressedString::set(int *result, int *a2, int a3, char a4)
{
  int v4; // w23
  int *v6; // x20
  int *v8; // x22

  v4 = *result;
  v6 = result;
  if ( *result < 0 || (a4 & 1) == 0 )
  {
    v8 = a2;
  }
  else
  {
    result = ___Znam(*result);
    v8 = result;
    if ( v4 >= 1 )
      result = __memcpy(result, a2, v4);
  }
  *(v6 + 1) = v8;
  *v6 = a3;
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000005C3D28) ----------------------------------------------------
// Alternative name is '_ZN21LogicCompressedStringC1Ev'
__int64 __fastcall LogicCompressedString::LogicCompressedString(__int64 result)
{
  *result = -1;
  *(result + 8) = 0;
  return result;
}

//----- (00000000005CCF08) ----------------------------------------------------
__int64 __fastcall LogicCompressedString::decode(__int64 a1)
{
  unsigned int v2; // w20
  __int64 v3; // x19
  __int64 result; // x0

  v2 = (*(*a1 + 296LL))(a1);
  v3 = (*(*a1 + 304LL))(a1, v2, 900000);
  result = ___Znwm(0x10u);
  *(result + 8) = v3;
  *result = v2;
  return result;
}

//----- (00000000005EAC18) ----------------------------------------------------
__int64 __fastcall LogicCompressedString::hashCode(__int64 result)
{
  __int64 v1; // x8
  char *v2; // x9
  int v3; // t1

  v1 = *result;
  if ( (v1 & 0x80000000) != 0 )
    return 0;
  if ( !v1 )
    return 1;
  v2 = *(result + 8);
  LODWORD(result) = 1;
  do
  {
    v3 = *v2++;
    --v1;
    result = (31 * result + v3);
  }
  while ( v1 );
  return result;
}

//----- (0000000000620C88) ----------------------------------------------------
// Alternative name is '_ZN21LogicCompressedStringC1EPK6String'
__int64 __fastcall LogicCompressedString::LogicCompressedString(__int64 result, __int64 a2)
{
  __int64 v2; // x19
  _QWORD *v3; // x20
  int ByteLength; // w0
  __int64 v5; // [xsp+8h] [xbp-18h] BYREF

  *result = -1;
  *(result + 8) = 0;
  if ( a2 )
  {
    v5 = 0;
    v2 = result;
    v3 = (a2 + 8);
    if ( *(a2 + 4) > 7 )
      v3 = *v3;
    ByteLength = String::getByteLength(a2);
    result = ZlibHelper::compressInMySQLFormat(v3, ByteLength, &v5);
    *v2 = result;
    *(v2 + 8) = v5;
  }
  return result;
}

//----- (00000000006D1028) ----------------------------------------------------
__int64 __fastcall LogicCompressedString::set(__int64 result, __int64 a2)
{
  __int64 v2; // x19
  _QWORD *v3; // x20
  int ByteLength; // w0
  __int64 v5; // [xsp+8h] [xbp-18h] BYREF

  if ( a2 )
  {
    v5 = 0;
    v2 = result;
    v3 = (a2 + 8);
    if ( *(a2 + 4) > 7 )
      v3 = *v3;
    ByteLength = String::getByteLength(a2);
    result = ZlibHelper::compressInMySQLFormat(v3, ByteLength, &v5);
    *v2 = result;
    *(v2 + 8) = v5;
  }
  return result;
}

//----- (0000000000868924) ----------------------------------------------------
// Alternative name is '_ZN21LogicCompressedStringC1EPKcib'
__int64 __fastcall LogicCompressedString::LogicCompressedString(__int64 result, __int64 a2, int a3)
{
  *(result + 8) = a2;
  *result = a3;
  return result;
}

//----- (00000000008913CC) ----------------------------------------------------
bool __fastcall LogicCompressedString::hasString(_DWORD *a1)
{
  return *a1 >= 0;
}

//----- (00000000008C6A88) ----------------------------------------------------
__int64 __fastcall LogicCompressedString::decodeRef(__int64 a1, __int64 a2)
{
  void *v3; // x0
  unsigned int v5; // w21
  __int64 result; // x0

  v3 = *(a1 + 8);
  if ( v3 )
    ___ZdaPv(v3);
  *(a1 + 8) = 0;
  v5 = (*(*a2 + 296LL))(a2);
  result = (*(*a2 + 304LL))(a2, v5, 900000);
  *(a1 + 8) = result;
  *a1 = v5;
  return result;
}

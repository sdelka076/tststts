//
// Group: TitanOutStream
// Total functions: 15
//

//----- (0000000000281288) ----------------------------------------------------
void __fastcall TitanOutStream::forceCapacity(__int64 *a1, int a2)
{
  ByteStream::ensureCapacity(*a1, a2);
}

//----- (0000000000316418) ----------------------------------------------------
__int64 __fastcall TitanOutStream::writeI32(_QWORD *a1)
{
  return (*(**a1 + 72LL))(*a1);
}

//----- (00000000003EE40C) ----------------------------------------------------
FILE *__fastcall TitanOutStream::writeToFile(__int64 *a1, __int64 a2)
{
  const char *v2; // x1
  const char *v3; // x8
  const char *v4; // t1
  const char *v6; // x0
  FILE *result; // x0
  FILE *v8; // x20
  const void *v9; // x0
  const void *v10; // x21
  int Length; // w0

  v4 = *(a2 + 8);
  v2 = (a2 + 8);
  v3 = v4;
  if ( *(v2 - 1) >= 8 )
    v6 = v3;
  else
    v6 = v2;
  result = __fopen(v6, "wb");
  if ( result )
  {
    v8 = result;
    ByteStream::getByteArray();
    v10 = v9;
    Length = ByteStream::getLength(*a1);
    LODWORD(v10) = __fwrite(v10, 1u, Length, v8);
    __fclose(v8);
    return (ByteStream::getLength(*a1) == v10);
  }
  return result;
}
// 3EE450: variable 'v9' is possibly undefined

//----- (0000000000469790) ----------------------------------------------------
__int64 __fastcall TitanOutStream::getSize(__int64 *a1)
{
  return ByteStream::getLength(*a1);
}

//----- (00000000006AED80) ----------------------------------------------------
__int64 __fastcall TitanOutStream::writeI16(_QWORD *a1, __int16 a2)
{
  return (*(**a1 + 120LL))(*a1, a2);
}

//----- (00000000006DA548) ----------------------------------------------------
__int64 __fastcall TitanOutStream::writeBool(_QWORD *a1, char a2)
{
  return (*(**a1 + 64LL))(*a1, a2 & 1);
}

//----- (00000000007133B8) ----------------------------------------------------
__int64 __fastcall TitanOutStream::writeFloat(_QWORD *a1, float a2)
{
  return (*(**a1 + 72LL))(*a1, LODWORD(a2));
}

//----- (0000000000876048) ----------------------------------------------------
// Alternative name is '_ZN14TitanOutStreamC1Ev'
__int64 __fastcall TitanOutStream::TitanOutStream(__int64 *a1)
{
  __int64 v2; // x20
  __int64 result; // x0

  *a1 = 0;
  v2 = ___Znwm(0x70u);
  result = ByteStream::ByteStream(v2, 0);
  *a1 = v2;
  return result;
}

//----- (000000000088A17C) ----------------------------------------------------
__int64 __fastcall TitanOutStream::destruct(__int64 *a1)
{
  __int64 result; // x0

  result = *a1;
  if ( result )
  {
    (*(*result + 16LL))(result);
    result = *a1;
    if ( *a1 )
      result = (*(*result + 8LL))(result);
    *a1 = 0;
  }
  *a1 = 0;
  return result;
}

//----- (00000000008A9184) ----------------------------------------------------
__int64 __fastcall TitanOutStream::writeU16(_QWORD *a1, int a2)
{
  char *v4; // x0

  if ( a2 < 0 )
  {
    v4 = "WriteU16 only supports values that are >=0";
    goto LABEL_5;
  }
  if ( a2 >= 0x10000 )
  {
    v4 = "WriteU16 only supports values that are <= USHRT_MAX";
LABEL_5:
    Debugger::error(v4);
  }
  return (*(**a1 + 120LL))(*a1, a2);
}

//----- (00000000008F9C40) ----------------------------------------------------
void TitanOutStream::getData()
{
  ByteStream::getByteArray();
}

//----- (00000000009099D8) ----------------------------------------------------
__int64 __fastcall TitanOutStream::writeU32(_QWORD *a1)
{
  return (*(**a1 + 72LL))(*a1);
}

//----- (000000000091FD14) ----------------------------------------------------
__int64 __fastcall TitanOutStream::writeU8(_QWORD *a1, unsigned int a2)
{
  char *v4; // x0

  if ( a2 < 0 )
  {
    v4 = "WriteU8 only supports values that are >=0";
    goto LABEL_5;
  }
  if ( a2 >= 256 )
  {
    v4 = "WriteU8 only supports values that are <= UCHAR_MAX";
LABEL_5:
    Debugger::error(v4);
  }
  return (*(**a1 + 112LL))(*a1, a2);
}

//----- (000000000092AC00) ----------------------------------------------------
__int64 __fastcall TitanOutStream::writeUTF(_QWORD *a1, __int64 a2)
{
  _QWORD *v3; // x21
  __int64 v4; // x20
  __int64 result; // x0
  unsigned int v6; // t1

  if ( !a2 )
    return (*(**a1 + 120LL))(*a1);
  v3 = (a2 + 8);
  if ( *(a2 + 4) > 7 )
    v3 = *v3;
  LODWORD(v4) = String::getByteLength(a2);
  if ( v4 >= 0x10000 )
    Debugger::error("String length too large for writeUTF");
  result = (*(**a1 + 120LL))(*a1, v4);
  if ( v4 >= 1 )
  {
    v4 = v4;
    do
    {
      v6 = *v3;
      v3 = (v3 + 1);
      result = (*(**a1 + 112LL))(*a1, v6);
      --v4;
    }
    while ( v4 );
  }
  return result;
}

//----- (00000000009443A8) ----------------------------------------------------
__int64 __fastcall TitanOutStream::writeI8(_QWORD *a1)
{
  return (*(**a1 + 112LL))(*a1);
}

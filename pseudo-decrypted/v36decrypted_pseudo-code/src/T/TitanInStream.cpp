//
// Group: TitanInStream
// Total functions: 21
//

//----- (0000000000220C10) ----------------------------------------------------
__int64 __fastcall TitanInStream::setOffset(__int64 a1, int a2)
{
  return ByteStream::setOffset(*(a1 + 8), a2, 0);
}

//----- (0000000000287778) ----------------------------------------------------
__int64 __fastcall TitanInStream::getSize(__int64 a1)
{
  return ByteStream::getLength(*(a1 + 8));
}

//----- (00000000002D4FA0) ----------------------------------------------------
// Alternative name is '_ZN13TitanInStreamC1EiPKc'
void *__fastcall TitanInStream::TitanInStream(__int64 a1, int a2, __int64 a3)
{
  __int64 v6; // x22
  void *result; // x0

  *a1 = off_D31978;
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  v6 = ___Znwm(0x70u);
  result = ByteStream::ByteStream(v6, a3, a2);
  *(a1 + 8) = v6;
  *(a1 + 16) = 1;
  return result;
}
// D31978: using guessed type void (__fastcall *off_D31978[2])(TitanInStream *__hidden this);

//----- (0000000000326EA4) ----------------------------------------------------
__int64 __fastcall TitanInStream::readUTF(__int64 a1, __int64 a2)
{
  int v2; // w21
  char *v3; // x19
  __int64 v4; // x20

  v2 = a2;
  v3 = (*(**(a1 + 8) + 304LL))(*(a1 + 8), a2, 900000);
  v4 = ___Znwm(0x10u);
  String::String(v4, v3, v2);
  if ( v3 )
    ___ZdaPv(v3);
  return v4;
}

//----- (00000000003B4084) ----------------------------------------------------
__int64 __fastcall TitanInStream::read(__int64 result, __int64 a2, int a3, int a4)
{
  __int64 v4; // x19
  __int64 v5; // x20
  _BYTE *v6; // x21

  if ( a4 >= 1 )
  {
    v4 = result;
    v5 = a4;
    v6 = (a2 + a3);
    do
    {
      result = (*(**(v4 + 8) + 312LL))(*(v4 + 8));
      --v5;
      *v6++ = result;
    }
    while ( v5 );
  }
  return result;
}

//----- (000000000044BE6C) ----------------------------------------------------
__int64 __fastcall TitanInStream::getDataPointer(__int64 a1)
{
  return ByteStream::getDataPointer(*(a1 + 8));
}

//----- (0000000000619F7C) ----------------------------------------------------
__int64 __fastcall TitanInStream::readI16(__int64 a1)
{
  int v2; // w0

  v2 = (*(**(a1 + 8) + 312LL))(*(a1 + 8));
  return (*(**(a1 + 8) + 312LL))(*(a1 + 8), *(a1 + 8)) | (v2 << 8);
}

//----- (000000000063B254) ----------------------------------------------------
// Alternative name is '_ZN13TitanInStreamC1ERK6String'
__int64 __fastcall TitanInStream::TitanInStream(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  int Size; // w20
  void *v6; // x21
  __int64 v8; // [xsp+8h] [xbp-28h] BYREF

  *a1 = off_D31978;
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  v4 = ___Znwm(0x70u);
  ByteStream::ByteStream(v4, 0);
  *(a1 + 8) = v4;
  TitanInputFile::TitanInputFile(&v8, a2);
  if ( (TitanInputFile::isOpen(&v8) & 1) != 0 )
  {
    Size = TitanInputFile::getSize(&v8);
    v6 = ___Znam(Size + 1);
    if ( TitanInputFile::read(&v8) == Size )
    {
      ByteStream::setByteArray();
      *(a1 + 16) = 1;
    }
    else
    {
      ___ZdaPv(v6);
      *(a1 + 16) = 0;
    }
    TitanInputFile::close(&v8);
  }
  else
  {
    *(a1 + 16) = 0;
  }
  return TitanInputFile::~TitanInputFile(&v8);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 234D0C: using guessed type __int64 __fastcall TitanInputFile::isOpen(_QWORD);
// 48B7D0: using guessed type _QWORD TitanInputFile::close(TitanInputFile *__hidden this);
// D31978: using guessed type void (__fastcall *off_D31978[2])(TitanInStream *__hidden this);

//----- (00000000006822CC) ----------------------------------------------------
__int64 __fastcall TitanInStream::readU32(__int64 a1)
{
  return (*(**(a1 + 8) + 216LL))(*(a1 + 8));
}

//----- (00000000006AEC90) ----------------------------------------------------
__int64 __fastcall TitanInStream::readI8(__int64 a1)
{
  return (*(**(a1 + 8) + 312LL))(*(a1 + 8));
}

//----- (00000000006C0BB0) ----------------------------------------------------
__int64 __fastcall TitanInStream::readBool(__int64 a1)
{
  return (*(**(a1 + 8) + 208LL))(*(a1 + 8));
}

//----- (000000000072AD34) ----------------------------------------------------
__int64 __fastcall TitanInStream::isOk(__int64 a1)
{
  return *(a1 + 16);
}

//----- (00000000007C5910) ----------------------------------------------------
__int64 __fastcall TitanInStream::readU16(__int64 a1)
{
  unsigned __int8 v2; // w0

  v2 = (*(**(a1 + 8) + 312LL))(*(a1 + 8));
  return (*(**(a1 + 8) + 312LL))(*(a1 + 8), *(a1 + 8)) | (v2 << 8);
}

//----- (00000000007DB784) ----------------------------------------------------
__int64 __fastcall TitanInStream::readI32(__int64 a1)
{
  return (*(**(a1 + 8) + 216LL))(*(a1 + 8));
}

//----- (00000000008B3F88) ----------------------------------------------------
__int64 __fastcall TitanInStream::readUTF(_QWORD **a1, char *a2, int a3)
{
  unsigned int v6; // w19
  char *v7; // x22
  const char *v8; // x1
  _DWORD v10[2]; // [xsp+0h] [xbp-40h] BYREF
  const char *v11; // [xsp+8h] [xbp-38h] BYREF

  v6 = ((*a1)[7])(a1);
  if ( v6 )
  {
    v7 = (*(*a1[1] + 304LL))(a1[1], v6, 900000);
    String::String(v10, v7, v6);
    v6 = v10[0];
    if ( v10[0] >= a3 )
    {
      if ( v7 )
        ___ZdaPv(v7);
      v6 = 0;
    }
    else
    {
      if ( v10[1] >= 8 )
        v8 = v11;
      else
        v8 = &v11;
      __strncpy(a2, v8, a3);
      if ( v7 )
        ___ZdaPv(v7);
    }
    String::~String(v10);
  }
  return v6;
}

//----- (00000000008BA0D8) ----------------------------------------------------
float __fastcall TitanInStream::readFloat(__int64 a1)
{
  float result; // s0

  LODWORD(result) = (*(*a1 + 64LL))(a1);
  return result;
}

//----- (00000000008D39D8) ----------------------------------------------------
__int64 __fastcall TitanInStream::readUTF(__int64 a1)
{
  __int64 v2; // x1

  v2 = (*(*a1 + 56LL))(a1);
  return (*(*a1 + 96LL))(a1, v2);
}

//----- (00000000008E1C30) ----------------------------------------------------
bool __fastcall TitanInStream::isAtEnd(__int64 a1)
{
  return ByteStream::isAtEnd(*(a1 + 8));
}

//----- (00000000008F9340) ----------------------------------------------------
__int64 __fastcall TitanInStream::getCurOffset(__int64 a1)
{
  return ByteStream::getOffset(*(a1 + 8));
}

//----- (00000000009490A0) ----------------------------------------------------
__int64 __fastcall TitanInStream::destruct(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 8);
  if ( result )
  {
    (*(*result + 16LL))(result);
    result = *(a1 + 8);
    if ( result )
      result = (*(*result + 8LL))(result);
    *(a1 + 8) = 0;
  }
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  return result;
}

//----- (0000000000967F60) ----------------------------------------------------
__int64 __fastcall TitanInStream::readU8(__int64 a1)
{
  int v1; // w8

  v1 = (*(**(a1 + 8) + 312LL))(*(a1 + 8));
  if ( v1 >= 0 )
    return v1;
  else
    return (v1 + 256);
}

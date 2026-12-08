//
// Group: TitanInputFile
// Total functions: 16
//

//----- (00000000002508A0) ----------------------------------------------------
// Alternative name is '_ZN14TitanInputFileC1EPKcS1_'
__int64 __fastcall TitanInputFile::TitanInputFile(__int64 *a1, char *a2)
{
  *a1 = 0;
  return scFile::open(a1, a2, 0, 0);
}

//----- (0000000000268D00) ----------------------------------------------------
__int64 __fastcall TitanInputFile::getSize(_QWORD *a1)
{
  return scFile::size(a1);
}

//----- (000000000041AD20) ----------------------------------------------------
__int64 __fastcall TitanInputFile::skip(_QWORD *a1)
{
  scFile::tell(a1);
  return scFile::seek(a1);
}

//----- (0000000000454A84) ----------------------------------------------------
__int64 __fastcall TitanInputFile::isAsset(char *a1)
{
  unsigned int v1; // w19
  bool v3; // w19
  _BYTE v4[16]; // [xsp+0h] [xbp-60h] BYREF
  _BYTE v5[16]; // [xsp+10h] [xbp-50h] BYREF
  _BYTE v6[16]; // [xsp+20h] [xbp-40h] BYREF
  _BYTE v7[16]; // [xsp+30h] [xbp-30h] BYREF
  _BYTE v8[16]; // [xsp+40h] [xbp-20h] BYREF

  String::String(v8, a1);
  Path::savePath(v7);
  if ( String::startsWith(v8, v7) )
    goto LABEL_8;
  Path::updatePath(v6);
  if ( String::startsWith(v8, v6) )
  {
LABEL_7:
    String::~String(v6);
LABEL_8:
    String::~String(v7);
    goto LABEL_9;
  }
  Path::tempPath(v5);
  if ( String::startsWith(v8, v5) )
  {
LABEL_6:
    String::~String(v5);
    goto LABEL_7;
  }
  Path::cachePath(v4);
  if ( String::startsWith(v8, v4) )
  {
    String::~String(v4);
    goto LABEL_6;
  }
  v3 = String::startsWith(v8, "/system/");
  String::~String(v4);
  String::~String(v5);
  String::~String(v6);
  String::~String(v7);
  if ( !v3 )
  {
    v1 = 1;
    goto LABEL_10;
  }
LABEL_9:
  v1 = 0;
LABEL_10:
  String::~String(v8);
  return v1;
}

//----- (000000000047EC28) ----------------------------------------------------
__int64 __fastcall TitanInputFile::read(_QWORD *a1)
{
  return scFile::readByte(a1);
}

//----- (00000000005DFD6C) ----------------------------------------------------
__int64 __fastcall TitanInputFile::read2(_QWORD *a1)
{
  int Byte; // w20

  Byte = scFile::readByte(a1);
  return Byte & 0xFFFF00FF | (scFile::readByte(a1) << 8);
}

//----- (00000000005F3128) ----------------------------------------------------
__int64 __fastcall TitanInputFile::eof(_QWORD *a1)
{
  return scFile::eof(a1) & 1;
}

//----- (0000000000615F50) ----------------------------------------------------
__int64 __fastcall TitanInputFile::tell(_QWORD *a1)
{
  return scFile::tell(a1);
}

//----- (0000000000658E04) ----------------------------------------------------
__int64 __fastcall TitanInputFile::gets(_QWORD *a1, __int64 a2, int a3)
{
  __int64 v6; // x22
  __int64 v7; // x23
  char Byte; // w0

  v6 = 0;
  v7 = a3;
  do
  {
    if ( v6 >= v7 )
      break;
    if ( (scFile::eof(a1) & 1) != 0 )
    {
      *(a2 + v6) = 0;
      return a2;
    }
    Byte = scFile::readByte(a1);
    *(a2 + v6++) = Byte;
  }
  while ( Byte != 10 );
  if ( v6 < a3 )
    *(a2 + v6) = 0;
  if ( !v6 )
    return 0;
  return a2;
}

//----- (000000000065B1E0) ----------------------------------------------------
// Alternative name is '_ZN14TitanInputFileD1Ev'
__int64 __fastcall TitanInputFile::~TitanInputFile(__int64 *a1)
{
  scFile::close(a1);
  return scFile::~scFile(a1);
}

//----- (000000000068C924) ----------------------------------------------------
__int64 __fastcall TitanInputFile::read4(_QWORD *a1)
{
  int Byte; // w20
  unsigned int v3; // w20
  unsigned int v4; // w20

  Byte = scFile::readByte(a1);
  v3 = Byte & 0xFFFF00FF | (scFile::readByte(a1) << 8);
  v4 = v3 & 0xFF00FFFF | (scFile::readByte(a1) << 16);
  return v4 & 0xFFFFFF | (scFile::readByte(a1) << 24);
}

//----- (00000000007BC2D4) ----------------------------------------------------
__int64 __fastcall TitanInputFile::read(_QWORD *a1)
{
  return scFile::read(a1);
}

//----- (00000000008919E0) ----------------------------------------------------
__int64 __fastcall TitanInputFile::seek(_QWORD *a1, __int64 a2, int a3)
{
  if ( a3 == 2 )
  {
    scFile::size(a1);
  }
  else if ( a3 == 1 )
  {
    scFile::tell(a1);
  }
  return scFile::seek(a1);
}

//----- (0000000000896EA4) ----------------------------------------------------
__int64 __fastcall TitanInputFile::readString(_QWORD *a1, __int64 a2, int a3)
{
  __int64 v3; // x20
  __int64 result; // x0

  v3 = a3;
  result = scFile::read(a1);
  *(a2 + v3) = 0;
  return result;
}

//----- (00000000008B3030) ----------------------------------------------------
__int64 __fastcall TitanInputFile::init(__int64 *a1, char *a2)
{
  return scFile::open(a1, a2, 0, 0);
}

//----- (0000000000978288) ----------------------------------------------------
// Alternative name is '_ZN14TitanInputFileC1ERK6StringPKc'
__int64 __fastcall TitanInputFile::TitanInputFile(__int64 *a1, __int64 a2)
{
  char *v2; // x1
  char *v3; // x8
  char *v4; // t1

  *a1 = 0;
  v4 = *(a2 + 8);
  v2 = (a2 + 8);
  v3 = v4;
  if ( *(v2 - 1) >= 8 )
    v2 = v3;
  return scFile::open(a1, v2, 0, 0);
}

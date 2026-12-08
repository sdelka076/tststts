//
// Group: SCWFileInput
// Total functions: 19
//

//----- (00000000001ACC20) ----------------------------------------------------
// Alternative name is '_ZN12SCWFileInputC1EP10ByteStream'
_QWORD *__fastcall SCWFileInput::SCWFileInput(__int64 a1, __int64 a2)
{
  _QWORD *result; // x0

  result = String::String(a1);
  *(a1 + 24) = 0;
  *(a1 + 16) = a2;
  return result;
}

//----- (00000000001C51D4) ----------------------------------------------------
__int64 __fastcall SCWFileInput::getStream(__int64 a1)
{
  return *(a1 + 16);
}

//----- (000000000026FE2C) ----------------------------------------------------
__int64 __fastcall SCWFileInput::getSkipBytes(__int64 a1)
{
  return *(a1 + 24);
}

//----- (000000000028906C) ----------------------------------------------------
// Alternative name is '_ZN12SCWFileInputC1Ev'
_QWORD *__fastcall SCWFileInput::SCWFileInput(__int64 a1)
{
  _QWORD *result; // x0

  result = String::String(a1);
  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
  return result;
}

//----- (00000000003AA8C4) ----------------------------------------------------
// Alternative name is '_ZN12SCWFileInputC1ERK6String'
__int64 __fastcall SCWFileInput::SCWFileInput(__int64 a1, __int64 a2)
{
  String::String(a1);
  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
  return SCWFileInput::open(a1, a2);
}

//----- (00000000003ED3C8) ----------------------------------------------------
// Alternative name is '_ZN12SCWFileInputC1EPci'
__int64 __fastcall SCWFileInput::SCWFileInput(__int64 a1)
{
  String::String(a1);
  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
  return SCWFileInput::open(a1);
}

//----- (00000000004076AC) ----------------------------------------------------
_QWORD *__fastcall SCWFileInput::readI16(__int64 a1)
{
  _QWORD *v1; // x8

  v1 = *(a1 + 16);
  *(a1 + 24) -= 2;
  return (*(*v1 + 232LL))(v1, v1);
}

//----- (00000000004612DC) ----------------------------------------------------
__int64 __fastcall SCWFileInput::open(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x22
  _QWORD v6[2]; // [xsp+0h] [xbp-30h] BYREF

  v2 = *(a1 + 16);
  if ( v2 )
  {
    (*(*v2 + 16LL))(v2);
    v3 = *(a1 + 16);
    if ( v3 )
      (*(*v3 + 8LL))(v3);
    *(a1 + 16) = 0;
  }
  ++SCWFileInput::open(char *,int)::scwNum;
  String::format(v6, "SCWFile%d");
  String::operator=(a1, v6);
  String::~String(v6);
  v4 = ___Znwm(0x70u);
  ByteStream::ByteStream(v4, 0);
  *(a1 + 16) = v4;
  ByteStream::setByteArray();
  return 1;
}
// 11F2FB0: using guessed type int SCWFileInput::open(char *,int)::scwNum;

//----- (00000000004760C8) ----------------------------------------------------
// Alternative name is '_ZN12SCWFileInputD1Ev'
void __fastcall SCWFileInput::~SCWFileInput(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0

  v2 = *(a1 + 16);
  if ( v2 )
  {
    (*(*v2 + 16LL))(v2);
    v3 = *(a1 + 16);
    if ( v3 )
      (*(*v3 + 8LL))(v3);
    *(a1 + 16) = 0;
  }
  String::~String(a1);
}

//----- (0000000000585108) ----------------------------------------------------
__int64 __fastcall SCWFileInput::open(__int64 a1, __int64 a2)
{
  char *v4; // x1
  unsigned int v5; // w21
  __int64 v6; // x20
  __int64 MemoryHandle; // x0
  __int64 v9; // [xsp+8h] [xbp-18h] BYREF

  if ( *(a2 + 4) >= 8 )
    v4 = *(a2 + 8);
  else
    v4 = (a2 + 8);
  scFile::scFile(&v9, v4, 0);
  v5 = 0;
  if ( (scFile::isOpen(&v9) & 1) != 0 )
  {
    String::operator=(a1, a2);
    v6 = ___Znwm(0x70u);
    MemoryHandle = scFile::getMemoryHandle(&v9);
    ByteStream::ByteStream(v6, MemoryHandle);
    v5 = 1;
    *(a1 + 16) = v6;
  }
  scFile::~scFile(&v9);
  return v5;
}

//----- (000000000058CEFC) ----------------------------------------------------
_QWORD *__fastcall SCWFileInput::readU8(__int64 a1)
{
  _QWORD *v1; // x8

  v1 = *(a1 + 16);
  --*(a1 + 24);
  return (*(*v1 + 224LL))(v1, v1);
}

//----- (00000000005C329C) ----------------------------------------------------
_QWORD *__fastcall SCWFileInput::readU16(__int64 a1)
{
  _QWORD *v1; // x8

  v1 = *(a1 + 16);
  *(a1 + 24) -= 2;
  return (*(*v1 + 232LL))(v1, v1);
}

//----- (00000000005E5F00) ----------------------------------------------------
__int64 __fastcall SCWFileInput::initializeMembers(__int64 result)
{
  *(result + 16) = 0;
  *(result + 24) = 0;
  return result;
}

//----- (00000000005EAC58) ----------------------------------------------------
float __fastcall SCWFileInput::readFloat(__int64 a1)
{
  _QWORD *v1; // x8
  float result; // s0

  v1 = *(a1 + 16);
  *(a1 + 24) -= 4;
  LODWORD(result) = (*(*v1 + 216LL))(v1, v1);
  return result;
}

//----- (0000000000628C0C) ----------------------------------------------------
__int64 __fastcall SCWFileInput::setSkipBytes(__int64 result, int a2)
{
  *(result + 24) = a2;
  return result;
}

//----- (00000000006980D0) ----------------------------------------------------
long double __usercall SCWFileInput::readMatrix@<Q0>(__int64 a1@<X0>, xMatrix44 *a2@<X8>)
{
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x0

  xMatrix44::xMatrix44(a2);
  v4 = *(a1 + 16);
  *(a1 + 24) -= 4;
  *a2 = (*(*v4 + 216LL))(v4);
  v5 = *(a1 + 16);
  *(a1 + 24) -= 4;
  *(a2 + 1) = (*(*v5 + 216LL))(v5);
  v6 = *(a1 + 16);
  *(a1 + 24) -= 4;
  *(a2 + 2) = (*(*v6 + 216LL))(v6);
  v7 = *(a1 + 16);
  *(a1 + 24) -= 4;
  *(a2 + 3) = (*(*v7 + 216LL))(v7);
  v8 = *(a1 + 16);
  *(a1 + 24) -= 4;
  *(a2 + 4) = (*(*v8 + 216LL))(v8);
  v9 = *(a1 + 16);
  *(a1 + 24) -= 4;
  *(a2 + 5) = (*(*v9 + 216LL))(v9);
  v10 = *(a1 + 16);
  *(a1 + 24) -= 4;
  *(a2 + 6) = (*(*v10 + 216LL))(v10);
  v11 = *(a1 + 16);
  *(a1 + 24) -= 4;
  *(a2 + 7) = (*(*v11 + 216LL))(v11);
  v12 = *(a1 + 16);
  *(a1 + 24) -= 4;
  *(a2 + 8) = (*(*v12 + 216LL))(v12);
  v13 = *(a1 + 16);
  *(a1 + 24) -= 4;
  *(a2 + 9) = (*(*v13 + 216LL))(v13);
  v14 = *(a1 + 16);
  *(a1 + 24) -= 4;
  *(a2 + 10) = (*(*v14 + 216LL))(v14);
  v15 = *(a1 + 16);
  *(a1 + 24) -= 4;
  *(a2 + 11) = (*(*v15 + 216LL))(v15);
  v16 = *(a1 + 16);
  *(a1 + 24) -= 4;
  *(a2 + 12) = (*(*v16 + 216LL))(v16);
  v17 = *(a1 + 16);
  *(a1 + 24) -= 4;
  *(a2 + 13) = (*(*v17 + 216LL))(v17);
  v18 = *(a1 + 16);
  *(a1 + 24) -= 4;
  *(a2 + 14) = (*(*v18 + 216LL))(v18);
  v19 = *(a1 + 16);
  *(a1 + 24) -= 4;
  *(a2 + 15) = (*(*v19 + 216LL))(v19);
  return xMatrix44::transpose(a2);
}
// 1C2580: using guessed type xMatrix44 *xMatrix44::xMatrix44(xMatrix44 *__hidden this);

//----- (00000000007DC3E4) ----------------------------------------------------
_QWORD *__fastcall SCWFileInput::readU32(__int64 a1)
{
  _QWORD *v1; // x8

  v1 = *(a1 + 16);
  *(a1 + 24) -= 4;
  return (*(*v1 + 216LL))(v1, v1);
}

//----- (000000000086710C) ----------------------------------------------------
char *__usercall SCWFileInput::readUTF@<X0>(__int64 a1@<X0>, __int64 a2@<X8>)
{
  int v2; // w9
  __int64 v4; // x0
  int v6; // w21
  __int64 v7; // x0
  __int64 v8; // x22
  int Offset; // w23

  v2 = *(a1 + 24);
  v4 = *(a1 + 16);
  *(a1 + 24) = v2 - 2;
  v6 = (*(*v4 + 232LL))(v4);
  if ( !v6 )
    return String::String(a2, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13245);
  ByteStream::getByteArray();
  v8 = v7;
  Offset = ByteStream::getOffset(*(a1 + 16));
  ByteStream::skip(*(a1 + 16), v6);
  *(a1 + 24) -= v6;
  return LogicStringUtil::createStringObject(v8, Offset, v6, a2);
}
// 867158: variable 'v7' is possibly undefined

//----- (00000000008EAC10) ----------------------------------------------------
__int64 __fastcall SCWFileInput::close(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 16);
  if ( result )
  {
    (*(*result + 16LL))(result);
    result = *(a1 + 16);
    if ( result )
      result = (*(*result + 8LL))(result);
    *(a1 + 16) = 0;
  }
  return result;
}

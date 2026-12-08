//
// Group: MovieClipRef
// Total functions: 13
//

//----- (00000000001BF644) ----------------------------------------------------
__int64 __fastcall MovieClipRef::setExportName(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 16, a2);
}

//----- (00000000002253D0) ----------------------------------------------------
__int64 __fastcall MovieClipRef::getExportName(__int64 a1)
{
  return a1 + 16;
}

//----- (00000000002416EC) ----------------------------------------------------
// Alternative name is '_ZN12MovieClipRefC1EPK12SupercellSWFPKc'
void __fastcall MovieClipRef::MovieClipRef(__int64 a1, __int64 a2, char *a3)
{
  __int64 FileName; // x21
  _BYTE v6[16]; // [xsp+0h] [xbp-30h] BYREF

  FileName = SupercellSWF::getFileName(a2);
  String::String(v6, a3);
  String::String(a1, FileName);
  String::String(a1 + 16, v6);
  String::~String(v6);
}

//----- (0000000000254F7C) ----------------------------------------------------
// Alternative name is '_ZN12MovieClipRefC1EPK9MovieClip'
void __fastcall MovieClipRef::MovieClipRef(__int64 a1, __int64 a2)
{
  __int64 SupercellSWF; // x21
  char *ExportName; // x19
  __int64 FileName; // x21
  _BYTE v7[16]; // [xsp+0h] [xbp-30h] BYREF

  SupercellSWF = MovieClip::getSupercellSWF(a2);
  ExportName = MovieClip::getExportName(a2);
  FileName = SupercellSWF::getFileName(SupercellSWF);
  String::String(v7, ExportName);
  String::String(a1, FileName);
  String::String(a1 + 16, v7);
  String::~String(v7);
}

//----- (000000000026E854) ----------------------------------------------------
__int64 __fastcall MovieClipRef::getMovieClip(__int64 a1)
{
  return ResourceManager::getMovieClipFromPool(a1, a1 + 16);
}

//----- (0000000000488904) ----------------------------------------------------
char *__fastcall MovieClipRef::MovieClipRef(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 FileName; // x0

  FileName = SupercellSWF::getFileName(a2);
  String::String(a1, FileName);
  return String::String(a1 + 16, a3);
}

//----- (0000000000615230) ----------------------------------------------------
// Alternative name is '_ZN12MovieClipRefC1ERKS_'
char *__fastcall MovieClipRef::MovieClipRef(__int64 a1, __int64 a2)
{
  __int64 v3; // x20

  v3 = a2 + 16;
  String::String(a1, a2);
  return String::String(a1 + 16, v3);
}

//----- (00000000006AEE60) ----------------------------------------------------
bool __fastcall MovieClipRef::isValid(int *a1)
{
  return *a1 >= 1 && a1[4] > 0;
}

//----- (000000000072E614) ----------------------------------------------------
// Alternative name is '_ZN12MovieClipRefC1EPKcS1_'
char *__fastcall MovieClipRef::MovieClipRef(__int64 a1, char *a2, char *a3)
{
  String::String(a1, a2);
  return String::String(a1 + 16, a3);
}

//----- (000000000072F814) ----------------------------------------------------
// Alternative name is '_ZN12MovieClipRefC1ERK6StringS2_'
char *__fastcall MovieClipRef::MovieClipRef(__int64 a1, __int64 a2, __int64 a3)
{
  String::String(a1, a2);
  return String::String(a1 + 16, a3);
}

//----- (000000000089BEE0) ----------------------------------------------------
void __usercall MovieClipRef::serialize(_QWORD *a1@<X8>, const char *a2, const char *a3)
{
  String::format(a1, "%s||%s", a2, a3);
}

//----- (00000000008FE9E8) ----------------------------------------------------
void __usercall MovieClipRef::deserialize(char *a1@<X0>, __int64 a2@<X8>)
{
  int v3; // w0
  int v4; // w0
  _BYTE v5[16]; // [xsp+0h] [xbp-40h] BYREF
  _BYTE v6[16]; // [xsp+10h] [xbp-30h] BYREF
  _DWORD v7[4]; // [xsp+20h] [xbp-20h] BYREF

  String::String(v7, a1);
  v3 = String::indexOf(v7, "||");
  String::substring(v7, 0, v3, v6);
  v4 = String::indexOf(v7, "||");
  String::substring(v7, v4 + 2, v5);
  String::String(a2, v6);
  String::String(a2 + 16, v5);
  String::~String(v5);
  String::~String(v6);
  String::~String(v7);
}

//----- (000000000095B1C8) ----------------------------------------------------
__int64 __fastcall MovieClipRef::setExportName(__int64 a1, char *a2)
{
  return String::operator=(a1 + 16, a2);
}

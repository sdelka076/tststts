//
// Group: DataLoaderJSON
// Total functions: 5
//

//----- (0000000000262488) ----------------------------------------------------
// Alternative name is '_ZN14DataLoaderJSOND1Ev'
void __fastcall DataLoaderJSON::~DataLoaderJSON(__int64 a1)
{
  _QWORD *v1; // x20
  __int64 v3; // x0
  __int64 v4; // x0

  v1 = *(a1 + 120);
  *(a1 + 128) = 0;
  *a1 = off_D7C970;
  *(a1 + 120) = 0;
  if ( v1 )
  {
    v3 = v1[1];
    *v1 = &off_D78620;
    if ( v3 )
    {
      (*(*v3 + 16LL))(v3);
      v4 = v1[1];
      if ( v4 )
        (*(*v4 + 8LL))(v4);
    }
    ___ZdlPv(v1);
  }
  *a1 = off_D6BC30;
  ___ZNSt6__ndk118condition_variableD1Ev((a1 + 64));
  ___ZNSt6__ndk15mutexD1Ev((a1 + 24));
  String::~String(a1 + 8);
}
// D6BC30: using guessed type void (__fastcall *off_D6BC30[2])(ResourceDataLoader *__hidden this);
// D78620: using guessed type __int64 (__fastcall *off_D78620)();
// D7C970: using guessed type __int64 (__fastcall *off_D7C970[2])();

//----- (000000000027D0C4) ----------------------------------------------------
// Alternative name is '_ZN14DataLoaderJSONC1Ev'
long double __fastcall DataLoaderJSON::DataLoaderJSON(__int64 a1)
{
  long double result; // q0

  *a1 = off_D6BC30;
  String::String((a1 + 8));
  *(a1 + 120) = 0;
  *(a1 + 98) = 0u;
  *(a1 + 88) = 0u;
  *(a1 + 72) = 0u;
  *(a1 + 56) = 0u;
  *(a1 + 40) = 0u;
  *(a1 + 24) = 0u;
  *a1 = off_D6E820;
  *(a1 + 128) = 0;
  *&result = 0u;
  return result;
}
// D6BC30: using guessed type void (__fastcall *off_D6BC30[2])(ResourceDataLoader *__hidden this);
// D6E820: using guessed type void (__fastcall *off_D6E820[2])(DataLoaderJSON *__hidden this);

//----- (00000000002E6834) ----------------------------------------------------
__int64 __usercall DataLoaderJSON::load@<X0>(_DWORD *a1@<X0>, char *a2@<X1>, _QWORD *a3@<X8>)
{
  int Size; // w21
  char *v6; // x22
  _DWORD *v7; // x21
  _QWORD *v8; // x0
  _QWORD *v9; // x20
  __int64 v10; // x0
  __int64 v11; // x0
  _QWORD *v12; // x20
  _QWORD *v13; // x0
  _QWORD *v14; // x22
  _QWORD *v15; // x21
  void *v17; // [xsp+0h] [xbp-50h] BYREF
  _DWORD v18[4]; // [xsp+8h] [xbp-48h] BYREF
  _QWORD v19[2]; // [xsp+18h] [xbp-38h] BYREF
  __int64 v20; // [xsp+28h] [xbp-28h] BYREF

  TitanInputFile::TitanInputFile(&v20, a2);
  if ( (TitanInputFile::isOpen(&v20) & 1) != 0 )
  {
    Size = TitanInputFile::getSize(&v20);
    v6 = ___Znam(Size);
    TitanInputFile::read(&v20);
    TitanInputFile::close(&v20);
    String::String(v18, v6, Size);
    ___ZdaPv(v6);
    a1[32] = v18[0];
    v7 = LogicJSONParser::parseJSONNode(v18);
    v8 = ___Znwm(0x10u);
    *v8 = &off_D78620;
    v8[1] = v7;
    v17 = v8;
    (*(*a1 + 64LL))(a1, &v17);
    v9 = v17;
    v17 = 0;
    if ( v9 )
    {
      v10 = v9[1];
      *v9 = &off_D78620;
      if ( v10 )
      {
        (*(*v10 + 16LL))(v10);
        v11 = v9[1];
        if ( v11 )
          (*(*v11 + 8LL))(v11);
      }
      ___ZdlPv(v9);
    }
    v12 = v18;
    *a3 = 0;
    a3[1] = 0;
  }
  else
  {
    (*(*a1 + 56LL))(a1);
    v12 = v19;
    String::format(v19, "File not found %s", v17);
    v13 = ___Znwm(0x28u);
    v14 = v13 + 3;
    v15 = v13;
    v13[1] = 0;
    v13[2] = 0;
    *v13 = off_D7F0B0;
    String::String((v13 + 3), v19);
    *a3 = v14;
    a3[1] = v15;
  }
  String::~String(v12);
  return TitanInputFile::~TitanInputFile(&v20);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 234D0C: using guessed type __int64 __fastcall TitanInputFile::isOpen(_QWORD);
// 48B7D0: using guessed type _QWORD TitanInputFile::close(TitanInputFile *__hidden this);
// D78620: using guessed type __int64 (__fastcall *off_D78620)();
// D7F0B0: using guessed type __int64 (__fastcall *off_D7F0B0[3])();

//----- (00000000008745C8) ----------------------------------------------------
__int64 __fastcall DataLoaderJSON::getStringLength(__int64 a1)
{
  return *(a1 + 128);
}

//----- (00000000008D29DC) ----------------------------------------------------
void __fastcall DataLoaderJSON::~DataLoaderJSON(char *a1)
{
  _QWORD *v1; // x20
  __int64 v3; // x0
  __int64 v4; // x0

  v1 = *(a1 + 15);
  *(a1 + 32) = 0;
  *a1 = off_D7C970;
  *(a1 + 15) = 0;
  if ( v1 )
  {
    v3 = v1[1];
    *v1 = &off_D78620;
    if ( v3 )
    {
      (*(*v3 + 16LL))(v3);
      v4 = v1[1];
      if ( v4 )
        (*(*v4 + 8LL))(v4);
    }
    ___ZdlPv(v1);
  }
  *a1 = off_D6BC30;
  ___ZNSt6__ndk118condition_variableD1Ev((a1 + 64));
  ___ZNSt6__ndk15mutexD1Ev((a1 + 24));
  String::~String((a1 + 8));
  ___ZdlPv(a1);
}
// D6BC30: using guessed type void (__fastcall *off_D6BC30[2])(ResourceDataLoader *__hidden this);
// D78620: using guessed type __int64 (__fastcall *off_D78620)();
// D7C970: using guessed type __int64 (__fastcall *off_D7C970[2])();

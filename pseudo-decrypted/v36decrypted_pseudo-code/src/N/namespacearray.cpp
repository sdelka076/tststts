//
// Group: namespacearray
// Total functions: 4
//

//----- (000000000046225C) ----------------------------------------------------
void __fastcall `anonymous namespace'::array::typeReflect<GLImageRef>(__int64 a1, __int64 a2, _QWORD *a3)
{
  char *v6; // x0
  char *v7; // x8
  char *v8; // x20
  char *v9; // t1
  char *v10; // x1
  _BYTE v11[16]; // [xsp+0h] [xbp-50h] BYREF
  __int64 v12; // [xsp+10h] [xbp-40h] BYREF
  char *v13; // [xsp+18h] [xbp-38h] BYREF
  _BYTE v14[16]; // [xsp+20h] [xbp-30h] BYREF

  GLImageRef::serialize(a2, v11);
  (*(*a1 + 176LL))(&v12, a1, v11);
  if ( SHIDWORD(v12) >= 8 )
    v6 = v13;
  else
    v6 = &v13;
  GLImageRef::deserialize(v6, v14);
  String::~String(v14);
  String::~String(&v12);
  String::~String(v11);
  if ( a3 )
  {
    v9 = *(a2 + 8);
    v8 = (a2 + 8);
    v7 = v9;
    if ( *(v8 - 1) >= 8 )
      v10 = v7;
    else
      v10 = v8;
    ResourceListener::addFile(a3, v10, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0);
  }
}

//----- (0000000000605D34) ----------------------------------------------------
__int64 __fastcall `anonymous namespace'::array::typeReflect<Vector3<float>>(__int64 a1, float *a2)
{
  long double v2; // q8
  long double v3; // q9
  __int64 result; // x0
  _BYTE v7[16]; // [xsp+0h] [xbp-50h] BYREF
  _BYTE v8[16]; // [xsp+10h] [xbp-40h] BYREF
  _BYTE v9[16]; // [xsp+20h] [xbp-30h] BYREF

  result = (*(*a1 + 128LL))(a1);
  if ( (result & 1) != 0 )
  {
    *&v2 = *a2;
    String::String(v9, "x");
    LODWORD(v3) = 0;
    *a2 = (*(*a1 + 72LL))(a1, v9, v2, v3);
    String::~String(v9);
    *&v2 = a2[1];
    String::String(v8, "y");
    a2[1] = (*(*a1 + 72LL))(a1, v8, v2, v3);
    String::~String(v8);
    *&v2 = a2[2];
    String::String(v7, "z");
    a2[2] = (*(*a1 + 72LL))(a1, v7, v2, v3);
    String::~String(v7);
    return (*(*a1 + 40LL))(a1);
  }
  return result;
}
// 605D94: variable 'v2' is possibly undefined
// 605D94: variable 'v3' is possibly undefined

//----- (00000000006BD46C) ----------------------------------------------------
__int64 __fastcall `anonymous namespace'::array::typeReflect<LogicVector3>(__int64 a1, unsigned int *a2)
{
  __int64 result; // x0
  unsigned int v5; // w21
  unsigned int v6; // w21
  unsigned int v7; // w21
  _BYTE v8[16]; // [xsp+0h] [xbp-50h] BYREF
  _BYTE v9[16]; // [xsp+10h] [xbp-40h] BYREF
  _BYTE v10[16]; // [xsp+20h] [xbp-30h] BYREF

  result = (*(*a1 + 128LL))(a1);
  if ( (result & 1) != 0 )
  {
    v5 = *a2;
    String::String(v10, "x");
    *a2 = (*(*a1 + 48LL))(a1, v5, v10, 0);
    String::~String(v10);
    v6 = a2[1];
    String::String(v9, "y");
    a2[1] = (*(*a1 + 48LL))(a1, v6, v9, 0);
    String::~String(v9);
    v7 = a2[2];
    String::String(v8, "z");
    a2[2] = (*(*a1 + 48LL))(a1, v7, v8, 0);
    String::~String(v8);
    return (*(*a1 + 40LL))(a1);
  }
  return result;
}

//----- (000000000097BAB4) ----------------------------------------------------
void __fastcall `anonymous namespace'::array::typeReflect<MovieClipRef>(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 SWFName; // x22
  __int64 ExportName; // x22
  __int64 v8; // x0
  _BYTE v9[16]; // [xsp+0h] [xbp-70h] BYREF
  _QWORD v10[2]; // [xsp+10h] [xbp-60h] BYREF
  _BYTE v11[16]; // [xsp+20h] [xbp-50h] BYREF
  _QWORD v12[2]; // [xsp+30h] [xbp-40h] BYREF

  if ( ((*(*a1 + 128LL))(a1) & 1) != 0 )
  {
    SWFName = MovieClipRef::getSWFName(a2);
    String::String(v11, "swf");
    (*(*a1 + 80LL))(v12, a1, SWFName, v11, &Databind::Reflector::DEFAULT_STRING);
    MovieClipRef::setSWFName(a2, v12);
    String::~String(v12);
    String::~String(v11);
    ExportName = MovieClipRef::getExportName(a2);
    String::String(v9, "name");
    (*(*a1 + 80LL))(v10, a1, ExportName, v9, &Databind::Reflector::DEFAULT_STRING);
    MovieClipRef::setExportName(a2, v10);
    String::~String(v10);
    String::~String(v9);
    (*(*a1 + 40LL))(a1);
    if ( a3 )
    {
      v8 = MovieClipRef::getSWFName(a2);
      ResourceListener::addFile(a3, v8, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0);
    }
  }
}
// 532884: using guessed type __int64 __fastcall MovieClipRef::getSWFName(_QWORD);

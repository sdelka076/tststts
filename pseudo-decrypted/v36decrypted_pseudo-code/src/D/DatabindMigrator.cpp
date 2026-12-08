//
// Group: DatabindMigrator
// Total functions: 4
//

//----- (0000000000454178) ----------------------------------------------------
void __fastcall Databind::Migrator::reflectAndMigrateToLatest(Databind::Migrator *a1, __int64 a2, int a3, void *a4)
{
  int *v4; // x24
  int *v9; // x8
  __int64 v10; // x8
  int *v11; // x9
  int v12; // w11
  int *v13; // x26
  __int64 v14; // x0
  __int64 v15; // x23
  void (__fastcall *v16)(__int64); // x27
  __int64 *v17; // x8
  __int64 v18; // x0
  __int64 v19; // x8
  void (__fastcall **v20)(Databind::AbstractDatabindReflect *__hidden); // [xsp+0h] [xbp-A0h] BYREF
  char v21; // [xsp+8h] [xbp-98h]
  __int64 v22; // [xsp+10h] [xbp-90h]
  _QWORD v23[2]; // [xsp+18h] [xbp-88h] BYREF
  _QWORD v24[2]; // [xsp+28h] [xbp-78h] BYREF
  void (__fastcall **v25)(Databind::AbstractDatabindReflect *__hidden); // [xsp+38h] [xbp-68h] BYREF
  char v26; // [xsp+40h] [xbp-60h]
  __int64 v27; // [xsp+48h] [xbp-58h]

  v4 = *(a1 + 1);
  v9 = v4;
  if ( *(v4 - 44) == a3 )
  {
    v10 = *(v4 - 2);
    v25 = off_D7EDA0;
    v26 = 1;
    v27 = v10;
    Databind::AbstractDatabindReflect::reflect(&v25, a4, a2, 0);
    v9 = *(a1 + 1);
  }
  v11 = *a1;
  if ( *a1 == v9 )
    return;
  if ( *v11 >= a3 )
  {
    v13 = *a1;
    if ( v11 == v9 )
      return;
LABEL_10:
    if ( *v13 <= a3 )
    {
      v18 = *(v13 + 12);
      if ( v18 )
      {
        (*(*v18 + 48LL))(v23);
        v15 = v23[0];
        v16 = v23[1];
        v17 = (v13 + 40);
LABEL_15:
        v19 = *v17;
        v20 = off_D7EDA0;
        v21 = 1;
        v22 = v19;
        Databind::AbstractDatabindReflect::reflect(&v20, v15, a2, 0);
        Databind::Migrator::migrate(a1, a3, *(v4 - 44), v15, a4);
        if ( v15 )
          v16(v15);
        return;
      }
    }
    else
    {
      v14 = *(v13 + 18);
      if ( v14 )
      {
        (*(*v14 + 48LL))(v24);
        v15 = v24[0];
        v16 = v24[1];
        v17 = (v13 + 42);
        goto LABEL_15;
      }
    }
    std::__throw_bad_function_call();
  }
  do
  {
    if ( v9 - 44 == v11 )
      return;
    v12 = v11[44];
    v13 = v11 + 44;
    v11 += 44;
  }
  while ( v12 < a3 );
  if ( v13 != v9 )
    goto LABEL_10;
}
// D7EDA0: using guessed type void (__fastcall *off_D7EDA0[2])(Databind::AbstractDatabindReflect *__hidden this);

//----- (00000000008BDAE8) ----------------------------------------------------
Databind::Migrator *__fastcall Databind::Migrator::migrate(
        Databind::Migrator *result,
        int a2,
        int a3,
        __int64 a4,
        void *a5)
{
  _DWORD *v5; // x8
  _DWORD *v6; // x9
  Databind::Migrator *v10; // x21
  _DWORD *v11; // x23
  __int64 v12; // x0
  int v13; // w11
  __int64 v14; // x0
  __int64 v15; // x0
  void *v16[2]; // [xsp+8h] [xbp-58h] BYREF
  void *v17; // [xsp+18h] [xbp-48h] BYREF
  __int64 v18; // [xsp+20h] [xbp-40h] BYREF
  void *v19; // [xsp+28h] [xbp-38h] BYREF
  __int64 v20; // [xsp+38h] [xbp-28h] BYREF

  v6 = *result;
  v5 = *(result + 1);
  v10 = result;
  if ( *result == v5 || *v6 > a2 )
  {
    v11 = *result;
LABEL_4:
    if ( v11 != v5 )
    {
      if ( *v11 == a3 )
      {
        v20 = a4;
        v19 = a5;
        v12 = *(v11 + 6);
        if ( v12 )
          return (*(*v12 + 48LL))(v12, &v20, &v19);
LABEL_16:
        std::__throw_bad_function_call();
      }
      v14 = *(v11 + 12);
      if ( !v14 )
        goto LABEL_16;
      (*(*v14 + 48LL))(v16);
      v17 = v16[0];
      v18 = a4;
      v15 = *(v11 + 6);
      if ( !v15 )
        goto LABEL_16;
      (*(*v15 + 48LL))(v15, &v18, &v17);
      Databind::Migrator::migrate(v10, *v11, a3, v16[0], a5);
      result = v16[0];
      v16[0] = 0;
      if ( result )
        return (v16[1])();
    }
  }
  else
  {
    while ( v5 - 44 != v6 )
    {
      v13 = v6[44];
      v11 = v6 + 44;
      v6 += 44;
      if ( v13 > a2 )
        goto LABEL_4;
    }
  }
  return result;
}

//----- (00000000009D2B68) ----------------------------------------------------
__int64 __fastcall Databind::Migrator::addMigrationStep<wendelstein::old_versions::EmitterParamsV0,wendelstein::Emitter::EmitterParams>(
        __int64 *a1,
        int a2,
        _QWORD *a3)
{
  _QWORD *v3; // x8
  _BYTE *v6; // x0
  _BYTE *v7; // x20
  _QWORD *v8; // x0
  _BYTE *v9; // x21
  unsigned __int64 v10; // x20
  _QWORD *v11; // x8
  void (*v12)(void); // x8
  void (*v13)(void); // x8
  void (*v14)(void); // x8
  void (*v15)(void); // x8
  __int64 result; // x0
  __int64 (*v17)(void); // x8
  _BYTE v18[32]; // [xsp+0h] [xbp-130h] BYREF
  _BYTE *v19; // [xsp+20h] [xbp-110h]
  _DWORD v20[4]; // [xsp+30h] [xbp-100h] BYREF
  _BYTE v21[32]; // [xsp+40h] [xbp-F0h] BYREF
  _BYTE *v22; // [xsp+60h] [xbp-D0h]
  _QWORD v23[4]; // [xsp+70h] [xbp-C0h] BYREF
  _QWORD *v24; // [xsp+90h] [xbp-A0h]
  _QWORD v25[4]; // [xsp+A0h] [xbp-90h] BYREF
  _QWORD *v26; // [xsp+C0h] [xbp-70h]
  __int128 v27; // [xsp+D0h] [xbp-60h]
  _BYTE v28[32]; // [xsp+E0h] [xbp-50h] BYREF
  _BYTE *v29; // [xsp+100h] [xbp-30h]

  v3 = a3[4];
  if ( v3 )
  {
    if ( a3 == v3 )
    {
      v29 = v28;
      (*(*v3 + 24LL))(v3, v3, v28);
      v6 = v29;
      v20[0] = a2;
      if ( v29 )
      {
LABEL_4:
        if ( v28 == v6 )
        {
          v19 = v18;
          (*(*v6 + 24LL))(v6, v18);
          v7 = v19;
        }
        else
        {
          v7 = (*(*v6 + 16LL))(v6);
          v19 = v7;
        }
        goto LABEL_11;
      }
    }
    else
    {
      v6 = (*(*v3 + 16LL))(v3, a3[4]);
      v29 = v6;
      v20[0] = a2;
      if ( v6 )
        goto LABEL_4;
    }
  }
  else
  {
    v29 = 0;
    v20[0] = a2;
  }
  v7 = 0;
  v19 = 0;
LABEL_11:
  v22 = 0;
  v8 = ___Znwm(0x40u);
  v9 = v8;
  *v8 = &off_D7A970;
  if ( v7 )
  {
    if ( v18 == v7 )
    {
      v8[6] = v8 + 2;
      (*(*v7 + 24LL))(v7);
    }
    else
    {
      v8[6] = v7;
      v19 = 0;
    }
  }
  else
  {
    v8[6] = 0;
  }
  v22 = v9;
  v24 = v23;
  v23[0] = off_D77B80;
  v26 = v25;
  v25[0] = off_D7D1D0;
  *&v27 = wendelstein::Emitter::EmitterParams::getDatabindObjectDef();
  *(&v27 + 1) = wendelstein::old_versions::EmitterParamsV0::getDatabindObjectDef();
  v10 = a1[1];
  if ( v10 >= a1[2] )
  {
    std::vector<Databind::Migrator::Step>::__emplace_back_slow_path<Databind::Migrator::Step>(a1, v20);
    goto LABEL_34;
  }
  *v10 = v20[0];
  if ( v22 )
  {
    if ( v21 != v22 )
    {
      *(v10 + 48) = v22;
      v22 = 0;
      v11 = v24;
      if ( v24 )
        goto LABEL_20;
LABEL_24:
      *(v10 + 96) = 0;
      goto LABEL_28;
    }
    *(v10 + 48) = v10 + 16;
    (*(*v22 + 24LL))(v22);
    v11 = v24;
    if ( !v24 )
      goto LABEL_24;
  }
  else
  {
    *(v10 + 48) = 0;
    v11 = v24;
    if ( !v24 )
      goto LABEL_24;
  }
LABEL_20:
  if ( v23 == v11 )
  {
    *(v10 + 96) = v10 + 64;
    (*(*v24 + 24LL))(v24);
  }
  else
  {
    *(v10 + 96) = v11;
    v24 = 0;
  }
LABEL_28:
  if ( v26 )
  {
    if ( v25 == v26 )
    {
      *(v10 + 144) = v10 + 112;
      (*(*v26 + 24LL))(v26);
    }
    else
    {
      *(v10 + 144) = v26;
      v26 = 0;
    }
  }
  else
  {
    *(v10 + 144) = 0;
  }
  *(v10 + 160) = v27;
  a1[1] = v10 + 176;
LABEL_34:
  if ( v25 == v26 )
  {
    v12 = *(*v26 + 32LL);
  }
  else
  {
    if ( !v26 )
      goto LABEL_39;
    v12 = *(*v26 + 40LL);
  }
  v12();
LABEL_39:
  if ( v23 == v24 )
  {
    v13 = *(*v24 + 32LL);
  }
  else
  {
    if ( !v24 )
      goto LABEL_44;
    v13 = *(*v24 + 40LL);
  }
  v13();
LABEL_44:
  if ( v21 == v22 )
  {
    v14 = *(*v22 + 32LL);
  }
  else
  {
    if ( !v22 )
      goto LABEL_49;
    v14 = *(*v22 + 40LL);
  }
  v14();
LABEL_49:
  if ( v18 == v19 )
  {
    v15 = *(*v19 + 32LL);
  }
  else
  {
    if ( !v19 )
      goto LABEL_54;
    v15 = *(*v19 + 40LL);
  }
  v15();
LABEL_54:
  result = v29;
  if ( v28 == v29 )
  {
    v17 = *(*v29 + 32LL);
  }
  else
  {
    if ( !v29 )
      return result;
    v17 = *(*v29 + 40LL);
  }
  return v17();
}
// D77B80: using guessed type __int64 (__fastcall *off_D77B80[9])();
// D7A970: using guessed type __int64 (__fastcall *off_D7A970)();
// D7D1D0: using guessed type __int64 (__fastcall *off_D7D1D0[9])();

//----- (0000000000A3B72C) ----------------------------------------------------
__int64 __fastcall Databind::Migrator::addMigrationStep<wendelstein::old_versions::EmitterParamsV0,wendelstein::Emitter::EmitterParams>(int,std::function<void ()(wendelstein::old_versions::EmitterParamsV0 &,wendelstein::Emitter::EmitterParams &)>)::{lambda(void *,void *)#1}::operator()(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // x9
  char *v7; // x22
  __int64 v8; // x24
  char *v9; // x25
  __int64 result; // x0
  void (__fastcall **v11)(Databind::JSONInReflector *__hidden); // [xsp+8h] [xbp-118h] BYREF
  void *v12; // [xsp+10h] [xbp-110h]
  void *v13; // [xsp+20h] [xbp-100h]
  __int64 v14; // [xsp+28h] [xbp-F8h]
  void (__fastcall **v15)(Databind::JSONOutReflector *__hidden); // [xsp+48h] [xbp-D8h] BYREF
  void *v16; // [xsp+50h] [xbp-D0h]
  void *v17; // [xsp+60h] [xbp-C0h]
  __int64 v18; // [xsp+68h] [xbp-B8h]
  void (__fastcall **v19)(LogicJSONObject *__hidden); // [xsp+88h] [xbp-98h] BYREF
  void *v20; // [xsp+90h] [xbp-90h]
  void *v21; // [xsp+A0h] [xbp-80h]
  __int64 v22; // [xsp+A8h] [xbp-78h]
  void (__fastcall **v23)(Databind::AbstractDatabindReflect *__hidden); // [xsp+B0h] [xbp-70h] BYREF
  char v24; // [xsp+B8h] [xbp-68h]
  _QWORD *DatabindObjectDef; // [xsp+C0h] [xbp-60h]
  void (__fastcall **v26)(Databind::AbstractDatabindReflect *__hidden); // [xsp+C8h] [xbp-58h] BYREF
  char v27; // [xsp+D0h] [xbp-50h]
  _QWORD *v28; // [xsp+D8h] [xbp-48h]

  LogicJSONObject::LogicJSONObject(&v19);
  Databind::JSONOutReflector::JSONOutReflector(&v15, &v19, 1);
  DatabindObjectDef = wendelstein::old_versions::EmitterParamsV0::getDatabindObjectDef();
  v24 = 1;
  v23 = off_D7EDA0;
  Databind::AbstractDatabindReflect::reflect(&v23, a2, &v15, 0);
  Databind::JSONInReflector::JSONInReflector(&v11, &v19);
  v28 = wendelstein::Emitter::EmitterParams::getDatabindObjectDef();
  v26 = off_D7EDA0;
  v27 = 1;
  Databind::AbstractDatabindReflect::reflect(&v26, a3, &v11, 0);
  LogicJSONObject::destruct(&v19);
  v11 = off_D3D6C8;
  if ( v13 )
    ___ZdaPv(v13);
  v13 = 0;
  v14 = 0;
  if ( v12 )
    ___ZdaPv(v12);
  v15 = off_D62CA0;
  if ( v17 )
    ___ZdaPv(v17);
  v17 = 0;
  v18 = 0;
  if ( v16 )
    ___ZdaPv(v16);
  v19 = off_D2A4F0;
  if ( v21 )
  {
    v7 = v21 - 8;
    v6 = *(v21 - 1);
    if ( v6 )
    {
      v8 = 16 * v6;
      v9 = v21 - 16;
      do
      {
        String::~String(&v9[v8]);
        v8 -= 16;
      }
      while ( v8 );
    }
    ___ZdaPv(v7);
  }
  v21 = 0;
  v22 = 0;
  if ( v20 )
    ___ZdaPv(v20);
  result = *(a1 + 32);
  if ( result )
    return (*(*result + 48LL))(result, a2, a3);
  return result;
}
// D2A4F0: using guessed type void (__fastcall *off_D2A4F0[2])(LogicJSONObject *__hidden this);
// D3D6C8: using guessed type void (__fastcall *off_D3D6C8[2])(Databind::JSONInReflector *__hidden this);
// D62CA0: using guessed type void (__fastcall *off_D62CA0[2])(Databind::JSONOutReflector *__hidden this);
// D7EDA0: using guessed type void (__fastcall *off_D7EDA0[2])(Databind::AbstractDatabindReflect *__hidden this);

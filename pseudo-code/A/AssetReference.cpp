//
// Group: AssetReference
// Total functions: 13
//

//----- (0000000000235C04) ----------------------------------------------------
__int64 __fastcall AssetReference::getFragment(__int64 a1)
{
  return a1 + 48;
}

//----- (000000000025CC28) ----------------------------------------------------
__int64 __fastcall AssetReference::getMovieClip(_DWORD *a1)
{
  int v1; // w8
  void *v2; // x11
  void *v3; // x0
  void *v4; // x1

  v1 = a1[10];
  v2 = a1 + 12;
  if ( v1 == 1 )
    v3 = a1 + 6;
  else
    v3 = &EMPTY_STRING;
  if ( v1 == 1 )
    v4 = v2;
  else
    v4 = &EMPTY_STRING;
  return ResourceManager::getMovieClip(v3, v4);
}

//----- (0000000000318AF8) ----------------------------------------------------
void __fastcall AssetReference::setAddress(int *a1, __int64 a2)
{
  char *v2; // x20

  v2 = (a1 + 2);
  String::operator=((a1 + 2), a2);
  AssetReference::parse(a1, v2);
}

//----- (0000000000559AE0) ----------------------------------------------------
void __fastcall AssetReference::parse(int *a1, char *a2)
{
  int v3; // w0
  int v4; // w22
  int IndexOf; // w0
  _BYTE *v6; // x0
  _QWORD *v7; // x0
  _QWORD v8[2]; // [xsp+0h] [xbp-B0h] BYREF
  _QWORD v9[2]; // [xsp+10h] [xbp-A0h] BYREF
  _QWORD v10[2]; // [xsp+20h] [xbp-90h] BYREF
  _QWORD v11[2]; // [xsp+30h] [xbp-80h] BYREF
  _BYTE v12[16]; // [xsp+40h] [xbp-70h] BYREF
  _QWORD v13[2]; // [xsp+50h] [xbp-60h] BYREF
  int v14[4]; // [xsp+60h] [xbp-50h] BYREF
  int v15[4]; // [xsp+70h] [xbp-40h] BYREF
  char v16[16]; // [xsp+80h] [xbp-30h] BYREF

  String::trim(a2, v16);
  a1[10] = -1;
  String::operator=((a1 + 6), &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12952);
  String::operator=((a1 + 12), &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12952);
  if ( *v16 )
  {
    v3 = String::indexOf(v16, "#");
    if ( v3 == -1 )
    {
      String::operator=((a1 + 6), v16);
    }
    else
    {
      v4 = v3;
      String::substring(v16, 0, v3, v15);
      String::operator=(a1 + 6, v15);
      String::~String(v15);
      String::substring(v16, v4 + 1, v14);
      String::operator=(a1 + 12, v14);
      String::~String(v14);
    }
    IndexOf = String::lastIndexOf(a1 + 6, ".");
    if ( IndexOf == -1 )
    {
      operator+("Error pasing filetype: ", v16, v13);
      Debugger::error(v13);
      v6 = v13;
LABEL_19:
      String::~String(v6);
      goto LABEL_20;
    }
    String::substring(a1 + 24, IndexOf + 1, v12);
    if ( String::equalsIgnoreCase(v12, "sc") )
    {
      if ( a1[12] )
      {
        a1[10] = 1;
LABEL_18:
        v6 = v12;
        goto LABEL_19;
      }
      operator+("Address missing flash export name: ", v16, v11);
      Debugger::error(v11);
      v7 = v11;
    }
    else
    {
      if ( String::equalsIgnoreCase(v12, "scw")
        || String::equalsIgnoreCase(v12, "sbm")
        || String::equalsIgnoreCase(v12, "glb")
        || String::equalsIgnoreCase(v12, "gltf") )
      {
        a1[10] = 2;
        goto LABEL_18;
      }
      operator+("File format .", v12, v8);
      operator+(v8, " not supported: ", v9);
      operator+(v9, v16, v10);
      Debugger::error(v10);
      String::~String(v10);
      String::~String(v9);
      v7 = v8;
    }
    String::~String(v7);
    goto LABEL_18;
  }
  a1[10] = 0;
LABEL_20:
  String::~String(v16);
}

//----- (000000000058D2E4) ----------------------------------------------------
void __fastcall AssetReference::decode(int *a1, __int64 a2)
{
  _QWORD v3[2]; // [xsp+0h] [xbp-20h] BYREF

  (*(*a2 + 168LL))(v3, a2, 1024);
  String::operator=(a1 + 2, v3);
  String::~String(v3);
  AssetReference::parse(a1, a1 + 8);
}

//----- (000000000069E6F0) ----------------------------------------------------
// Alternative name is '_ZN14AssetReferenceC1Ev'
__int64 __fastcall AssetReference::AssetReference(__int64 a1)
{
  __int64 v1; // x20

  v1 = a1 + 8;
  *a1 = off_D78090;
  String::String((a1 + 8));
  String::String((a1 + 24));
  String::String((a1 + 48));
  String::operator=(v1, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12952);
  String::operator=(a1 + 24, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12952);
  *(a1 + 40) = 0;
  return String::operator=(a1 + 48, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12952);
}
// D78090: using guessed type void (__fastcall *off_D78090[2])(AssetReference *__hidden this);

//----- (000000000075A1D0) ----------------------------------------------------
void *__fastcall AssetReference::getExportName(__int64 a1)
{
  if ( *(a1 + 40) == 1 )
    return (a1 + 48);
  else
    return &EMPTY_STRING;
}

//----- (0000000000770318) ----------------------------------------------------
__int64 __fastcall AssetReference::encode(__int64 a1, __int64 a2)
{
  return (*(*a2 + 32LL))(a2, a1 + 8);
}

//----- (00000000007CFF24) ----------------------------------------------------
// Alternative name is '_ZN14AssetReferenceC1ERK6String'
void __fastcall AssetReference::AssetReference(__int64 a1, __int64 a2)
{
  char *v2; // x21

  v2 = (a1 + 8);
  *a1 = off_D78090;
  String::String((a1 + 8));
  String::String((a1 + 24));
  String::String((a1 + 48));
  String::operator=(v2, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12952);
  String::operator=(a1 + 24, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12952);
  *(a1 + 40) = 0;
  String::operator=(a1 + 48, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12952);
  String::operator=(v2, a2);
  AssetReference::parse(a1, v2);
}
// D78090: using guessed type void (__fastcall *off_D78090[2])(AssetReference *__hidden this);

//----- (00000000008B8220) ----------------------------------------------------
void *__fastcall AssetReference::getSWF(__int64 a1)
{
  if ( *(a1 + 40) == 1 )
    return (a1 + 24);
  else
    return &EMPTY_STRING;
}

//----- (00000000008C6768) ----------------------------------------------------
void *__fastcall AssetReference::getSC3D(__int64 a1)
{
  if ( *(a1 + 40) == 2 )
    return (a1 + 24);
  else
    return &EMPTY_STRING;
}

//----- (00000000009C37BC) ----------------------------------------------------
void __fastcall AssetReference::~AssetReference(_QWORD *a1)
{
  *a1 = off_D78090;
  String::~String((a1 + 6));
  String::~String((a1 + 3));
  String::~String((a1 + 1));
}
// D78090: using guessed type void (__fastcall *off_D78090[2])(AssetReference *__hidden this);

//----- (0000000000A1ECFC) ----------------------------------------------------
void __fastcall AssetReference::~AssetReference(_QWORD *a1)
{
  *a1 = off_D78090;
  String::~String((a1 + 6));
  String::~String((a1 + 3));
  String::~String((a1 + 1));
  ___ZdlPv(a1);
}
// D78090: using guessed type void (__fastcall *off_D78090[2])(AssetReference *__hidden this);

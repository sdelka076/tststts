//
// Group: checkCodeFiles
// Total functions: 1
//

//----- (00000000001BF69C) ----------------------------------------------------
void __fastcall checkCodeFiles(const String *a1, _DWORD *a2)
{
  const char *v4; // x21
  DIR *v5; // x0
  DIR *v6; // x22
  struct dirent *v7; // x0
  struct dirent *v8; // x28
  String *v9; // x0
  bool v10; // w27
  _BYTE v11[16]; // [xsp+8h] [xbp-2F8h] BYREF
  _BYTE v12[16]; // [xsp+18h] [xbp-2E8h] BYREF
  _BYTE v13[16]; // [xsp+28h] [xbp-2D8h] BYREF
  _BYTE v14[16]; // [xsp+38h] [xbp-2C8h] BYREF
  _BYTE v15[16]; // [xsp+48h] [xbp-2B8h] BYREF
  _QWORD v16[2]; // [xsp+58h] [xbp-2A8h] BYREF
  String v17; // [xsp+68h] [xbp-298h] BYREF
  _DWORD v18[4]; // [xsp+78h] [xbp-288h] BYREF
  char v19[512]; // [xsp+88h] [xbp-278h] BYREF
  _QWORD v20[2]; // [xsp+288h] [xbp-78h] BYREF
  __int64 v21; // [xsp+298h] [xbp-68h] BYREF
  const char *v22; // [xsp+2A0h] [xbp-60h] BYREF

  operator+(a1, "/", v20);
  operator+(v20, a2, &v21);
  String::~String(v20);
  if ( SHIDWORD(v21) >= 8 )
    v4 = v22;
  else
    v4 = &v22;
  v5 = __opendir(v4);
  if ( v5 )
  {
    v6 = v5;
    v7 = __readdir(v5);
    if ( v7 )
    {
      v8 = v7;
      do
      {
        sprintf(v19, 512, "%s/%s", v4, v8->d_name);
        String::String(v18, v8->d_name);
        if ( v8->d_type == 4 )
        {
          if ( String::startsWith(v18, ".") )
            goto LABEL_8;
          operator+(a2, v18, v16);
          operator+(v16, "/", &v17);
          String::~String(v16);
          checkCodeFiles(a1, &v17);
          v9 = &v17;
        }
        else
        {
          String::toLowerCase(v18, v15);
          v10 = String::endsWith(v15, ".cpp");
          String::~String(v15);
          if ( !v10 )
            goto LABEL_8;
          String::String(v13, v19);
          String::String(v12, "//");
          String::String(v11, "/");
          String::replace(v13, v12, v11, v14);
          validateCodeFile(v14);
          String::~String(v14);
          String::~String(v11);
          String::~String(v12);
          v9 = v13;
        }
        String::~String(v9);
LABEL_8:
        v8 = __readdir(v6);
        String::~String(v18);
      }
      while ( v8 );
    }
  }
  String::~String(&v21);
}

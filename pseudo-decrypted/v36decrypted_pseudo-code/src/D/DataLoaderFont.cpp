//
// Group: DataLoaderFont
// Total functions: 2
//

//----- (0000000000973BF8) ----------------------------------------------------
void __usercall DataLoaderFont::load(__int64 a1@<X0>, char *a2@<X1>, char *a3@<X2>, _QWORD *a4@<X8>)
{
  long double v4; // q8
  _QWORD *v8; // x20
  const char *v9; // x1
  __int64 File; // x0
  __int64 v11; // x1
  __int64 v12; // x22
  __int64 v13; // x1
  _QWORD *v14; // x20
  __int64 v15; // x1
  __int64 *v16; // x21
  __int64 v17; // x0
  _QWORD *v18; // x0
  _QWORD *v19; // x22
  _QWORD *v20; // x21
  __int64 v21; // x1
  __int64 *v22; // x19
  __int64 v23; // x0
  _QWORD v24[2]; // [xsp+0h] [xbp-60h] BYREF
  _BYTE v25[16]; // [xsp+10h] [xbp-50h] BYREF
  void *v26; // [xsp+28h] [xbp-38h] BYREF

  String::String(v25, a3);
  v8 = ___Znwm(0x18u);
  v8[1] = 0;
  v8[2] = 0;
  *v8 = &off_D7A240;
  if ( String::endsWith(v25, ".ttf") || String::endsWith(v25, ".otf") )
  {
    LODWORD(v4) = 16.0;
    v8[1] = NativeFont::loadFile(a2, 0, 1, 0, v4);
    File = NativeFont::loadFile(a2, 1, 1, 0, v4);
    v11 = v8[1];
    v8[2] = File;
    if ( v11 )
      goto LABEL_4;
  }
  else
  {
    v11 = Font::load(a2, v9);
    v8[1] = v11;
    if ( v11 )
    {
LABEL_4:
      v12 = FontManager::sm_pInstance;
      if ( FontManager::sm_pInstance )
      {
        FontManager::addFont(FontManager::sm_pInstance, v11, v25);
        v13 = v8[2];
        if ( v13 )
          FontManager::addFont(v12, v13, v25);
      }
      v26 = v8;
      (*(*a1 + 64LL))(a1, &v26);
      v14 = v26;
      v26 = 0;
      if ( v14 )
      {
        v15 = v14[1];
        *v14 = &off_D7A240;
        if ( v15 )
        {
          v16 = FontManager::sm_pInstance;
          if ( !FontManager::sm_pInstance
            || (FontManager::removeFont(FontManager::sm_pInstance, v15),
                FontManager::removeFont(v16, v14[2]),
                (v15 = v14[1]) != 0) )
          {
            (*(*v15 + 8LL))(v15);
          }
          v17 = v14[2];
          v14[1] = 0;
          if ( v17 )
            (*(*v17 + 8LL))(v17);
        }
        ___ZdlPv(v14);
      }
      *a4 = 0;
      a4[1] = 0;
      goto LABEL_24;
    }
  }
  (*(*a1 + 56LL))(a1);
  String::format(v24, "Can't load font: %s");
  v18 = ___Znwm(0x28u);
  v19 = v18 + 3;
  v20 = v18;
  v18[1] = 0;
  v18[2] = 0;
  *v18 = off_D7F0B0;
  String::String((v18 + 3), v24);
  *a4 = v19;
  a4[1] = v20;
  String::~String(v24);
  v21 = v8[1];
  *v8 = &off_D7A240;
  if ( v21 )
  {
    v22 = FontManager::sm_pInstance;
    if ( !FontManager::sm_pInstance
      || (FontManager::removeFont(FontManager::sm_pInstance, v21),
          FontManager::removeFont(v22, v8[2]),
          (v21 = v8[1]) != 0) )
    {
      (*(*v21 + 8LL))(v21);
    }
    v23 = v8[2];
    v8[1] = 0;
    if ( v23 )
      (*(*v23 + 8LL))(v23);
  }
  ___ZdlPv(v8);
LABEL_24:
  String::~String(v25);
}
// 973C88: variable 'v4' is possibly undefined
// 973D70: variable 'v9' is possibly undefined
// 90CBF0: using guessed type _QWORD Font::load(Font *__hidden this, const char *);
// D7A240: using guessed type __int64 (__fastcall *off_D7A240)();
// D7F0B0: using guessed type __int64 (__fastcall *off_D7F0B0[3])();
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3290: using guessed type __int64 FontManager::sm_pInstance;

//----- (0000000000A2CFD0) ----------------------------------------------------
void __fastcall DataLoaderFont::~DataLoaderFont(void *a1)
{
  ResourceDataLoaderImpl<ResourceDataFont>::~ResourceDataLoaderImpl(a1);
  ___ZdlPv(a1);
}

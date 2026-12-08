//
// Group: DataLoaderFactory
// Total functions: 2
//

//----- (00000000003898F0) ----------------------------------------------------
// Alternative name is '_ZN17DataLoaderFactoryC1Ev'
_QWORD *__fastcall DataLoaderFactory::DataLoaderFactory(_QWORD *result)
{
  *result = off_D6D7A8;
  return result;
}
// D6D7A8: using guessed type void (__fastcall *off_D6D7A8[2])(DataLoaderFactory *__hidden this);

//----- (00000000008F6DF4) ----------------------------------------------------
__int64 __fastcall DataLoaderFactory::createDataLoader(__int64 a1, char *a2, _DWORD *a3)
{
  int v4; // w0
  int v5; // w0
  int v6; // w20
  int IndexOf; // w0
  __int64 v8; // x19
  int v9; // w20
  _OWORD *v10; // x0
  __int64 (__fastcall **v11)(); // x8
  int v13[4]; // [xsp+0h] [xbp-70h] BYREF
  int v14[4]; // [xsp+10h] [xbp-60h] BYREF
  int v15[4]; // [xsp+20h] [xbp-50h] BYREF
  int v16[4]; // [xsp+30h] [xbp-40h] BYREF
  int v17[4]; // [xsp+40h] [xbp-30h] BYREF
  int v18[4]; // [xsp+50h] [xbp-20h] BYREF

  String::String(v18, a2);
  if ( String::indexOf(v18, "#") != -1 )
  {
    v4 = String::indexOf(v18, "#");
    String::substring(v18, 0, v4, v17);
    String::operator=(v18, v17);
    String::~String(v17);
  }
  String::String(v16, &str_14_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12324);
  v5 = String::indexOf(v18, 43);
  if ( (v5 & 0x80000000) == 0 )
  {
    v6 = v5;
    String::substring(v18, v5, v18[0], v15);
    String::operator=(v16, v15);
    String::~String(v15);
    String::substring(v18, 0, v6, v14);
    String::operator=(v18, v14);
    String::~String(v14);
  }
  IndexOf = String::lastIndexOf(v18, ".");
  if ( IndexOf == -1 )
    goto LABEL_46;
  String::substring(v18, IndexOf + 1, v18[0], v13);
  String::operator=(v18, v13);
  String::~String(v13);
  if ( String::equalsIgnoreCase(v18, "csv") )
  {
    v8 = ___Znwm(0x90u);
    *v8 = 0u;
    *(v8 + 16) = 0u;
    *(v8 + 32) = 0u;
    *(v8 + 48) = 0u;
    *(v8 + 64) = 0u;
    *(v8 + 80) = 0u;
    *(v8 + 96) = 0u;
    *(v8 + 112) = 0u;
    *(v8 + 128) = 0u;
    *v8 = off_D6BC30;
    String::String((v8 + 8));
    *(v8 + 98) = 0u;
    *(v8 + 88) = 0u;
    *(v8 + 72) = 0u;
    *(v8 + 56) = 0u;
    *(v8 + 40) = 0u;
    *(v8 + 24) = 0u;
    *(v8 + 120) = 0;
    *v8 = off_D3C060;
    String::String((v8 + 128));
    goto LABEL_47;
  }
  if ( String::equalsIgnoreCase(v18, "sc") )
  {
    v8 = ___Znwm(0x88u);
    DataLoaderFlash::DataLoaderFlash(v8);
    goto LABEL_47;
  }
  if ( String::equalsIgnoreCase(v18, "png")
    || String::equalsIgnoreCase(v18, "pvr")
    || String::equalsIgnoreCase(v18, "pkm")
    || String::equalsIgnoreCase(v18, "ktx") )
  {
    v9 = v16[0];
    v10 = ___Znwm(0x80u);
    v8 = v10;
    if ( !v9 )
    {
      DataLoaderTexture::DataLoaderTexture(v10);
      goto LABEL_47;
    }
    v10[6] = 0u;
    v10[7] = 0u;
    v10[4] = 0u;
    v10[5] = 0u;
    v10[2] = 0u;
    v10[3] = 0u;
    *v10 = 0u;
    v10[1] = 0u;
    DataLoaderTexture::DataLoaderTexture(v10);
    v11 = off_D73CE0;
    goto LABEL_16;
  }
  if ( String::equalsIgnoreCase(v18, "txt") )
  {
    v8 = ___Znwm(0x80u);
    *v8 = 0u;
    *(v8 + 16) = 0u;
    *(v8 + 32) = 0u;
    *(v8 + 48) = 0u;
    *(v8 + 64) = 0u;
    *(v8 + 80) = 0u;
    *(v8 + 96) = 0u;
    *(v8 + 112) = 0u;
    *v8 = off_D6BC30;
    String::String((v8 + 8));
    *(v8 + 98) = 0u;
    *(v8 + 88) = 0u;
    *(v8 + 72) = 0u;
    *(v8 + 56) = 0u;
    *(v8 + 40) = 0u;
    *(v8 + 24) = 0u;
    *(v8 + 120) = 0;
    v11 = &off_D6D1A0;
LABEL_16:
    *v8 = v11;
    goto LABEL_47;
  }
  if ( String::equalsIgnoreCase(v18, "fnt")
    || String::equalsIgnoreCase(v18, "ttf")
    || String::equalsIgnoreCase(v18, "otf") )
  {
    v8 = ___Znwm(0x80u);
    *v8 = 0u;
    *(v8 + 16) = 0u;
    *(v8 + 32) = 0u;
    *(v8 + 48) = 0u;
    *(v8 + 64) = 0u;
    *(v8 + 80) = 0u;
    *(v8 + 96) = 0u;
    *(v8 + 112) = 0u;
    *v8 = off_D6BC30;
    String::String((v8 + 8));
    *(v8 + 98) = 0u;
    *(v8 + 88) = 0u;
    *(v8 + 72) = 0u;
    *(v8 + 56) = 0u;
    *(v8 + 40) = 0u;
    *(v8 + 24) = 0u;
    *(v8 + 120) = 0;
    v11 = &off_D25B00;
    goto LABEL_16;
  }
  if ( String::equalsIgnoreCase(v18, "json") )
  {
    v8 = ___Znwm(0x88u);
    DataLoaderJSON::DataLoaderJSON(v8);
    goto LABEL_47;
  }
  if ( *a3 == 101 && String::equalsIgnoreCase(v18, "ogg")
    || String::equalsIgnoreCase(v18, "mp3")
    || String::equalsIgnoreCase(v18, "m4a") )
  {
    v8 = ___Znwm(0x80u);
    *v8 = 0u;
    *(v8 + 16) = 0u;
    *(v8 + 32) = 0u;
    *(v8 + 48) = 0u;
    *(v8 + 64) = 0u;
    *(v8 + 80) = 0u;
    *(v8 + 96) = 0u;
    *(v8 + 112) = 0u;
    *v8 = off_D6BC30;
    String::String((v8 + 8));
    *(v8 + 98) = 0u;
    *(v8 + 88) = 0u;
    *(v8 + 72) = 0u;
    *(v8 + 56) = 0u;
    *(v8 + 40) = 0u;
    *(v8 + 24) = 0u;
    *(v8 + 120) = 0;
    v11 = &off_D5BDC0;
    goto LABEL_16;
  }
  if ( String::equalsIgnoreCase(v18, "wav")
    || String::equalsIgnoreCase(v18, "caf")
    || String::equalsIgnoreCase(v18, "aif")
    || String::equalsIgnoreCase(v18, "ogg") )
  {
    v8 = ___Znwm(0x80u);
    *v8 = 0u;
    *(v8 + 16) = 0u;
    *(v8 + 32) = 0u;
    *(v8 + 48) = 0u;
    *(v8 + 64) = 0u;
    *(v8 + 80) = 0u;
    *(v8 + 96) = 0u;
    *(v8 + 112) = 0u;
    *v8 = off_D6BC30;
    String::String((v8 + 8));
    *(v8 + 98) = 0u;
    *(v8 + 88) = 0u;
    *(v8 + 72) = 0u;
    *(v8 + 56) = 0u;
    *(v8 + 40) = 0u;
    *(v8 + 24) = 0u;
    *(v8 + 120) = 0;
    v11 = &off_D51638;
    goto LABEL_16;
  }
  if ( String::equalsIgnoreCase(v18, "vsh") )
  {
    v8 = ___Znwm(0xB0u);
    DataLoaderShader::DataLoaderShader(v8);
    goto LABEL_47;
  }
  if ( !String::equalsIgnoreCase(v18, "scw") && !String::equalsIgnoreCase(v18, "sbm") )
  {
    if ( String::equalsIgnoreCase(v18, "glb") || String::equalsIgnoreCase(v18, "gltf") )
    {
      v8 = ___Znwm(0xA0u);
      *v8 = 0u;
      *(v8 + 16) = 0u;
      *(v8 + 32) = 0u;
      *(v8 + 48) = 0u;
      *(v8 + 64) = 0u;
      *(v8 + 80) = 0u;
      *(v8 + 96) = 0u;
      *(v8 + 112) = 0u;
      *(v8 + 128) = 0u;
      *(v8 + 144) = 0u;
      DataLoaderSC3D::DataLoaderSC3D(v8);
      v11 = off_D3EA20;
      goto LABEL_16;
    }
LABEL_46:
    v8 = 0;
    goto LABEL_47;
  }
  if ( String::equalsIgnoreCase(v18, "sbm") )
    Debugger::error("SBM files should be changed to SCW files");
  v8 = ___Znwm(0xA0u);
  DataLoaderSC3D::DataLoaderSC3D(v8);
LABEL_47:
  String::~String(v16);
  String::~String(v18);
  return v8;
}
// D25B00: using guessed type __int64 (__fastcall *off_D25B00)();
// D3C060: using guessed type void (__fastcall *off_D3C060[2])(DataLoaderCSV *__hidden this);
// D3EA20: using guessed type void (__fastcall *off_D3EA20[2])(DataLoaderSC3D *__hidden this);
// D51638: using guessed type __int64 (__fastcall *off_D51638)();
// D5BDC0: using guessed type __int64 (__fastcall *off_D5BDC0)();
// D6BC30: using guessed type void (__fastcall *off_D6BC30[2])(ResourceDataLoader *__hidden this);
// D6D1A0: using guessed type __int64 (__fastcall *off_D6D1A0)();
// D73CE0: using guessed type void (__fastcall *off_D73CE0[2])(DataLoaderTexture *__hidden this);

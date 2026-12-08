//
// Group: stbi_loadf
// Total functions: 1
//

//----- (000000000028BA58) ----------------------------------------------------
float *__fastcall _stbi_loadf(char *a1, int *a2, int *a3, int *a4, int a5)
{
  int v9; // w0
  float *v10; // x19
  _OWORD v12[2]; // [xsp+0h] [xbp-110h] BYREF
  __int64 (__fastcall *v13)(void *); // [xsp+20h] [xbp-F0h]
  __int64 *v14; // [xsp+28h] [xbp-E8h]
  __int64 v15; // [xsp+30h] [xbp-E0h]
  char v16[128]; // [xsp+38h] [xbp-D8h] BYREF
  char *v17; // [xsp+B8h] [xbp-58h]
  char *v18; // [xsp+C0h] [xbp-50h]
  char *v19; // [xsp+C8h] [xbp-48h]
  __int64 v20; // [xsp+D8h] [xbp-38h] BYREF

  TitanInputFile::TitanInputFile(&v20, a1);
  if ( (TitanInputFile::isOpen(&v20) & 1) != 0 )
  {
    v12[1] = *&ZL20stbi_stdio_callbacks;
    v13 = stdio_eof;
    v14 = &v20;
    v15 = 0x8000000001LL;
    v19 = v16;
    v9 = stdio_read(&v20, v16, 128);
    if ( v9 )
    {
      v17 = v16;
      v18 = &v16[v9];
    }
    else
    {
      LODWORD(v15) = 0;
      v17 = v18 - 1;
      *(v18 - 1) = 0;
    }
    v10 = stbi_loadf_main(v12, a2, a3, a4, a5);
    TitanInputFile::close(&v20);
  }
  else
  {
    v10 = 0;
  }
  TitanInputFile::~TitanInputFile(&v20);
  return v10;
}
// 234D0C: using guessed type __int64 __fastcall TitanInputFile::isOpen(_QWORD);
// 48B7D0: using guessed type _QWORD TitanInputFile::close(TitanInputFile *__hidden this);
// 5112D0: using guessed type __int64 __fastcall stdio_eof(void *);
// 8D4500: using guessed type _QWORD stdio_read(void *, char *, int);
// D3E3F0: using guessed type __int64 (__fastcall *ZL20stbi_stdio_callbacks)(void *, char *, int);

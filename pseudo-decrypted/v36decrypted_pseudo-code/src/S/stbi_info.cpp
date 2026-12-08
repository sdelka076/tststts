//
// Group: stbi_info
// Total functions: 1
//

//----- (000000000096229C) ----------------------------------------------------
__int64 __fastcall _stbi_info(char *a1, _DWORD *a2, int *a3, unsigned int *a4)
{
  unsigned int v7; // w22
  int v8; // w0
  unsigned int v9; // w19
  _OWORD v11[2]; // [xsp+0h] [xbp-110h] BYREF
  __int64 (__fastcall *v12)(void *); // [xsp+20h] [xbp-F0h]
  __int64 *v13; // [xsp+28h] [xbp-E8h]
  __int64 v14; // [xsp+30h] [xbp-E0h]
  _BYTE v15[128]; // [xsp+38h] [xbp-D8h] BYREF
  _BYTE *v16; // [xsp+B8h] [xbp-58h]
  _BYTE *v17; // [xsp+C0h] [xbp-50h]
  _BYTE *v18; // [xsp+C8h] [xbp-48h]
  __int64 v19; // [xsp+D8h] [xbp-38h] BYREF

  TitanInputFile::TitanInputFile(&v19, a1);
  if ( (TitanInputFile::isOpen(&v19) & 1) != 0 )
  {
    v11[1] = *&ZL20stbi_stdio_callbacks;
    v12 = stdio_eof;
    v13 = &v19;
    v7 = TitanInputFile::tell(&v19);
    v14 = 0x8000000001LL;
    v18 = v15;
    v8 = stdio_read(&v19);
    if ( v8 )
    {
      v16 = v15;
      v17 = &v15[v8];
    }
    else
    {
      LODWORD(v14) = 0;
      v16 = v17 - 1;
      *(v17 - 1) = 0;
    }
    v9 = stbi_info_main(v11, a2, a3, a4);
    TitanInputFile::seek(&v19, v7, 0);
    TitanInputFile::close(&v19);
  }
  else
  {
    v9 = 0;
    failure_reason = "can't fopen";
  }
  TitanInputFile::~TitanInputFile(&v19);
  return v9;
}
// 234D0C: using guessed type __int64 __fastcall TitanInputFile::isOpen(_QWORD);
// 48B7D0: using guessed type _QWORD TitanInputFile::close(TitanInputFile *__hidden this);
// 5112D0: using guessed type __int64 __fastcall stdio_eof(void *);
// D3E3F0: using guessed type __int64 (__fastcall *ZL20stbi_stdio_callbacks)(void *, char *, int);
// 11EF110: using guessed type __int64 failure_reason;

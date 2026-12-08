//
// Group: stbi_info_from_file
// Total functions: 1
//

//----- (000000000072D968) ----------------------------------------------------
__int64 __fastcall _stbi_info_from_file(_QWORD *a1, _DWORD *a2, int *a3, unsigned int *a4)
{
  unsigned int v8; // w21
  int v9; // w0
  unsigned int v10; // w20
  _OWORD v12[2]; // [xsp+0h] [xbp-110h] BYREF
  __int64 (__fastcall *v13)(void *); // [xsp+20h] [xbp-F0h]
  void *v14; // [xsp+28h] [xbp-E8h]
  __int64 v15; // [xsp+30h] [xbp-E0h]
  char v16[128]; // [xsp+38h] [xbp-D8h] BYREF
  char *v17; // [xsp+B8h] [xbp-58h]
  char *v18; // [xsp+C0h] [xbp-50h]
  char *v19; // [xsp+C8h] [xbp-48h]

  v12[1] = *&ZL20stbi_stdio_callbacks;
  v13 = stdio_eof;
  v14 = a1;
  v8 = TitanInputFile::tell(a1);
  v15 = 0x8000000001LL;
  v19 = v16;
  v9 = stdio_read(v14, v16, 128);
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
  v10 = stbi_info_main(v12, a2, a3, a4);
  TitanInputFile::seek(a1, v8, 0);
  return v10;
}
// 5112D0: using guessed type __int64 __fastcall stdio_eof(void *);
// 8D4500: using guessed type _QWORD stdio_read(void *, char *, int);
// D3E3F0: using guessed type __int64 (__fastcall *ZL20stbi_stdio_callbacks)(void *, char *, int);

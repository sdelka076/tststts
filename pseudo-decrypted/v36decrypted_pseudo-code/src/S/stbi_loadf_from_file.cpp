//
// Group: stbi_loadf_from_file
// Total functions: 1
//

//----- (00000000006CA1C0) ----------------------------------------------------
float *__fastcall _stbi_loadf_from_file(void *a1, int *a2, int *a3, int *a4, int a5)
{
  int v9; // w0
  _OWORD v11[2]; // [xsp+0h] [xbp-110h] BYREF
  __int64 (__fastcall *v12)(void *); // [xsp+20h] [xbp-F0h]
  void *v13; // [xsp+28h] [xbp-E8h]
  __int64 v14; // [xsp+30h] [xbp-E0h]
  char v15[128]; // [xsp+38h] [xbp-D8h] BYREF
  char *v16; // [xsp+B8h] [xbp-58h]
  char *v17; // [xsp+C0h] [xbp-50h]
  char *v18; // [xsp+C8h] [xbp-48h]

  v11[1] = *&ZL20stbi_stdio_callbacks;
  v12 = stdio_eof;
  v13 = a1;
  v14 = 0x8000000001LL;
  v18 = v15;
  v9 = stdio_read(a1, v15, 128);
  if ( v9 )
  {
    v16 = v15;
    v17 = &v15[v9];
  }
  else
  {
    LODWORD(v14) = 0;
    v16 = v17 - 1;
    *(v17 - 1) = 0;
  }
  return stbi_loadf_main(v11, a2, a3, a4, a5);
}
// 5112D0: using guessed type __int64 __fastcall stdio_eof(void *);
// 8D4500: using guessed type _QWORD stdio_read(void *, char *, int);
// D3E3F0: using guessed type __int64 (__fastcall *ZL20stbi_stdio_callbacks)(void *, char *, int);

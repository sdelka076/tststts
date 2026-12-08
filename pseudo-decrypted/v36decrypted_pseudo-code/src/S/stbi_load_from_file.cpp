//
// Group: stbi_load_from_file
// Total functions: 1
//

//----- (000000000090BFB4) ----------------------------------------------------
char *__fastcall _stbi_load_from_file(_QWORD *a1, int *a2, _DWORD *a3, _DWORD *a4, unsigned int a5, _BYTE *a6)
{
  int v11; // w0
  _OWORD v13[2]; // [xsp+0h] [xbp-110h] BYREF
  __int64 (__fastcall *v14)(void *); // [xsp+20h] [xbp-F0h]
  _QWORD *v15; // [xsp+28h] [xbp-E8h]
  __int64 v16; // [xsp+30h] [xbp-E0h]
  _BYTE v17[128]; // [xsp+38h] [xbp-D8h] BYREF
  _BYTE *v18; // [xsp+B8h] [xbp-58h]
  _BYTE *v19; // [xsp+C0h] [xbp-50h]
  _BYTE *v20; // [xsp+C8h] [xbp-48h]

  *a6 = 0;
  v13[1] = *&ZL20stbi_stdio_callbacks;
  v14 = stdio_eof;
  v15 = a1;
  v16 = 0x8000000001LL;
  v20 = v17;
  v11 = stdio_read(a1);
  if ( v11 )
  {
    v18 = v17;
    v19 = &v17[v11];
  }
  else
  {
    LODWORD(v16) = 0;
    v18 = v19 - 1;
    *(v19 - 1) = 0;
  }
  return stbi_load_main(v13, a2, a3, a4, a5, a6);
}
// 5112D0: using guessed type __int64 __fastcall stdio_eof(void *);
// D3E3F0: using guessed type __int64 (__fastcall *ZL20stbi_stdio_callbacks)(void *, char *, int);

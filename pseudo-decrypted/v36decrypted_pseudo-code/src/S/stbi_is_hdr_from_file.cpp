//
// Group: stbi_is_hdr_from_file
// Total functions: 1
//

//----- (000000000061858C) ----------------------------------------------------
__int64 __fastcall _stbi_is_hdr_from_file(void *a1)
{
  int v1; // w0
  char *v2; // x8
  __int64 v3; // x20
  int v4; // w9
  int v5; // w0
  __int128 v7; // [xsp+10h] [xbp-E0h]
  __int64 (__fastcall *v8)(void *); // [xsp+20h] [xbp-D0h]
  void *v9; // [xsp+28h] [xbp-C8h]
  __int64 v10; // [xsp+30h] [xbp-C0h]
  char v11[128]; // [xsp+38h] [xbp-B8h] BYREF
  char *v12; // [xsp+B8h] [xbp-38h]
  char *v13; // [xsp+C0h] [xbp-30h]
  char *v14; // [xsp+C8h] [xbp-28h]

  v7 = *&ZL20stbi_stdio_callbacks;
  v8 = stdio_eof;
  v9 = a1;
  v10 = 0x8000000001LL;
  v14 = v11;
  v1 = stdio_read(a1, v11, 128);
  if ( v1 )
  {
    v12 = v11;
    v13 = &v11[v1];
    v2 = v11;
  }
  else
  {
    LODWORD(v10) = 0;
    v12 = v13 - 1;
    *v12 = 0;
    v2 = v12;
  }
  v3 = 0;
  while ( 1 )
  {
    if ( v2 >= v13 )
    {
      v4 = v10;
      if ( !v10 )
        goto LABEL_11;
      v5 = (v7)(v9, v11, HIDWORD(v10));
      if ( v5 )
      {
        v12 = v11;
        v13 = &v11[v5];
        v2 = v11;
      }
      else
      {
        LODWORD(v10) = 0;
        v12 = v13 - 1;
        *v12 = 0;
        v2 = v12;
      }
    }
    v12 = v2 + 1;
    v4 = *v2++;
LABEL_11:
    if ( v4 != str_119_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15445[v3] )
      return 0;
    if ( ++v3 == 11 )
      return 1;
  }
}
// 5112D0: using guessed type __int64 __fastcall stdio_eof(void *);
// 8D4500: using guessed type _QWORD stdio_read(void *, char *, int);
// D3E3F0: using guessed type __int64 (__fastcall *ZL20stbi_stdio_callbacks)(void *, char *, int);

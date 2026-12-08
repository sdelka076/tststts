//
// Group: stbi_load_from_callbacks
// Total functions: 1
//

//----- (00000000001A463C) ----------------------------------------------------
char *__fastcall _stbi_load_from_callbacks(__int128 *a1, __int64 a2, int *a3, _DWORD *a4, _DWORD *a5, unsigned int a6)
{
  __int64 v6; // x8
  int v11; // w0
  __int64 v13; // [xsp+0h] [xbp-110h] BYREF
  __int128 v14; // [xsp+10h] [xbp-100h]
  __int64 v15; // [xsp+20h] [xbp-F0h]
  __int64 v16; // [xsp+28h] [xbp-E8h]
  __int64 v17; // [xsp+30h] [xbp-E0h]
  _BYTE v18[128]; // [xsp+38h] [xbp-D8h] BYREF
  _BYTE *v19; // [xsp+B8h] [xbp-58h]
  _BYTE *v20; // [xsp+C0h] [xbp-50h]
  _BYTE *v21; // [xsp+C8h] [xbp-48h]
  _BYTE v22[4]; // [xsp+DCh] [xbp-34h] BYREF

  v6 = *(a1 + 2);
  v14 = *a1;
  v15 = v6;
  v16 = a2;
  v17 = 0x8000000001LL;
  v21 = v18;
  v11 = (v14)(a2, v18, 128);
  if ( v11 )
  {
    v19 = v18;
    v20 = &v18[v11];
  }
  else
  {
    LODWORD(v17) = 0;
    v19 = v20 - 1;
    *(v20 - 1) = 0;
  }
  v22[0] = 0;
  return stbi_load_main(&v13, a3, a4, a5, a6, v22);
}

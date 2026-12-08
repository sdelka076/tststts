//
// Group: stbi_info_from_callbacks
// Total functions: 1
//

//----- (000000000039D8A8) ----------------------------------------------------
__int64 __fastcall _stbi_info_from_callbacks(__int128 *a1, __int64 a2, _DWORD *a3, int *a4, unsigned int *a5)
{
  __int64 v5; // x8
  int v9; // w0
  __int64 v11; // [xsp+0h] [xbp-100h] BYREF
  __int128 v12; // [xsp+10h] [xbp-F0h]
  __int64 v13; // [xsp+20h] [xbp-E0h]
  __int64 v14; // [xsp+28h] [xbp-D8h]
  __int64 v15; // [xsp+30h] [xbp-D0h]
  _BYTE v16[128]; // [xsp+38h] [xbp-C8h] BYREF
  _BYTE *v17; // [xsp+B8h] [xbp-48h]
  _BYTE *v18; // [xsp+C0h] [xbp-40h]
  _BYTE *v19; // [xsp+C8h] [xbp-38h]

  v5 = *(a1 + 2);
  v12 = *a1;
  v13 = v5;
  v14 = a2;
  v15 = 0x8000000001LL;
  v19 = v16;
  v9 = (v12)(a2, v16, 128);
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
  return stbi_info_main(&v11, a3, a4, a5);
}

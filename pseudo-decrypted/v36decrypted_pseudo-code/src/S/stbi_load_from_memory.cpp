//
// Group: stbi_load_from_memory
// Total functions: 1
//

//----- (00000000002685F4) ----------------------------------------------------
char *__fastcall _stbi_load_from_memory(__int64 a1, int a2, int *a3, _DWORD *a4, _DWORD *a5, unsigned int a6)
{
  _BYTE v7[16]; // [xsp+8h] [xbp-D8h] BYREF
  __int64 v8; // [xsp+18h] [xbp-C8h]
  int v9; // [xsp+38h] [xbp-A8h]
  __int64 v10; // [xsp+C0h] [xbp-20h]
  __int64 v11; // [xsp+C8h] [xbp-18h]
  __int64 v12; // [xsp+D0h] [xbp-10h]
  _BYTE v13[4]; // [xsp+DCh] [xbp-4h] BYREF

  if ( !a2 )
    return 0;
  v12 = a1;
  v10 = a1;
  v11 = a1 + a2;
  v8 = 0;
  v9 = 0;
  v13[0] = 0;
  return stbi_load_main(v7, a3, a4, a5, a6, v13);
}

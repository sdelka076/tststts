//
// Group: stbi_loadf_from_scfile
// Total functions: 1
//

//----- (000000000027F2E0) ----------------------------------------------------
float *__fastcall _stbi_loadf_from_scfile(_QWORD *a1, int *a2, int *a3, int *a4, int a5)
{
  __int64 MemoryHandle; // x0
  __int64 v10; // x8
  __int64 v11; // x9
  _QWORD v13[6]; // [xsp+0h] [xbp-F0h] BYREF
  int v14; // [xsp+30h] [xbp-C0h]
  __int64 v15; // [xsp+B8h] [xbp-38h]
  __int64 v16; // [xsp+C0h] [xbp-30h]
  __int64 v17; // [xsp+C8h] [xbp-28h]

  MemoryHandle = scFile::getMemoryHandle(a1);
  v10 = *(MemoryHandle + 24);
  v11 = *(MemoryHandle + 40);
  v13[2] = 0;
  v14 = 0;
  v17 = v10;
  v15 = v10;
  v16 = v10 + v11;
  return stbi_loadf_main(v13, a2, a3, a4, a5);
}

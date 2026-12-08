//
// Group: stbi_load_from_scfile
// Total functions: 1
//

//----- (0000000000575588) ----------------------------------------------------
char *__fastcall _stbi_load_from_scfile(_QWORD *a1, int *a2, _DWORD *a3, _DWORD *a4, unsigned int a5, _BYTE *a6)
{
  __int64 MemoryHandle; // x0
  __int64 v12; // x8
  __int64 v13; // x9
  _QWORD v15[6]; // [xsp+0h] [xbp-100h] BYREF
  int v16; // [xsp+30h] [xbp-D0h]
  __int64 v17; // [xsp+B8h] [xbp-48h]
  __int64 v18; // [xsp+C0h] [xbp-40h]
  __int64 v19; // [xsp+C8h] [xbp-38h]

  MemoryHandle = scFile::getMemoryHandle(a1);
  *a6 = 0;
  v12 = *(MemoryHandle + 24);
  v13 = *(MemoryHandle + 40);
  v15[2] = 0;
  v16 = 0;
  v19 = v12;
  v17 = v12;
  v18 = v12 + v13;
  return stbi_load_main(v15, a2, a3, a4, a5, a6);
}

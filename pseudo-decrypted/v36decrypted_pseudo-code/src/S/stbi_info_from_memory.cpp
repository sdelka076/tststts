//
// Group: stbi_info_from_memory
// Total functions: 1
//

//----- (0000000000234CCC) ----------------------------------------------------
__int64 __fastcall _stbi_info_from_memory(__int64 a1, int a2, _DWORD *a3, int *a4, unsigned int *a5)
{
  _QWORD v6[6]; // [xsp+0h] [xbp-D0h] BYREF
  int v7; // [xsp+30h] [xbp-A0h]
  __int64 v8; // [xsp+B8h] [xbp-18h]
  __int64 v9; // [xsp+C0h] [xbp-10h]
  __int64 v10; // [xsp+C8h] [xbp-8h]

  v10 = a1;
  v8 = a1;
  v9 = a1 + a2;
  v6[2] = 0;
  v7 = 0;
  return stbi_info_main(v6, a3, a4, a5);
}

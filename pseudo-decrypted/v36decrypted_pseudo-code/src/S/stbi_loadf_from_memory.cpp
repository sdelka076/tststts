//
// Group: stbi_loadf_from_memory
// Total functions: 1
//

//----- (00000000008D3D68) ----------------------------------------------------
float *__fastcall _stbi_loadf_from_memory(__int64 a1, int a2, int *a3, int *a4, int *a5, int a6)
{
  _QWORD v7[6]; // [xsp+0h] [xbp-D0h] BYREF
  int v8; // [xsp+30h] [xbp-A0h]
  __int64 v9; // [xsp+B8h] [xbp-18h]
  __int64 v10; // [xsp+C0h] [xbp-10h]
  __int64 v11; // [xsp+C8h] [xbp-8h]

  v11 = a1;
  v9 = a1;
  v10 = a1 + a2;
  v7[2] = 0;
  v8 = 0;
  return stbi_loadf_main(v7, a3, a4, a5, a6);
}

//
// Group: uprv_mapFile_58
// Total functions: 1
//

//----- (0000000000436D04) ----------------------------------------------------
__int64 __fastcall _uprv_mapFile_58(_QWORD *a1, const char *a2)
{
  int v5; // w22
  int v6; // w0
  int v7; // w21
  __int64 v8; // x20
  char *v9; // x22
  __int64 v10; // [xsp+0h] [xbp-A0h] BYREF
  __int64 v11; // [xsp+30h] [xbp-70h]

  _UDataMemory_init_58(a1);
  if ( __stat(a2, &v10) )
    return 0;
  v5 = v11;
  if ( v11 < 1 )
    return 0;
  v6 = ____open_2(a2, 0);
  if ( v6 == -1 )
    return 0;
  v7 = v6;
  v8 = v5;
  v9 = __mmap(0, v5, 1, 1, v6, 0);
  __close(v7);
  if ( v9 == -1LL )
    return 0;
  a1[1] = v9;
  a1[4] = v9;
  a1[5] = &v9[v8];
  return 1;
}
// 17F730: using guessed type __int64 __fastcall ____open_2(_QWORD, _QWORD);

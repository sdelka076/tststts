//
// Group: utrie_clone_58
// Total functions: 1
//

//----- (00000000006176FC) ----------------------------------------------------
char **__fastcall _utrie_clone_58(char **a1, __int64 a2, char *a3, int a4)
{
  __int64 v4; // x22
  int *v5; // x8
  char **v7; // x21
  int v9; // w24
  char *v10; // x20
  char v12; // w23
  char *v13; // x0
  char **v14; // x0
  void **v15; // x20
  int v16; // w8

  if ( !a2 )
    return 0;
  v4 = a2 + 139264;
  v5 = *(a2 + 139264);
  if ( !v5 || *(a2 + 139291) )
    return 0;
  v9 = *(a2 + 139280);
  v10 = a3;
  if ( a3 && v9 <= a4 )
  {
    v12 = 0;
  }
  else
  {
    v13 = _uprv_malloc_58(4LL * v9);
    if ( !v13 )
      return 0;
    v5 = *v4;
    v10 = v13;
    v12 = 1;
    a4 = v9;
  }
  v14 = _utrie_open_58(a1, v10, a4, *v5, *(v4 + 8), *(v4 + 26));
  v7 = v14;
  if ( v14 )
  {
    v15 = (v14 + 17408);
    __memcpy(v14, a2, 0x22000u);
    __memcpy(*v15, *v4, 4LL * *(v4 + 20));
    v16 = *(v4 + 20);
    *(v7 + 139289) = v12;
    *(v7 + 34821) = v16;
  }
  else
  {
    _uprv_free_58(v10);
  }
  return v7;
}

//
// Group: getn
// Total functions: 1
//

//----- (0000000000326810) ----------------------------------------------------
bool __fastcall getn(__int64 a1, char *a2, int a3)
{
  const void *v6; // x1
  unsigned __int64 v7; // x8
  int v8; // w23
  int v9; // w0
  __int64 v10; // x8
  _BOOL8 result; // x0

  if ( *(a1 + 16) )
  {
    v6 = *(a1 + 184);
    v7 = *(a1 + 192);
    v8 = v7 - v6;
    if ( v7 - v6 < a3 )
    {
      __memcpy(a2, v6, v8);
      v9 = (*(a1 + 16))(*(a1 + 40), &a2[v8], (a3 - v8));
      v10 = *(a1 + 192);
      result = v9 == a3 - v8;
      goto LABEL_8;
    }
  }
  else
  {
    v6 = *(a1 + 184);
    v7 = *(a1 + 192);
  }
  if ( v6 + a3 > v7 )
    return 0;
  __memcpy(a2, v6, a3);
  result = 1;
  v10 = *(a1 + 184) + a3;
LABEL_8:
  *(a1 + 184) = v10;
  return result;
}

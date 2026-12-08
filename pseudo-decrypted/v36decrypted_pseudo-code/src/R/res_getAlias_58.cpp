//
// Group: res_getAlias_58
// Total functions: 1
//

//----- (00000000006303B0) ----------------------------------------------------
void *__fastcall _res_getAlias_58(__int64 a1, unsigned int a2, _DWORD *a3)
{
  int *v3; // x0
  void *result; // x0
  int v5; // w8
  int v6; // t1

  if ( a2 >> 28 == 3 )
  {
    if ( (a2 & 0xFFFFFFF) != 0 )
    {
      v3 = (*(a1 + 8) + 4LL * (a2 & 0xFFFFFFF));
      v6 = *v3;
      result = v3 + 1;
      v5 = v6;
      if ( !a3 )
        return result;
    }
    else
    {
      result = &unk_B9FFF0;
      v5 = 0;
      if ( !a3 )
        return result;
    }
LABEL_8:
    *a3 = v5;
    return result;
  }
  v5 = 0;
  result = 0;
  if ( a3 )
    goto LABEL_8;
  return result;
}

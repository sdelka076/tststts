//
// Group: utrie2_getVersion_58
// Total functions: 1
//

//----- (000000000044FA40) ----------------------------------------------------
__int64 __fastcall _utrie2_getVersion_58(int *a1, int a2, char a3)
{
  __int64 result; // x0
  int v5; // w8

  result = 0;
  if ( a1 && a2 >= 16 )
  {
    if ( (a1 & 3) != 0 )
    {
      return 0;
    }
    else
    {
      v5 = *a1;
      if ( v5 == 1416784178 )
      {
        return 2;
      }
      else if ( a3 && v5 == 845771348 )
      {
        return 2;
      }
      else if ( v5 == 1416784229 )
      {
        return 1;
      }
      else
      {
        return (a3 != 0) & (v5 == 1701409364);
      }
    }
  }
  return result;
}

//
// Group: ulocimp_getScript_58
// Total functions: 1
//

//----- (000000000059297C) ----------------------------------------------------
__int64 __fastcall _ulocimp_getScript_58(unsigned __int8 *a1, _BYTE *a2, int a3, _QWORD *a4)
{
  unsigned __int8 *v7; // x19
  __int64 i; // x23
  int v9; // w0
  int v10; // w22
  unsigned int v11; // t1
  __int64 v12; // x20
  _BYTE *v13; // x21
  bool v14; // cc

  v7 = a1;
  if ( a4 )
    *a4 = a1;
  for ( i = 0; ; ++i )
  {
    v9 = v7[i];
    if ( (v9 - 45) <= 0x32 && ((1LL << (v9 - 45)) & 0x4000000080003LL) != 0 )
      break;
    if ( !v7[i] || !_uprv_isASCIILetter_58(v9) )
      break;
  }
  if ( i == 4 )
  {
    if ( a4 )
      *a4 = v7 + 4;
    if ( a3 >= 4 )
      v10 = 4;
    else
      v10 = a3;
    if ( a3 >= 1 )
    {
      v11 = *v7++;
      *a2 = _uprv_toupper_58(v11);
    }
    if ( v10 > 1 )
    {
      v12 = 0;
      v13 = a2 + 1;
      do
      {
        v14 = v12 + 2 < v10;
        v13[v12] = _uprv_asciitolower_58(v7[v12]);
        ++v12;
      }
      while ( v14 );
      return v10;
    }
  }
  else
  {
    return 0;
  }
  return a3;
}

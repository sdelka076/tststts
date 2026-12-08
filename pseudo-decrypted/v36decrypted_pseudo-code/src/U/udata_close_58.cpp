//
// Group: udata_close_58
// Total functions: 1
//

//----- (0000000000411928) ----------------------------------------------------
long double __fastcall _udata_close_58(_OWORD *a1)
{
  long double result; // q0

  if ( a1 )
  {
    _uprv_unmapFile_58(a1);
    if ( *(a1 + 24) )
    {
      _uprv_free_58(a1);
    }
    else
    {
      a1[1] = 0u;
      a1[2] = 0u;
      *a1 = 0u;
      *(a1 + 6) = 0xFFFFFFFFLL;
      *&result = 0u;
    }
  }
  return result;
}

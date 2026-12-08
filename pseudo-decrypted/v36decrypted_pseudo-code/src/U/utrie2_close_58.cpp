//
// Group: utrie2_close_58
// Total functions: 1
//

//----- (0000000000664D30) ----------------------------------------------------
void __fastcall _utrie2_close_58(void **p)
{
  void **v2; // x8

  if ( p )
  {
    if ( *(p + 68) )
      _uprv_free_58(p[7]);
    v2 = p[9];
    if ( v2 )
    {
      _uprv_free_58(v2[18016]);
      _uprv_free_58(p[9]);
    }
    _uprv_free_58(p);
  }
}

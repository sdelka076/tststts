//
// Group: uenum_close_58
// Total functions: 1
//

//----- (000000000022889C) ----------------------------------------------------
void __fastcall _uenum_close_58(void **p)
{
  void (__fastcall *v1)(void **); // x1
  void *v3; // x0

  if ( p )
  {
    v1 = p[2];
    if ( v1 )
    {
      v3 = *p;
      if ( *p )
      {
        _uprv_free_58(v3);
        v1 = p[2];
      }
      v1(p);
    }
    else
    {
      _uprv_free_58(p);
    }
  }
}

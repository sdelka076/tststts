//
// Group: hb_set_destroy
// Total functions: 1
//

//----- (000000000051FDA0) ----------------------------------------------------
void __fastcall _hb_set_destroy(int *p)
{
  int v2; // w8
  int v3; // w8
  __int64 v4; // x10
  __int64 v5; // x0
  void (__fastcall *v6)(__int64); // x9
  int *v7; // x0

  if ( p )
  {
    if ( *p != -1 )
    {
      v2 = *p - 1;
      *p = v2;
      if ( !v2 )
      {
        v3 = p[4];
        *p = -57005;
        while ( v3 )
        {
          v4 = *(p + 3) + 24LL * --v3;
          v5 = *(v4 + 8);
          v6 = *(v4 + 16);
          p[4] = v3;
          if ( v6 )
          {
            v6(v5);
            v3 = p[4];
          }
        }
        v7 = *(p + 3);
        if ( v7 != p + 8 )
          __free(v7);
        __free(p);
      }
    }
  }
}

//
// Group: hb_blob_destroy
// Total functions: 1
//

//----- (0000000000616438) ----------------------------------------------------
void __fastcall _hb_blob_destroy(int *p)
{
  int v2; // w8
  int v3; // w8
  int *v4; // x20
  __int64 v5; // x10
  __int64 v6; // x0
  void (__fastcall *v7)(__int64); // x9
  int *v8; // x0
  void (__fastcall *v9)(_QWORD); // x8

  if ( p )
  {
    if ( *p != -1 )
    {
      v2 = *p - 1;
      *p = v2;
      if ( !v2 )
      {
        *p = -57005;
        v4 = p + 4;
        v3 = p[4];
        while ( v3 )
        {
          v5 = *(p + 3) + 24LL * --v3;
          v6 = *(v5 + 8);
          v7 = *(v5 + 16);
          p[4] = v3;
          if ( v7 )
          {
            v7(v6);
            v3 = *v4;
          }
        }
        v8 = *(p + 3);
        if ( v8 != p + 8 )
          __free(v8);
        *v4 = 0;
        *(p + 3) = 0;
        v9 = *(p + 14);
        if ( v9 )
          v9(*(p + 13));
        __free(p);
      }
    }
  }
}

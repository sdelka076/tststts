//
// Group: hb_buffer_destroy
// Total functions: 1
//

//----- (00000000006E5A84) ----------------------------------------------------
void __fastcall _hb_buffer_destroy(char *a1)
{
  int v2; // w8
  int v3; // w8
  int *v4; // x20
  __int64 v5; // x10
  __int64 v6; // x0
  void (__fastcall *v7)(__int64); // x9
  char *v8; // x0
  void (__fastcall *v9)(_QWORD); // x8

  if ( a1 )
  {
    if ( *a1 != -1 )
    {
      v2 = *a1 - 1;
      *a1 = v2;
      if ( !v2 )
      {
        *a1 = -57005;
        v4 = (a1 + 16);
        v3 = *(a1 + 4);
        while ( v3 )
        {
          v5 = *(a1 + 3) + 24LL * --v3;
          v6 = *(v5 + 8);
          v7 = *(v5 + 16);
          *(a1 + 4) = v3;
          if ( v7 )
          {
            v7(v6);
            v3 = *v4;
          }
        }
        v8 = *(a1 + 3);
        if ( v8 != a1 + 32 )
          __free(v8);
        *v4 = 0;
        *(a1 + 3) = 0;
        _hb_unicode_funcs_destroy(*(a1 + 10));
        __free(*(a1 + 21));
        __free(*(a1 + 23));
        v9 = *(a1 + 33);
        if ( v9 )
          v9(*(a1 + 32));
        __free(a1);
      }
    }
  }
}

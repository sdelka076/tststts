//
// Group: hb_unicode_funcs_destroy
// Total functions: 1
//

//----- (00000000007B738C) ----------------------------------------------------
void __fastcall _hb_unicode_funcs_destroy(int *a1)
{
  int v2; // w8
  int v3; // w8
  int *v4; // x20
  __int64 v5; // x10
  __int64 v6; // x0
  void (__fastcall *v7)(__int64); // x9
  char *v8; // x0
  void (__fastcall *v9)(_QWORD); // x8
  void (__fastcall *v10)(_QWORD); // x8
  void (__fastcall *v11)(_QWORD); // x8
  void (__fastcall *v12)(_QWORD); // x8
  void (__fastcall *v13)(_QWORD); // x8
  void (__fastcall *v14)(_QWORD); // x8
  void (__fastcall *v15)(_QWORD); // x8
  void (__fastcall *v16)(_QWORD); // x8

  if ( a1 )
  {
    if ( *a1 != -1 )
    {
      v2 = *a1 - 1;
      *a1 = v2;
      if ( !v2 )
      {
        *a1 = -57005;
        v4 = a1 + 4;
        v3 = a1[4];
        while ( v3 )
        {
          v5 = *(a1 + 3) + 24LL * --v3;
          v6 = *(v5 + 8);
          v7 = *(v5 + 16);
          a1[4] = v3;
          if ( v7 )
          {
            v7(v6);
            v3 = *v4;
          }
        }
        v8 = *(a1 + 3);
        if ( v8 != (a1 + 8) )
          __free(v8);
        *v4 = 0;
        *(a1 + 3) = 0;
        v9 = *(a1 + 28);
        if ( v9 )
          v9(*(a1 + 20));
        v10 = *(a1 + 29);
        if ( v10 )
          v10(*(a1 + 21));
        v11 = *(a1 + 30);
        if ( v11 )
          v11(*(a1 + 22));
        v12 = *(a1 + 31);
        if ( v12 )
          v12(*(a1 + 23));
        v13 = *(a1 + 32);
        if ( v13 )
          v13(*(a1 + 24));
        v14 = *(a1 + 33);
        if ( v14 )
          v14(*(a1 + 25));
        v15 = *(a1 + 34);
        if ( v15 )
          v15(*(a1 + 26));
        v16 = *(a1 + 35);
        if ( v16 )
          v16(*(a1 + 27));
        _hb_unicode_funcs_destroy(*(a1 + 10));
        __free(a1);
      }
    }
  }
}

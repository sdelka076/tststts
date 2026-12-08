//
// Group: hb_font_funcs_destroy
// Total functions: 1
//

//----- (0000000000570DBC) ----------------------------------------------------
void __fastcall _hb_font_funcs_destroy(int *p)
{
  int v2; // w8
  int v3; // w8
  int *v4; // x20
  __int64 v5; // x10
  __int64 v6; // x0
  void (__fastcall *v7)(__int64); // x9
  int *v8; // x0
  void (__fastcall *v9)(_QWORD); // x8
  void (__fastcall *v10)(_QWORD); // x8
  void (__fastcall *v11)(_QWORD); // x8
  void (__fastcall *v12)(_QWORD); // x8
  void (__fastcall *v13)(_QWORD); // x8
  void (__fastcall *v14)(_QWORD); // x8
  void (__fastcall *v15)(_QWORD); // x8
  void (__fastcall *v16)(_QWORD); // x8
  void (__fastcall *v17)(_QWORD); // x8
  void (__fastcall *v18)(_QWORD); // x8
  void (__fastcall *v19)(_QWORD); // x8
  void (__fastcall *v20)(_QWORD); // x8
  void (__fastcall *v21)(_QWORD); // x8
  void (__fastcall *v22)(_QWORD); // x8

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
        v9 = *(p + 25);
        if ( v9 )
          v9(*(p + 11));
        v10 = *(p + 26);
        if ( v10 )
          v10(*(p + 12));
        v11 = *(p + 27);
        if ( v11 )
          v11(*(p + 13));
        v12 = *(p + 28);
        if ( v12 )
          v12(*(p + 14));
        v13 = *(p + 29);
        if ( v13 )
          v13(*(p + 15));
        v14 = *(p + 30);
        if ( v14 )
          v14(*(p + 16));
        v15 = *(p + 31);
        if ( v15 )
          v15(*(p + 17));
        v16 = *(p + 32);
        if ( v16 )
          v16(*(p + 18));
        v17 = *(p + 33);
        if ( v17 )
          v17(*(p + 19));
        v18 = *(p + 34);
        if ( v18 )
          v18(*(p + 20));
        v19 = *(p + 35);
        if ( v19 )
          v19(*(p + 21));
        v20 = *(p + 36);
        if ( v20 )
          v20(*(p + 22));
        v21 = *(p + 37);
        if ( v21 )
          v21(*(p + 23));
        v22 = *(p + 38);
        if ( v22 )
          v22(*(p + 24));
        __free(p);
      }
    }
  }
}

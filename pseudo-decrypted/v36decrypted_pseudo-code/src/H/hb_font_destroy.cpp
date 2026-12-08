//
// Group: hb_font_destroy
// Total functions: 1
//

//----- (000000000087BD34) ----------------------------------------------------
void __fastcall _hb_font_destroy(_QWORD *a1)
{
  int v2; // w8
  int v3; // w8
  int *v4; // x20
  __int64 v5; // x10
  __int64 v6; // x0
  void (__fastcall *v7)(__int64); // x9
  _QWORD *v8; // x0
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
        v4 = (a1 + 2);
        v3 = *(a1 + 4);
        while ( v3 )
        {
          v5 = a1[3] + 24LL * --v3;
          v6 = *(v5 + 8);
          v7 = *(v5 + 16);
          *(a1 + 4) = v3;
          if ( v7 )
          {
            v7(v6);
            v3 = *v4;
          }
        }
        v8 = a1[3];
        if ( v8 != a1 + 4 )
          __free(v8);
        *v4 = 0;
        a1[3] = 0;
        if ( (a1[18] + 1LL) >= 3 )
        {
          _hb_ot_shaper_font_data_destroy();
          v9 = a1[17];
          if ( !v9 )
            goto LABEL_15;
        }
        else
        {
          v9 = a1[17];
          if ( !v9 )
          {
LABEL_15:
            _hb_font_destroy(a1[11]);
            _hb_face_destroy(a1[12]);
            _hb_font_funcs_destroy(a1[15]);
            __free(a1);
            return;
          }
        }
        v9(a1[16]);
        goto LABEL_15;
      }
    }
  }
}
// 68D628: using guessed type __int64 _hb_ot_shaper_font_data_destroy(void);

//
// Group: hb_face_destroy
// Total functions: 1
//

//----- (00000000007EDD70) ----------------------------------------------------
void __fastcall _hb_face_destroy(int *p)
{
  int v2; // w8
  int v3; // w8
  int *v4; // x20
  __int64 v5; // x10
  __int64 v6; // x0
  void (__fastcall *v7)(__int64); // x9
  int *v8; // x0
  __int64 v9; // x20
  __int64 v10; // x21
  void (__fastcall *v11)(_QWORD); // x8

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
        v9 = *(p + 17);
        if ( v9 )
        {
          do
          {
            v10 = *(v9 + 8);
            _hb_shape_plan_destroy(*v9);
            __free(v9);
            v9 = v10;
          }
          while ( v10 );
        }
        if ( (*(p + 16) + 1LL) >= 3 )
        {
          _hb_ot_shaper_face_data_destroy();
          v11 = *(p + 13);
          if ( !v11 )
            goto LABEL_17;
        }
        else
        {
          v11 = *(p + 13);
          if ( !v11 )
          {
LABEL_17:
            __free(p);
            return;
          }
        }
        v11(*(p + 12));
        goto LABEL_17;
      }
    }
  }
}
// 748050: using guessed type __int64 _hb_ot_shaper_face_data_destroy(void);

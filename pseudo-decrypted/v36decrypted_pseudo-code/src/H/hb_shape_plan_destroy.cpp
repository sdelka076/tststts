//
// Group: hb_shape_plan_destroy
// Total functions: 1
//

//----- (0000000000414488) ----------------------------------------------------
void __fastcall _hb_shape_plan_destroy(char *a1)
{
  int v2; // w8
  int v3; // w8
  int *v4; // x20
  __int64 v5; // x10
  __int64 v6; // x0
  void (__fastcall *v7)(__int64); // x9
  char *v8; // x0
  _QWORD *v9; // x0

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
        v9 = *(a1 + 20);
        if ( v9 + 1 >= 3 )
          _hb_ot_shaper_shape_plan_data_destroy(v9);
        __free(*(a1 + 18));
        __free(a1);
      }
    }
  }
}

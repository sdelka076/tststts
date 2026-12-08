//
// Group: hb_shape_plan_execute
// Total functions: 1
//

//----- (0000000000662D14) ----------------------------------------------------
bool __fastcall _hb_shape_plan_execute(__int64 a1, _QWORD *a2, int32x2_t *a3, __int64 a4, int a5)
{
  __int64 v5; // x8
  __int64 v8; // x0
  int v9; // [xsp+Ch] [xbp-24h]
  __int64 v10; // [xsp+10h] [xbp-20h]
  int32x2_t *v11; // [xsp+18h] [xbp-18h]
  __int64 v12; // [xsp+28h] [xbp-8h]

  if ( !a3[19].n64_u32[0] )
    return 1;
  if ( *a1 != -1 && *(a1 + 128) == _hb_ot_shape && *(a1 + 160) )
  {
    v5 = a2[18];
    if ( !v5 )
    {
      v12 = a1;
      v10 = a4;
      v11 = a3;
      v9 = a5;
      while ( 1 )
      {
        v8 = _hb_ot_shaper_font_data_create();
        v5 = a2[18];
        if ( !v8 )
          v8 = -1;
        if ( !v5 )
          break;
        if ( (v8 + 1) >= 3 )
        {
          _hb_ot_shaper_font_data_destroy();
          v5 = a2[18];
        }
        a5 = v9;
        a4 = v10;
        a3 = v11;
        a1 = v12;
        if ( v5 )
          goto LABEL_6;
      }
      a2[18] = v8;
      v5 = v8;
      a5 = v9;
      a4 = v10;
      a3 = v11;
      a1 = v12;
    }
LABEL_6:
    if ( (v5 + 1) >= 2 )
      return _hb_ot_shape(a1, a2, a3, a4, a5) != 0;
  }
  return 0;
}
// 68D628: using guessed type __int64 _hb_ot_shaper_font_data_destroy(void);

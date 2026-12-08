//
// Group: hb_ot_layout_collect_lookups
// Total functions: 1
//

//----- (0000000000247E74) ----------------------------------------------------
__int64 __fastcall _hb_ot_layout_collect_lookups(
        __int64 result,
        int a2,
        unsigned int *a3,
        unsigned int *a4,
        int *a5,
        __int64 a6)
{
  __int64 v10; // x23
  unsigned int v12; // w2
  unsigned int *v13; // x24
  unsigned int v14; // t1
  int v15; // w24
  unsigned int i; // w25
  unsigned int v17; // [xsp+Ch] [xbp-34h] BYREF

  v10 = result;
  if ( a3 )
  {
    v12 = *a3;
    if ( v12 )
    {
      v13 = a3 + 1;
      do
      {
        result = _hb_ot_layout_table_find_script(v10, a2, v12, &v17);
        if ( result )
          result = _hb_ot_layout_collect_lookups_languages(v10, a2, v17, a4, a5, a6);
        v14 = *v13++;
        v12 = v14;
      }
      while ( v14 );
    }
  }
  else
  {
    result = _hb_ot_layout_table_get_script_tags(result, a2, 0, 0, 0);
    if ( result )
    {
      v15 = result;
      for ( i = 0; i != v15; ++i )
        result = _hb_ot_layout_collect_lookups_languages(v10, a2, i, a4, a5, a6);
    }
  }
  return result;
}

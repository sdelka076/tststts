//
// Group: hb_ot_layout_collect_lookups_languages
// Total functions: 1
//

//----- (000000000060CC38) ----------------------------------------------------
__int64 __fastcall _hb_ot_layout_collect_lookups_languages(
        __int64 a1,
        int a2,
        unsigned int a3,
        unsigned int *a4,
        int *a5,
        __int64 a6)
{
  __int64 result; // x0
  unsigned int v13; // w3
  unsigned int *v14; // x24
  unsigned int v15; // t1
  int v16; // w24
  unsigned int i; // w25
  unsigned int v18; // [xsp+Ch] [xbp-34h] BYREF

  result = _hb_ot_layout_collect_lookups_features(a1, a2, a3, 0xFFFFu, a5, a6);
  if ( a4 )
  {
    v13 = *a4;
    if ( *a4 )
    {
      v14 = a4 + 1;
      do
      {
        result = _hb_ot_layout_script_find_language(a1, a2, a3, v13, &v18);
        if ( result )
          result = _hb_ot_layout_collect_lookups_features(a1, a2, a3, v18, a5, a6);
        v15 = *v14++;
        v13 = v15;
      }
      while ( v15 );
    }
  }
  else
  {
    result = _hb_ot_layout_script_get_language_tags(a1, a2, a3, 0, 0, 0);
    if ( result )
    {
      v16 = result;
      for ( i = 0; i != v16; ++i )
        result = _hb_ot_layout_collect_lookups_features(a1, a2, a3, i, a5, a6);
    }
  }
  return result;
}

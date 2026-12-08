//
// Group: hb_language_get_default
// Total functions: 1
//

//----- (0000000000639F6C) ----------------------------------------------------
__int64 _hb_language_get_default()
{
  __int64 result; // x0
  char *v1; // x0
  _QWORD *v2; // x0
  __int64 v3; // x8

  result = hb_language_get_default::default_language;
  if ( !hb_language_get_default::default_language )
  {
    v1 = __setlocale(0, 0);
    if ( v1 && *v1 && (v2 = lang_find_or_insert(v1)) != 0 )
    {
      v3 = v2[1];
      result = hb_language_get_default::default_language;
      if ( hb_language_get_default::default_language )
        return result;
    }
    else
    {
      v3 = 0;
      result = hb_language_get_default::default_language;
      if ( hb_language_get_default::default_language )
        return result;
    }
    hb_language_get_default::default_language = v3;
    return v3;
  }
  return result;
}
// 11EE760: using guessed type __int64 hb_language_get_default::default_language;

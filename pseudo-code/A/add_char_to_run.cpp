//
// Group: add_char_to_run
// Total functions: 1
//

//----- (00000000006B9034) ----------------------------------------------------
__int64 __fastcall _add_char_to_run(
        unsigned int a1,
        int *a2,
        _BYTE *a3,
        _DWORD *a4,
        _DWORD *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        unsigned __int16 a9,
        __int64 a10,
        int a11)
{
  char LevelAt_58; // w27
  int v19; // w0
  __int64 v20; // x0
  int v22; // w24
  int v23; // w9

  LevelAt_58 = _ubidi_getLevelAt_58(a7, *a2);
  v19 = _hb_unicode_script(a8, a1);
  if ( a1 == 10 )
  {
    v20 = *(a6 + 8);
    ++*(a6 + 20);
    _hb_buffer_add(v20, 8203, a9 | (*a2 << 16));
    *a4 = 1;
    return 1;
  }
  v22 = v19;
  if ( *a3 != LevelAt_58 )
  {
    if ( _hb_buffer_get_length(*(a6 + 8)) )
    {
      if ( a11 )
        return 1;
    }
    else
    {
      *a3 = LevelAt_58;
    }
  }
  if ( *a5 != v22 && v22 != 1516858984 && v22 != 1517910393 && v22 != 1517976186 )
  {
    if ( _hb_buffer_get_length(*(a6 + 8)) && *a5 != 1517976186 )
    {
      if ( a11 )
        return 1;
    }
    else
    {
      *a5 = v22;
    }
  }
  if ( *a6 != a10 && !_u_isspace_58(a1) )
  {
    if ( !_hb_buffer_get_length(*(a6 + 8)) )
    {
      *a6 = a10;
      goto LABEL_11;
    }
    if ( !a11 )
      goto LABEL_11;
    return 1;
  }
LABEL_11:
  if ( a1 < 0x10000 )
    v23 = 1;
  else
    v23 = 2;
  *(a6 + 20) += v23;
  _hb_buffer_add(*(a6 + 8), a1, a9 | (*a2 << 16));
  return 0;
}

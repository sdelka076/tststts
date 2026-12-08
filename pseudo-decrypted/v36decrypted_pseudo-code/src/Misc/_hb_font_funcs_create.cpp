//
// Group: _hb_font_funcs_create
// Total functions: 1
//

//----- (00000000005FD84C) ----------------------------------------------------
_OWORD *_hb_font_funcs_create()
{
  _OWORD *result; // x0

  result = __calloc(1u, 0x1A8u);
  if ( !result )
    return &ZL21_hb_font_funcs_parent;
  result[1] = 0u;
  result[2] = 0u;
  result[3] = 0u;
  result[4] = 0u;
  *result = 1;
  *(result + 312) = *off_D53E98;
  *(result + 328) = *&off_D53EA8;
  *(result + 408) = *&off_D53EF8;
  *(result + 376) = *off_D53ED8;
  *(result + 392) = *&off_D53EE8;
  *(result + 344) = *off_D53EB8;
  *(result + 360) = *off_D53EC8;
  return result;
}
// D53E98: using guessed type __int64 (__fastcall *off_D53E98[2])();
// D53EA8: using guessed type __int64 (__fastcall *)(hb_font_t *, void *, unsigned int, unsigned int *, void *);
// D53EB8: using guessed type __int64 (__fastcall *off_D53EB8[2])(hb_font_t *, void *, unsigned int, void *);
// D53EC8: using guessed type __int64 (__fastcall *off_D53EC8[2])(hb_font_t *, void *, unsigned int, int *, int *, void *);
// D53ED8: using guessed type __int64 (__fastcall *off_D53ED8[2])(hb_font_t *, void *, unsigned int, unsigned int, void *);
// D53EE8: using guessed type __int64 (__fastcall *off_D53EE8)();
// D53EF8: using guessed type __int64 (__fastcall *off_D53EF8)(hb_font_t *, void *, unsigned int, char *, unsigned int, void *);

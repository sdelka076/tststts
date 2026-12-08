//
// Group: nti_free_formatter
// Total functions: 1
//

//----- (00000000006C55D0) ----------------------------------------------------
void __fastcall _nti_free_formatter(__int64 a1)
{
  int v2; // w8
  __int64 v3; // x20
  __int64 v4; // x21
  char *v5; // x0
  __int64 v6; // x0
  __int64 v7; // x0

  if ( a1 )
  {
    __free(*(a1 + 272));
    _ubidi_close_58(*(a1 + 264));
    _nti_free_font(*(a1 + 256));
    v2 = *(a1 + 252);
    if ( v2 >= 1 )
    {
      v3 = 0;
      v4 = 8;
      do
      {
        v5 = *(*(a1 + 240) + v4);
        if ( v5 )
        {
          _hb_buffer_destroy(v5);
          v2 = *(a1 + 252);
        }
        ++v3;
        v4 += 40;
      }
      while ( v3 < v2 );
    }
    v6 = *(a1 + 72);
    if ( v6 )
      _ubrk_close_58(v6);
    v7 = *(a1 + 232);
    *(a1 + 72) = 0;
    _ubrk_close_58(v7);
    __free(*(a1 + 280));
    __free(*(a1 + 240));
    __free(a1);
  }
}

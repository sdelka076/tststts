//
// Group: OThb_collect_glyphs_context_t
// Total functions: 2
//

//----- (000000000098D1CC) ----------------------------------------------------
__int64 __fastcall OT::hb_collect_glyphs_context_t::recurse(__int64 a1, unsigned int a2)
{
  void *v3; // x21
  unsigned int v5; // w21
  __int64 v6; // x23
  void *empty; // x0
  int v8; // w8
  void (__fastcall *v9)(__int64, _QWORD); // x9
  int v10; // w8
  __int128 v12; // [xsp+0h] [xbp-40h]

  if ( *(a1 + 8328) )
  {
    if ( *(a1 + 40) )
    {
      v3 = *(a1 + 32);
      if ( v3 != _hb_set_get_empty() )
      {
        v5 = a2 >> 5;
        if ( HIWORD(a2) || (*(a1 + 4LL * v5 + 132) & (1 << a2)) == 0 )
        {
          v6 = *(a1 + 24);
          v12 = *(a1 + 8);
          empty = _hb_set_get_empty();
          v8 = *(a1 + 8328);
          v9 = *(a1 + 40);
          *(a1 + 16) = empty;
          *(a1 + 24) = empty;
          *(a1 + 8) = empty;
          *(a1 + 8328) = v8 - 1;
          v9(a1, a2);
          v10 = *(a1 + 8328);
          *(a1 + 24) = v6;
          *(a1 + 8) = v12;
          *(a1 + 8328) = v10 + 1;
          if ( !HIWORD(a2) && !*(a1 + 128) )
            *(a1 + 4LL * v5 + 132) |= 1 << a2;
        }
      }
    }
  }
  return 0;
}

//----- (00000000009B7D5C) ----------------------------------------------------
void *__fastcall OT::hb_collect_glyphs_context_t::hb_collect_glyphs_context_t(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        void *empty,
        int a7)
{
  *a1 = a2;
  if ( a3 )
  {
    *(a1 + 8) = a3;
    if ( a4 )
      goto LABEL_3;
  }
  else
  {
    *(a1 + 8) = _hb_set_get_empty();
    if ( a4 )
    {
LABEL_3:
      *(a1 + 16) = a4;
      if ( a5 )
        goto LABEL_4;
LABEL_8:
      *(a1 + 24) = _hb_set_get_empty();
      if ( empty )
        goto LABEL_5;
LABEL_9:
      empty = _hb_set_get_empty();
      goto LABEL_5;
    }
  }
  *(a1 + 16) = _hb_set_get_empty();
  if ( !a5 )
    goto LABEL_8;
LABEL_4:
  *(a1 + 24) = a5;
  if ( !empty )
    goto LABEL_9;
LABEL_5:
  *(a1 + 32) = empty;
  __memset((a1 + 40), 0, 0x2060u);
  *(a1 + 8328) = a7;
  *(a1 + 8332) = 0;
  *(a1 + 48) = 1;
  *(a1 + 64) = 0u;
  *(a1 + 80) = 0u;
  *(a1 + 96) = 0u;
  *(a1 + 112) = 0u;
  *(a1 + 128) = 0;
  return __memset((a1 + 132), 0, 0x2000u);
}

//
// Group: hb_font_funcs_set_glyph_func
// Total functions: 1
//

//----- (0000000000274E40) ----------------------------------------------------
void __fastcall _hb_font_funcs_set_glyph_func(__int64 a1, __int64 a2, __int64 a3, void (__fastcall *a4)(__int64))
{
  _DWORD *v7; // x0
  _QWORD *v8; // x19
  void (__fastcall *v9)(_QWORD); // x8
  int v10; // w8
  void (__fastcall *v11)(_QWORD); // x8
  void (__fastcall *v12)(_QWORD); // x8

  v7 = __calloc(1u, 0x20u);
  if ( v7 )
  {
    v7[4] = 1;
    *(v7 + 3) = a2;
    *v7 = a3;
    *(v7 + 1) = a4;
    v8 = v7;
    if ( *(a1 + 80) )
    {
      v7[4] = 0;
      if ( a4 )
        a4(a3);
      __free(v8);
    }
    else
    {
      v9 = *(a1 + 216);
      if ( v9 )
        v9(*(a1 + 104));
      *(a1 + 104) = v8;
      *(a1 + 328) = hb_font_get_nominal_glyph_trampoline;
      *(a1 + 216) = trampoline_destroy;
    }
    v10 = *(v8 + 4);
    *(v8 + 4) = v10 + 1;
    if ( *(a1 + 80) )
    {
      *(v8 + 4) = v10;
      if ( !v10 )
      {
        v11 = v8[1];
        if ( v11 )
          v11(*v8);
        __free(v8);
      }
    }
    else
    {
      v12 = *(a1 + 224);
      if ( v12 )
        v12(*(a1 + 112));
      *(a1 + 112) = v8;
      *(a1 + 336) = hb_font_get_variation_glyph_trampoline;
      *(a1 + 224) = trampoline_destroy;
    }
  }
  else if ( a4 )
  {
    a4(a3);
  }
}

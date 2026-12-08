//
// Group: hb_font_t
// Total functions: 3
//

//----- (000000000055835C) ----------------------------------------------------
bool __fastcall hb_font_t::has_func(__int64 a1, unsigned int a2)
{
  hb_font_t *v3; // x0

  v3 = *(a1 + 88);
  return v3 && v3 != &ZZ17hb_font_get_emptyE12_hb_font_nil && (hb_font_t::has_func(v3, a2) & 1) != 0
      || *(*(a1 + 120) + 8LL * a2 + 312) != *(&ZL21_hb_font_funcs_parent + a2 + 39);
}

//----- (00000000009CA54C) ----------------------------------------------------
__int64 __fastcall hb_font_t::get_glyph_origin_for_direction(
        __int64 a1,
        unsigned int a2,
        int a3,
        _DWORD *a4,
        _DWORD *a5)
{
  __int64 v5; // x8
  __int64 result; // x0
  int v11; // w9
  int v12; // w10
  int v13; // w8
  int v14; // w9
  int v15; // w10

  *a5 = 0;
  *a4 = 0;
  v5 = *(a1 + 120);
  if ( (a3 & 0xFFFFFFFE) == 4 )
  {
    result = (*(v5 + 360))(a1, *(a1 + 128), a2, a4, a5, *(v5 + 136));
    if ( !result )
    {
      *a5 = 0;
      *a4 = 0;
      result = (*(*(a1 + 120) + 368LL))(a1, *(a1 + 128), a2, a4, a5, *(*(a1 + 120) + 144LL));
      if ( result )
      {
        result = (*(*(a1 + 120) + 344LL))(a1, *(a1 + 128), a2, *(*(a1 + 120) + 120LL));
        if ( result >= 0 )
          v11 = result;
        else
          v11 = result + 1;
        v12 = *(a1 + 108);
        *a4 -= v11 >> 1;
        v13 = *a5 - v12;
LABEL_8:
        *a5 = v13;
      }
    }
  }
  else
  {
    result = (*(v5 + 368))(a1, *(a1 + 128), a2, a4, a5, *(v5 + 144));
    if ( !result )
    {
      *a5 = 0;
      *a4 = 0;
      result = (*(*(a1 + 120) + 360LL))(a1, *(a1 + 128), a2, a4, a5, *(*(a1 + 120) + 136LL));
      if ( result )
      {
        result = (*(*(a1 + 120) + 344LL))(a1, *(a1 + 128), a2, *(*(a1 + 120) + 120LL));
        if ( result >= 0 )
          v14 = result;
        else
          v14 = result + 1;
        v15 = *(a1 + 108);
        *a4 += v14 >> 1;
        v13 = *a5 + v15;
        goto LABEL_8;
      }
    }
  }
  return result;
}

//----- (0000000000A14FB0) ----------------------------------------------------
__int64 __fastcall hb_font_t::glyph_from_string(__int64 a1, char *a2, unsigned int a3, _DWORD *a4)
{
  int v5; // w22
  size_t v8; // x3
  __int64 v10; // x23
  __int64 v11; // x0
  _DWORD *v12; // x23
  int v13; // w0
  __int64 v14; // x24
  char *v15; // x1
  __int64 v16; // x21
  unsigned __int64 v17; // x0
  char *v18; // [xsp+0h] [xbp-90h] BYREF
  char v19[64]; // [xsp+8h] [xbp-88h] BYREF
  char *v20; // [xsp+48h] [xbp-48h] BYREF
  char *v21; // [xsp+58h] [xbp-38h] BYREF

  v5 = a3;
  *a4 = 0;
  v8 = a3;
  if ( a3 == -1 )
    v8 = __strlen(a2);
  if ( (*(*(a1 + 120) + 416LL))(a1, *(a1 + 128), a2, v8, a4, *(*(a1 + 120) + 192LL)) )
    return 1;
  if ( v5 == -1 )
    v5 = __strlen(a2);
  if ( v5 >= 0x3F )
    v10 = 63;
  else
    v10 = v5;
  v11 = ____strncpy_chk(v19, a2, v10, 64);
  v19[v10] = 0;
  v12 = ____errno(v11);
  *v12 = 0;
  v13 = __strtoul(v19, &v18, 10);
  if ( *v12 || *v18 )
  {
    if ( v5 < 4 )
      return 0;
    if ( __strncmp(a2, "gid", 3u)
      || ((v5 - 3) >= 0x3F ? (v14 = 63) : (v14 = (v5 - 3)),
          (____strncpy_chk(v19, a2 + 3, v14, 64), v19[v14] = 0, *v12 = 0, v13 = __strtoul(v19, &v20, 10), *v12) || *v20) )
    {
      if ( !__strncmp(a2, "uni", 3u) )
      {
        v15 = a2 + 3;
        v16 = (v5 - 3) >= 0x3F ? 63LL : (v5 - 3);
        ____strncpy_chk(v19, v15, v16, 64);
        v19[v16] = 0;
        *v12 = 0;
        v17 = __strtoul(v19, &v21, 16);
        if ( !*v12 && !*v21 )
        {
          *a4 = 0;
          if ( (*(*(a1 + 120) + 328LL))(a1, *(a1 + 128), v17, a4, *(*(a1 + 120) + 104LL)) )
            return 1;
        }
      }
      return 0;
    }
  }
  *a4 = v13;
  return 1;
}
// 17F0C0: using guessed type __int64 __fastcall ____strncpy_chk(_QWORD, _QWORD, _QWORD, _QWORD);
// 17F810: using guessed type __int64 __fastcall ____errno(_QWORD);

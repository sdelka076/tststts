//
// Group: hb_fallback_shape
// Total functions: 1
//

//----- (00000000008C24C8) ----------------------------------------------------
__int64 __fastcall _hb_fallback_shape(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // w21
  __int64 v6; // x24
  int v7; // w22
  unsigned int *v8; // x23
  _DWORD *v9; // x26
  __int64 v10; // x2
  unsigned int v11; // w8
  unsigned int v12; // w8
  __int64 v13; // x2
  int v14; // w8
  int v15; // w0
  int v16; // w10
  unsigned int v18; // [xsp+4h] [xbp-5Ch] BYREF
  int v19; // [xsp+8h] [xbp-58h] BYREF
  int v20; // [xsp+Ch] [xbp-54h] BYREF

  v18 = 0;
  v5 = (*(*(a2 + 120) + 328LL))(a2, *(a2 + 128), 32, &v18, *(*(a2 + 120) + 104LL));
  hb_buffer_t::clear_positions(a3);
  v6 = *(a3 + 152);
  v7 = *(a3 + 112);
  if ( v6 )
  {
    v8 = *(a3 + 168);
    v9 = (*(a3 + 184) + 8LL);
    v10 = *v8;
    if ( v5 )
      goto LABEL_7;
LABEL_29:
    *v8 = 0;
    (*(*(a2 + 120) + 328LL))(a2, *(a2 + 128), v10, v8, *(*(a2 + 120) + 104LL));
    v13 = *v8;
    if ( (v7 & 0xFFFFFFFE) == 4 )
    {
      v14 = (*(*(a2 + 120) + 344LL))(a2, *(a2 + 128), v13, *(*(a2 + 120) + 120LL));
      v15 = 0;
      *(v9 - 2) = v14;
    }
    else
    {
      *(v9 - 2) = 0;
      v15 = (*(*(a2 + 120) + 352LL))(a2, *(a2 + 128), v13, *(*(a2 + 120) + 128LL));
    }
    *(v9 - 1) = v15;
    hb_font_t::get_glyph_origin_for_direction(a2, *v8, v7, &v20, &v19);
    v16 = v9[1];
    *v9 -= v20;
    v9[1] = v16 - v19;
    while ( 1 )
    {
      --v6;
      v9 += 5;
      v8 += 5;
      if ( !v6 )
        break;
      v10 = *v8;
      if ( !v5 )
        goto LABEL_29;
LABEL_7:
      v11 = WORD1(v10);
      if ( !WORD1(v10) )
      {
        v12 = v10 >> 8;
        switch ( v10 >> 8 )
        {
          case 0u:
            if ( v10 != 173 )
              goto LABEL_29;
            goto LABEL_4;
          case 1u:
          case 2u:
          case 4u:
          case 5u:
          case 7u:
          case 8u:
          case 9u:
          case 0xAu:
          case 0xBu:
          case 0xCu:
          case 0xDu:
          case 0xEu:
          case 0xFu:
          case 0x10u:
          case 0x11u:
          case 0x12u:
          case 0x13u:
          case 0x14u:
          case 0x15u:
          case 0x16u:
          case 0x19u:
          case 0x1Au:
          case 0x1Bu:
          case 0x1Cu:
          case 0x1Du:
          case 0x1Eu:
          case 0x1Fu:
            goto LABEL_29;
          case 3u:
            if ( v10 != 847 )
              goto LABEL_29;
            goto LABEL_4;
          case 6u:
            if ( v10 != 1564 )
              goto LABEL_29;
            goto LABEL_4;
          case 0x17u:
            if ( v10 >> 1 != 3034 )
              goto LABEL_29;
            goto LABEL_4;
          case 0x18u:
            if ( (v10 - 6155) >= 4 )
              goto LABEL_29;
            goto LABEL_4;
          case 0x20u:
            if ( ((v10 - 8203) > 0x23 || ((1LL << (v10 - 11)) & 0xF8000001FLL) == 0) && v10 >> 4 != 518 )
              goto LABEL_29;
            goto LABEL_4;
          default:
            if ( v12 == 254 )
            {
              if ( v10 == 65279 || (v10 & 0xFFFFFFF0) == 0xFE00 )
                goto LABEL_4;
            }
            else if ( v12 == 255 && (v10 - 65520) < 9 )
            {
              goto LABEL_4;
            }
            break;
        }
        goto LABEL_29;
      }
      if ( v11 == 14 )
      {
        if ( (v10 & 0xFFFFF000) != 0xE0000 )
          goto LABEL_29;
      }
      else if ( v11 != 1 || v10 >> 2 != 28456 && (v10 - 119155) >= 8 )
      {
        goto LABEL_29;
      }
LABEL_4:
      *v8 = v18;
      *(v9 - 1) = 0;
    }
  }
  if ( (v7 & 0xFFFFFFFD) == 5 )
    _hb_buffer_reverse(a3);
  return 1;
}

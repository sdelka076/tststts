//
// Group: hb_glyph_info_set_unicode_props
// Total functions: 2
//

//----- (00000000005E7A28) ----------------------------------------------------
__int64 __fastcall _hb_glyph_info_set_unicode_props(unsigned int *a1, __int64 a2)
{
  __int64 v2; // x22
  unsigned int v3; // w20
  __int64 result; // x0
  __int16 v7; // w21
  int v8; // w8
  unsigned int v9; // w9
  unsigned int v10; // w9
  __int16 v11; // w8
  __int16 v12; // w8
  __int64 v13; // x1
  __int16 v14; // w8
  __int16 v15; // w8

  v2 = *(a2 + 80);
  v3 = *a1;
  result = (*(v2 + 112))(v2, *a1, *(v2 + 176));
  v7 = result;
  if ( v3 < 0x80 )
    goto LABEL_28;
  v8 = *(a2 + 100);
  v9 = HIWORD(v3);
  *(a2 + 100) = v8 | 1;
  if ( !HIWORD(v3) )
  {
    v10 = v3 >> 8;
    switch ( v3 >> 8 )
    {
      case 0u:
        if ( v3 != 173 )
          goto LABEL_27;
        goto LABEL_17;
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
        goto LABEL_27;
      case 3u:
        if ( v3 != 847 )
          goto LABEL_27;
        goto LABEL_17;
      case 6u:
        if ( v3 != 1564 )
          goto LABEL_27;
        goto LABEL_17;
      case 0x17u:
        if ( v3 >> 1 == 3034 )
          goto LABEL_20;
        goto LABEL_27;
      case 0x18u:
        if ( v3 - 6155 >= 4 )
          goto LABEL_27;
        goto LABEL_17;
      case 0x20u:
        if ( v3 - 8203 <= 0x23 && ((1LL << (v3 - 11)) & 0xF8000001FLL) != 0 || v3 >> 4 == 518 )
          goto LABEL_20;
        goto LABEL_27;
      default:
        if ( v10 == 254 )
        {
          if ( v3 == 65279 || (v3 & 0xFFFFFFF0) == 0xFE00 )
            goto LABEL_20;
        }
        else if ( v10 == 255 && v3 - 65520 < 9 )
        {
LABEL_17:
          *(a2 + 100) = v8 | 3;
          v11 = result | 0x20;
          goto LABEL_29;
        }
        break;
    }
    goto LABEL_27;
  }
  if ( v9 != 14 )
  {
    if ( v9 == 1 && (v3 >> 2 == 28456 || v3 - 119155 < 8) )
      goto LABEL_20;
LABEL_27:
    if ( ((1 << result) & 0x1001400) != 0 )
    {
      if ( *a1 == 4151 )
        v13 = 4154;
      else
        v13 = *a1;
      v14 = -512;
      if ( v13 != 6752 && v13 != 4038 )
      {
        if ( v13 == 3897 )
        {
          v14 = 32512;
        }
        else
        {
          result = (*(v2 + 96))(v2, v13, *(v2 + 160));
          v14 = hb_modified_combining_class[result] << 8;
        }
      }
      v15 = v14 | v7;
      if ( v3 - 127995 >= 5 )
        v7 = v15;
      else
        v7 = 11;
    }
    goto LABEL_28;
  }
  if ( (v3 & 0xFFFFF000) != 0xE0000 )
    goto LABEL_27;
LABEL_20:
  *(a2 + 100) = v8 | 3;
  if ( v3 == 8204 )
    v12 = 544;
  else
    v12 = 32;
  v11 = result | v12;
  if ( v3 == 8205 )
  {
    v7 = v11 | 0x100;
  }
  else
  {
LABEL_29:
    if ( v3 - 6155 >= 3 )
      v7 = v11;
    else
      v7 = v11 | 0x40;
  }
LABEL_28:
  *(a1 + 8) = v7;
  return result;
}
// DB3345: using guessed type unsigned __int8 hb_modified_combining_class[256];

//----- (000000000096119C) ----------------------------------------------------
__int64 __fastcall _hb_glyph_info_set_unicode_props(unsigned int *a1, __int64 a2)
{
  __int64 v2; // x22
  unsigned int v3; // w20
  __int64 result; // x0
  __int16 v7; // w21
  int v8; // w8
  unsigned int v9; // w9
  unsigned int v10; // w9
  __int16 v11; // w8
  __int16 v12; // w8
  __int64 v13; // x1
  __int16 v14; // w8
  __int16 v15; // w8

  v2 = *(a2 + 80);
  v3 = *a1;
  result = (*(v2 + 112))(v2, *a1, *(v2 + 176));
  v7 = result;
  if ( v3 < 0x80 )
    goto LABEL_28;
  v8 = *(a2 + 100);
  v9 = HIWORD(v3);
  *(a2 + 100) = v8 | 1;
  if ( !HIWORD(v3) )
  {
    v10 = v3 >> 8;
    switch ( v3 >> 8 )
    {
      case 0u:
        if ( v3 == 173 )
          goto LABEL_17;
        goto LABEL_27;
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
        goto LABEL_27;
      case 3u:
        if ( v3 == 847 )
          goto LABEL_17;
        goto LABEL_27;
      case 6u:
        if ( v3 == 1564 )
          goto LABEL_17;
        goto LABEL_27;
      case 0x17u:
        if ( v3 >> 1 == 3034 )
          goto LABEL_20;
        goto LABEL_27;
      case 0x18u:
        if ( v3 - 6155 < 4 )
          goto LABEL_17;
        goto LABEL_27;
      case 0x20u:
        if ( v3 - 8203 <= 0x23 && ((1LL << (v3 - 11)) & 0xF8000001FLL) != 0 || v3 >> 4 == 518 )
          goto LABEL_20;
        goto LABEL_27;
      default:
        if ( v10 != 254 )
        {
          if ( v10 != 255 || v3 - 65520 >= 9 )
            goto LABEL_27;
          goto LABEL_17;
        }
        if ( v3 == 65279 || (v3 & 0xFFFFFFF0) == 0xFE00 )
          goto LABEL_20;
        break;
    }
    goto LABEL_27;
  }
  if ( v9 == 14 )
  {
    if ( (v3 & 0xFFFFF000) != 0xE0000 )
      goto LABEL_27;
LABEL_20:
    *(a2 + 100) = v8 | 3;
    if ( v3 == 8204 )
      v12 = 544;
    else
      v12 = 32;
    v11 = result | v12;
    if ( v3 == 8205 )
    {
      v7 = v11 | 0x100;
      goto LABEL_28;
    }
    goto LABEL_29;
  }
  if ( v9 != 1 )
    goto LABEL_27;
  if ( v3 >> 2 == 28456 )
    goto LABEL_20;
  if ( v3 - 119155 <= 7 )
  {
LABEL_17:
    *(a2 + 100) = v8 | 3;
    v11 = result | 0x20;
LABEL_29:
    if ( v3 - 6155 >= 3 )
      v7 = v11;
    else
      v7 = v11 | 0x40;
    goto LABEL_28;
  }
LABEL_27:
  if ( ((1 << result) & 0x1001400) != 0 )
  {
    if ( *a1 == 4151 )
      v13 = 4154;
    else
      v13 = *a1;
    v14 = -512;
    if ( v13 != 6752 && v13 != 4038 )
    {
      if ( v13 == 3897 )
      {
        v14 = 32512;
      }
      else
      {
        result = (*(v2 + 96))(v2, v13, *(v2 + 160));
        v14 = hb_modified_combining_class[result] << 8;
      }
    }
    v15 = v14 | v7;
    if ( v3 - 127995 >= 5 )
      v7 = v15;
    else
      v7 = 11;
  }
LABEL_28:
  *(a1 + 8) = v7;
  return result;
}
// DB3345: using guessed type unsigned __int8 hb_modified_combining_class[256];

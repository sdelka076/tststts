//
// Group: png_image_read_direct
// Total functions: 1
//

//----- (0000000000AF662C) ----------------------------------------------------
int __fastcall _png_image_read_direct(png_voidp argument)
{
  __int64 *v2; // x21
  __int64 v3; // x8
  int v4; // w26
  png_structrp v5; // x19
  int v6; // w8
  int v7; // w8
  unsigned __int64 v8; // x27
  int v9; // w22
  int v10; // w25
  int v11; // w28
  png_fixed_point v12; // w2
  int v13; // w22
  int v14; // w24
  png_fixed_point v15; // w23
  png_uint_32 v16; // w1
  unsigned __int8 *v17; // x8
  png_uint_16 v18; // w8
  int v19; // w23
  png_info *v20; // x24
  const png_info *v21; // x1
  int v22; // w8
  png_uint_32 transformations; // w11
  _BOOL4 v24; // w10
  unsigned int v25; // w8
  int v26; // w9
  unsigned int v27; // w10
  png_byte *v28; // x24
  __int64 v29; // x25
  png_alloc_size_t_0 rowbytes; // x0
  png_voidp v31; // x22
  int (__fastcall *v32)(png_voidp); // x1
  png_alloc_size_t_0 v33; // x0
  int v34; // w21
  int v36; // w22
  png_info *info_ptr; // [xsp+8h] [xbp-78h]
  png_color_16 res; // [xsp+18h] [xbp-68h] BYREF
  __int64 v39; // [xsp+28h] [xbp-58h]

  v39 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = *argument;
  v3 = **argument;
  v4 = *(*argument + 20LL);
  v5 = *v3;
  info_ptr = *(v3 + 8);
  __png_set_expand(*v3);
  v6 = v5->color_type & 2;
  if ( (v5->color_type & 4) != 0 )
    v7 = v6 | 1;
  else
    v7 = (v5->num_trans != 0) | v6;
  v8 = v4 & 4;
  if ( v5->bit_depth == 16 )
    v9 = v7 | 4;
  else
    v9 = v7;
  v10 = v9 ^ v4;
  if ( ((v9 ^ v4) & 2) != 0 )
  {
    if ( (v4 & 2) != 0 )
    {
      __png_set_gray_to_rgb(v5);
      v11 = 0;
    }
    else
    {
      v11 = v9 & 1;
      __png_set_rgb_to_gray_fixed(v5, 1, -1, -1);
    }
    v10 &= ~2u;
  }
  else
  {
    v11 = 0;
  }
  if ( (v9 & 4) == 0 || (v12 = 100000, (v2[3] & 4) != 0) )
    v12 = -1;
  __png_set_alpha_mode_fixed(v5, 0, v12);
  v13 = v9 & 1;
  if ( (v4 & 4) != 0 )
    v14 = v13;
  else
    v14 = 0;
  if ( (v4 & 4) != 0 )
    v15 = 100000;
  else
    v15 = -1;
  if ( v11 )
  {
    if ( __png_muldiv(&res, v15, v5->colorspace.gamma, 100000) && !__png_gamma_significant(*&res.index) )
    {
      v11 = 0;
      if ( (v10 & 4) == 0 )
        goto LABEL_33;
      goto LABEL_29;
    }
    if ( v14 )
      v11 = 2;
    v14 = 0;
  }
  if ( (v10 & 4) == 0 )
    goto LABEL_33;
LABEL_29:
  if ( (v4 & 4) != 0 )
    __png_set_expand_16(v5);
  else
    __png_set_scale_16(v5);
  v10 &= ~4u;
LABEL_33:
  if ( (v10 & 1) == 0 )
  {
    v13 = 0;
    goto LABEL_52;
  }
  if ( !v13 )
  {
    if ( (v4 & 4) != 0 )
      v16 = 0xFFFF;
    else
      v16 = 255;
    if ( (v4 & 0x20) != 0 )
      v10 &= ~0x20u;
    __png_set_add_alpha(v5, v16, (v4 & 0x20) == 0);
    goto LABEL_51;
  }
  if ( v11 )
  {
    v13 = 0;
    v11 = 2;
  }
  else
  {
    if ( (v4 & 4) != 0 )
    {
      __png_set_strip_alpha(v5);
    }
    else
    {
      v17 = *(argument + 4);
      if ( !v17 )
      {
        v11 = 0;
        v13 = 1;
        v14 = 2;
        goto LABEL_51;
      }
      res.index = 0;
      res.red = *v17;
      res.green = v17[1];
      v18 = v17[2];
      res.gray = res.green;
      res.blue = v18;
      __png_set_background_fixed(v5, &res, 1, 0, 0);
    }
    v11 = 0;
    v13 = 0;
  }
LABEL_51:
  v10 &= ~1u;
LABEL_52:
  __png_set_alpha_mode_fixed(v5, v14, v15);
  if ( (v10 & 0x10) != 0 )
  {
    if ( (v4 & 2) != 0 )
    {
      __png_set_bgr(v5);
      v10 &= ~0x10u;
      if ( (v10 & 0x20) != 0 )
        goto LABEL_64;
    }
    else
    {
      v4 &= ~0x10u;
      v10 &= ~0x10u;
      if ( (v10 & 0x20) != 0 )
        goto LABEL_64;
    }
LABEL_54:
    if ( !v8 )
      goto LABEL_56;
    goto LABEL_55;
  }
  if ( (v10 & 0x20) == 0 )
    goto LABEL_54;
LABEL_64:
  if ( (v4 & 1) == 0 )
  {
    v4 &= ~0x20u;
    v10 &= ~0x20u;
    if ( !v8 )
      goto LABEL_56;
LABEL_55:
    __png_set_swap(v5);
    goto LABEL_56;
  }
  if ( v11 != 2 )
    __png_set_swap_alpha(v5);
  v10 &= ~0x20u;
  if ( v8 )
    goto LABEL_55;
LABEL_56:
  if ( v10 )
    __png_error(v5, "png_read_image: unsupported transformation");
  __png_set_keep_unknown_chunks(v5, 1, 0, -1);
  __png_set_keep_unknown_chunks(v5, 0, "bKGD", 6);
  v19 = 0;
  if ( v11 != 2 && !v13 )
    v19 = __png_set_interlace_handling(v5);
  if ( (v5->flags & 0x40) != 0 )
  {
    __png_app_error(v5, "png_read_update_info/png_start_read_image: duplicate call");
    v20 = info_ptr;
  }
  else
  {
    __png_read_start_row(v5);
    v20 = info_ptr;
    __png_read_transform_info(v5, info_ptr);
  }
  v21 = v20;
  v22 = v20->color_type & 2;
  if ( (v20->color_type & 4) != 0 )
  {
    if ( !v13 )
      v22 |= (v11 != 2) | v4 & 1;
  }
  else if ( v13 )
  {
    __png_error(v5, "png_image_read: alpha channel lost");
  }
  transformations = v5->transformations;
  if ( v20->bit_depth == 16 )
    v22 |= 4u;
  v24 = v11 != 2;
  v25 = v22 & 0xFFFFFFEF | (16 * (v5->transformations & 1));
  v26 = v25 | 0x20;
  if ( (v4 & 0x20) != 0 && !v24 )
    v25 |= 0x20u;
  if ( (transformations & 0x20000) != 0 )
  {
    v25 = v26;
    if ( v11 == 2 )
      goto LABEL_82;
  }
  else if ( (transformations & 0x1000000) != 0 )
  {
    v27 = v24 | ((v5->flags & 0x80) >> 7);
    if ( (v5->flags & 0x80) == 0 )
      v25 = v26;
    if ( (v27 & 1) == 0 )
LABEL_82:
      __png_error(v5, "unexpected alpha swap transformation");
  }
  if ( v25 != v4 )
    __png_error(v5, "png_read_image: invalid transformations");
  v28 = *(argument + 1);
  v29 = *(argument + 4) << (v8 >> 2);
  if ( v29 < 0 )
  {
    v28 -= v29 * (*(v2 + 4) - 1);
    *(argument + 6) = v28;
    *(argument + 7) = v29;
    if ( v13 )
      goto LABEL_87;
  }
  else
  {
    *(argument + 6) = v28;
    *(argument + 7) = v29;
    if ( v13 )
    {
LABEL_87:
      rowbytes = __png_get_rowbytes(v5, v21);
      v31 = __png_malloc(v5, rowbytes);
      v32 = _png_image_read_composite;
      *(argument + 5) = v31;
LABEL_91:
      v34 = __png_safe_execute(v2, v32, argument);
      *(argument + 5) = 0;
      __png_free(v5, v31);
      return v34;
    }
  }
  if ( v11 == 2 )
  {
    v33 = __png_get_rowbytes(v5, v21);
    v31 = __png_malloc(v5, v33);
    *(argument + 5) = v31;
    v32 = _png_image_read_background;
    goto LABEL_91;
  }
  if ( v19 >= 1 )
  {
    while ( 1 )
    {
      v36 = *(v2 + 4);
      --v19;
      for ( ; v36; v28 += v29 )
      {
        __png_read_row(v5, v28, 0);
        --v36;
      }
      if ( v19 < 1 )
        break;
      v28 = *(argument + 6);
    }
  }
  return 1;
}
// 180440: using guessed type __int64 __fastcall __png_safe_execute(_QWORD, _QWORD, _QWORD);

//
// Group: FT_Bitmap_Convert
// Total functions: 2
//

//----- (000000000017FC60) ----------------------------------------------------
// attributes: thunk
FT_Error __fastcall __FT_Bitmap_Convert(
        FT_Library library,
        const FT_Bitmap *source,
        FT_Bitmap *target,
        FT_Int alignment)
{
  return _FT_Bitmap_Convert(library, source, target, alignment);
}

//----- (0000000000AE7A88) ----------------------------------------------------
FT_Error __fastcall _FT_Bitmap_Convert(
        FT_Library library,
        const FT_Bitmap *source,
        FT_Bitmap *target,
        FT_Int alignment)
{
  FT_Error result; // w0
  FT_MemoryRec_ *memory; // x0
  __int64 v9; // d0
  int pitch; // w8
  unsigned int rows; // w9
  signed int width; // w11
  int v13; // w10
  int v14; // w12
  int v15; // w12
  int v16; // w21
  unsigned __int64 v17; // x2
  int v18; // w8
  unsigned __int8 *buffer; // x21
  int v20; // w12
  unsigned __int8 *v21; // x22
  int v22; // w13
  size_t v23; // x23
  unsigned int i; // w25
  unsigned int v25; // w8
  unsigned int v26; // w12
  unsigned int v27; // w11
  bool *v28; // x9
  unsigned __int8 *v29; // x10
  unsigned int v30; // t1
  unsigned int v31; // w11
  int v32; // w10
  unsigned int v33; // w8
  int8x16_t v34; // q0
  unsigned int v35; // w12
  unsigned int v36; // w10
  __int64 v37; // x9
  __int64 v38; // x12
  unsigned __int8 *v39; // x9
  unsigned __int8 *v40; // x11
  unsigned int v41; // w10
  bool v42; // cf
  int8x16_t *v43; // x14
  char *v44; // x15
  __int64 v45; // x16
  int8x16_t v46; // q1
  int8x16_t v47; // q2
  unsigned int v48; // t1
  int v49; // w11
  unsigned int v50; // w8
  int8x16_t v51; // q0
  unsigned int v52; // w12
  unsigned int v53; // w9
  __int64 v54; // x10
  __int64 v55; // x12
  unsigned __int8 *v56; // x10
  unsigned __int8 *v57; // x11
  int8x16_t *v58; // x14
  char *v59; // x15
  __int64 v60; // x16
  int8x16_t v61; // q1
  int8x16_t v62; // q2
  unsigned int v63; // t1
  unsigned int v64; // w8
  unsigned int v65; // w14
  _BYTE *v66; // x12
  unsigned __int8 *v67; // x13
  unsigned int v68; // w15
  FT_Error p_error; // [xsp+4h] [xbp-4Ch] BYREF
  __int64 v70; // [xsp+8h] [xbp-48h]
  int8x16x2_t v71; // 0:q3.16,16:q4.16
  int8x16x2_t v72; // 0:q5.16,16:q6.16
  int8x16x4_t v73; // 0:q3.16,16:q4.16,32:q5.16,48:q6.16
  int8x16x4_t v74; // 0:q16.16,16:q17.16,32:q18.16,48:q19.16

  v70 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  p_error = 0;
  if ( !library )
    return 33;
  result = 6;
  if ( source && target )
  {
    if ( source->pixel_mode - 1 > 6 )
    {
      p_error = 6;
      goto LABEL_25;
    }
    memory = library->memory;
    target->pixel_mode = 2;
    v9 = *&source->rows;
    pitch = target->pitch;
    rows = target->rows;
    *&target->rows = *&source->rows;
    width = source->width;
    if ( pitch >= 0 )
      v13 = pitch;
    else
      v13 = -pitch;
    if ( alignment < 1 )
    {
      v14 = 0;
    }
    else if ( width % alignment )
    {
      v14 = alignment - width % alignment;
    }
    else
    {
      v14 = 0;
    }
    v15 = width + v14;
    v16 = v15;
    if ( v15 >= 1 && 0xFFFFFFFFFFFFFFFFLL / v15 < v9 )
      return 6;
    v17 = v13 * rows;
    if ( v15 * v9 <= v17 )
    {
LABEL_21:
      if ( pitch >= 0 )
        v18 = v16;
      else
        v18 = -v16;
      target->pitch = v18;
LABEL_25:
      buffer = source->buffer;
      v20 = source->pitch;
      v21 = target->buffer;
      if ( v20 < 0 )
      {
        buffer -= (source->rows - 1) * v20;
        v22 = target->pitch;
        if ( (v22 & 0x80000000) == 0 )
          goto LABEL_27;
      }
      else
      {
        v22 = target->pitch;
        if ( (v22 & 0x80000000) == 0 )
          goto LABEL_27;
      }
      v21 -= (target->rows - 1) * v22;
LABEL_27:
      switch ( source->pixel_mode )
      {
        case 1u:
          target->num_grays = 2;
          v25 = source->rows;
          if ( !source->rows )
            return p_error;
          while ( 1 )
          {
            v26 = source->width;
            v27 = v26 >> 3;
            if ( v26 >> 3 )
              break;
            v29 = buffer;
            v28 = v21;
            v31 = source->width & 7;
            if ( (v26 & 7) != 0 )
              goto LABEL_42;
LABEL_35:
            --v25;
            buffer += source->pitch;
            v21 += target->pitch;
            if ( !v25 )
              return p_error;
          }
          v28 = v21;
          v29 = buffer;
          do
          {
            v30 = *v29++;
            --v27;
            *v28 = v30 >> 7;
            v28[1] = (v30 & 0x40) != 0;
            v28[2] = (v30 & 0x20) != 0;
            v28[3] = (v30 & 0x10) != 0;
            v28[4] = (v30 & 8) != 0;
            v28[5] = (v30 & 4) != 0;
            v28[6] = (v30 & 2) != 0;
            v28[7] = v30 & 1;
            v28 += 8;
          }
          while ( v27 );
          v31 = source->width & 7;
          if ( !v31 )
            goto LABEL_35;
LABEL_42:
          v32 = *v29;
          do
          {
            --v31;
            *v28++ = (v32 & 0x80) != 0;
            v32 *= 2;
          }
          while ( v31 );
          goto LABEL_35;
        case 2u:
        case 5u:
        case 6u:
          v23 = source->width;
          target->num_grays = 256;
          for ( i = source->rows; i; v21 += target->pitch )
          {
            __memcpy(v21, buffer, v23);
            --i;
            buffer += source->pitch;
          }
          return p_error;
        case 3u:
          target->num_grays = 4;
          v33 = source->rows;
          if ( !source->rows )
            return p_error;
          v34.n128_u64[0] = 0x303030303030303LL;
          v34.n128_u64[1] = 0x303030303030303LL;
          while ( 1 )
          {
            v35 = source->width;
            v36 = v35 >> 2;
            if ( !(v35 >> 2) )
            {
              v40 = buffer;
              v39 = v21;
              v41 = source->width & 3;
              if ( (v35 & 3) != 0 )
                goto LABEL_61;
              goto LABEL_47;
            }
            v37 = v36 - 1;
            v38 = v37 + 1;
            if ( (v37 + 1) < 0x20 )
              break;
            if ( v21 < &buffer[v37 + 1] )
            {
              v42 = buffer >= &v21[4 * v37 + 4];
              v39 = v21;
              v40 = buffer;
              if ( !v42 )
                goto LABEL_59;
            }
            v43 = (buffer + 16);
            v36 -= v38 & 0xFFFFFFE0;
            v39 = &v21[4 * (v38 & 0x1FFFFFFE0LL)];
            v40 = &buffer[v38 & 0x1FFFFFFE0LL];
            v44 = (v21 + 64);
            v45 = v38 & 0x1FFFFFFE0LL;
            do
            {
              v46 = v43[-1];
              v47 = *v43;
              v43 += 2;
              v45 -= 32;
              v73.val[0] = vshrq_n_u8(v46, 6u);
              v74.val[0] = vshrq_n_u8(v47, 6u);
              v73.val[1] = vandq_s8(vshrq_n_u8(v46, 4u), v34);
              v74.val[1] = vandq_s8(vshrq_n_u8(v47, 4u), v34);
              v73.val[2] = vandq_s8(vshrq_n_u8(v46, 2u), v34);
              v74.val[2] = vandq_s8(vshrq_n_u8(v47, 2u), v34);
              v73.val[3] = vandq_s8(v46, v34);
              v74.val[3] = vandq_s8(v47, v34);
              vst4q_s8(v44 - 64, v73);
              vst4q_s8(v44, v74);
              v44 += 128;
            }
            while ( v45 );
            if ( v38 != (v38 & 0x1FFFFFFE0LL) )
              goto LABEL_59;
LABEL_60:
            v41 = source->width & 3;
            if ( v41 )
            {
LABEL_61:
              v49 = *v40;
              do
              {
                --v41;
                *v39++ = v49 >> 6;
                v49 *= 4;
              }
              while ( v41 );
            }
LABEL_47:
            --v33;
            buffer += source->pitch;
            v21 += target->pitch;
            if ( !v33 )
              return p_error;
          }
          v39 = v21;
          v40 = buffer;
          do
          {
LABEL_59:
            v48 = *v40++;
            --v36;
            *v39 = v48 >> 6;
            v39[1] = (v48 >> 4) & 3;
            v39[2] = (v48 >> 2) & 3;
            v39[3] = v48 & 3;
            v39 += 4;
          }
          while ( v36 );
          goto LABEL_60;
        case 4u:
          target->num_grays = 16;
          v50 = source->rows;
          if ( !source->rows )
            return p_error;
          v51.n128_u64[0] = 0xF0F0F0F0F0F0F0FLL;
          v51.n128_u64[1] = 0xF0F0F0F0F0F0F0FLL;
          break;
        case 7u:
          target->num_grays = 256;
          v64 = source->rows;
          if ( !source->rows )
            return p_error;
          v65 = source->width;
          if ( !v65 )
            goto LABEL_85;
LABEL_87:
          v66 = buffer + 3;
          v67 = v21;
          v68 = buffer[3];
          if ( !buffer[3] )
            goto LABEL_88;
LABEL_90:
          v68 -= ((4732 * *(v66 - 3) * *(v66 - 3) + 46871 * *(v66 - 2) * *(v66 - 2) + 13933 * *(v66 - 1) * *(v66 - 1)) >> 16)
               / v68;
LABEL_88:
          while ( 1 )
          {
            *v67++ = v68;
            --v65;
            v66 += 4;
            if ( !v65 )
              break;
            v68 = *v66;
            if ( *v66 )
              goto LABEL_90;
          }
          v20 = source->pitch;
          v22 = target->pitch;
LABEL_85:
          while ( 1 )
          {
            buffer += v20;
            --v64;
            v21 += v22;
            if ( !v64 )
              return p_error;
            v65 = source->width;
            if ( v65 )
              goto LABEL_87;
          }
        default:
          return p_error;
      }
      while ( 1 )
      {
        v52 = source->width;
        v53 = v52 >> 1;
        if ( !(v52 >> 1) )
        {
          v57 = buffer;
          v56 = v21;
          if ( (v52 & 1) != 0 )
            goto LABEL_80;
          goto LABEL_66;
        }
        v54 = v53 - 1;
        v55 = v54 + 1;
        if ( (v54 + 1) < 0x20 )
          break;
        if ( v21 < &buffer[v54 + 1] )
        {
          v42 = buffer >= &v21[2 * v54 + 2];
          v56 = v21;
          v57 = buffer;
          if ( !v42 )
            goto LABEL_78;
        }
        v58 = (buffer + 16);
        v53 -= v55 & 0xFFFFFFE0;
        v56 = &v21[2 * (v55 & 0x1FFFFFFE0LL)];
        v57 = &buffer[v55 & 0x1FFFFFFE0LL];
        v59 = (v21 + 32);
        v60 = v55 & 0x1FFFFFFE0LL;
        do
        {
          v61 = v58[-1];
          v62 = *v58;
          v58 += 2;
          v60 -= 32;
          v71.val[0] = vshrq_n_u8(v61, 4u);
          v72.val[0] = vshrq_n_u8(v62, 4u);
          v71.val[1] = vandq_s8(v61, v51);
          v72.val[1] = vandq_s8(v62, v51);
          vst2q_s8(v59 - 32, v71);
          vst2q_s8(v59, v72);
          v59 += 64;
        }
        while ( v60 );
        if ( v55 != (v55 & 0x1FFFFFFE0LL) )
          goto LABEL_78;
LABEL_79:
        if ( (source->width & 1) != 0 )
LABEL_80:
          *v56 = *v57 >> 4;
LABEL_66:
        --v50;
        buffer += source->pitch;
        v21 += target->pitch;
        if ( !v50 )
          return p_error;
      }
      v56 = v21;
      v57 = buffer;
      do
      {
LABEL_78:
        v63 = *v57++;
        --v53;
        *v56 = v63 >> 4;
        v56[1] = v63 & 0xF;
        v56 += 2;
      }
      while ( v53 );
      goto LABEL_79;
    }
    target->buffer = __ft_mem_qrealloc(memory, 1, v17, (v15 * v9), target->buffer, &p_error);
    result = p_error;
    if ( !p_error )
    {
      pitch = target->pitch;
      goto LABEL_21;
    }
  }
  return result;
}

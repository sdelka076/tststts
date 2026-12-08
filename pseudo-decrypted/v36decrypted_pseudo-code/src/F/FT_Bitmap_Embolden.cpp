//
// Group: FT_Bitmap_Embolden
// Total functions: 1
//

//----- (0000000000AE74C8) ----------------------------------------------------
FT_Error __fastcall _FT_Bitmap_Embolden(FT_Library library, FT_Bitmap *bitmap, FT_Pos xStrength, FT_Pos yStrength)
{
  int v5; // w10
  int v6; // w8
  FT_Error v7; // w8
  int v9; // w24
  int v10; // w25
  int pixel_mode; // w9
  FT_Error v13; // w0
  __int128 v14; // q0
  void *palette; // x8
  int pitch; // w15
  int v17; // w26
  FT_MemoryRec_ *v18; // x20
  unsigned int rows; // w21
  unsigned int width; // w22
  signed int v21; // w27
  int v22; // w28
  unsigned int v23; // w9
  unsigned __int8 *buffer; // x8
  int v25; // w22
  __int64 v26; // x27
  __int64 v27; // x20
  unsigned __int8 *v28; // x28
  unsigned __int8 *v29; // x26
  unsigned __int8 *v30; // x0
  unsigned __int8 *v31; // x0
  unsigned int v32; // w8
  signed int v33; // w21
  int v34; // w27
  size_t v35; // x9
  unsigned __int8 *v36; // x22
  int v37; // w28
  unsigned __int64 v38; // x20
  unsigned int v39; // w26
  int v40; // w8
  unsigned __int8 *v41; // x9
  unsigned int v42; // w16
  int v43; // w20
  int v44; // w26
  unsigned __int64 v45; // x28
  int v46; // w8
  unsigned int v47; // w10
  __int64 v48; // x16
  __int64 v49; // x15
  unsigned int v50; // w0
  __int64 v51; // x17
  char v52; // w3
  unsigned int v53; // w4
  unsigned int num_grays; // w5
  unsigned __int64 v55; // x16
  int v56; // w17
  int v58; // w15
  __int64 v59; // x1
  __int64 v60; // x15
  unsigned __int8 *v61; // x0
  __int64 v62; // x1
  __int64 v63; // x1
  int8x16_t *v64; // x2
  int8x16_t *v65; // x3
  int8x16_t v66; // q0
  int8x16_t v67; // q1
  int8x16_t v68; // q3
  unsigned int v69; // w9
  FT_MemoryRec_ *memory; // [xsp+0h] [xbp-90h]
  unsigned int v71; // [xsp+8h] [xbp-88h]
  size_t v72; // [xsp+8h] [xbp-88h]
  FT_Bitmap target; // [xsp+10h] [xbp-80h] BYREF
  __int64 v74; // [xsp+38h] [xbp-58h]

  v74 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !library )
    return 33;
  if ( bitmap )
  {
    if ( bitmap->buffer )
    {
      v5 = xStrength + 32;
      if ( xStrength + 32 <= 0x1FFFFFFFFFLL )
      {
        v6 = yStrength + 32;
        if ( yStrength + 32 <= 0x1FFFFFFFFFLL )
        {
          v9 = v5 >> 6;
          v10 = v6 >> 6;
          if ( !((v6 >> 6) | (v5 >> 6)) )
            return 0;
          if ( ((v6 | v5) & 0x80000000) == 0 )
          {
            pixel_mode = bitmap->pixel_mode;
            v7 = 0;
            switch ( bitmap->pixel_mode )
            {
              case 1u:
                if ( v5 > 575 )
                  v9 = 8;
                pixel_mode = 1;
                goto LABEL_21;
              case 3u:
              case 4u:
                memset(&target, 0, sizeof(target));
                v13 = __FT_Bitmap_Convert(library, bitmap, &target, 1);
                if ( v13 )
                  return v13;
                __ft_mem_free(library->memory, bitmap->buffer);
                v14 = *&target.buffer;
                palette = target.palette;
                *&bitmap->rows = *&target.rows;
                *&bitmap->buffer = v14;
                pixel_mode = bitmap->pixel_mode;
                bitmap->palette = palette;
LABEL_21:
                pitch = bitmap->pitch;
                if ( pitch >= 0 )
                  v17 = bitmap->pitch;
                else
                  v17 = -pitch;
                break;
              case 5u:
                v9 *= 3;
                pixel_mode = 5;
                goto LABEL_21;
              case 6u:
                v10 *= 3;
                pixel_mode = 6;
                goto LABEL_21;
              case 7u:
                return v7;
              default:
                goto LABEL_21;
            }
            v18 = library->memory;
            rows = bitmap->rows;
            width = bitmap->width;
            switch ( pixel_mode )
            {
              case 1:
                v21 = (width + v9 + 7) >> 3;
                v22 = 1;
                if ( !v10 )
                  goto LABEL_33;
                goto LABEL_42;
              case 2:
              case 5:
              case 6:
                v21 = width + v9;
                v22 = 8;
                if ( v10 )
                  goto LABEL_42;
                goto LABEL_33;
              case 3:
                v21 = (width + v9 + 3) >> 2;
                v22 = 2;
                if ( v10 )
                  goto LABEL_42;
                goto LABEL_33;
              case 4:
                v21 = (width + v9 + 1) >> 1;
                v22 = 4;
                if ( v10 )
                  goto LABEL_42;
LABEL_33:
                if ( v21 > v17 )
                {
LABEL_42:
                  v31 = __ft_mem_qrealloc(v18, rows + v10, 0, v21, 0, &target);
                  v7 = target.rows;
                  if ( target.rows )
                    return v7;
                  v32 = bitmap->rows;
                  v33 = v21;
                  v34 = v17;
                  v35 = (v22 * width + 7) >> 3;
                  v36 = v31;
                  memory = v18;
                  v72 = v35;
                  if ( bitmap->pitch <= 0 )
                  {
                    if ( v32 )
                    {
                      v43 = 0;
                      v44 = 0;
                      v45 = 0;
                      do
                      {
                        __memcpy(&v36[v43], &bitmap->buffer[v44], v72);
                        ++v45;
                        v44 += v34;
                        v43 += v33;
                      }
                      while ( v45 < bitmap->rows );
                    }
                  }
                  else if ( v32 )
                  {
                    v37 = 0;
                    v38 = 0;
                    v39 = v10 * v33;
                    do
                    {
                      __memcpy(&v36[v39], &bitmap->buffer[v37], v72);
                      ++v38;
                      v37 += v34;
                      v39 += v33;
                    }
                    while ( v38 < bitmap->rows );
                  }
                  __ft_mem_free(memory, bitmap->buffer);
                  v46 = bitmap->pitch;
                  bitmap->buffer = v36;
                  if ( v46 >= 0 )
                    pitch = v33;
                  else
                    pitch = -v33;
                  bitmap->pitch = pitch;
                }
                else
                {
                  v23 = v22 * (width + v9);
                  if ( v23 < 8 * v17 && rows )
                  {
                    buffer = bitmap->buffer;
                    v25 = v23 & 7;
                    v26 = v23 >> 3;
                    v27 = v17;
                    v28 = &buffer[v26];
                    v71 = 0xFF00u >> (v23 & 7);
                    do
                    {
                      v29 = &buffer[v27];
                      v30 = &buffer[v26];
                      if ( v25 )
                      {
                        *v30 &= v71;
                        v30 = v28 + 1;
                      }
                      if ( v30 < v29 )
                        __memset(v30, 0, v29 - v30);
                      --rows;
                      v28 += v27;
                      buffer = v29;
                    }
                    while ( rows );
                    pitch = bitmap->pitch;
                    if ( pitch < 1 )
                    {
LABEL_49:
                      v40 = -pitch;
                      v41 = &bitmap->buffer[-(pitch * (bitmap->rows - 1))];
                      if ( !bitmap->rows )
                      {
LABEL_50:
                        v42 = 0;
                        goto LABEL_94;
                      }
                      goto LABEL_60;
                    }
LABEL_59:
                    v41 = &bitmap->buffer[pitch * v10];
                    v40 = pitch;
                    if ( !bitmap->rows )
                      goto LABEL_50;
LABEL_60:
                    v47 = 0;
                    while ( 1 )
                    {
                      v48 = v40;
                      if ( v40 >= 1 )
                      {
                        do
                        {
                          v49 = v48--;
                          if ( v9 >= 1 )
                          {
                            v50 = v41[v48];
                            v51 = 0;
                            v52 = 1;
                            v53 = v50;
                            do
                            {
                              if ( bitmap->pixel_mode == 1 )
                              {
                                v53 |= v50 >> v52;
                                v41[v48] = v53;
                                if ( v48 >= 1 )
                                {
                                  v53 |= v41[v49 - 2] << (v51 + 7);
                                  v41[v48] = v53;
                                }
                              }
                              else
                              {
                                if ( v49 + v51 - 2 < 0 )
                                  break;
                                num_grays = bitmap->num_grays;
                                v53 = v41[v49 - 2 + v51] + v53;
                                if ( v53 >= num_grays )
                                {
                                  v41[v48] = num_grays - 1;
                                  break;
                                }
                                v41[v48] = v53;
                                if ( bitmap->num_grays - 1 == v53 )
                                  break;
                              }
                              --v51;
                              ++v52;
                            }
                            while ( 1LL - (v9 + 1) != v51 );
                          }
                        }
                        while ( v48 > 0 );
                        pitch = bitmap->pitch;
                        if ( v10 < 1 )
                          goto LABEL_61;
                      }
                      else if ( v10 < 1 )
                      {
                        goto LABEL_61;
                      }
                      v55 = &v41[v40];
                      v56 = 1;
                      if ( v40 >= 1 )
                      {
LABEL_83:
                        v58 = pitch * v56;
                        if ( v40 < 0x20 || &v41[-v58] < v55 && v41 < v55 - v58 )
                        {
                          v59 = 0;
LABEL_87:
                          v60 = -v58;
                          v61 = &v41[v59];
                          v62 = v40 - v59;
                          do
                          {
                            --v62;
                            v61[v60] |= *v61;
                            ++v61;
                          }
                          while ( v62 );
                          goto LABEL_80;
                        }
                        v63 = v40 & 0xFFFFFFE0;
                        v64 = v41;
                        do
                        {
                          v65 = (v64 - v58);
                          v66 = *v64;
                          v67 = v64[1];
                          v68 = v65[1];
                          v63 -= 32;
                          v64 += 2;
                          *v65 = vorrq_s8(*v65, v66);
                          v65[1] = vorrq_s8(v68, v67);
                        }
                        while ( v63 );
                        v59 = v40 & 0xFFFFFFE0;
                        if ( v59 != v40 )
                          goto LABEL_87;
LABEL_80:
                        pitch = bitmap->pitch;
                      }
                      while ( v56++ != v10 )
                      {
                        if ( v40 >= 1 )
                          goto LABEL_83;
                      }
LABEL_61:
                      v42 = bitmap->rows;
                      ++v47;
                      v41 += pitch;
                      if ( v47 >= bitmap->rows )
                      {
LABEL_94:
                        v7 = 0;
                        v69 = bitmap->width + v9;
                        bitmap->rows = v42 + v10;
                        bitmap->width = v69;
                        return v7;
                      }
                    }
                  }
                }
                if ( pitch < 1 )
                  goto LABEL_49;
                goto LABEL_59;
              default:
                return 18;
            }
          }
        }
      }
    }
  }
  return 6;
}

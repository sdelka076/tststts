//
// Group: T1_Read_Metrics
// Total functions: 1
//

//----- (0000000000ABECAC) ----------------------------------------------------
FT_Error __fastcall _T1_Read_Metrics(FT_Face t1_face, FT_Stream stream)
{
  FT_MemoryRec_ *memory; // x19
  FT_String *style_name; // x22
  const void *v6; // x1
  char *v7; // x22
  __int128 v8; // q1
  FT_String *family_name; // x23
  __int64 (__fastcall **v10)(_BYTE *, FT_Memory, unsigned __int8 *, unsigned __int8 *); // x8
  FT_Error v11; // w0
  unsigned __int64 size; // x9
  unsigned __int8 *cursor; // x8
  unsigned __int8 *limit; // x9
  FT_MemoryRec_ *v15; // x0
  unsigned __int64 v16; // x10
  unsigned __int8 *v17; // x10
  unsigned __int64 v18; // x10
  unsigned __int8 *v19; // x24
  unsigned __int8 *v20; // x27
  FT_Long v21; // x3
  _DWORD *v22; // x23
  __int64 num_charmaps; // x8
  int v24; // w28
  FT_CharMap *charmaps; // x9
  FT_Error v26; // w8
  __int64 v27; // x8
  unsigned __int8 *v28; // x24
  __int16 v29; // w8
  unsigned int v30; // w9
  int64x2_t v31; // q1
  FT_Long face_flags; // x8
  const void *v33; // x1
  FT_CharMapRec_ *charmap; // [xsp+0h] [xbp-A0h]
  FT_MemoryRec_ *v36; // [xsp+8h] [xbp-98h]
  FT_Error p_error; // [xsp+14h] [xbp-8Ch] BYREF
  _BYTE v38[16]; // [xsp+18h] [xbp-88h] BYREF
  char *v39; // [xsp+28h] [xbp-78h]
  FT_Int (__fastcall *v40)(const char *, FT_Offset, void *); // [xsp+30h] [xbp-70h]
  FT_Face v41; // [xsp+38h] [xbp-68h]
  FT_Error v42; // [xsp+44h] [xbp-5Ch] BYREF
  __int64 v43; // [xsp+48h] [xbp-58h]

  v43 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  memory = stream->memory;
  p_error = 2;
  style_name = t1_face[3].style_name;
  if ( style_name )
  {
    __ft_mem_free(memory, *(style_name + 9));
    v6 = *(style_name + 7);
    *(style_name + 9) = 0;
    *(style_name + 20) = 0;
    __ft_mem_free(memory, v6);
    *(style_name + 7) = 0;
    *(style_name + 16) = 0;
    __ft_mem_free(memory, style_name);
    t1_face[3].style_name = 0;
  }
  v7 = __ft_mem_alloc(memory, 88, &p_error);
  if ( !p_error )
  {
    p_error = __FT_Stream_EnterFrame(stream, stream->size);
    if ( !p_error )
    {
      v8 = *&t1_face[2].extensions;
      *(v7 + 24) = *&t1_face[3].num_faces;
      *(v7 + 8) = v8;
      *(v7 + 5) = t1_face[3].face_index;
      *(v7 + 6) = t1_face[2].internal;
      family_name = t1_face[3].family_name;
      v10 = *(family_name + 6);
      if ( !v10 )
        goto LABEL_39;
      v11 = (*v10)(v38, stream->memory, stream->cursor, stream->limit);
      p_error = v11;
      if ( !v11 )
      {
        v41 = t1_face + 1;
        v39 = v7;
        v40 = _t1_get_index;
        p_error = (*(*(family_name + 6) + 16LL))(v38);
        (*(*(family_name + 6) + 8LL))(v38);
        v11 = p_error;
      }
      if ( v11 != 2
        || (size = stream->size, size < 7)
        || (cursor = stream->cursor, cursor[1] > 3u)
        || ((cursor[5] << 24) | (cursor[4] << 16) | (cursor[3] << 8) | cursor[2]) != size )
      {
LABEL_38:
        if ( v11 )
        {
LABEL_41:
          __FT_Stream_ExitFrame(stream);
          goto Exit;
        }
LABEL_39:
        v31 = *(v7 + 24);
        *&t1_face[2].extensions = *(v7 + 8);
        *&t1_face[3].num_faces = v31;
        v31.n128_u64[0] = 0xFFFF;
        v31.n128_u64[1] = 0xFFFF;
        *&t1_face->bbox.xMin = vshrq_n_s64(*(v7 + 8), 0x10u);
        *&t1_face->bbox.xMax = vshrq_n_s64(vaddq_s64(*(v7 + 24), v31), 0x10u);
        t1_face->ascender = (*(v7 + 10) + 0x8000) >> 16;
        t1_face->descender = (*(v7 + 12) + 0x8000) >> 16;
        if ( *(v7 + 20) )
        {
          face_flags = t1_face->face_flags;
          t1_face[3].style_name = v7;
          v7 = 0;
          t1_face->face_flags = face_flags | 0x40;
        }
        goto LABEL_41;
      }
      v42 = 0;
      limit = stream->limit;
      v15 = stream->memory;
      if ( cursor + 101 > limit )
        goto LABEL_13;
      v16 = &cursor[(cursor[99] | (cursor[100] << 8)) + 99];
      if ( v16 + 36 <= limit )
      {
        v17 = (v16 + 18);
        if ( (*v17 | (v17[1] << 8)) >= 0x12u )
        {
          v18 = (v17[17] << 24) | (v17[16] << 16) | (v17[15] << 8) | v17[14];
          if ( v18 )
          {
            v19 = &cursor[v18];
            v20 = &cursor[v18 + 2];
            if ( v20 > limit || (v21 = *v19 | (v19[1] << 8), *(v7 + 20) = v21, &v20[4 * v21] > limit) )
            {
LABEL_13:
              v42 = 2;
LABEL_14:
              __ft_mem_free(v15, *(v7 + 9));
              *(v7 + 9) = 0;
              *(v7 + 20) = 0;
              v11 = v42;
LABEL_37:
              p_error = v11;
              goto LABEL_38;
            }
            if ( v21 )
            {
              v36 = v15;
              v22 = __ft_mem_realloc(v15, 16, 0, v21, 0, &v42);
              *(v7 + 9) = v22;
              v15 = v36;
              if ( v42 )
                goto LABEL_14;
              num_charmaps = t1_face->num_charmaps;
              v24 = *(v7 + 20);
              charmap = t1_face->charmap;
              if ( num_charmaps >= 1 )
              {
                charmaps = t1_face->charmaps;
                while ( (*charmaps)->platform_id != 7 )
                {
                  --num_charmaps;
                  ++charmaps;
                  if ( !num_charmaps )
                    goto LABEL_28;
                }
                v26 = __FT_Set_Charmap(t1_face, *charmaps);
                v15 = v36;
                v42 = v26;
                if ( v26 )
                  goto LABEL_14;
              }
LABEL_28:
              v27 = (4 * v24) | 2u;
              if ( v27 != 2 )
              {
                v28 = &v19[v27];
                do
                {
                  *v22 = __FT_Get_Char_Index(t1_face, *v20);
                  v22[1] = __FT_Get_Char_Index(t1_face, v20[1]);
                  v29 = v20[3];
                  v30 = v20[2];
                  v20 += 4;
                  *(v22 + 1) = (v29 << 8) | v30;
                  v22 += 4;
                }
                while ( v20 < v28 );
              }
              if ( charmap )
              {
                v42 = __FT_Set_Charmap(t1_face, charmap);
                v15 = v36;
                if ( v42 )
                  goto LABEL_14;
              }
              else
              {
                v15 = v36;
                if ( v42 )
                  goto LABEL_14;
              }
              __qsort(*(v7 + 9), *(v7 + 20), 0x10u, _compare_kern_pairs);
              v15 = v36;
              if ( v42 )
                goto LABEL_14;
            }
          }
        }
      }
      v11 = 0;
      goto LABEL_37;
    }
  }
Exit:
  if ( v7 )
  {
    __ft_mem_free(memory, *(v7 + 9));
    v33 = *(v7 + 7);
    *(v7 + 9) = 0;
    *(v7 + 20) = 0;
    __ft_mem_free(memory, v33);
    *(v7 + 7) = 0;
    *(v7 + 16) = 0;
    __ft_mem_free(memory, v7);
  }
  return p_error;
}

//
// Group: tt_face_vary_cvt
// Total functions: 1
//

//----- (0000000000AB8210) ----------------------------------------------------
FT_Error __fastcall _tt_face_vary_cvt(TT_Face face, FT_Stream stream)
{
  GX_Blend blend; // x24
  FT_MemoryRec_ *memory; // x19
  FT_Fixed *v6; // x25
  FT_Fixed *v7; // x22
  FT_Fixed *v8; // x21
  unsigned __int8 *cursor; // x26
  unsigned __int8 *base; // x27
  __int64 v12; // x8
  signed __int64 v13; // x9
  int v14; // w27
  int v15; // w10
  FT_UShort v16; // w0
  FT_UShort v17; // w26
  unsigned int v18; // w26
  unsigned __int64 num_axis; // x8
  unsigned __int64 v20; // x27
  unsigned __int64 v21; // x27
  unsigned __int64 v22; // x8
  unsigned __int64 v23; // x27
  FT_Fixed v24; // x0
  unsigned __int8 *v25; // x26
  FT_UShort *v26; // x0
  FT_ULong cvt_size; // x2
  __int64 v28; // x27
  FT_Short *v29; // x0
  __int64 v30; // x10
  FT_UShort *v31; // x27
  FT_Short *v32; // x26
  FT_ULong v33; // x8
  __int16 v34; // w0
  FT_Short *cvt; // x8
  FT_ULong v36; // x9
  unsigned int v37; // w26
  __int64 v38; // x27
  __int16 v39; // w0
  signed __int64 v40; // [xsp+8h] [xbp-C8h]
  int v41; // [xsp+14h] [xbp-BCh]
  FT_UShort *P; // [xsp+18h] [xbp-B8h]
  FT_ULong v43; // [xsp+20h] [xbp-B0h]
  FT_Short v44; // [xsp+2Ch] [xbp-A4h]
  FT_Short *v45; // [xsp+30h] [xbp-A0h]
  unsigned __int8 *v46; // [xsp+38h] [xbp-98h]
  __int64 v47; // [xsp+38h] [xbp-98h]
  FT_Short v48; // [xsp+38h] [xbp-98h]
  FT_Long b_; // [xsp+40h] [xbp-90h]
  FT_UShort v50; // [xsp+48h] [xbp-88h]
  int v51; // [xsp+54h] [xbp-7Ch]
  FT_UShort UShort; // [xsp+58h] [xbp-78h]
  __int64 v53; // [xsp+58h] [xbp-78h]
  FT_UInt point_cnt; // [xsp+64h] [xbp-6Ch] BYREF
  FT_ULong count; // [xsp+68h] [xbp-68h] BYREF
  FT_Error error; // [xsp+74h] [xbp-5Ch] BYREF
  __int64 v57; // [xsp+78h] [xbp-58h]

  v57 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  blend = face->blend;
  memory = stream->memory;
  if ( blend )
  {
    if ( face->cvt )
    {
      error = face->goto_table(face, 1668702578, stream, &count);
      if ( !error )
      {
        error = __FT_Stream_EnterFrame(stream, count);
        if ( !error )
        {
          cursor = stream->cursor;
          base = stream->base;
          if ( __FT_Stream_GetULong(stream) != 0x10000 )
          {
            v6 = 0;
            v7 = 0;
            v8 = 0;
            error = 0;
            goto FExit;
          }
          v8 = __ft_mem_realloc(memory, 8, 0, blend->num_axis, 0, &error);
          if ( error )
          {
            v6 = 0;
            v7 = 0;
FExit:
            __FT_Stream_ExitFrame(stream);
            goto Exit;
          }
          v7 = __ft_mem_realloc(memory, 8, 0, blend->num_axis, 0, &error);
          if ( error )
          {
            v6 = 0;
            goto FExit;
          }
          v6 = __ft_mem_realloc(memory, 8, 0, blend->num_axis, 0, &error);
          if ( error )
            goto FExit;
          UShort = __FT_Stream_GetUShort(stream);
          v12 = __FT_Stream_GetUShort(stream);
          if ( (4 * (UShort & 0xFFFu)) + v12 > count )
          {
            error = 8;
            goto FExit;
          }
          v41 = UShort & 0xFFF;
          if ( (UShort & 0xFFF) == 0 )
            goto FExit;
          v13 = cursor - base;
          v14 = UShort & 0xFFF;
          v15 = 0;
          v53 = v13 + v12;
          while ( 1 )
          {
            v51 = v15;
            v50 = __FT_Stream_GetUShort(stream);
            v16 = __FT_Stream_GetUShort(stream);
            v17 = v16;
            if ( (v16 & 0x8000) == 0 )
            {
              if ( (v16 & 0x4000) != 0 && (blend->num_axis & 0x7FFFFFFF) != 0 )
              {
                v18 = 0;
                do
                {
                  __FT_Stream_GetUShort(stream);
                  ++v18;
                }
                while ( v18 < 2 * blend->num_axis );
              }
              goto LABEL_22;
            }
            LODWORD(num_axis) = blend->num_axis;
            if ( blend->num_axis )
            {
              v20 = 0;
              do
              {
                v8[v20] = 4 * __FT_Stream_GetUShort(stream);
                num_axis = blend->num_axis;
                ++v20;
              }
              while ( v20 < num_axis );
            }
            if ( (v17 & 0x4000) != 0 )
            {
              if ( num_axis )
              {
                v21 = 0;
                do
                {
                  v7[v21] = 4 * __FT_Stream_GetUShort(stream);
                  v22 = blend->num_axis;
                  ++v21;
                }
                while ( v21 < v22 );
                if ( v22 )
                {
                  v23 = 0;
                  do
                    v6[v23++] = 4 * __FT_Stream_GetUShort(stream);
                  while ( v23 < blend->num_axis );
                }
              }
            }
            v24 = _ft_var_apply_tuple(blend, v17, v8, v7, v6);
            v14 = v41;
            if ( (v17 & 0x2000) == 0 || !v24 )
              goto LABEL_22;
            v25 = stream->base;
            v46 = stream->cursor;
            b_ = v24;
            stream->cursor = &stream->base[v53];
            v26 = _ft_var_readpackedpoints(stream, count, &point_cnt);
            LODWORD(cvt_size) = point_cnt;
            P = v26;
            if ( point_cnt )
            {
              v28 = point_cnt;
            }
            else
            {
              v28 = 0;
              cvt_size = face->cvt_size;
            }
            v40 = v46 - v25;
            v29 = _ft_var_readpackeddeltas(stream, count, cvt_size);
            v45 = v29;
            if ( P && v29 )
            {
              v30 = v28;
              v31 = P;
              if ( P == -1LL )
              {
                if ( !face->cvt_size )
                  goto LABEL_21;
                cvt = face->cvt;
                v36 = 0;
                v37 = 1;
                do
                {
                  v38 = v36;
                  v48 = cvt[v36];
                  v39 = __FT_MulFix(v45[v36], b_);
                  cvt = face->cvt;
                  cvt[v38] = v48 + v39;
                  v36 = v37++;
                }
                while ( face->cvt_size > v36 );
              }
              else
              {
                v32 = v29;
                if ( !v30 )
                {
LABEL_20:
                  __ft_mem_free(memory, P);
                  goto LABEL_21;
                }
                do
                {
                  v33 = *v31;
                  if ( face->cvt_size > v33 )
                  {
                    v43 = v33;
                    v47 = v30;
                    v44 = face->cvt[v33];
                    v34 = __FT_MulFix(*v32, b_);
                    v30 = v47;
                    face->cvt[v43] = v44 + v34;
                  }
                  ++v31;
                  --v30;
                  ++v32;
                }
                while ( v30 );
              }
            }
            if ( P != -1LL )
              goto LABEL_20;
LABEL_21:
            __ft_mem_free(memory, v45);
            v14 = v41;
            stream->cursor = &stream->base[v40];
LABEL_22:
            v15 = v51 + 1;
            v53 += v50;
            if ( v51 + 1 == v14 )
              goto FExit;
          }
        }
      }
    }
  }
  v6 = 0;
  v7 = 0;
  v8 = 0;
  error = 0;
Exit:
  __ft_mem_free(memory, v8);
  __ft_mem_free(memory, v7);
  __ft_mem_free(memory, v6);
  return error;
}

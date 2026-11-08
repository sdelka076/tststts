//
// Group: cf2_builder_cubeTo
// Total functions: 1
//

//----- (0000000000A93D8C) ----------------------------------------------------
void __fastcall _cf2_builder_cubeTo(CF2_OutlineCallbacks callbacks, const CF2_CallbackParams params)
{
  CF2_Callback_Type moveTo; // x21
  int v5; // w8
  __int16 *v6; // x22
  FT_GlyphLoaderRec_ *v7; // x0
  FT_Error v8; // w0
  __int64 v9; // x8
  FT_GlyphLoaderRec_ *v10; // x0
  __int64 v11; // x8
  __int64 v12; // x9
  __int64 v13; // x11
  FT_GlyphLoaderRec_ *v14; // x0
  FT_Error *error; // x8
  __int64 v16; // x8
  __int64 v17; // x9
  __int64 v18; // x12
  __int64 v19; // x9
  __int64 v20; // x8
  __int64 v21; // x12
  int v22; // w11
  __int64 v23; // x9
  __int64 v24; // x11
  FT_Vector pt0; // [xsp+0h] [xbp-30h]

  moveTo = callbacks[1].moveTo;
  if ( *(moveTo + 128) )
    goto LABEL_13;
  v5 = *(moveTo + 129);
  v6 = *(moveTo + 5);
  pt0 = params->pt0;
  *(moveTo + 128) = 1;
  if ( v5 )
  {
    v7 = *(moveTo + 3);
    if ( v7->base.outline.n_contours + v7->current.outline.n_contours + 1 > v7->max_contours )
    {
      v8 = __FT_GlyphLoader_CheckPoints(v7, 0, 1u);
      if ( v8 )
        goto LABEL_15;
    }
    v9 = *v6;
    if ( v9 < 1 )
      goto LABEL_8;
    *(*(v6 + 3) + 2 * v9 - 2) = v6[1] - 1;
  }
  LOWORD(v9) = *v6;
LABEL_8:
  *v6 = v9 + 1;
  v10 = *(moveTo + 3);
  if ( v10->base.outline.n_points + v10->current.outline.n_points + 1 > v10->max_points )
  {
    v8 = __FT_GlyphLoader_CheckPoints(v10, 1u, 0);
    if ( v8 )
      goto LABEL_15;
  }
  v11 = *(moveTo + 5);
  if ( *(moveTo + 129) )
  {
    v12 = *(v11 + 2);
    v13 = *(v11 + 16);
    *(*(v11 + 8) + 16 * v12) = vshrq_n_s64(pt0, 0xAu);
    *(v13 + v12) = 1;
  }
  ++*(v11 + 2);
LABEL_13:
  v14 = *(moveTo + 3);
  if ( v14->base.outline.n_points + v14->current.outline.n_points + 3 <= v14->max_points
    || (v8 = __FT_GlyphLoader_CheckPoints(v14, 3u, 0)) == 0 )
  {
    v16 = *(moveTo + 5);
    if ( *(moveTo + 129) )
    {
      v17 = *(v16 + 2);
      v18 = *(v16 + 16);
      *(*(v16 + 8) + 16 * v17) = vshrq_n_s64(params->pt1, 0xAu);
      *(v18 + v17) = 2;
      LODWORD(v18) = *(moveTo + 129);
      v19 = *(moveTo + 5);
      ++*(v16 + 2);
      if ( v18 )
      {
        v20 = *(v19 + 2);
        v21 = *(v19 + 16);
        *(*(v19 + 8) + 16 * v20) = vshrq_n_s64(params->pt2, 0xAu);
        *(v21 + v20) = 2;
        v22 = *(moveTo + 129);
        v16 = *(moveTo + 5);
        ++*(v19 + 2);
        if ( v22 )
        {
          v23 = *(v16 + 2);
          v24 = *(v16 + 16);
          *(*(v16 + 8) + 16 * v23) = vshrq_n_s64(params->pt3, 0xAu);
          *(v24 + v23) = 1;
        }
        goto LABEL_24;
      }
      v16 = v19;
    }
    else
    {
      ++*(v16 + 2);
    }
    ++*(v16 + 2);
LABEL_24:
    ++*(v16 + 2);
    return;
  }
LABEL_15:
  error = callbacks->error;
  if ( !*error )
    *error = v8;
}

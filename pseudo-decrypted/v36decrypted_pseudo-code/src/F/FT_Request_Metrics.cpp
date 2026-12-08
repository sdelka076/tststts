//
// Group: FT_Request_Metrics
// Total functions: 2
//

//----- (000000000017E100) ----------------------------------------------------
// attributes: thunk
void __fastcall __FT_Request_Metrics(FT_Face face, FT_Size_Request req)
{
  _FT_Request_Metrics(face, req);
}

//----- (0000000000A854B0) ----------------------------------------------------
void __fastcall _FT_Request_Metrics(FT_Face face, FT_Size_Request req)
{
  FT_Size size; // x8
  FT_Size_Request_Type type; // w9
  unsigned __int64 units_per_EM; // x11
  unsigned __int64 v5; // x14
  __int64 max_advance_width; // x10
  __int64 v7; // x12
  FT_Long v8; // x10
  __int64 horiResolution; // x13
  __int64 v10; // x12
  FT_Long v11; // x15
  __int64 vertResolution; // x16
  __int64 v13; // x13
  __int64 v14; // x10
  FT_Long height; // x10
  unsigned __int64 v16; // x10
  __int64 v17; // x12
  unsigned __int64 v18; // x15
  unsigned __int64 v19; // x10
  FT_Long width; // x11
  __int64 v21; // x10
  __int64 v22; // x11
  __int64 v23; // x13
  __int64 v24; // x11
  FT_Long v25; // x1
  __int64 v26; // x9

  size = face->size;
  if ( (face->face_flags & 1) != 0 )
  {
    type = req->type;
    switch ( req->type )
    {
      case FT_Size_Request_Type_::FT_SIZE_REQUEST_TYPE_NOMINAL:
        units_per_EM = face->units_per_EM;
        v5 = units_per_EM;
        goto LABEL_15;
      case FT_Size_Request_Type_::FT_SIZE_REQUEST_TYPE_REAL_DIM:
        max_advance_width = face->ascender - face->descender;
        v7 = max_advance_width;
        goto LABEL_9;
      case FT_Size_Request_Type_::FT_SIZE_REQUEST_TYPE_BBOX:
        max_advance_width = face->bbox.xMax - face->bbox.xMin;
        v7 = face->bbox.yMax - face->bbox.yMin;
        goto LABEL_9;
      case FT_Size_Request_Type_::FT_SIZE_REQUEST_TYPE_CELL:
        max_advance_width = face->max_advance_width;
        v7 = face->ascender - face->descender;
LABEL_9:
        if ( max_advance_width >= 0 )
          units_per_EM = max_advance_width;
        else
          units_per_EM = -max_advance_width;
        if ( v7 >= 0 )
          v5 = v7;
        else
          v5 = -v7;
        goto LABEL_15;
      case FT_Size_Request_Type_::FT_SIZE_REQUEST_TYPE_SCALES:
        width = req->width;
        size->metrics.x_scale = width;
        height = req->height;
        size->metrics.y_scale = height;
        if ( width )
        {
          if ( !height )
          {
            size->metrics.y_scale = width;
            height = width;
          }
        }
        else
        {
          size->metrics.x_scale = height;
          width = height;
        }
        goto LABEL_70;
      default:
        units_per_EM = 0;
        v5 = 0;
LABEL_15:
        v8 = req->width;
        horiResolution = req->horiResolution;
        v10 = v8;
        if ( horiResolution )
          v10 = (v8 * horiResolution + 36) / 72;
        v11 = req->height;
        vertResolution = req->vertResolution;
        v13 = v11;
        if ( vertResolution )
          v13 = (v11 * vertResolution + 36) / 72;
        if ( v8 )
        {
          if ( units_per_EM )
          {
            if ( v10 >= 0 )
              v14 = v10;
            else
              v14 = -v10;
            height = ((v14 << 16) + (units_per_EM >> 1)) / units_per_EM;
          }
          else
          {
            height = 0x7FFFFFFF;
          }
          if ( v10 < 0 )
            height = -height;
          size->metrics.x_scale = height;
          if ( v11 )
          {
            if ( v5 )
            {
              if ( v13 >= 0 )
                v22 = v13;
              else
                v22 = -v13;
              width = ((v22 << 16) + (v5 >> 1)) / v5;
            }
            else
            {
              width = 0x7FFFFFFF;
            }
            if ( v13 < 0 )
              width = -width;
            size->metrics.y_scale = width;
            if ( type == FT_Size_Request_Type_::FT_SIZE_REQUEST_TYPE_CELL )
            {
              if ( width <= height )
              {
                size->metrics.x_scale = width;
                height = width;
              }
              else
              {
                size->metrics.y_scale = height;
                width = height;
              }
              goto LABEL_70;
            }
          }
          else
          {
            size->metrics.y_scale = height;
            if ( units_per_EM )
            {
              if ( v10 >= 0 )
                v23 = v10;
              else
                v23 = -v10;
              v24 = (v23 * v5 + (units_per_EM >> 1)) / units_per_EM;
            }
            else
            {
              v24 = 0x7FFFFFFF;
            }
            if ( v10 >= 0 )
              LODWORD(v13) = v24;
            else
              v13 = -v24;
            width = height;
          }
        }
        else
        {
          if ( v5 )
          {
            v16 = v5 >> 1;
            if ( v13 >= 0 )
              v17 = v13;
            else
              v17 = -v13;
            v18 = v16 + (v17 << 16);
            v19 = v16 + v17 * units_per_EM;
            width = v18 / v5;
            if ( v13 < 0 )
              width = -width;
            v21 = v19 / v5;
          }
          else
          {
            if ( v13 < 0 )
              width = -2147483647;
            else
              width = 0x7FFFFFFF;
            v21 = 0x7FFFFFFF;
          }
          if ( v13 >= 0 )
            LODWORD(v10) = v21;
          else
            v10 = -v21;
          height = width;
          size->metrics.x_scale = width;
          size->metrics.y_scale = width;
        }
        v25 = height;
        height = width;
        width = v25;
        if ( type == FT_Size_Request_Type_::FT_SIZE_REQUEST_TYPE_NOMINAL )
          goto LABEL_71;
LABEL_70:
        v26 = face->units_per_EM;
        v10 = (width * v26 + ((width * v26) >> 63) + 0x8000) >> 16;
        v13 = (height * v26 + ((height * v26) >> 63) + 0x8000) >> 16;
LABEL_71:
        size->metrics.x_ppem = (v10 + 32) >> 6;
        size->metrics.y_ppem = (v13 + 32) >> 6;
        size->metrics.ascender = (((height * face->ascender + ((height * face->ascender) >> 63) + 0x8000) >> 16) + 63)
                               & 0xFFFFFFFFFFFFFFC0LL;
        size->metrics.descender = ((height * face->descender + ((height * face->descender) >> 63) + 0x8000) >> 16)
                                & 0xFFFFFFFFFFFFFFC0LL;
        size->metrics.height = (((height * face->height + ((height * face->height) >> 63) + 0x8000) >> 16) + 32)
                             & 0xFFFFFFFFFFFFFFC0LL;
        size->metrics.max_advance = (((width * face->max_advance_width
                                     + ((width * face->max_advance_width) >> 63)
                                     + 0x8000) >> 16)
                                   + 32)
                                  & 0xFFFFFFFFFFFFFFC0LL;
        break;
    }
  }
  else
  {
    *&size->metrics.y_scale = 0u;
    *&size->metrics.descender = 0u;
    *&size->metrics.x_ppem = 0u;
    size->metrics.max_advance = 0;
    *&size->metrics.x_scale = vdupq_n_s64(0x10000u);
  }
}

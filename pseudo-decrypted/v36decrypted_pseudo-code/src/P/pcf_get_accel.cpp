//
// Group: pcf_get_accel
// Total functions: 1
//

//----- (0000000000AC8BCC) ----------------------------------------------------
FT_Error __fastcall _pcf_get_accel(FT_Stream stream, PCF_Face face, FT_ULong type)
{
  FT_ULong count; // x8
  PCF_Table tables; // x9
  FT_Error Fields; // w8
  unsigned __int64 pos; // x8
  FT_ULong offset; // x9
  int v11; // w0
  __int64 v12; // x25
  char v13; // w21
  const FT_Frame_Field *v14; // x1
  const FT_Frame_Field *v15; // x21
  PCF_MetricRec *p_ink_minbounds; // x2
  __int128 v17; // q0
  __int128 v18; // q0
  FT_Error v19; // [xsp+4h] [xbp-4Ch] BYREF
  __int64 v20; // [xsp+8h] [xbp-48h]

  v20 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  count = face->toc.count;
  if ( !count )
  {
LABEL_5:
    Fields = 3;
LABEL_9:
    v19 = Fields;
    return Fields;
  }
  tables = face->toc.tables;
  while ( tables->type != type )
  {
    --count;
    ++tables;
    if ( !count )
      goto LABEL_5;
  }
  pos = stream->pos;
  offset = tables->offset;
  if ( offset < pos || __FT_Stream_Skip(stream, offset - pos) )
  {
    Fields = 83;
    goto LABEL_9;
  }
  v19 = 0;
  v11 = __FT_Stream_ReadULongLE(stream, &v19);
  Fields = v19;
  if ( !v19 )
  {
    v12 = v11 & 0xFFFFFF00;
    v13 = v11;
    if ( (v11 & 0xFFFFFE00 | 0x100) == 0x100 )
    {
      if ( (v11 & 4) != 0 )
        v14 = pcf_accel_msb_header;
      else
        v14 = pcf_accel_header;
      Fields = __FT_Stream_ReadFields(stream, v14, &face->accel);
      v19 = Fields;
      if ( !Fields )
      {
        v15 = (v13 & 4) != 0 ? pcf_metric_msb_header : pcf_metric_header;
        Fields = __FT_Stream_ReadFields(stream, v15, &face->accel.minbounds);
        v19 = Fields;
        if ( !Fields )
        {
          Fields = __FT_Stream_ReadFields(stream, v15, &face->accel.maxbounds);
          v19 = Fields;
          if ( !Fields )
          {
            p_ink_minbounds = &face->accel.ink_minbounds;
            if ( v12 == 256 )
            {
              Fields = __FT_Stream_ReadFields(stream, v15, p_ink_minbounds);
              v19 = Fields;
              if ( !Fields )
              {
                Fields = __FT_Stream_ReadFields(stream, v15, &face->accel.ink_maxbounds);
                v19 = Fields;
              }
            }
            else
            {
              v17 = *&face->accel.minbounds.leftSideBearing;
              Fields = 0;
              face->accel.ink_minbounds.bits = face->accel.minbounds.bits;
              *&p_ink_minbounds->leftSideBearing = v17;
              v18 = *&face->accel.maxbounds.leftSideBearing;
              face->accel.ink_maxbounds.bits = face->accel.maxbounds.bits;
              *&face->accel.ink_maxbounds.leftSideBearing = v18;
            }
          }
        }
      }
    }
    else
    {
      return 0;
    }
  }
  return Fields;
}

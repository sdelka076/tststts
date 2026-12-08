//
// Group: OTSanitizerOTGSUB
// Total functions: 1
//

//----- (00000000009CAC98) ----------------------------------------------------
int *__fastcall OT::Sanitizer<OT::GSUB>::sanitize(int *a1)
{
  int *v1; // x19
  unsigned __int8 *data; // x20
  unsigned __int8 *v3; // x8
  __int64 v4; // x21
  unsigned int length; // w0
  char v7; // w20
  int v8; // w21
  int *v9; // x0
  int v10; // [xsp+8h] [xbp-68h] BYREF
  unsigned __int64 data_writable; // [xsp+10h] [xbp-60h]
  unsigned __int64 v12; // [xsp+18h] [xbp-58h]
  char v13; // [xsp+20h] [xbp-50h]
  int v14; // [xsp+24h] [xbp-4Ch]
  void *p; // [xsp+28h] [xbp-48h]

  v1 = a1;
  p = _hb_blob_reference(a1);
  v13 = 0;
  data = _hb_blob_get_data(p, 0);
  data_writable = data;
  v3 = &data[_hb_blob_get_length(v1)];
  v14 = 0;
  v12 = v3;
  v10 = 0;
  if ( !data )
  {
    v9 = v1;
    goto LABEL_31;
  }
  while ( v3 < data
       || (v3 - data) < 4
       || bswap32(*data) >> 16 != 1
       || (OT::OffsetTo<OT::RecordListOf<OT::Script>,OT::IntType<unsigned short,2u>>::sanitize(data + 4, &v10, data) & 1) == 0
       || (OT::OffsetTo<OT::RecordListOf<OT::Feature>,OT::IntType<unsigned short,2u>>::sanitize(data + 6, &v10, data) & 1) == 0
       || (OT::OffsetTo<OT::OffsetListOf<OT::Lookup>,OT::IntType<unsigned short,2u>>::sanitize(data + 8, &v10, data) & 1) == 0 )
  {
    if ( !v14 )
      goto LABEL_15;
LABEL_10:
    if ( v13 )
      goto LABEL_15;
    data_writable = _hb_blob_get_data_writable(v1, 0);
    v12 = data_writable + _hb_blob_get_length(v1);
    if ( !data_writable )
      goto LABEL_15;
    v13 = 1;
    v4 = _hb_blob_get_data(p, 0);
    data_writable = v4;
    length = _hb_blob_get_length(p);
    data = data_writable;
    v3 = (v4 + length);
    v12 = v3;
    v14 = 0;
    v10 = 0;
    if ( !data_writable )
      goto LABEL_30;
  }
  if ( (OT::OffsetTo<OT::OffsetListOf<OT::SubstLookup>,OT::IntType<unsigned short,2u>>::sanitize(data + 8, &v10, data)
      & 1) == 0 )
  {
    if ( !v14 )
      goto LABEL_15;
    goto LABEL_10;
  }
  if ( !v14 )
  {
LABEL_30:
    v9 = p;
LABEL_31:
    _hb_blob_destroy(v9);
    p = 0;
    data_writable = 0;
    v12 = 0;
    return v1;
  }
  v14 = 0;
  if ( data_writable > data )
  {
LABEL_15:
    _hb_blob_destroy(p);
    p = 0;
    data_writable = 0;
    v12 = 0;
LABEL_16:
    _hb_blob_destroy(v1);
    return _hb_blob_get_empty();
  }
  if ( v12 >= data
    && (v12 - data) >= 4
    && bswap32(*data) >> 16 == 1
    && (OT::OffsetTo<OT::RecordListOf<OT::Script>,OT::IntType<unsigned short,2u>>::sanitize(data + 4, &v10, data) & 1) != 0
    && (OT::OffsetTo<OT::RecordListOf<OT::Feature>,OT::IntType<unsigned short,2u>>::sanitize(data + 6, &v10, data) & 1) != 0
    && (OT::OffsetTo<OT::OffsetListOf<OT::Lookup>,OT::IntType<unsigned short,2u>>::sanitize(data + 8, &v10, data) & 1) != 0 )
  {
    v7 = OT::OffsetTo<OT::OffsetListOf<OT::SubstLookup>,OT::IntType<unsigned short,2u>>::sanitize(data + 8, &v10, data)
       ^ 1;
  }
  else
  {
    v7 = 1;
  }
  v8 = v14;
  _hb_blob_destroy(p);
  p = 0;
  data_writable = 0;
  v12 = 0;
  if ( (v7 & 1) != 0 || v8 )
    goto LABEL_16;
  return v1;
}

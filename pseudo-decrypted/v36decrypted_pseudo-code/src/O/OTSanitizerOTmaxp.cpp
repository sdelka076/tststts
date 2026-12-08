//
// Group: OTSanitizerOTmaxp
// Total functions: 1
//

//----- (000000000099DFC8) ----------------------------------------------------
int *__fastcall OT::Sanitizer<OT::maxp>::sanitize(int *a1)
{
  int *v1; // x19
  unsigned __int8 *v2; // x9
  int v3; // w9
  unsigned int v4; // w20
  unsigned __int8 *data; // [xsp+10h] [xbp-40h]
  int *p; // [xsp+28h] [xbp-28h]

  v1 = a1;
  p = _hb_blob_reference(a1);
  data = _hb_blob_get_data(p, 0);
  v2 = &data[_hb_blob_get_length(v1)];
  if ( !data )
    goto LABEL_11;
  if ( v2 < data || (v2 - data) < 6 )
    goto LABEL_8;
  v3 = data[1] | (*data << 8);
  if ( v3 == 1 )
  {
LABEL_11:
    _hb_blob_destroy(p);
    return v1;
  }
  if ( !v3 )
  {
    v4 = bswap32(*(data + 1)) >> 16;
    _hb_blob_destroy(p);
    if ( v4 == 20480 )
      return v1;
    goto LABEL_9;
  }
LABEL_8:
  _hb_blob_destroy(p);
LABEL_9:
  _hb_blob_destroy(v1);
  return _hb_blob_get_empty();
}

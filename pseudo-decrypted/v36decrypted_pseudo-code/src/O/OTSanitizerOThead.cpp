//
// Group: OTSanitizerOThead
// Total functions: 1
//

//----- (0000000000A03254) ----------------------------------------------------
int *__fastcall OT::Sanitizer<OT::head>::sanitize(int *a1)
{
  int *v1; // x19
  char *v2; // x9
  unsigned int v3; // w20
  unsigned __int16 *data; // [xsp+10h] [xbp-40h]
  int *p; // [xsp+28h] [xbp-28h]

  v1 = a1;
  p = _hb_blob_reference(a1);
  data = _hb_blob_get_data(p, 0);
  v2 = data + _hb_blob_get_length(v1);
  if ( data )
  {
    if ( v2 >= data && (v2 - data) >= 0x36 && bswap32(*data) >> 16 == 1 )
    {
      v3 = bswap32(*(data + 3));
      _hb_blob_destroy(p);
      if ( v3 == 1594834165 )
        return v1;
    }
    else
    {
      _hb_blob_destroy(p);
    }
    _hb_blob_destroy(v1);
    return _hb_blob_get_empty();
  }
  else
  {
    _hb_blob_destroy(p);
  }
  return v1;
}

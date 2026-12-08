//
// Group: OTSanitizerOTGDEF
// Total functions: 1
//

//----- (0000000000A5F938) ----------------------------------------------------
int *__fastcall OT::Sanitizer<OT::GDEF>::sanitize(int *a1)
{
  int *v1; // x19
  unsigned __int8 *data; // x20
  __int64 v3; // x21
  unsigned int length; // w0
  char v6; // w0
  int v7; // w21
  char v8; // w20
  int *v9; // x0
  int v10; // [xsp+8h] [xbp-58h] BYREF
  __int64 data_writable; // [xsp+10h] [xbp-50h]
  unsigned __int8 *v12; // [xsp+18h] [xbp-48h]
  char v13; // [xsp+20h] [xbp-40h]
  int v14; // [xsp+24h] [xbp-3Ch]
  void *p; // [xsp+28h] [xbp-38h]

  v1 = a1;
  p = _hb_blob_reference(a1);
  v13 = 0;
  data = _hb_blob_get_data(p, 0);
  data_writable = data;
  v14 = 0;
  v12 = &data[_hb_blob_get_length(v1)];
  v10 = 0;
  if ( !data )
  {
    v9 = v1;
    goto LABEL_16;
  }
  while ( (OT::GDEF::sanitize(data, &v10) & 1) == 0 )
  {
    if ( v13
      || !v14
      || (data_writable = _hb_blob_get_data_writable(v1, 0),
          v12 = (data_writable + _hb_blob_get_length(v1)),
          !data_writable) )
    {
      _hb_blob_destroy(p);
      p = 0;
      data_writable = 0;
      v12 = 0;
LABEL_9:
      _hb_blob_destroy(v1);
      return _hb_blob_get_empty();
    }
    v13 = 1;
    v3 = _hb_blob_get_data(p, 0);
    data_writable = v3;
    length = _hb_blob_get_length(p);
    data = data_writable;
    v12 = (v3 + length);
    v14 = 0;
    v10 = 0;
    if ( !data_writable )
      goto LABEL_15;
  }
  if ( !v14 )
  {
LABEL_15:
    v9 = p;
LABEL_16:
    _hb_blob_destroy(v9);
    p = 0;
    data_writable = 0;
    v12 = 0;
    return v1;
  }
  v14 = 0;
  v6 = OT::GDEF::sanitize(data, &v10);
  v7 = v14;
  v8 = v6;
  _hb_blob_destroy(p);
  p = 0;
  data_writable = 0;
  v12 = 0;
  if ( v7 || (v8 & 1) == 0 )
    goto LABEL_9;
  return v1;
}

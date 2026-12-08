//
// Group: OTSanitizerOTOpenTypeFontFile
// Total functions: 1
//

//----- (0000000000986280) ----------------------------------------------------
int *__fastcall OT::Sanitizer<OT::OpenTypeFontFile>::sanitize(int *a1)
{
  int *v1; // x19
  unsigned __int64 v2; // x20
  unsigned __int64 v3; // x8
  unsigned int v4; // w9
  int v5; // w10
  __int64 v6; // x21
  unsigned int length; // w0
  bool v8; // w23
  int v9; // w11
  char v10; // w21
  unsigned __int64 v12; // x10
  unsigned __int64 v13; // x10
  int v14; // [xsp+8h] [xbp-58h] BYREF
  unsigned __int64 data; // [xsp+10h] [xbp-50h]
  unsigned __int64 v16; // [xsp+18h] [xbp-48h]
  char v17; // [xsp+20h] [xbp-40h]
  int v18; // [xsp+24h] [xbp-3Ch]
  void *p; // [xsp+28h] [xbp-38h]

  v1 = a1;
  p = _hb_blob_reference(a1);
  v17 = 0;
  data = _hb_blob_get_data(p, 0);
  v2 = data;
  v3 = data + _hb_blob_get_length(p);
  v16 = v3;
  v18 = 0;
  v14 = 0;
  if ( !data )
    goto LABEL_34;
  while ( 1 )
  {
    v4 = v3 - v2;
    if ( v3 < v2 || v4 < 4 )
      goto LABEL_32;
    v5 = bswap32(*v2);
    if ( v5 != 1953784678 )
    {
      if ( v5 > 1953658212 )
      {
        if ( v5 != 1954115633 && v5 != 1953658213 )
          goto LABEL_34;
      }
      else if ( v5 != 0x10000 && v5 != 1330926671 )
      {
        goto LABEL_34;
      }
      if ( v4 < 0xC || v3 < v2 + 12 || v3 - (v2 + 12) < (16 * (*(v2 + 5) | (*(v2 + 4) << 8))) )
      {
LABEL_32:
        _hb_blob_destroy(p);
        p = 0;
        data = 0;
        v16 = 0;
        goto LABEL_33;
      }
LABEL_34:
      _hb_blob_destroy(p);
      p = 0;
      data = 0;
      v16 = 0;
      return v1;
    }
    if ( v3 < v2 + 4 || (v3 - (v2 + 4)) < 4 )
      goto LABEL_32;
    if ( (*(v2 + 5) | (*(v2 + 4) << 8)) - 1 > 1u )
      goto LABEL_34;
    if ( (OT::ArrayOf<OT::OffsetTo<OT::OffsetTable,OT::IntType<unsigned int,4u>>,OT::IntType<unsigned int,4u>>::sanitize(
            (v2 + 8),
            &v14,
            v2)
        & 1) != 0 )
      break;
    if ( v17 )
      goto LABEL_32;
    if ( !v18 )
      goto LABEL_32;
    data = _hb_blob_get_data_writable(v1, 0);
    v16 = data + _hb_blob_get_length(v1);
    if ( !data )
      goto LABEL_32;
    v17 = 1;
    v6 = _hb_blob_get_data(p, 0);
    data = v6;
    length = _hb_blob_get_length(p);
    v2 = data;
    v3 = v6 + length;
    v16 = v3;
    v18 = 0;
    v14 = 0;
    if ( !data )
      goto LABEL_34;
  }
  if ( !v18 )
    goto LABEL_34;
  v18 = 0;
  if ( data > v2 )
    goto LABEL_32;
  if ( v16 < v2 || (v16 - v2) < 4 )
    goto LABEL_47;
  v8 = 0;
  v9 = bswap32(*v2);
  v10 = 1;
  if ( v9 > 1953658212 )
  {
    switch ( v9 )
    {
      case 1954115633:
        goto LABEL_38;
      case 1953784678:
        v13 = v2 + 4;
        v8 = 0;
        if ( data > v2 + 4 )
          goto LABEL_51;
        v10 = 0;
        if ( v16 < v13 )
          goto LABEL_48;
        if ( (v16 - v13) >= 4 )
        {
          if ( (*(v2 + 5) | (*(v2 + 4) << 8)) - 1 > 1u )
          {
            v8 = 0;
            v10 = 1;
          }
          else
          {
            v10 = OT::ArrayOf<OT::OffsetTo<OT::OffsetTable,OT::IntType<unsigned int,4u>>,OT::IntType<unsigned int,4u>>::sanitize(
                    (v2 + 8),
                    &v14,
                    v2);
            v8 = v18 != 0;
          }
          goto LABEL_48;
        }
        break;
      case 1953658213:
LABEL_38:
        if ( (v16 - v2) >= 0xC )
        {
          v12 = v2 + 12;
          v8 = 0;
          if ( data <= v2 + 12 )
          {
            v10 = 0;
            if ( v16 >= v12 )
            {
              v8 = 0;
              v10 = v16 - v12 >= (16 * (*(v2 + 5) | (*(v2 + 4) << 8)));
            }
            goto LABEL_48;
          }
LABEL_51:
          v10 = 0;
          goto LABEL_48;
        }
        break;
      default:
        goto LABEL_48;
    }
LABEL_47:
    v8 = 0;
    v10 = 0;
    goto LABEL_48;
  }
  if ( v9 == 0x10000 || v9 == 1330926671 )
    goto LABEL_38;
LABEL_48:
  _hb_blob_destroy(p);
  p = 0;
  data = 0;
  v16 = 0;
  if ( v8 || (v10 & 1) == 0 )
  {
LABEL_33:
    _hb_blob_destroy(v1);
    return _hb_blob_get_empty();
  }
  return v1;
}

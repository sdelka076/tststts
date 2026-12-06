//
// Group: bdf_get_bdf_property
// Total functions: 1
//

//----- (0000000000ACD560) ----------------------------------------------------
FT_Error __fastcall _bdf_get_bdf_property(BDF_Face face, const char *prop_name, BDF_PropertyRec *aproperty)
{
  bdf_font_t *bdffont; // x20
  FT_Error result; // w0
  size_t *v6; // x0
  bdf_property_t *props; // x8
  size_t v8; // x9
  int format; // w10
  BDF_PropertyType v10; // w11

  bdffont = face->bdffont;
  if ( !bdffont )
    return 6;
  result = 6;
  if ( prop_name && bdffont->props_size )
  {
    if ( *prop_name )
    {
      v6 = __ft_hash_str_lookup(prop_name, bdffont->internal);
      if ( v6 )
      {
        props = bdffont->props;
        v8 = *v6;
        if ( &props[*v6] )
        {
          format = props[v8].format;
          switch ( format )
          {
            case 3:
              result = 0;
              v10 = BDF_PropertyType_::BDF_PROPERTY_TYPE_CARDINAL;
              break;
            case 2:
              result = 0;
              v10 = BDF_PropertyType_::BDF_PROPERTY_TYPE_INTEGER;
              break;
            case 1:
              aproperty->type = BDF_PropertyType_::BDF_PROPERTY_TYPE_ATOM;
              aproperty->u.atom = props[v8].value.atom;
              return 0;
            default:
              return 6;
          }
          aproperty->type = v10;
          aproperty->u.integer = props[v8].value.l;
          return result;
        }
      }
    }
    return 6;
  }
  return result;
}

//
// Group: pcf_get_bdf_property
// Total functions: 1
//

//----- (0000000000AC72C8) ----------------------------------------------------
FT_Error __fastcall _pcf_get_bdf_property(PCF_Face face, const char *prop_name, BDF_PropertyRec *aproperty)
{
  __int64 nprops; // x22
  __int64 v6; // x23
  const char **p_atom; // x21
  int v8; // w0

  nprops = face->nprops;
  if ( nprops < 1 )
    return 6;
  v6 = 1;
  p_atom = &face->properties[-1].value.atom;
  do
  {
    v8 = __strcmp(p_atom[1], prop_name);
    p_atom += 3;
    if ( v6 >= nprops )
      break;
    ++v6;
  }
  while ( v8 );
  if ( v8 )
    return 6;
  if ( *(p_atom - 8) )
  {
    aproperty->type = BDF_PropertyType_::BDF_PROPERTY_TYPE_ATOM;
    aproperty->u.atom = *p_atom;
  }
  else
  {
    aproperty->type = BDF_PropertyType_::BDF_PROPERTY_TYPE_INTEGER;
    aproperty->u.integer = *p_atom;
  }
  return 0;
}

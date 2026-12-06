//
// Group: base_from_object
// Total functions: 1
//

//----- (0000000000B97B18) ----------------------------------------------------
_Unwind_Ptr __fastcall _base_from_object(unsigned __int8 encoding, object *ob)
{
  unsigned int v2; // w0
  bool v3; // zf

  if ( encoding == 255 )
    return 0;
  v2 = encoding & 0x70;
  if ( v2 == 32 )
    return ob->tbase;
  if ( v2 > 0x20 )
  {
    if ( v2 == 48 )
      return ob->dbase;
    v3 = v2 == 80;
    goto LABEL_8;
  }
  v3 = v2 == 16;
  if ( v2 )
  {
LABEL_8:
    if ( !v3 )
      __abort();
  }
  return 0;
}

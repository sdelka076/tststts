//
// Group: cff_get_advances
// Total functions: 1
//

//----- (0000000000A91D1C) ----------------------------------------------------
FT_Error __fastcall _cff_get_advances(FT_Face face, FT_UInt start, FT_UInt count, FT_Int32 flags, FT_Fixed *advances)
{
  FT_GlyphSlotRec_ *glyph; // x22
  FT_Int32 v9; // w23
  __int64 v10; // x25
  __int64 v11; // x26
  FT_Error result; // w0
  __int64 v13; // x22
  __int64 v14; // x22
  unsigned __int16 v15; // [xsp+Ch] [xbp-54h] BYREF
  _WORD v16[2]; // [xsp+10h] [xbp-50h] BYREF
  _BYTE v17[4]; // [xsp+14h] [xbp-4Ch] BYREF
  __int64 v18; // [xsp+18h] [xbp-48h]

  v18 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  glyph = face->glyph;
  if ( (face->face_flags & 8) == 0 )
    goto Missing_Table;
  if ( (flags & 0x10) != 0 )
  {
    if ( LOBYTE(face[4].max_advance_width) || (face[4].underline_position & 0x10) != 0 )
    {
      if ( LOBYTE(face[2].num_faces) )
      {
        if ( count )
        {
          v14 = count;
          do
          {
            (*(face[3].bbox.xMax + 224))(face, 1, start, v17, v16);
            --v14;
            ++start;
            *advances++ = v16[0];
          }
          while ( v14 );
        }
        return 0;
      }
      goto Missing_Table;
    }
    return 7;
  }
  if ( !LOBYTE(face[4].max_advance_width) && (face[4].underline_position & 2) == 0 )
    return 7;
  if ( HIWORD(face[1].memory) )
  {
    if ( count )
    {
      v13 = count;
      do
      {
        (*(face[3].bbox.xMax + 224))(face, 0, start, v17, &v15);
        --v13;
        ++start;
        *advances++ = v15;
      }
      while ( v13 );
    }
    return 0;
  }
Missing_Table:
  if ( !count )
    return 0;
  v9 = flags | 0x100;
  if ( (flags & 0x10) != 0 )
    v10 = 120;
  else
    v10 = 112;
  v11 = count;
  while ( 1 )
  {
    result = _cff_glyph_load(glyph, face->size, start, v9);
    if ( result )
      break;
    --v11;
    ++start;
    *advances++ = *(&glyph->library + v10);
    if ( !v11 )
      return 0;
  }
  return result;
}

//
// Group: T1_Get_Advances
// Total functions: 1
//

//----- (0000000000ABF11C) ----------------------------------------------------
FT_Error __fastcall _T1_Get_Advances(
        FT_Face t1face,
        FT_UInt first,
        FT_UInt count,
        FT_Int32 load_flags,
        FT_Fixed *advances)
{
  FT_Fixed *v5; // x19
  __int64 v6; // x21
  FT_Error result; // w0
  FT_Fixed v10; // x8
  FT_Incremental_InterfaceRec *incremental_interface; // x8
  FT_Data char_string; // [xsp+8h] [xbp-BE8h] BYREF
  T1_DecoderRec_ decoder; // [xsp+18h] [xbp-BD8h] BYREF
  __int64 v14; // [xsp+BB8h] [xbp-38h]

  v5 = advances;
  LODWORD(v6) = count;
  v14 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (load_flags & 0x10) != 0 )
  {
    if ( count )
      __memset(advances, 0, 8LL * count);
  }
  else
  {
    result = (**(t1face[3].family_name + 3))(
               &decoder,
               t1face,
               0,
               0,
               t1face[2].glyph,
               t1face[3].bbox.xMin,
               0,
               0,
               _T1_Parse_Glyph);
    if ( result )
      return result;
    decoder.builder.load_points = 0;
    decoder.builder.metrics_only = 1;
    decoder.num_subrs = t1face[2].bbox.yMin;
    *&decoder.subrs = *&t1face[2].bbox.xMax;
    decoder.subrs_hash = *&t1face[2].units_per_EM;
    decoder.buildchar = t1face[3].bbox.yMax;
    decoder.len_buildchar = t1face[3].bbox.xMax;
    if ( v6 )
    {
      v6 = v6;
      do
      {
        if ( _T1_Parse_Glyph_And_Get_Char_String(&decoder, first, &char_string) )
        {
          v10 = 0;
        }
        else
        {
          incremental_interface = decoder.builder.face->internal->incremental_interface;
          if ( incremental_interface )
            incremental_interface->funcs->free_glyph_data(incremental_interface->object, &char_string);
          v10 = __FT_RoundFix(decoder.builder.advance.x) >> 16;
        }
        *v5++ = v10;
        --v6;
        ++first;
      }
      while ( v6 );
    }
  }
  return 0;
}

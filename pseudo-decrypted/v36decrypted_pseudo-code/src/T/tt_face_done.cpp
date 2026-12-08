//
// Group: tt_face_done
// Total functions: 1
//

//----- (0000000000AB13B0) ----------------------------------------------------
void __fastcall _tt_face_done(FT_Face ttface)
{
  FT_StreamRec_ *stream; // x20
  FT_MemoryRec_ *memory; // x21
  FT_Generic_Finalizer finalizer; // x8
  FT_Pos xMax; // x22
  FT_Stream v6; // x22

  if ( ttface )
  {
    memory = ttface->memory;
    stream = ttface->stream;
    finalizer = ttface[4].generic.finalizer;
    xMax = ttface[3].bbox.xMax;
    if ( finalizer )
      finalizer(ttface[4].generic.data);
    if ( xMax )
      (*(xMax + 24))(ttface);
    __FT_Stream_ReleaseFrame(ttface->stream, &ttface[4].memory);
    v6 = ttface->stream;
    ttface[4].driver = 0;
    __ft_mem_free(v6->memory, ttface[4].autohint.finalizer);
    ttface[4].autohint.finalizer = 0;
    __FT_Stream_ReleaseFrame(v6, &ttface[4].stream);
    __ft_mem_free(memory, *&ttface[4].num_charmaps);
    *&ttface[4].num_charmaps = 0;
    ttface[4].available_sizes = 0;
    __FT_Stream_ReleaseFrame(stream, &ttface[4].family_name);
    __FT_Stream_ReleaseFrame(stream, &ttface[4].num_fixed_sizes);
    ttface[4].num_glyphs = 0;
    ttface[4].style_name = 0;
    _tt_done_blend(ttface);
    *&ttface[4].units_per_EM = 0;
  }
}

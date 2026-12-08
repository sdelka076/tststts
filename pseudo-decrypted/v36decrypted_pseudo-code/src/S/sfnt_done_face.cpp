//
// Group: sfnt_done_face
// Total functions: 1
//

//----- (0000000000AAA9AC) ----------------------------------------------------
void __fastcall _sfnt_done_face(TT_Face face)
{
  _QWORD *sfnt; // x21
  FT_MemoryRec_ *memory; // x20
  void (__fastcall *v4)(TT_Face); // x8
  void (__fastcall *v5)(TT_Face); // x8
  FT_ULong *offsets; // x1
  FT_StreamRec_ *stream; // x0
  int vertical_info; // w8
  void *short_metrics; // x1
  FT_String *style_name; // x1
  FT_Bitmap_Size *available_sizes; // x1
  FT_UInt *sbit_strike_map; // x1
  const char *postscript_name; // x1

  if ( face )
  {
    sfnt = face->sfnt;
    memory = face->root.memory;
    if ( sfnt )
    {
      v4 = sfnt[20];
      if ( v4 )
        v4(face);
      v5 = sfnt[25];
      if ( v5 )
        v5(face);
    }
    if ( face->bdf.loaded )
    {
      if ( face->bdf.table )
        __FT_Stream_ReleaseFrame(face->root.stream, &face->bdf.table);
      face->bdf.strings = 0;
      face->bdf.table_end = 0;
      face->bdf.strings_size = 0;
    }
    __FT_Stream_ReleaseFrame(face->root.stream, &face->kern_table);
    offsets = face->ttc_header.offsets;
    face->kern_order_bits = 0;
    *&face->kern_table_size = 0u;
    __ft_mem_free(memory, offsets);
    *&face->ttc_header.count = 0u;
    __ft_mem_free(memory, face->dir_tables);
    stream = face->root.stream;
    face->dir_tables = 0;
    face->num_tables = 0;
    __FT_Stream_ReleaseFrame(stream, &face->cmap_table);
    vertical_info = face->vertical_info;
    face->cmap_size = 0;
    *&face->horz_metrics_size = 0u;
    if ( vertical_info )
    {
      __ft_mem_free(memory, face->vertical.long_metrics);
      short_metrics = face->vertical.short_metrics;
      face->vertical.long_metrics = 0;
      __ft_mem_free(memory, short_metrics);
      face->vertical.short_metrics = 0;
      face->vertical_info = 0;
    }
    __ft_mem_free(memory, face->gasp.gaspRanges);
    face->gasp.gaspRanges = 0;
    face->gasp.numRanges = 0;
    if ( sfnt )
      (sfnt[13])(face);
    __ft_mem_free(memory, face->root.family_name);
    style_name = face->root.style_name;
    face->root.family_name = 0;
    __ft_mem_free(memory, style_name);
    available_sizes = face->root.available_sizes;
    face->root.style_name = 0;
    __ft_mem_free(memory, available_sizes);
    sbit_strike_map = face->sbit_strike_map;
    face->root.available_sizes = 0;
    __ft_mem_free(memory, sbit_strike_map);
    postscript_name = face->postscript_name;
    face->sbit_strike_map = 0;
    face->root.num_fixed_sizes = 0;
    __ft_mem_free(memory, postscript_name);
    face->postscript_name = 0;
    face->sfnt = 0;
  }
}

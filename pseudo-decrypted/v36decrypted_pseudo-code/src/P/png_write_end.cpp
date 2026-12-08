//
// Group: png_write_end
// Total functions: 2
//

//----- (0000000000182470) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_write_end(png_structrp png_ptr, png_inforp info_ptr)
{
  _png_write_end(png_ptr, info_ptr);
}

//----- (0000000000AF8774) ----------------------------------------------------
void __fastcall _png_write_end(png_structrp png_ptr, png_inforp info_ptr)
{
  png_textp text; // x9
  __int64 v5; // x21
  __int64 i; // x22
  int compression; // w8

  if ( png_ptr )
  {
    if ( (png_ptr->mode & 4) == 0 )
      __png_error(png_ptr, "No IDATs written into file");
    if ( png_ptr->num_palette_max > png_ptr->num_palette )
      __png_benign_error(png_ptr, "Wrote palette index exceeding num_palette");
    if ( info_ptr )
    {
      if ( (info_ptr->valid & 0x200) != 0 && (png_ptr->mode & 0x200) == 0 )
        __png_write_tIME(png_ptr, &info_ptr->mod_time);
      if ( info_ptr->num_text >= 1 )
      {
        text = info_ptr->text;
        v5 = 0;
        for ( i = 0; i < info_ptr->num_text; ++i )
        {
          compression = text[v5].compression;
          if ( compression < 1 )
          {
            if ( (compression & 0x80000000) == 0 )
            {
              __png_write_zTXt(png_ptr, text[v5].key, text[v5].text, compression);
              text = info_ptr->text;
              text[v5].compression = -2;
              goto LABEL_12;
            }
            if ( compression != -1 )
              goto LABEL_12;
            __png_write_tEXt(png_ptr, text[v5].key, text[v5].text, 0);
            text = info_ptr->text;
          }
          else
          {
            __png_write_iTXt(png_ptr, compression, text[v5].key, text[v5].lang, text[v5].lang_key, text[v5].text);
            text = info_ptr->text;
            if ( text[v5].compression != -1 )
            {
              text[v5].compression = -2;
              goto LABEL_12;
            }
          }
          text[v5].compression = -3;
LABEL_12:
          ++v5;
        }
      }
      _write_unknown_chunks(png_ptr, info_ptr, 8u);
    }
    png_ptr->mode |= 8u;
    __png_write_IEND(png_ptr);
  }
}

//
// Group: FT_Bitmap_Done
// Total functions: 2
//

//----- (0000000000182C90) ----------------------------------------------------
// attributes: thunk
FT_Error __fastcall __FT_Bitmap_Done(FT_Library library, FT_Bitmap *bitmap)
{
  return _FT_Bitmap_Done(library, bitmap);
}

//----- (0000000000AE8078) ----------------------------------------------------
FT_Error __fastcall _FT_Bitmap_Done(FT_Library library, FT_Bitmap *bitmap)
{
  if ( !library )
    return 33;
  if ( !bitmap )
    return 6;
  __ft_mem_free(library->memory, bitmap->buffer);
  bitmap->palette = 0;
  *&bitmap->rows = 0u;
  *&bitmap->buffer = 0u;
  return 0;
}

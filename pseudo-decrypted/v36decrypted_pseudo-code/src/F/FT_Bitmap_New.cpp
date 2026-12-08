//
// Group: FT_Bitmap_New
// Total functions: 1
//

//----- (0000000000AE7304) ----------------------------------------------------
void __fastcall _FT_Bitmap_New(FT_Bitmap *abitmap)
{
  if ( abitmap )
  {
    abitmap->palette = 0;
    *&abitmap->rows = 0u;
    *&abitmap->buffer = 0u;
  }
}

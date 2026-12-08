//
// Group: FT_Bitmap_Init
// Total functions: 2
//

//----- (000000000017EC90) ----------------------------------------------------
// attributes: thunk
void __fastcall __FT_Bitmap_Init(FT_Bitmap *abitmap)
{
  _FT_Bitmap_Init(abitmap);
}

//----- (0000000000AE72F0) ----------------------------------------------------
void __fastcall _FT_Bitmap_Init(FT_Bitmap *abitmap)
{
  if ( abitmap )
  {
    abitmap->palette = 0;
    *&abitmap->rows = 0u;
    *&abitmap->buffer = 0u;
  }
}

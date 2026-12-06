//
// Group: af_shaper_buf_destroy
// Total functions: 1
//

//----- (0000000000AE17CC) ----------------------------------------------------
void __fastcall _af_shaper_buf_destroy(FT_Face face, void *buf)
{
  __ft_mem_free(face->memory, buf);
}

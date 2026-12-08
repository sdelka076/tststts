//
// Group: png_image_write_memory
// Total functions: 1
//

//----- (0000000000AF979C) ----------------------------------------------------
int __fastcall _png_image_write_memory(png_voidp argument)
{
  __png_set_write_fn(***argument, argument, _image_memory_write, _image_memory_flush);
  return _png_image_write_main(argument);
}

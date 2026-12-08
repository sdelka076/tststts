//
// Group: FSE_compressBound
// Total functions: 1
//

//----- (0000000000B8AA9C) ----------------------------------------------------
size_t __fastcall _FSE_compressBound(size_t size)
{
  return size + (size >> 7) + 524;
}

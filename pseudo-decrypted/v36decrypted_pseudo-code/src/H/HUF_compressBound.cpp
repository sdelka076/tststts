//
// Group: HUF_compressBound
// Total functions: 1
//

//----- (0000000000B8C534) ----------------------------------------------------
size_t __fastcall _HUF_compressBound(size_t size)
{
  return size + (size >> 8) + 137;
}

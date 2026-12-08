//
// Group: std__treestd__value_typescPackFileEntryconstunsignedshortstd__map_value_compares
// Total functions: 1
//

//----- (00000000009C3B3C) ----------------------------------------------------
void __fastcall std::__tree<std::__value_type<scPackFileEntry const*,unsigned short>,std::__map_value_compare<scPackFileEntry const*,std::__value_type<scPackFileEntry const*,unsigned short>,std::less<scPackFileEntry const*>,true>,std::allocator<std::__value_type<scPackFileEntry const*,unsigned short>>>::destroy(
        __int64 a1,
        _QWORD *a2)
{
  if ( a2 )
  {
    std::__tree<std::__value_type<scPackFileEntry const*,unsigned short>,std::__map_value_compare<scPackFileEntry const*,std::__value_type<scPackFileEntry const*,unsigned short>,std::less<scPackFileEntry const*>,true>,std::allocator<std::__value_type<scPackFileEntry const*,unsigned short>>>::destroy(
      a1,
      *a2);
    std::__tree<std::__value_type<scPackFileEntry const*,unsigned short>,std::__map_value_compare<scPackFileEntry const*,std::__value_type<scPackFileEntry const*,unsigned short>,std::less<scPackFileEntry const*>,true>,std::allocator<std::__value_type<scPackFileEntry const*,unsigned short>>>::destroy(
      a1,
      a2[1]);
    ___ZdlPv(a2);
  }
}

//
// Group: get_fde_encoding
// Total functions: 1
//

//----- (0000000000B97FB4) ----------------------------------------------------
int __fastcall _get_fde_encoding(const dwarf_fde *f)
{
  return _get_cie_encoding((&f->CIE_delta - f->CIE_delta));
}

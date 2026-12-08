//
// Group: parse_buildchar
// Total functions: 1
//

//----- (0000000000AC2684) ----------------------------------------------------
void __fastcall _parse_buildchar(T1_Face face, T1_Loader loader)
{
  face->len_buildchar = loader->parser.root.funcs.to_fixed_array(loader, 0, 0, 0);
}
